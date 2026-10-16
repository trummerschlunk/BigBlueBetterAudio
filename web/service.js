
// files loaded during loadWasmProcessorFiles
const loadedFiles = {
    // BBBA-mapi.wasm or BBBA-nosimd-mapi.wasm, depending on the browser
    wasmURL: null,
    // compiled WebAssembly.Module, shared by every processor instance
    wasmModule: null,
    // BBBA-mapi.js (emscripten glue)
    wasmJS: null,
    // mapi-proc.js
    worklet: null,
};

// global audio processor so we can communicate with it
let audioProcessor = null;

// Graph endpoints, so the processor can be taken out of the signal path
// entirely rather than just told to pass samples through.
//   inserted:  source -> processor -> sinks
//   removed:   source -------------> sinks
// The node object survives either way, so its DSP state is kept and
// re-inserting is immediate.
let audioGraph = { source: null, sinks: [], inserted: false };

// One AudioContext for the lifetime of the page.
//
// It used to be created per stream restart, inside the getUserMedia .then().
// That caused two problems:
//  - Firefox does not treat code after an await as running in the user gesture,
//    so the context stayed 'suspended' and nothing was heard until the user
//    happened to click somewhere else on the page.
//  - Nothing ever closed the old contexts, so every restart (device change or
//    constraint toggle) leaked a running context. Browsers cap these at around
//    six per page, after which the page simply stops working.
//
// Pinned to 48 kHz by default because the processor runs at 48 kHz internally
// (rnnoise is a 48 kHz model); at any other context rate it resamples in and
// out itself, at some CPU cost. Without this the context follows the output
// device, which is 44.1 kHz on plenty of hardware.
let sharedAudioContext = null;

// Whether to pin the context to 48 kHz. Pinning saves the processor's own
// resampling, but forces the browser to resample both the mic in and the
// speakers out when the device runs at another rate, and Firefox cannot be
// asked for a 48 kHz capture at all (sampleRate is absent from its
// getSupportedConstraints). Exposed so the two can be compared by ear.
let force48k = true;

const setForce48k = (on) => { force48k = !!on; };

// Must be called synchronously from a user gesture the first time.
const ensureAudioContext = () => {
    // an existing context cannot change rate, so rebuild if the wish changed
    if (sharedAudioContext && sharedAudioContext.state !== 'closed') {
        const is48 = sharedAudioContext.sampleRate === 48000;
        if (force48k && !is48) {
            sharedAudioContext.close().catch(() => {});
            sharedAudioContext = null;
        } else if (! force48k && sharedAudioContext.__pinned) {
            sharedAudioContext.close().catch(() => {});
            sharedAudioContext = null;
        }
    }

    if (! sharedAudioContext || sharedAudioContext.state === 'closed') {
        if (force48k) {
            try {
                sharedAudioContext = new AudioContext({ sampleRate: 48000 });
                sharedAudioContext.__pinned = true;
            } catch (err) {
                console.warn('48 kHz context refused, falling back to default rate', err);
                sharedAudioContext = new AudioContext();
            }
        } else {
            sharedAudioContext = new AudioContext();
        }
        if (sharedAudioContext.sampleRate !== 48000)
            console.warn('AudioContext is running at ' + sharedAudioContext.sampleRate +
                         ' Hz; the processor resamples to 48000 Hz internally, at some extra CPU cost');
    }
    if (sharedAudioContext.state === 'suspended')
        sharedAudioContext.resume().catch(err => console.warn('resume failed', err));
    return sharedAudioContext;
};

// What the browser actually gave us, as opposed to what was asked for.
const describeAudioConfig = () => {
    const out = { context: null, contextPinned: false, track: {}, supported: {} };
    if (sharedAudioContext) {
        out.context = sharedAudioContext.sampleRate;
        out.contextPinned = !!sharedAudioContext.__pinned;
        out.state = sharedAudioContext.state;
    }
    if (navigator.mediaDevices && navigator.mediaDevices.getSupportedConstraints)
        out.supported = navigator.mediaDevices.getSupportedConstraints();
    if (typeof gumStream !== 'undefined' && gumStream) {
        const t = gumStream.getAudioTracks()[0];
        if (t) { out.track = t.getSettings(); out.label = t.label; }
    }
    return out;
};

// Connect a node downstream of the processor. Use this instead of
// audioProcessor.connect(node), so the node is re-routed correctly when the
// processor is taken out of the chain.
const connectWasmProcessorTo = (node) => {
    if (! audioGraph.sinks.includes(node))
        audioGraph.sinks.push(node);
    const from = audioGraph.inserted ? audioProcessor : audioGraph.source;
    if (from)
        from.connect(node);
};

// Insert or remove the wasm processor from the audio graph. Unlike
// setWasmProcessorEnabled below, this changes the routing: when removed the
// node is not connected at all, so none of its latency, buffering or state is
// in the path and the signal is the raw source.
const setWasmProcessorInserted = (inserted) => {
    inserted = !!inserted;
    if (! audioProcessor || ! audioGraph.source)
        return;
    if (audioGraph.inserted === inserted)
        return;

    const source = audioGraph.source;
    source.disconnect();
    audioProcessor.disconnect();

    if (inserted) {
        source.connect(audioProcessor);
        audioGraph.sinks.forEach(node => audioProcessor.connect(node));
    } else {
        audioGraph.sinks.forEach(node => source.connect(node));
    }

    audioGraph.inserted = inserted;
    console.log(inserted ? "wasm processor inserted into the chain"
                         : "wasm processor removed from the chain");
};

// global functions for testing purposes
// NOTE this only tells the processor to pass samples through; the node stays in
// the graph, keeping its ~35 ms of latency. Use setWasmProcessorInserted to
// take it out of the path completely.
const setWasmProcessorEnabled = (enabled) => {
    if (audioProcessor) {
        audioProcessor.port.postMessage({type: 'enable', enable: enabled});
    }
};

// index, not name - see the note in mapi-proc.js
const setWasmProcessorParameter = (index, value) => {
    if (audioProcessor) {
        audioProcessor.port.postMessage({type: 'param', index: index, value: value});
    }
};

// create audio worklet or script processor
// we rely on script processor because worklets must run at 128 block size, which is not possible on low-spec machines
// Firefox implements createMediaStreamTrackSource, which taps the track
// directly instead of going through the stream-level plumbing that
// createMediaStreamSource uses. On Firefox that path is the better behaved one
// for a live capture; Chrome does not implement it, so fall back there.
const createSourceNode = (audioContext, stream) => {
    const track = stream.getAudioTracks()[0];
    if (track && typeof audioContext.createMediaStreamTrackSource === 'function') {
        try {
            return audioContext.createMediaStreamTrackSource(track);
        } catch (err) {
            console.warn('createMediaStreamTrackSource failed, using stream source', err);
        }
    }
    return audioContext.createMediaStreamSource(stream);
};

// Create the worklet node and wait until its plugin instance is running.
// Works on any BaseAudioContext, so it can be tested offline.
const createWorkletNode = (audioContext) => {
    // addModule re-runs the worklet script, and registerProcessor throws
    // NotSupportedError on a duplicate name. The context is shared across
    // restarts now, so only add it once. The emscripten glue goes in front of
    // the processor in the same module, which defines mapi_bbba there without
    // an eval (so a CSP without 'unsafe-eval' is fine).
    const addModuleOnce = () => {
        if (audioContext.__mapiModuleAdded)
            return Promise.resolve();
        const processorBlob = new Blob([loadedFiles.wasmJS, '\n', loadedFiles.worklet], { type: 'text/javascript' });
        const processorURL = URL.createObjectURL(processorBlob);
        return audioContext.audioWorklet.addModule(processorURL).then(() => {
            audioContext.__mapiModuleAdded = true;
            URL.revokeObjectURL(processorURL);
        });
    };

    return addModuleOnce().then(() => new Promise((resolve, reject) => {
        const options = {
            // 'explicit' makes the browser downmix stereo capture to
            // mono; the default 'max' would ignore channelCount and
            // the processor would only see the left channel.
            channelCount: 1,
            channelCountMode: 'explicit',
            numberOfInputs: 1,
            numberOfOutputs: 1,
            outputChannelCount: [1],
        };
        const processor = new AudioWorkletNode(audioContext, 'mapi-proc', options);
        processor.port.onmessage = event => {
            switch (event.data?.type)
            {
            case 'loaded':
                resolve(processor);
                break;
            case 'error':
                reject(event.data.error);
                break;
            case 'need-bytes':
                // this browser cannot pass a compiled module to the worklet
                fetchBytes(loadedFiles.wasmURL).then(bytes => {
                    processor.port.postMessage({ type: 'init', wasm: bytes }, [bytes]);
                }).catch(reject);
                break;
            }
        };
        // The compiled module is shared with the worklet instead of copied.
        // The worklet only instantiates it once per context.
        processor.port.postMessage({ type: 'init', wasm: loadedFiles.wasmModule });
    }));
};

const createWasmProcessor = (audioContext, stream) => {
    return new Promise((resolve, reject) => {
        const contextSource = createSourceNode(audioContext, stream);
        const contextDestination = audioContext.createMediaStreamDestination();

        if (! navigator.userAgent.match(/Android/i)) {
            console.log("Using Audio Worklet");

            createWorkletNode(audioContext).then(processor => {
                audioProcessor = processor;
                audioGraph = { source: contextSource,
                               sinks: [contextDestination],
                               inserted: true };
                contextSource.connect(audioProcessor);
                audioProcessor.connect(contextDestination);
                resolve(contextDestination.stream);
            }).catch(reject);
            return;
        }

        // NOTE fallback with createScriptProcessor follows here
        console.log("Using Script Processor");

        // execute JS to expose the emscripten load module function
        const jsfn_bbba = new Function(loadedFiles.wasmJS + 'return mapi_bbba;');
        const create_module_bbba = jsfn_bbba.call();

        const bufferSize = 4096;
        const numberOfInputs = 1;
        const numberOfOutputs = 1;
        const processor = audioContext.createScriptProcessor(bufferSize, numberOfInputs, numberOfOutputs);

        // create the wasm module and instance
        create_module_bbba({
            instantiateWasm: (imports, successCallback) => {
                WebAssembly.instantiate(loadedFiles.wasmModule, imports)
                .then(instance => {
                    successCallback(instance, loadedFiles.wasmModule);
                })
                .catch(reject);
                return {};
            },
            postRun: function(module) {
                const handle = module._mapi_create(audioContext.sampleRate, bufferSize);

                const audioData = module._malloc(module.HEAPF32.BYTES_PER_ELEMENT * bufferSize);
                const audioPtrs = module._malloc(module.HEAPU32.BYTES_PER_ELEMENT);
                module.HEAPU32[audioPtrs >> 2] = audioData;

                // memory growth detaches views, so check before every use
                let view = null;
                const heapView = () => {
                    if (view === null || view.buffer !== module.HEAPF32.buffer)
                        view = new Float32Array(module.HEAPF32.buffer, audioData, bufferSize);
                    return view;
                };

                let enabled = true;
                processor.onaudioprocess = function (e) {
                    if (! enabled) {
                        e.outputBuffer.copyToChannel(e.inputBuffer.getChannelData(0), 0);
                        return;
                    }

                    heapView().set(e.inputBuffer.getChannelData(0));
                    module._mapi_process(handle, audioPtrs, audioPtrs, bufferSize);
                    e.outputBuffer.copyToChannel(heapView(), 0);
                };

                // use same API as worklet for pushing changes
                processor.port = {
                    postMessage: (data) => {
                        switch (data.type)
                        {
                        case 'enable':
                            enabled = !!data.enable;
                            break;
                        case 'param':
                            module._mapi_set_parameter(handle, data.index, data.value);
                            break;
                        case 'destroy':
                            break;
                        }
                    },
                };

                audioProcessor = processor;
                audioGraph = { source: contextSource,
                               sinks: [contextDestination],
                               inserted: true };
                contextSource.connect(audioProcessor);
                audioProcessor.connect(contextDestination);
                resolve(contextDestination.stream);
            },
        });
    });
};

// create an audio processor on top of a stream, trigger Promise resolve with a processed stream
// Disconnect and release everything from a previous run. The context is reused,
// so anything left connected would keep running and keep feeding the speakers.
const teardownWasmProcessor = () => {
    if (audioGraph.source) {
        try { audioGraph.source.disconnect(); } catch (err) {}
    }
    audioGraph.sinks.forEach(node => { try { node.disconnect(); } catch (err) {} });
    if (audioProcessor) {
        try { audioProcessor.disconnect(); } catch (err) {}
        try { audioProcessor.port.postMessage({type: 'destroy'}); } catch (err) {}
    }
    audioProcessor = null;
    audioGraph = { source: null, sinks: [], inserted: false };
};

const createWasmProcessorStream = (stream) => {
    teardownWasmProcessor();

    return new Promise((resolve, reject) => {
        const audioContext = ensureAudioContext();

        const loadAudioWorklet = () => {
            console.log("loadAudioWorklet start");
            createWasmProcessor(audioContext, stream)
            .then((stream) => {
                console.log("loadAudioWorklet done, triggering callback");
                resolve([stream, audioProcessor, audioContext]);
            })
            .catch(reject);
        };

        // The context should already be running, because ensureAudioContext was
        // called from the click handler. Keep the fallback for the case where a
        // browser still suspends it, but do not depend on it.
        if (audioContext.state === 'running') {
            loadAudioWorklet();
            return;
        }

        audioContext.resume().then(() => {
            if (audioContext.state === 'running') {
                loadAudioWorklet();
                return;
            }
            const resume = () => {
                document.removeEventListener('click', resume);
                audioContext.resume().then(loadAudioWorklet).catch(reject);
            };
            console.warn('audio context still suspended, waiting for a click');
            document.addEventListener('click', resume);
        }).catch(reject);
    });
};

// wasm SIMD probe, (func (result v128) i32.const 0 i8x16.splat i8x16.popcnt),
// as used by the wasm-feature-detect library
const wasmSimdSupported = () => {
    try {
        return WebAssembly.validate(new Uint8Array([0,97,115,109,1,0,0,0,1,5,1,96,0,1,123,3,2,1,0,10,10,1,8,0,65,0,253,15,253,98,11]));
    } catch (err) {
        return false;
    }
};

// fetch that rejects on HTTP errors, instead of handing an error page on
const fetchOk = (url) => fetch(url).then(resp => {
    if (! resp.ok)
        throw new Error(url + ': HTTP ' + resp.status);
    return resp;
});

const fetchBytes = (url) => fetchOk(url).then(resp => resp.arrayBuffer());

// Compile while the file downloads. compileStreaming needs the server to send
// Content-Type: application/wasm; compile from the bytes when it does not.
const compileWasm = (url) => {
    if (typeof WebAssembly.compileStreaming !== 'function')
        return fetchBytes(url).then(bytes => WebAssembly.compile(bytes));

    return WebAssembly.compileStreaming(fetchOk(url)).catch(err => {
        console.warn('compileStreaming failed for ' + url + ' (served as application/wasm?), compiling from bytes', err);
        return fetchBytes(url).then(bytes => WebAssembly.compile(bytes));
    });
};

// load processor files, trigger Promise resolve when all done
let loadPromise = null;

const loadWasmProcessorFiles = () => {
    // early checks
    if (typeof(AudioContext) === 'undefined')
        return Promise.reject('AudioContext unsupported');
    if (typeof(WebAssembly) === 'undefined')
        return Promise.reject('WebAssembly unsupported');
    if (! WebAssembly.validate(new Uint8Array([0,97,115,109,1,0,0,0,2,8,1,1,97,1,98,3,127,1,6,6,1,127,1,65,0,11,7,5,1,1,97,3,1])))
        return Promise.reject('Importable/Exportable mutable globals unsupported');

    // already loaded, or loading
    if (loadPromise)
        return loadPromise;

    // the SIMD-free build is for browsers without wasm SIMD, e.g. Safari < 16.4
    const name = wasmSimdSupported() ? 'BBBA-mapi' : 'BBBA-nosimd-mapi';
    console.log("loadWasmProcessorFiles: using " + name);

    loadPromise = Promise.all([
        compileWasm(name + '.wasm'),
        fetchOk(name + '.js').then(resp => resp.text()),
        fetchOk('mapi-proc.js').then(resp => resp.text()),
    ]).then(([wasmModule, wasmJS, worklet]) => {
        loadedFiles.wasmURL = name + '.wasm';
        loadedFiles.wasmModule = wasmModule;
        loadedFiles.wasmJS = wasmJS;
        loadedFiles.worklet = worklet;
        return true;
    });

    // try again on the next call after a failure
    loadPromise.catch(() => { loadPromise = null; });

    return loadPromise;
};
