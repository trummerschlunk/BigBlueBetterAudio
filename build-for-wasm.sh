#!/bin/bash

set -e
cd $(dirname "${0}")

# make emscripten quiet
export EMSDK_QUIET=1

# use a known good emscripten version
export EMSDK_VERSION=3.1.27

# use parallel builds
if [ "$(uname -s)" = "Darwin" ]; then
    MAKE_ARGS="-j $(sysctl -n hw.logicalcpu)"
elif command -v nproc > /dev/null; then
    MAKE_ARGS="-j $(nproc)"
fi

# setup emscripten
if [ ! -e "emsdk" ]; then
    git clone --depth=1 https://github.com/emscripten-core/emsdk.git
    "./emsdk/emsdk" install ${EMSDK_VERSION}
    "./emsdk/emsdk" activate ${EMSDK_VERSION}
fi

# activate emscripten environment
source "${PWD}/emsdk/emsdk_env.sh"

# build without SIMD first
make clean
env CC=emcc CXX=em++ make mapi NOOPT=true ${MAKE_ARGS}

# rename for '-nosimd' suffix
mkdir -p bin-nosimd
mv bin/BBBA-nosimd-mapi.js bin-nosimd/BBBA-nosimd-mapi.js
mv bin/BBBA-nosimd-mapi.wasm bin-nosimd/BBBA-nosimd-mapi.wasm

# build with SIMD next
make clean
env CC=emcc CXX=em++ make mapi ${MAKE_ARGS}

# the page picks the SIMD-free build itself on browsers without wasm SIMD,
# so ship it next to the SIMD one (bin-nosimd stays for existing users)
cp bin-nosimd/BBBA-nosimd-mapi.js bin-nosimd/BBBA-nosimd-mapi.wasm bin/

# assemble the npm package in npm/dist
./npm/src/package.py
