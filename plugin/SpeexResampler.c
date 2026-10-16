// Standalone build of speexdsp's resampler, used by PluginDSP.cpp to run
// RNNoise and the Faust DSP at 48 kHz whatever the host rate.
//
// The SIMD path is chosen from the compiler's own target macros rather than
// the Makefile, so universal macOS builds, wasm (-msse lowered to SIMD128) and
// the SIMD-free NOOPT wasm build each get the right one.
// SPDX-License-Identifier: BSD-3-Clause (speexdsp)

#define OUTSIDE_SPEEX
#define RANDOM_PREFIX bbba
#define FLOATING_POINT
#define EXPORT

#if defined(__SSE__)
#define USE_SSE
#endif
#if defined(__SSE2__)
#define USE_SSE2
#endif
#if defined(__aarch64__) && defined(__ARM_NEON)
#define USE_NEON
#endif

#include "../deps/speexdsp/libspeexdsp/resample.c"
