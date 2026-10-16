// Fast natural log and exp for dsp/bbba.dsp, reached through ffunction.
//
// The DSP spends a quarter of its time in logf (18 calls per sample: the band
// detectors, the compressor levels and the limiter meter) and another tenth in
// expf (the 8 bell gains). libm's versions are accurate to the last bit and are
// out-of-line calls; these are inline, branch-free and accurate to well below
// anything audible. Measured against double-precision libm:
//
//   bbba_fastlog   max abs error 9.8e-6 (8.5e-5 dB) over every positive normal
//                  float - the polynomial alone is good to 1.9e-6; the rest is
//                  float rounding of results near -87
//   bbba_fastexp   max rel error 8.3e-6 (7.2e-5 dB) for |x| <= 87, result
//                  clamped to 2^+-126; the polynomial alone is good to 1.7e-7
//   dB -> lin -> dB round trip over -120..+40 dB: within 3.1e-5 dB
//
// Polynomials are minimax fits evaluated in float; regenerate them rather than
// editing coefficients by hand.

#pragma once

#include <cstdint>
#include <cstring>

static inline float bbba_fastlog(float x)
{
    uint32_t ix;
    std::memcpy(&ix, &x, sizeof(ix));

    // x = 2^k * m, with m in [sqrt(0.5), sqrt(2)) so log1p(m - 1) stays small
    const uint32_t tmp = ix - 0x3F3504F3u;
    const int32_t k = static_cast<int32_t>(tmp) >> 23;
    const uint32_t im = ix - (tmp & 0xFF800000u);

    float m;
    std::memcpy(&m, &im, sizeof(m));

    // log1p(f) = f + f^2 * r(f), f in [-0.293, 0.414]
    const float f = m - 1.0f;
    float r = -0.14106556773185730f;
    r = r * f + 0.22070813179016113f;
    r = r * f - 0.25458821654319763f;
    r = r * f + 0.33262354135513306f;
    r = r * f - 0.49987509846687317f;

    return f + f * f * r + static_cast<float>(k) * 0.69314718056f;
}

static inline float bbba_fastexp(float x)
{
    // e^x = 2^y = 2^k * 2^f, k = round(y), f in [-0.5, 0.5]
    float y = x * 1.44269504089f;
    y = y < -126.0f ? -126.0f : (y > 126.0f ? 126.0f : y);

    // truncation of a positive value is floor, without a libm call on SSE2
    const int32_t k = static_cast<int32_t>(y + 127.5f) - 127;
    const float f = y - static_cast<float>(k);

    float p = 0.0013264733133837580f;
    p = p * f + 0.0096715139225125310f;
    p = p * f + 0.0555073358118534100f;
    p = p * f + 0.2402224242687225300f;
    p = p * f + 0.6931470036506653000f;
    p = 1.0f + f * p;

    const uint32_t is = static_cast<uint32_t>(k + 127) << 23;
    float s;
    std::memcpy(&s, &is, sizeof(s));

    return p * s;
}
