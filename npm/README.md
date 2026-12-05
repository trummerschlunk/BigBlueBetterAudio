# @libreaudio/la-call

Voice isolation and speech optimization for web conferencing, as a Web Audio node.
It runs the [BigBlueBetterAudio](https://github.com/trummerschlunk/BigBlueBetterAudio) DSP
(RNNoise voice isolation plus leveler, spectral balancer, multiband dynamics and limiter)
as WebAssembly inside an AudioWorklet.

## Usage

```js
import { createWasmProcessor } from '@libreaudio/la-call';

const ctx = new AudioContext({ sampleRate: 48000 });
const mic = await navigator.mediaDevices.getUserMedia({ audio: true });

const source = ctx.createMediaStreamSource(mic);
const processor = await createWasmProcessor(ctx, { intensity: 100 });
const destination = ctx.createMediaStreamDestination();

source.connect(processor).connect(destination);
// send destination.stream instead of the raw mic stream

processor.setParameter('intensity', 60);   // voice isolation 0-100 %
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
- **Server:** send `.wasm` as `Content-Type: application/wasm` so it compiles while downloading.
- **Content-Security-Policy:** `script-src` needs `'wasm-unsafe-eval'`. On Android, where a
  ScriptProcessorNode is used instead of a worklet, it also needs `'unsafe-eval'`.

## Changes in 0.2.0

- Wasm and worklet are separate files instead of being inlined in a 24 MB JavaScript file.
- New DSP with lower latency and internal sample-rate conversion.
- `setParameter(name, value)`, `setEnabled()` and `destroy()` on the returned node.
  Parameters are no longer set by posting `{ symbol }` messages to `node.port`.
- Fixed the fallback for browsers without wasm SIMD.

## License

GPL-3.0-or-later
