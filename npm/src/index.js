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

// Compile while the file downloads. compileStreaming needs the server to send
// Content-Type: application/wasm; compile from the bytes when it does not.
const compileWasm = (url) => {
    if (typeof WebAssembly.compileStreaming !== 'function')
        return fetchBytes(url).then(bytes => WebAssembly.compile(bytes));

    return WebAssembly.compileStreaming(fetchOk(url)).catch(err => {
        console.warn('la-call: compileStreaming failed for ' + url + ' (served as application/wasm?), compiling from bytes', err);
        return fetchBytes(url).then(bytes => WebAssembly.compile(bytes));
    });
};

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
 * Download and compile the processor. Optional: createWasmProcessor calls this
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

    const promise = compileWasm(urls.wasm.href).then(wasmModule => ({ variant, urls, wasmModule }));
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
            case 'need-bytes':
                // this browser cannot pass a compiled module to the worklet
                fetchBytes(files.urls.wasm.href).then(bytes => {
                    node.port.postMessage({ type: 'init', wasm: bytes }, [bytes]);
                }).catch(reject);
                break;
            }
        };

        // the compiled module is shared with the worklet instead of copied,
        // and only instantiated once per context
        node.port.postMessage({ type: 'init', wasm: files.wasmModule });
    }));
};

// --------------------------------------------------------------------------------------------------------------------
// script processor fallback, for devices where a worklet cannot keep up with 128-frame blocks
//
// This path evaluates the emscripten glue with `new Function`, so it needs
// 'unsafe-eval' in a Content-Security-Policy. The worklet path does not.

const createScriptProcessorNode = (audioContext, files) => {
    return fetchOk(files.urls.glue.href).then(resp => resp.text()).then(glue => new Promise((resolve, reject) => {
        const createModule = new Function(glue + '\nreturn mapi_bbba;')();

        const bufferSize = 4096;
        const node = audioContext.createScriptProcessor(bufferSize, 1, 1);
        node.channelCount = 1;
        node.channelCountMode = 'explicit';

        createModule({
            instantiateWasm: (imports, successCallback) => {
                WebAssembly.instantiate(files.wasmModule, imports).then(instance => {
                    successCallback(instance, files.wasmModule);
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
                        case 'param':
                            if (handle)
                                module._mapi_set_parameter(handle, data.index, data.value);
                            break;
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
    return loadWasmProcessorFiles(options).then(files => {
        const useScriptProcessor = options.useScriptProcessor !== undefined
                                 ? !! options.useScriptProcessor
                                 : (typeof navigator !== 'undefined' && /Android/i.test(navigator.userAgent));

        return useScriptProcessor ? createScriptProcessorNode(audioContext, files)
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
