// Copyright 2026 Filipe Coelho <falktx@falktx.com>
// SPDX-License-Identifier: GPL-3.0-or-later

export interface ParameterInfo {
    readonly index: number;
    readonly name: string;
    readonly unit: string;
    readonly min: number;
    readonly max: number;
    readonly default: number;
    /** read-only meter values cannot be set */
    readonly output: boolean;
}

/** All processor parameters, keyed by symbol (e.g. "intensity", "pre_gain"). */
export declare const parameters: Readonly<Record<string, ParameterInfo>>;

export interface LoadOptions {
    /**
     * Where to load the .wasm and worklet files from, if not from next to this
     * module (e.g. when they are copied to a CDN or a static folder).
     */
    assetBaseUrl?: string | URL;
}

export interface WasmProcessorProperties extends LoadOptions {
    /** voice isolation intensity, 0-100 % (default 100) */
    intensity?: number;
    /** initial parameter values, keyed by symbol */
    parameters?: Record<string, number>;
    /**
     * use a ScriptProcessorNode instead of an AudioWorkletNode (default false;
     * it is used automatically where AudioWorklet is unavailable)
     */
    useScriptProcessor?: boolean;
    /**
     * ScriptProcessorNode buffer size in frames, a power of two from 256 to
     * 16384 (default 4096). Adds roughly twice this much delay.
     */
    scriptProcessorBufferSize?: number;
}

export interface WasmProcessorNode extends AudioNode {
    /** set a parameter by symbol or index; values are clamped to its range */
    setParameter(nameOrIndex: string | number, value: number): void;
    /** pass audio through unprocessed while keeping the node in the graph */
    setEnabled(enabled: boolean): void;
    /** disconnect the node and release its wasm instance */
    destroy(): void;
}

export declare const loadWasmProcessorFiles: (options?: LoadOptions) => Promise<unknown>;

export declare const createWasmProcessor: (audioContext: BaseAudioContext, properties?: WasmProcessorProperties) => Promise<WasmProcessorNode>;
