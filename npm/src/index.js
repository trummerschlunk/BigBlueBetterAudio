// Copyright 2026 Filipe Coelho <falktx@falktx.com>
// SPDX-License-Identifier: GPL-3.0-or-later

// Loader for the BBBA audio processor, as published on npm.
//
// The wasm and the worklet are shipped as separate files next to this one and
// located with `new URL('./file', import.meta.url)`. Bundlers (Vite, webpack 5,
// Rollup, esbuild with the right loader) recognise that pattern and emit the
// files as assets, so the browser downloads only the variant it needs and can
// cache it independently of the app's JavaScript.
//
// The URLs must stay literal strings for bundlers to pick them up.

import { parameters } from './parameters.js';

export { parameters };

// name the worklet registers itself under, see web/mapi-proc.js
const workletName = 'mapi-proc';

const builtinAssetUrls = {
    simd: () => ({
        wasm: new URL('./BBBA-mapi.wasm', import.meta.url),
        worklet: new URL('./bbba-worklet.js', import.meta.url),
        glue: new URL('./BBBA-mapi.js', import.meta.url),
    }),
    nosimd: () => ({
        wasm: new URL('./BBBA-nosimd-mapi.wasm', import.meta.url),
        worklet: new URL('./bbba-worklet-nosimd.js', import.meta.url),
        glue: new URL('./BBBA-nosimd-mapi.js', import.meta.url),
    }),
};

const assetFileNames = {
    simd: { wasm: 'BBBA-mapi.wasm', worklet: 'bbba-worklet.js', glue: 'BBBA-mapi.js' },
    nosimd: { wasm: 'BBBA-nosimd-mapi.wasm', worklet: 'bbba-worklet-nosimd.js', glue: 'BBBA-nosimd-mapi.js' },
};

// --------------------------------------------------------------------------------------------------------------------
// feature checks

// wasm SIMD probe, (func (result v128) i32.const 0 i8x16.splat i8x16.popcnt),
// as used by the wasm-feature-detect library
const wasmSimdSupported = () => {
    try {
        return WebAssembly.validate(new Uint8Array([0,97,115,109,1,0,0,0,1,5,1,96,0,1,123,3,2,1,0,10,10,1,8,0,65,0,253,15,253,98,11]));
    } catch (err) {
        return false;
    }
};

const checkSupport = () => {
    if (typeof AudioContext === 'undefined' && typeof OfflineAudioContext === 'undefined')
        throw new Error('la-call: Web Audio unsupported');
    if (typeof WebAssembly === 'undefined')
        throw new Error('la-call: WebAssembly unsupported');
    if (! WebAssembly.validate(new Uint8Array([0,97,115,109,1,0,0,0,2,8,1,1,97,1,98,3,127,1,6,6,1,127,1,65,0,11,7,5,1,1,97,3,1])))
        throw new Error('la-call: importable/exportable mutable globals unsupported');
};

// --------------------------------------------------------------------------------------------------------------------
// file loading

// fetch that rejects on HTTP errors, instead of handing an error page on
const fetchOk = (url) => fetch(url).then(resp => {
    if (! resp.ok)
        throw new Error('la-call: ' + url + ': HTTP ' + resp.status);
    return resp;
});

const fetchBytes = (url) => fetchOk(url).then(resp => resp.arrayBuffer());

// The wasm is downloaded once and kept as bytes. The worklet gets a copy and
// compiles it itself, off the main thread: Chrome cannot receive a compiled
// WebAssembly.Module in an AudioWorklet, so compiling it here first would be
// wasted work there. Only the ScriptProcessor fallback, which runs on the main
// thread, needs a module compiled here.
const compiledModule = (files) => {
    if (! files.wasmModule) {
        files.wasmModule = WebAssembly.compile(files.wasmBytes);
        files.wasmModule.catch(() => { files.wasmModule = null; });
    }
    return files.wasmModule;
};

// a transferable copy, so the kept bytes stay usable for the next node
const wasmBytesCopy = (files) => files.wasmBytes.slice(0);

const resolveAssetUrls = (variant, assetBaseUrl) => {
    if (! assetBaseUrl)
        return builtinAssetUrls[variant]();

    // relative base URLs are taken relative to the page
    const base = new URL(String(assetBaseUrl).replace(/\/?$/, '/'), globalThis.location ? globalThis.location.href : undefined);
    const names = assetFileNames[variant];
    return {
        wasm: new URL(names.wasm, base),
        worklet: new URL(names.worklet, base),
        glue: new URL(names.glue, base),
    };
};

let loaded = null;

/**
 * Download the processor. Optional: createWasmProcessor calls this
 * itself, but calling it early (e.g. when the call page opens) hides the
 * download time. Safe to call more than once.
 */
const loadWasmProcessorFiles = (options = {}) => {
    try {
        checkSupport();
    } catch (err) {
        return Promise.reject(err);
    }

    // the SIMD-free build is for browsers without wasm SIMD, e.g. Safari < 16.4
    const variant = wasmSimdSupported() ? 'simd' : 'nosimd';
    const urls = resolveAssetUrls(variant, options.assetBaseUrl);
    const key = urls.wasm.href;

    if (loaded && loaded.key === key)
        return loaded.promise;

    const promise = fetchBytes(urls.wasm.href).then(wasmBytes => ({ variant, urls, wasmBytes, wasmModule: null }));
    loaded = { key, promise };

    // try again on the next call after a failure
    promise.catch(() => {
        if (loaded && loaded.promise === promise)
            loaded = null;
    });

    return promise;
};

// --------------------------------------------------------------------------------------------------------------------
// audio worklet

// addModule re-runs the worklet script, and registerProcessor throws on a
// duplicate name, so add it only once per context.
const workletModules = new WeakMap();

const addWorkletModule = (audioContext, url) => {
    let promise = workletModules.get(audioContext);
    if (! promise) {
        promise = audioContext.audioWorklet.addModule(url);
        workletModules.set(audioContext, promise);
        promise.catch(() => workletModules.delete(audioContext));
    }
    return promise;
};

const createWorkletNode = (audioContext, files) => {
    return addWorkletModule(audioContext, files.urls.worklet.href).then(() => new Promise((resolve, reject) => {
        const node = new AudioWorkletNode(audioContext, workletName, {
            // 'explicit' makes the browser downmix stereo capture to mono; the
            // default 'max' would ignore channelCount and the processor would
            // only see the left channel.
            channelCount: 1,
            channelCountMode: 'explicit',
            numberOfInputs: 1,
            numberOfOutputs: 1,
            outputChannelCount: [1],
        });

        node.port.onmessage = event => {
            switch (event.data && event.data.type)
            {
            case 'loaded':
                resolve(node);
                break;
            case 'error':
                reject(new Error('la-call: ' + event.data.error));
                break;
            case 'need-bytes': {
                // the worklet could not read the message; send the bytes again
                const retry = wasmBytesCopy(files);
                node.port.postMessage({ type: 'init', wasm: retry, params: parameters }, [retry]);
                break;
            }
            }
        };

        // the worklet compiles and instantiates the bytes once per context;
        // the parameter table lets it check and map raw 'param' messages
        const bytes = wasmBytesCopy(files);
        node.port.postMessage({ type: 'init', wasm: bytes, params: parameters }, [bytes]);
    }));
};

// --------------------------------------------------------------------------------------------------------------------
// script processor fallback, for browsers without AudioWorklet, or devices where
// a worklet cannot keep up with 128-frame blocks
//
// A ScriptProcessorNode runs on the main thread and typically adds about two
// buffers of delay: 4096 frames at 48 kHz is ~170 ms. Smaller buffers lower the
// delay, but leave less headroom before the main thread causes dropouts.
//
// This path evaluates the emscripten glue with `new Function`, so it needs
// 'unsafe-eval' in a Content-Security-Policy. The worklet path does not.

const defaultScriptProcessorBufferSize = 4096;

const checkBufferSize = (size) => {
    if (size === undefined)
        return defaultScriptProcessorBufferSize;
    if (! [256, 512, 1024, 2048, 4096, 8192, 16384].includes(size))
        throw new Error('la-call: scriptProcessorBufferSize must be a power of two from 256 to 16384, got ' + size);
    return size;
};

// Same checks as resolveParamMessage in web/mapi-proc.js, for messages posted
// to the fallback's port directly: map la-call 0.1 { symbol } messages to their
// index, drop anything that is not a known settable parameter (wasm would turn
// a missing index into 0, pre_gain), and clamp the value.
let warnedSymbolMessage = false;

const resolveParamMessage = (data) => {
    const value = Number(data.value);
    let param;
    if (data.index === undefined && typeof data.symbol === 'string') {
        param = parameters[data.symbol];
        if (param && ! warnedSymbolMessage) {
            warnedSymbolMessage = true;
            console.warn('la-call: param messages with a symbol are deprecated, use node.setParameter(name, value)');
        }
    } else if (Number.isInteger(data.index)) {
        param = Object.values(parameters).find(p => p.index === data.index);
    }
    if (! param || param.output || ! Number.isFinite(value)) {
        console.error('la-call: ignoring invalid param message', data);
        return null;
    }
    return { index: param.index, value: Math.min(param.max, Math.max(param.min, value)) };
};

const createScriptProcessorNode = (audioContext, files, bufferSize) => {
    return Promise.all([
        fetchOk(files.urls.glue.href).then(resp => resp.text()),
        compiledModule(files),
    ]).then(([glue, wasmModule]) => new Promise((resolve, reject) => {
        const createModule = new Function(glue + '\nreturn mapi_bbba;')();

        const node = audioContext.createScriptProcessor(bufferSize, 1, 1);
        node.channelCount = 1;
        node.channelCountMode = 'explicit';

        createModule({
            instantiateWasm: (imports, successCallback) => {
                WebAssembly.instantiate(wasmModule, imports).then(instance => {
                    successCallback(instance, wasmModule);
                }).catch(reject);
                return {};
            },
            postRun: (module) => {
                let handle = module._mapi_create(audioContext.sampleRate, bufferSize);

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
                node.onaudioprocess = (e) => {
                    if (! enabled || ! handle) {
                        e.outputBuffer.copyToChannel(e.inputBuffer.getChannelData(0), 0);
                        return;
                    }
                    heapView().set(e.inputBuffer.getChannelData(0));
                    module._mapi_process(handle, audioPtrs, audioPtrs, bufferSize);
                    e.outputBuffer.copyToChannel(heapView(), 0);
                };

                // same message API as the worklet
                node.port = {
                    postMessage: (data) => {
                        switch (data.type)
                        {
                        case 'enable':
                            enabled = !! data.enable;
                            break;
                        case 'param': {
                            const resolved = resolveParamMessage(data);
                            if (handle && resolved)
                                module._mapi_set_parameter(handle, resolved.index, resolved.value);
                            break;
                        }
                        case 'destroy':
                            if (! handle)
                                break;
                            node.onaudioprocess = null;
                            module._mapi_destroy(handle);
                            module._free(audioData);
                            module._free(audioPtrs);
                            handle = 0;
                            break;
                        }
                    },
                };

                resolve(node);
            },
        });
    }));
};

// --------------------------------------------------------------------------------------------------------------------
// public API

const lookupParameter = (nameOrIndex) => {
    const param = typeof nameOrIndex === 'number'
                ? Object.values(parameters).find(p => p.index === nameOrIndex)
                : parameters[nameOrIndex];
    if (! param)
        throw new Error('la-call: unknown parameter ' + JSON.stringify(nameOrIndex) +
                        ', expected one of ' + Object.keys(parameters).join(', '));
    if (param.output)
        throw new Error('la-call: parameter ' + JSON.stringify(nameOrIndex) + ' is read-only');
    return param;
};

const attachApi = (node) => {
    node.setParameter = (nameOrIndex, value) => {
        const param = lookupParameter(nameOrIndex);
        const v = Number(value);
        if (! Number.isFinite(v))
            throw new Error('la-call: invalid value for ' + JSON.stringify(nameOrIndex) + ': ' + value);
        node.port.postMessage({ type: 'param', index: param.index, value: Math.min(param.max, Math.max(param.min, v)) });
    };
    node.setEnabled = (enabled) => {
        node.port.postMessage({ type: 'enable', enable: !! enabled });
    };
    node.destroy = () => {
        try { node.disconnect(); } catch (err) {}
        node.port.postMessage({ type: 'destroy' });
    };
    return node;
};

/**
 * Create the processor node. Connect a mono (or stereo, downmixed) source to
 * it and its output to wherever the processed audio should go.
 */
const createWasmProcessor = (audioContext, options = {}) => {
    let bufferSize;
    try {
        bufferSize = checkBufferSize(options.scriptProcessorBufferSize);
    } catch (err) {
        return Promise.reject(err);
    }

    return loadWasmProcessorFiles(options).then(files => {
        // AudioWorklet everywhere it exists, Android included; it runs off the
        // main thread and adds only one 128-frame block of delay
        const workletSupported = typeof AudioWorkletNode !== 'undefined' && !! audioContext.audioWorklet;
        const useScriptProcessor = !! options.useScriptProcessor || ! workletSupported;

        if (useScriptProcessor && ! options.useScriptProcessor)
            console.warn('la-call: AudioWorklet unavailable (insecure context or old browser), using ScriptProcessorNode');

        return useScriptProcessor ? createScriptProcessorNode(audioContext, files, bufferSize)
                                  : createWorkletNode(audioContext, files);
    }).then(node => {
        attachApi(node);

        if (options.intensity !== undefined)
            node.setParameter('intensity', options.intensity);
        if (options.parameters)
            for (const [name, value] of Object.entries(options.parameters))
                node.setParameter(name, value);

        return node;
    });
};

export { createWasmProcessor, loadWasmProcessorFiles };
