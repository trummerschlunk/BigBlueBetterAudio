# @libreaudio/la-call

Voice isolation and speech optimization for web conferencing, as a Web Audio node.
It runs the [BigBlueBetterAudio](https://github.com/trummerschlunk/BigBlueBetterAudio) DSP
(RNNoise voice isolation plus leveler, spectral balancer, multiband dynamics and limiter)
as WebAssembly inside an AudioWorklet.

## Usage

la-call is meant to work on top of browser audio constraints. These are the recommended settings for realtime communication:

```js
  autoGainControl: true, // mandatory, la-call does no leveling
  noiseSuppression: true, // optional, la-call sounds great on top
  echoCancellation: true, // for realtime communication where feedbacks might occur
```

```js
import { createWasmProcessor } from '@libreaudio/la-call';

const ctx = new AudioContext({ sampleRate: 48000 });
const mic = await navigator.mediaDevices.getUserMedia({ audio: true });

const source = ctx.createMediaStreamSource(mic);
const processor = await createWasmProcessor(ctx, { intensity: 100 });
const destination = ctx.createMediaStreamDestination();

source.connect(processor).connect(destination);
// send destination.stream instead of the raw mic stream

processor.setParameter('intensity', 90);   // voice isolation 0-100 %
processor.setEnabled(false);               // pass-through, node stays in the graph
processor.destroy();                       // disconnect and free
```

The processor runs at 48 kHz internally. Other context rates work, at some extra CPU cost
for resampling.

Call `loadWasmProcessorFiles()` early (e.g. when the call page opens) to download and
compile the wasm before it is needed.

### Parameters

`parameters` lists them with index, range and default. Settable:

| symbol | range | default |
|---|---|---|
| `intensity` | 0–100 % | 100 |
| `pre_gain` | −20–20 dB | 2 |
| `post_gain` | −20–20 dB | 0 |
| `leveler_target` | −60–0 dB | −18 |
| `sb_strength` | 0–100 % | 60 |
| `mb_strength` | 0–100 % | 60 |

## Bundling and hosting

The package ships the wasm and the worklet as separate files and finds them with
`new URL('./file', import.meta.url)`. Vite, webpack 5 and Rollup emit them as assets
automatically. Only the variant the browser needs is downloaded (with or without wasm SIMD,
about 3.7 MB, which barely compresses, so long-lived caching is what helps).

- **Vite dev server:** exclude the package from dependency pre-bundling, otherwise the
  files are not found:
  ```js
  // vite.config.js
  export default { optimizeDeps: { exclude: ['@libreaudio/la-call'] } };
  ```
- **Hosting the files yourself:** copy `node_modules/@libreaudio/la-call/dist/*.{wasm,js}`
  to a static folder and pass `createWasmProcessor(ctx, { assetBaseUrl: '/static/la-call/' })`.
- **Server:** enable gzip or brotli for `.wasm` (saves about 0.9 MB); many servers do not compress
  `application/wasm` by default.
- **Content-Security-Policy:** `script-src` needs `'wasm-unsafe-eval'`. The ScriptProcessorNode
  fallback (see below) also needs `'unsafe-eval'`.

## ScriptProcessorNode fallback

The processor runs in an AudioWorklet on every browser that supports it, Android included.
Where AudioWorklet is missing (old browsers, pages not served over HTTPS) it falls back to a
ScriptProcessorNode, which runs on the main thread and adds about two buffers of delay.
For very weak devices the fallback can also be forced:

```js
createWasmProcessor(ctx, { useScriptProcessor: true, scriptProcessorBufferSize: 2048 });
```

| buffer | added delay at 48 kHz |
|---|---|
| 1024 | ~43 ms |
| 2048 | ~85 ms |
| 4096 (default) | ~170 ms |

## Changes in 0.2.0

### Breaking

- **Bundling:** the wasm and the worklet are separate files now, not inlined in one 24 MB
  JavaScript file. See [Bundling and hosting](#bundling-and-hosting): Vite needs the
  `optimizeDeps` exclusion, bundlers that don't handle `new URL('./file', import.meta.url)`,
  CDN `<script type="module">` use and SSR setups need `assetBaseUrl`, and `.wasm` must be
  served as `application/wasm`.
- **Deep imports:** the `exports` map only allows `@libreaudio/la-call` and
  `@libreaudio/la-call/package.json`. Imports such as `@libreaudio/la-call/dist/index.js` fail.
- **Parameters:** use `node.setParameter(name, value)`. Posting
  `{ type: 'param', symbol, value }` to `node.port` is deprecated. It still works and logs a
  warning, but it will be removed. The port protocol now addresses parameters by `index`.
  Messages that don't name a known, settable parameter are dropped with a console error, and
  values are clamped to the parameter's range.

### Other changes

- Output is always mono; destinations upmix it.
- New DSP with lower latency and internal sample-rate conversion. It can sound different
  at the same intensity.
- `setParameter(name, value)`, `setEnabled()` and `destroy()` on the returned node.
- Content-Security-Policy: the worklet loads from a URL next to the package instead of a
  `blob:` URL, so pages that allowed `blob:` only for la-call can drop it.
  `'wasm-unsafe-eval'` is still needed.
- Fixed the fallback for browsers without wasm SIMD.
- Android uses the AudioWorklet too, instead of always using a ScriptProcessorNode
  (about 170 ms less delay). `useScriptProcessor` and `scriptProcessorBufferSize` force and
  tune the fallback.
- The wasm is downloaded and compiled once. Chrome used to download it twice and compile it
  twice, because it cannot hand a compiled module to an AudioWorklet.

## License

GPL-3.0-or-later
