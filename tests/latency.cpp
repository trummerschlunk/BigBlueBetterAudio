// Exercise the actual DSP through DPF's host-facing exporter.
#include "src/DistrhoPluginInternal.hpp"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <vector>

using namespace DISTRHO;

static void setParameter(PluginExporter& plugin, const char* symbol, float value)
{
    for (uint32_t i = 0; i < plugin.getParameterCount(); ++i)
        if (plugin.getParameterSymbol(i) == symbol)
        {
            plugin.setParameterValue(i, value);
            return;
        }
    std::fprintf(stderr, "Missing parameter: %s\n", symbol);
    std::exit(1);
}

// Interpolated position of the largest |x|.
static double peakPosition(const std::vector<float>& x)
{
    uint32_t m = 1;
    for (uint32_t i = 1; i + 1 < x.size(); ++i)
        if (std::abs(x[i]) > std::abs(x[m]))
            m = i;
    const double a = std::abs(x[m-1]), b = std::abs(x[m]), c = std::abs(x[m+1]);
    const double d = a - 2*b + c;
    return m + (d != 0 ? 0.5 * (a - c) / d : 0);
}

// Where the wet impulse response peaks relative to the reported latency at
// 48 kHz, in seconds. The DSP always runs at 48 kHz, so this holds at every
// host rate once the resamplers' delay is accounted for in the latency.
static double peakOffsetSeconds = 0;

static bool check(PluginExporter& plugin, double rate, uint32_t block, bool bypass)
{
    plugin.setSampleRate(rate, true);
    setParameter(plugin, "dpf_bypass", bypass ? 1.f : 0.f);
    setParameter(plugin, "voice_isolation", 0.f);
    const uint32_t latency = plugin.getLatency();
    const uint32_t impulse = 4096;
    const uint32_t length = impulse + latency + 4096;
    std::vector<float> input(length, 0.f), inputRight(length, 0.f), left(length, 0.f), right(length, 0.f);
    input[impulse] = 0.01f;
    inputRight[impulse] = 0.005f;
    plugin.activate();
    for (uint32_t offset = 0; offset < length;)
    {
        // block=0 exercises changing host block sizes within one stream.
        const uint32_t count = std::min(block ? block : 1 + offset % 997, length - offset);
        const float* ins[] = {input.data() + offset, inputRight.data() + offset};
        float* outs[] = {left.data() + offset, right.data() + offset};
        plugin.run(ins, outs, count);
        offset += count;
    }
    plugin.deactivate();
    uint32_t onset = 0;
    while (onset < length && left[onset] == 0.f)
        ++onset;
    // Bypass is a pure delay, and at 48 kHz the wet path is causal, so the
    // first non-zero sample lands exactly on the latency. Elsewhere the linear-
    // phase resamplers ring ahead of the main peak; check where that lands
    // instead. Rounding the latency to whole frames costs up to half a frame.
    bool ok;
    double peakError = 0;
    if (bypass || rate == 48000.)
    {
        ok = onset == impulse + latency;
        if (!bypass)
            peakOffsetSeconds = (peakPosition(left) - (impulse + latency)) / rate;
    }
    else
    {
        peakError = peakPosition(left) - (impulse + latency + peakOffsetSeconds * rate);
        ok = std::abs(peakError) <= 1.0;
    }
    for (uint32_t i = 0; i < length; ++i)
    {
        ok &= std::isfinite(left[i]) && std::isfinite(right[i]);
        if (bypass)
        {
            ok &= left[i] == (i >= latency ? input[i - latency] : 0.f);
            ok &= right[i] == (i >= latency ? inputRight[i - latency] : 0.f);
        }
        else
            ok &= std::abs(right[i] - 0.5f * left[i]) < 1e-6f;
    }
    std::printf("%s rate=%.0f block=%u bypass=%d reported=%u onset=%d peakError=%.3f\n",
                ok ? "PASS" : "FAIL", rate, block, bypass, latency, int(onset) - int(impulse), peakError);
    return ok;
}

int main()
{
    d_nextBufferSize = 4096;
    d_nextSampleRate = 48000;
    bool ok = true;
    // Construct at 48 kHz, then change rate through the host callback. Reuse
    // each instance for the bypass test to exercise deactivation/reactivation.
    for (double rate : {48000., 44100., 22050., 96000., 192000.})
        for (uint32_t block : {1u, 64u, 137u, 480u, 512u, 4096u, 0u})
        {
            PluginExporter plugin(nullptr, nullptr, nullptr, nullptr);
            for (bool bypass : {false, true})
                ok = check(plugin, rate, block, bypass) && ok;
        }
    return ok ? 0 : 1;
}
