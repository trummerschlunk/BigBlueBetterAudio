This html file shows how to use the [mapi](https://github.com/DISTRHO/MAPI) interface of compiled BBBA.

Building BBBA for web requires the use of emscripten.
Assuming emscripten is installed and setup, building is as simple as:

```sh
# use known good version
/path/to/emsdk/emsdk install 3.1.27
/path/to/emsdk/emsdk activate 3.1.27

# import emscripten build environment
source /path/to/emsdk/emsdk_env.sh

# change dir to BBBA
cd /path/to/BBBA

# update + checkout submodule dependencies
git submodule update --init --recursive

# optional: re-gen C++ code from faust dsp files, if modified
# make pregen

# build
env CC=emcc CXX=em++ make NOOPT=true mapi
```

The `NOOPT=true` disables optimizations, so that the wasm files can be loaded on browsers that do not support SIMD (such as old WebKit versions).

`build-for-wasm.sh` builds both variants and puts them side by side in `bin/`. The page checks for wasm SIMD support and loads `BBBA-mapi.*` or `BBBA-nosimd-mapi.*` accordingly, so deploy both.

When serving the files:

- Send `.wasm` as `Content-Type: application/wasm`. The page then compiles while downloading; with any other type it still works, but compiles only after the download.
- A Content-Security-Policy needs `'wasm-unsafe-eval'` in `script-src` (for WebAssembly) and `blob:` (the worklet is added from a blob URL). `'unsafe-eval'` is not needed.
- The wasm is about 3.7 MB, almost all of it RNNoise model weights, which barely compress (gzip/brotli save about 23%). Long-lived caching is what helps.

For trying it locally simply run after building:

```
emrun bin/index.html
```
