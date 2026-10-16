// Copyright 2025-2026 Filipe Coelho <falktx@falktx.com>
// SPDX-License-Identifier: GPL-3.0-or-later

#include "DistrhoPlugin.hpp"
#include "DistrhoPluginInfo.h"
#include "extra/RingBuffer.hpp"
#include "extra/ScopedDenormalDisable.hpp"
#include "extra/ValueSmoother.hpp"

// faustpp generated plugin template
#ifdef SIMPLIFIED_MAPI_BUILD
#include "pregen/FaustPluginInfo.h"
#include "pregen/FaustPlugin.cpp"
#else
#include "pregen-gui/FaustPluginInfo.h"
#include "pregen-gui/FaustPlugin.cpp"
#endif

#include "rnnoise.h"
#ifndef SIMPLIFIED_MAPI_BUILD
#include "RNNoiseStereo.h"
#endif
#include "../src/denoise.h"

// speexdsp's resampler, built standalone (see Makefile)
#define OUTSIDE_SPEEX
#define RANDOM_PREFIX bbba
#include "speex_resampler.h"

// checks to ensure things are still as we expect them to be from faust dsp side
#ifdef SIMPLIFIED_MAPI_BUILD
static_assert(DISTRHO_PLUGIN_NUM_INPUTS == 1, "has 1 audio input");
static_assert(DISTRHO_PLUGIN_NUM_OUTPUTS == 1, "has 1 audio output");
#else
static_assert(DISTRHO_PLUGIN_NUM_INPUTS == 2, "has 2 audio inputs");
static_assert(DISTRHO_PLUGIN_NUM_OUTPUTS == 2, "has 2 audio outputs");
#endif

START_NAMESPACE_DISTRHO

// --------------------------------------------------------------------------------------------------------------------

class BBBAudioPlugin : public FaustGeneratedPlugin
{
    // denoise block size
    static constexpr const uint32_t denoiseFrameSize = FRAME_SIZE;
    static constexpr const uint32_t denoiseFrameSizeF = denoiseFrameSize * sizeof(float);

    // RNNoise only works at 48 kHz, and the Faust DSP was tuned there, so both
    // always run at this rate. Other host rates are resampled into and out of it.
    static constexpr const uint32_t kProcessingRate = 48000;
    static constexpr const int kResamplerQuality = SPEEX_RESAMPLER_QUALITY_DEFAULT;

    // host frames handled per step of run(), which bounds every buffer size
    static constexpr const uint32_t kMaxChunk = 512;

    // in processing-rate frames
    uint32_t limiterLatency = 0;

    // both null when the host runs at kProcessingRate
    SpeexResamplerState* resamplerIn = nullptr;   // host rate -> 48 kHz
    SpeexResamplerState* resamplerOut = nullptr;  // 48 kHz -> host rate

    // in host frames: one denoise frame at host rate, rounded up, and the most
    // resamplerOut can return for one denoise frame
    uint32_t outputPrefill = denoiseFrameSize;
    uint32_t hostFrameSize = denoiseFrameSize;

    // in host frames, as reported to the host
    uint32_t totalLatency = 0;

    // denoise handle, keep it const so we never modify it
    DenoiseState* const denoise = rnnoise_create(nullptr);
   #ifndef SIMPLIFIED_MAPI_BUILD
    DenoiseState* const denoise2 = rnnoise_create(nullptr);
   #endif

    // buffers for latent processing, at 48 kHz except where noted
    float* bufferIn;
    float* bufferOut;
    // TODO use pointer swap instead of always copying
    float* bufferPrevIn;
    float* bufferOldPrevIn;
    float* bufferHostOut;           // host rate, one resampled denoise frame
    HeapRingBuffer ringBufferOut;   // host rate
    uint32_t bufferInPos;
   #ifndef SIMPLIFIED_MAPI_BUILD
    // stereo variant
    float* bufferIn2;
    float* bufferOut2;
    float* bufferPrevIn2;
    float* bufferOldPrevIn2;
    float* bufferHostOut2;
    HeapRingBuffer ringBufferOut2;

    // global bypass: host-rate input delayed by totalLatency
    float* bufferDry;
    float* bufferDry2;
    HeapRingBuffer ringBufferDry;
    HeapRingBuffer ringBufferDry2;
   #endif

    // smooth mute/unmute
    static constexpr const float kMuteAttack = 0.005f;
    static constexpr const float kMuteRelease = 0.1f;
    LinearValueSmoother muteValue;

    // translate Grace Period param (ms) into frames
    // updated when param changes
    uint32_t gracePeriodInFrames = 0;

    // assigned to gracePeriodInFrames when going mute
    uint32_t numFramesUntilGracePeriodOver = 0;

    // intensity and bypass smoothing
   #ifndef SIMPLIFIED_MAPI_BUILD
    LinearValueSmoother globalDryValue;
   #endif
    LinearValueSmoother denoiserDryValue;

    // cached parameter values
    float extraParameters[kExtraParamCount] = {};

   #ifndef SIMPLIFIED_MAPI_BUILD
    // denoise statistics
    // mostly just for testing
    struct {
        float vads[200];
        float avg, min, max;
        int pos;
        bool enabled = false;
        bool running;

        void store(const float vad)
        {
            vads[pos++] = vad;

            if (pos == ARRAY_SIZE(vads))
            {
                pos = 0;
                running = true;
            }

            if (running)
            {
                avg = 0.f;
                min = 1.f;
                max = 0.f;

                for (uint32_t i = 0; i < ARRAY_SIZE(vads); ++i)
                {
                    if (vads[i] < min)
                        min = vads[i];
                    if (vads[i] > max)
                        max = vads[i];

                    avg += vads[i];
                }

                avg /= ARRAY_SIZE(vads);
            }
        }

        void reset()
        {
            avg = 0.f;
            min = 1.f;
            max = 0.f;
            pos = 0;
            running = false;
        }
    } stats;
   #endif

public:
   /**
      Plugin class constructor.
      You must set all parameter values to their defaults, matching ParameterRanges::def.
    */
    BBBAudioPlugin()
        : FaustGeneratedPlugin(kExtraParamCount)
    {
        muteValue.setTimeConstant(kMuteRelease);
        muteValue.setTargetValue(0.f);

       #ifndef SIMPLIFIED_MAPI_BUILD
        globalDryValue.setTimeConstant(0.02f);
        globalDryValue.setTargetValue(0.f);
       #endif

        denoiserDryValue.setTimeConstant(0.02f);
        denoiserDryValue.setTargetValue(0.f);

        extraParameters[kExtraParamIntensity] = 100.f;
       #ifndef SIMPLIFIED_MAPI_BUILD
        extraParameters[kExtraParamThreshold] = 50.f;
        extraParameters[kExtraParamEnableVoiceIsolation] = 1.f;
        extraParameters[kExtraParamGracePeriod] = 1000.f;
       #endif

        // initial sample rate setup
        sampleRateChanged(getSampleRate());
    }

   /**
      Destructor.
    */
    ~BBBAudioPlugin()
    {
        rnnoise_destroy(denoise);
       #ifndef SIMPLIFIED_MAPI_BUILD
        rnnoise_destroy(denoise2);
       #endif
        destroyResamplers();
    }

protected:
   /* -----------------------------------------------------------------------------------------------------------------
    * Init */

    void initAudioPort(const bool input, const uint32_t index, AudioPort& port) override
    {
       #ifdef SIMPLIFIED_MAPI_BUILD
        port.groupId = kPortGroupMono;
       #else
        port.groupId = kPortGroupStereo;
       #endif

        // everything else is as default
        Plugin::initAudioPort(input, index, port);
    }

   /**
      Initialize the parameter @a index.
      This function will be called once, shortly after the plugin is created.
    */
    void initParameter(uint32_t index, Parameter& parameter) override
    {
        // special case, not intended for the host
        if (index == kParameter_vad_ext)
        {
            parameter.hints  = kParameterIsOutput|kParameterIsHidden;
            parameter.name   = "vad_ext";
            parameter.symbol = "vad_ext";
            return;
        }

       #ifndef SIMPLIFIED_MAPI_BUILD
        // special case, full range reduced by 100x for boolean
        if (index == kParameter_sbmb_strength)
        {
            parameter.name   = "Voice Optimization";
            parameter.symbol = "voice_optimization";
            parameter.hints = kParameterIsAutomatable | kParameterIsBoolean | kParameterIsInteger;
            parameter.ranges.def = 1.f;
            parameter.ranges.min = 0.f;
            parameter.ranges.max = 1.f;
            return;
        }
       #endif

        if (index < kParameterCount)
        {
            FaustGeneratedPlugin::initParameter(index, parameter);

            switch (index)
            {
            // hide some unused parameters
//            case kParameter_pre_lowcut:
           #ifndef SIMPLIFIED_MAPI_BUILD
            case kParameter_sb_meter__0:
            case kParameter_sb_meter__1:
            case kParameter_sb_meter__2:
            case kParameter_sb_meter__3:
            case kParameter_sb_meter__4:
            case kParameter_sb_meter__5:
            case kParameter_sb_meter__6:
            case kParameter_sb_meter__7:
           #endif
                parameter.hints |= kParameterIsHidden;
                break;
            }
            return;
        }

        parameter.hints = kParameterIsAutomatable;

        switch (index - kParameterCount)
        {
       #ifndef SIMPLIFIED_MAPI_BUILD
        case kExtraParamGlobalBypass:
            parameter.initDesignation(kParameterDesignationBypass);
            break;
        case kExtraParamEnableVoiceIsolation:
            parameter.hints |= kParameterIsBoolean | kParameterIsInteger;
            parameter.name   = "Voice Isolation";
            parameter.symbol = "voice_isolation";
            parameter.ranges.def = 1.f;
            parameter.ranges.min = 0.f;
            parameter.ranges.max = 1.f;
            break;
       #endif
        case kExtraParamIntensity:
            parameter.hints |= kParameterIsInteger;
            parameter.name   = "Intensity";
            parameter.symbol = "intensity";
            parameter.unit   = "%";
            parameter.ranges.def = 100.f;
            parameter.ranges.min = 0.f;
            parameter.ranges.max = 100.f;
            break;
       #ifndef SIMPLIFIED_MAPI_BUILD
        case kExtraParamThreshold:
            parameter.hints |= kParameterIsInteger;
            parameter.name   = "Threshold";
            parameter.symbol = "threshold";
            parameter.unit   = "%";
            parameter.ranges.def = 50.f;
            parameter.ranges.min = 0.f;
            parameter.ranges.max = 100.f;
            break;
        case kExtraParamGracePeriod:
            parameter.hints |= kParameterIsInteger;
            parameter.name   = "Grace Period";
            parameter.symbol = "grace_period";
            parameter.unit   = "ms";
            parameter.ranges.def = 1000.f;
            parameter.ranges.min = 0.f;
            parameter.ranges.max = 2000.f;
            break;
        case kExtraParamEnableStats:
            parameter.hints |= kParameterIsBoolean | kParameterIsInteger;
            parameter.name   = "Enable Stats";
            parameter.symbol = "stats";
            parameter.ranges.def = 0.f;
            parameter.ranges.min = 0.f;
            parameter.ranges.max = 1.f;
            break;
        case kExtraParamCurrentVAD:
            parameter.hints |= kParameterIsOutput;
            parameter.name   = "Current VAD";
            parameter.symbol = "cur_vad";
            parameter.unit   = "%";
            parameter.ranges.def = 0.f;
            parameter.ranges.min = 0.f;
            parameter.ranges.max = 100.f;
            break;
        case kExtraParamAverageVAD:
            parameter.hints |= kParameterIsOutput;
            parameter.name   = "Average VAD";
            parameter.symbol = "avg_vad";
            parameter.unit   = "%";
            parameter.ranges.def = 0.f;
            parameter.ranges.min = 0.f;
            parameter.ranges.max = 100.f;
            break;
        case kExtraParamMinimumVAD:
            parameter.hints |= kParameterIsOutput;
            parameter.name   = "Minimum VAD";
            parameter.symbol = "min_vad";
            parameter.unit   = "%";
            parameter.ranges.def = 0.f;
            parameter.ranges.min = 0.f;
            parameter.ranges.max = 100.f;
            break;
        case kExtraParamMaximumVAD:
            parameter.hints |= kParameterIsOutput;
            parameter.name   = "Maximum VAD";
            parameter.symbol = "max_vad";
            parameter.unit   = "%";
            parameter.ranges.def = 0.f;
            parameter.ranges.min = 0.f;
            parameter.ranges.max = 100.f;
            break;
       #endif
        }
    }

   /**
      Get the current value of a parameter.
      The host may call this function from any context, including realtime processing.
    */
    float getParameterValue(uint32_t index) const override
    {
       #ifndef SIMPLIFIED_MAPI_BUILD
        // special case, full range reduced by 100x for boolean
        if (index == kParameter_sbmb_strength)
            return FaustGeneratedPlugin::getParameterValue(index) * 0.01f;
       #endif

        if (index < kParameterCount)
            return FaustGeneratedPlugin::getParameterValue(index);

        return extraParameters[index - kParameterCount];
    }

   /**
      Change a parameter value.
      The host may call this function from any context, including realtime processing.
      When a parameter is marked as automatable, you must ensure no non-realtime operations are performed.
      @note This function will only be called for parameter inputs.
    */
    void setParameterValue(uint32_t index, float value) override
    {
       #ifndef SIMPLIFIED_MAPI_BUILD
        // special case, full range reduced by 100x for boolean
        if (index == kParameter_sbmb_strength)
            return FaustGeneratedPlugin::setParameterValue(index, value * 100.f);
       #endif

        if (index < kParameterCount)
            return FaustGeneratedPlugin::setParameterValue(index, value);

        index -= kParameterCount;
        extraParameters[index] = value;

        switch (index)
        {
       #ifdef SIMPLIFIED_MAPI_BUILD
        case kExtraParamIntensity:
            denoiserDryValue.setTargetValue(1.f - value * 0.01f);
            break;
       #else
        case kExtraParamGlobalBypass:
            globalDryValue.setTargetValue(value);
            break;
        case kExtraParamEnableVoiceIsolation:
            denoiserDryValue.setTargetValue(value > 0.5f ? 1.f - extraParameters[kExtraParamIntensity] * 0.01f : 1.f);
            break;
        case kExtraParamIntensity:
            denoiserDryValue.setTargetValue(extraParameters[kExtraParamEnableVoiceIsolation] > 0.5f ? 1.f - value * 0.01f : 1.f);
            break;
        case kExtraParamGracePeriod:
            gracePeriodInFrames = d_roundToUnsignedInt(value * kProcessingRate / 1000.0);
            break;
       #endif
        }
    }

   /* -----------------------------------------------------------------------------------------------------------------
    * Audio/MIDI Processing */

   /**
      Activate this plugin.
    */
    void activate() override
    {
        // Output holds the prefill plus at most one chunk and one resampled
        // frame; the dry delay holds the latency plus one chunk. Both are
        // rounded up to a power of two, and get a margin on top.
        const uint32_t ringBufferOutSize = (outputPrefill + kMaxChunk + hostFrameSize * 2) * sizeof(float);
        ringBufferOut.createBuffer(ringBufferOutSize);

        bufferIn = new float[denoiseFrameSize];
        bufferOut = new float[denoiseFrameSize];
        bufferPrevIn = new float[denoiseFrameSize];
        bufferOldPrevIn = new float[denoiseFrameSize];
        bufferHostOut = new float[hostFrameSize];
        bufferInPos = 0;

        std::memset(bufferPrevIn, 0, denoiseFrameSizeF);
        std::memset(bufferOldPrevIn, 0, denoiseFrameSizeF);

        if (resamplerIn != nullptr)
        {
            speex_resampler_reset_mem(resamplerIn);
            speex_resampler_reset_mem(resamplerOut);
        }

        muteValue.setTimeConstant(kMuteRelease);
        muteValue.setTargetValue(0.f);
        muteValue.clearToTargetValue();

        denoiserDryValue.clearToTargetValue();

       #ifndef SIMPLIFIED_MAPI_BUILD
        const uint32_t ringBufferDrySize = (totalLatency + kMaxChunk * 2) * sizeof(float);
        ringBufferDry.createBuffer(ringBufferDrySize);
        ringBufferDry2.createBuffer(ringBufferDrySize);
        bufferDry = new float[kMaxChunk];
        bufferDry2 = new float[kMaxChunk];

        ringBufferOut2.createBuffer(ringBufferOutSize);
        bufferIn2 = new float[denoiseFrameSize];
        bufferOut2 = new float[denoiseFrameSize];
        bufferPrevIn2 = new float[denoiseFrameSize];
        bufferOldPrevIn2 = new float[denoiseFrameSize];
        bufferHostOut2 = new float[hostFrameSize];

        std::memset(bufferPrevIn2, 0, denoiseFrameSizeF);
        std::memset(bufferOldPrevIn2, 0, denoiseFrameSizeF);

        extraParameters[kExtraParamCurrentVAD] = 0.f;
        extraParameters[kExtraParamAverageVAD] = 0.f;
        extraParameters[kExtraParamMinimumVAD] = 0.f;
        extraParameters[kExtraParamMaximumVAD] = 0.f;

        globalDryValue.clearToTargetValue();

        stats.reset();
       #endif

        // Prefill the output so that reading a chunk straight after feeding it
        // never underruns: at most one denoise frame is still incomplete, and
        // speex returns every output sample as soon as its input is available.
        // The global bypass skips everything, so its dry path is a plain delay
        // of the full latency.
        std::memset(bufferOut, 0, denoiseFrameSizeF);
        writeSilence(ringBufferOut, outputPrefill);
       #ifndef SIMPLIFIED_MAPI_BUILD
        writeSilence(ringBufferOut2, outputPrefill);
        writeSilence(ringBufferDry, totalLatency);
        writeSilence(ringBufferDry2, totalLatency);
       #endif
    }

    // uses bufferOut as its source of zeros
    void writeSilence(HeapRingBuffer& ringBuffer, uint32_t frames)
    {
        while (frames != 0)
        {
            const uint32_t count = std::min(frames, denoiseFrameSize);
            ringBuffer.writeCustomData(bufferOut, count * sizeof(float));
            ringBuffer.commitWrite();
            frames -= count;
        }
    }

   /**
      Deactivate this plugin.
    */
    void deactivate() override
    {
        delete[] bufferIn;
        delete[] bufferOut;
        delete[] bufferPrevIn;
        delete[] bufferOldPrevIn;
        delete[] bufferHostOut;

        ringBufferOut.deleteBuffer();

       #ifndef SIMPLIFIED_MAPI_BUILD
        delete[] bufferIn2;
        delete[] bufferOut2;
        delete[] bufferPrevIn2;
        delete[] bufferOldPrevIn2;
        delete[] bufferHostOut2;
        delete[] bufferDry;
        delete[] bufferDry2;

        ringBufferOut2.deleteBuffer();
        ringBufferDry.deleteBuffer();
        ringBufferDry2.deleteBuffer();
       #endif
    }

   /**
      Run/process function for plugins without MIDI input.
      @note Some parameters might be null if there are no audio inputs or outputs.
    */
    void run(const float** const inputs, float** const outputs, const uint32_t frames) override
    {
       #ifdef SIMPLIFIED_MAPI_BUILD
        // optimize for non-denormal usage
        for (uint32_t i = 0; i < frames; ++i)
        {
            if (!std::isfinite(inputs[0][i]))
                __builtin_unreachable();
            if (!std::isfinite(outputs[0][i]))
                __builtin_unreachable();
        }

        // pass this threshold to unmute
        static constexpr const float threshold = 0.5f;
       #else
        // optimize for non-denormal usage
        const ScopedDenormalDisable sdd;
        for (uint32_t c = 0; c < DISTRHO_PLUGIN_NUM_INPUTS; ++c)
        {
            for (uint32_t i = 0; i < frames; ++i)
            {
                if (!std::isfinite(inputs[c][i]))
                    __builtin_unreachable();
                if (!std::isfinite(outputs[c][i]))
                    __builtin_unreachable();
            }
        }

        // reset stats if enabled status changed
        const bool statsEnabled = extraParameters[kExtraParamEnableStats] > 0.5f;
        if (stats.enabled != statsEnabled)
        {
            stats.enabled = statsEnabled;

            if (statsEnabled)
                stats.reset();
        }

        // pass this threshold to unmute
        const float threshold = extraParameters[kExtraParamThreshold] * 0.01f;
       #endif

        // process audio a chunk at a time, which bounds the buffer sizes
        for (uint32_t offset = 0; offset != frames;)
        {
            const uint32_t chunk = std::min(kMaxChunk, frames - offset);
            const uint32_t chunkF = chunk * sizeof(float);

           #ifndef SIMPLIFIED_MAPI_BUILD
            // global bypass dry path, at host rate
            ringBufferDry.writeCustomData(inputs[0] + offset, chunkF);
            ringBufferDry.commitWrite();
            ringBufferDry2.writeCustomData(inputs[1] + offset, chunkF);
            ringBufferDry2.commitWrite();

            feed(inputs[0] + offset, inputs[1] + offset, chunk, threshold);
           #else
            feed(inputs[0] + offset, nullptr, chunk, threshold);
           #endif

            // the prefill guarantees a full chunk is ready
            ringBufferOut.readCustomData(outputs[0] + offset, chunkF);

           #ifndef SIMPLIFIED_MAPI_BUILD
            ringBufferOut2.readCustomData(outputs[1] + offset, chunkF);

            ringBufferDry.readCustomData(bufferDry, chunkF);
            ringBufferDry2.readCustomData(bufferDry2, chunkF);

            for (uint32_t i = 0; i < chunk; ++i)
            {
                const float dry = globalDryValue.next();
                const float wet = 1.f - dry;
                outputs[0][i + offset] = outputs[0][i + offset] * wet + bufferDry[i] * dry;
                outputs[1][i + offset] = outputs[1][i + offset] * wet + bufferDry2[i] * dry;
            }
           #endif

            offset += chunk;
        }
    }

   /**
      Bring host-rate input into the 48 kHz denoise frames, processing each
      frame as it fills. in2 is unused in the mono build.
    */
    void feed(const float* const in, const float* const in2, const uint32_t frames, const float threshold)
    {
        for (uint32_t done = 0; done != frames;)
        {
            uint32_t consumed, produced;

            if (resamplerIn == nullptr)
            {
                consumed = produced = std::min(denoiseFrameSize - bufferInPos, frames - done);
                std::memcpy(bufferIn + bufferInPos, in + done, produced * sizeof(float));
               #ifndef SIMPLIFIED_MAPI_BUILD
                std::memcpy(bufferIn2 + bufferInPos, in2 + done, produced * sizeof(float));
               #endif
            }
            else
            {
                spx_uint32_t inLen = frames - done;
                spx_uint32_t outLen = denoiseFrameSize - bufferInPos;
                speex_resampler_process_float(resamplerIn, 0, in + done, &inLen, bufferIn + bufferInPos, &outLen);
               #ifndef SIMPLIFIED_MAPI_BUILD
                // both channels share every rate parameter, so they advance identically
                spx_uint32_t inLen2 = frames - done;
                spx_uint32_t outLen2 = denoiseFrameSize - bufferInPos;
                speex_resampler_process_float(resamplerIn, 1, in2 + done, &inLen2, bufferIn2 + bufferInPos, &outLen2);
                DISTRHO_SAFE_ASSERT(inLen2 == inLen && outLen2 == outLen);
               #endif
                consumed = inLen;
                produced = outLen;

                // cannot happen with frame space left and input pending; guards the loop
                DISTRHO_SAFE_ASSERT_BREAK(consumed != 0 || produced != 0);
            }

            done += consumed;

            if ((bufferInPos += produced) == denoiseFrameSize)
            {
                bufferInPos = 0;
                processFrame(threshold);
            }
        }
    }

   /**
      Denoise and run Faust on one full 48 kHz frame in bufferIn, then queue
      the result at host rate in ringBufferOut.
    */
    void processFrame(const float threshold)
    {
        float dry, wet;

        // run denoise
       #ifdef SIMPLIFIED_MAPI_BUILD
        float vad = rnnoise_process_frame(denoise, bufferOut, bufferIn);
       #else
        float vad = bbba_rnnoise_process_stereo(denoise, denoise2,
            bufferOut, bufferOut2, bufferIn, bufferIn2);
       #endif

        // unmute according to threshold
        if (vad >= threshold)
        {
            muteValue.setTimeConstant(kMuteAttack);
            muteValue.setTargetValue(1.f);
            numFramesUntilGracePeriodOver = gracePeriodInFrames;
        }
        else if (gracePeriodInFrames == 0)
        {
            muteValue.setTimeConstant(kMuteRelease);
            muteValue.setTargetValue(0.f);
        }

        // apply mute as needed
        for (uint32_t i = 0; i < denoiseFrameSize; ++i)
        {
            if (numFramesUntilGracePeriodOver != 0 && --numFramesUntilGracePeriodOver == 0)
            {
                muteValue.setTimeConstant(kMuteRelease);
                muteValue.setTargetValue(0.f);
            }

            const float muteNextValue = muteValue.next();
            bufferOut[i] *= muteNextValue;
           #ifndef SIMPLIFIED_MAPI_BUILD
            bufferOut2[i] *= muteNextValue;
           #endif
        }

       #ifndef SIMPLIFIED_MAPI_BUILD
        // stats are a bit expensive, so they are optional
        if (stats.enabled)
        {
            stats.store(vad);
            extraParameters[kExtraParamCurrentVAD] = vad * 100.f;
            extraParameters[kExtraParamAverageVAD] = stats.avg * 100.f;
            extraParameters[kExtraParamMinimumVAD] = stats.min * 100.f;
            extraParameters[kExtraParamMaximumVAD] = stats.max * 100.f;
        }
       #endif

        // denoiser intensity
        for (uint32_t i = 0; i < denoiseFrameSize; ++i)
        {
            dry = denoiserDryValue.next();
            wet = 1.f - dry;
            bufferOut[i] = bufferOut[i] * wet + bufferOldPrevIn[i] * dry;
           #ifndef SIMPLIFIED_MAPI_BUILD
            bufferOut2[i] = bufferOut2[i] * wet + bufferOldPrevIn2[i] * dry;
           #endif
        }

        // keep hold of current dry signal for next cycle
        std::memcpy(bufferOldPrevIn, bufferPrevIn, denoiseFrameSizeF);
        std::memcpy(bufferPrevIn, bufferIn, denoiseFrameSizeF);
       #ifndef SIMPLIFIED_MAPI_BUILD
        std::memcpy(bufferOldPrevIn2, bufferPrevIn2, denoiseFrameSizeF);
        std::memcpy(bufferPrevIn2, bufferIn2, denoiseFrameSizeF);
       #endif

        // process denoise output on faust side, reuse input buffers as not allocate memory here
        float* ins[2];
        float* outs[2];
        ins[0] = bufferOut;
        outs[0] = bufferIn;
       #ifndef SIMPLIFIED_MAPI_BUILD
        ins[1] = bufferOut2;
        outs[1] = bufferIn2;
       #endif

        FaustGeneratedPlugin::setParameterValue(kParameter_vad_ext, vad);

        dsp->compute(denoiseFrameSize, ins, outs);

        // write output into ringbuffer, at host rate
        writeOutput(ringBufferOut, 0, outs[0], bufferHostOut);
       #ifndef SIMPLIFIED_MAPI_BUILD
        writeOutput(ringBufferOut2, 1, outs[1], bufferHostOut2);
       #endif
    }

    void writeOutput(HeapRingBuffer& ringBuffer, const uint32_t channel, const float* const frame, float* const hostOut)
    {
        if (resamplerOut == nullptr)
        {
            ringBuffer.writeCustomData(frame, denoiseFrameSizeF);
            ringBuffer.commitWrite();
            return;
        }

        // hostOut is large enough for a whole frame, so this normally runs once
        for (uint32_t done = 0; done != denoiseFrameSize;)
        {
            spx_uint32_t inLen = denoiseFrameSize - done;
            spx_uint32_t outLen = hostFrameSize;
            speex_resampler_process_float(resamplerOut, channel, frame + done, &inLen, hostOut, &outLen);
            DISTRHO_SAFE_ASSERT_BREAK(inLen != 0 || outLen != 0);
            done += inLen;

            if (outLen != 0)
            {
                ringBuffer.writeCustomData(hostOut, outLen * sizeof(float));
                ringBuffer.commitWrite();
            }
        }
    }

    void destroyResamplers()
    {
        if (resamplerIn != nullptr)
        {
            speex_resampler_destroy(resamplerIn);
            resamplerIn = nullptr;
        }
        if (resamplerOut != nullptr)
        {
            speex_resampler_destroy(resamplerOut);
            resamplerOut = nullptr;
        }
    }

   /**
      Optional callback to inform the plugin about a sample rate change.
      This function will only be called when the plugin is deactivated.
    */
    void sampleRateChanged(const double sampleRate) override
    {
        // Faust always runs at the processing rate; see kProcessingRate
        FaustGeneratedPlugin::sampleRateChanged(kProcessingRate);

       #ifdef SIMPLIFIED_MAPI_BUILD
        static constexpr const float gracePeriod = 500.f;
       #else
        const float gracePeriod = extraParameters[kExtraParamGracePeriod];
        globalDryValue.setSampleRate(sampleRate);
       #endif
        denoiserDryValue.setSampleRate(kProcessingRate);
        muteValue.setSampleRate(kProcessingRate);

        // update internal value that depends on sample rate
        gracePeriodInFrames = d_roundToUnsignedInt(gracePeriod * kProcessingRate / 1000.0);

        // Match Latency_limiter in the corresponding Faust source, including
        // Faust's float-to-int truncation for @ delays.
       #ifdef SIMPLIFIED_MAPI_BUILD
        static constexpr float limiterLookahead = 0.002f; // dsp/bbba.dsp
       #else
        static constexpr float limiterLookahead = 0.01f; // dsp/bbba_gui.dsp
       #endif
        limiterLatency = static_cast<uint32_t>(limiterLookahead * static_cast<float>(kProcessingRate));

        destroyResamplers();

        const uint32_t hostRate = std::max(1u, d_roundToUnsignedInt(sampleRate));
        const double ratio = static_cast<double>(hostRate) / kProcessingRate;

        // Two frames inside RNNoise, then the limiter - at the processing rate.
        double latency = (denoiseFrameSize * 2 + limiterLatency) * ratio;

        // One denoise frame of buffering, in host frames.
        outputPrefill = static_cast<uint32_t>(std::ceil(denoiseFrameSize * ratio));
        hostFrameSize = outputPrefill;
        latency += outputPrefill;

        if (hostRate != kProcessingRate)
        {
            int err = RESAMPLER_ERR_SUCCESS;
            resamplerIn = speex_resampler_init(DISTRHO_PLUGIN_NUM_INPUTS, hostRate, kProcessingRate,
                                               kResamplerQuality, &err);
            DISTRHO_SAFE_ASSERT(err == RESAMPLER_ERR_SUCCESS);
            resamplerOut = speex_resampler_init(DISTRHO_PLUGIN_NUM_OUTPUTS, kProcessingRate, hostRate,
                                                kResamplerQuality, &err);
            DISTRHO_SAFE_ASSERT(err == RESAMPLER_ERR_SUCCESS);

            if (resamplerIn == nullptr || resamplerOut == nullptr)
            {
                // leave the plugin usable, just without resampling
                destroyResamplers();
            }
            else
            {
                // speex delays by half its filter length, in its own input frames
                latency += speex_resampler_get_input_latency(resamplerIn);
                latency += speex_resampler_get_input_latency(resamplerOut) * ratio;

                // resamplerOut may return one sample more than the exact ratio
                hostFrameSize += 2;
            }
        }

        totalLatency = static_cast<uint32_t>(latency + 0.5);
        setLatency(totalLatency);
    }

    // ----------------------------------------------------------------------------------------------------------------

    DISTRHO_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(BBBAudioPlugin)
};

// C++14 requires definitions when these constants are bound to references
// (for example by std::min), even though they have in-class initializers.
constexpr uint32_t BBBAudioPlugin::denoiseFrameSize;
constexpr uint32_t BBBAudioPlugin::denoiseFrameSizeF;

// --------------------------------------------------------------------------------------------------------------------

Plugin* createPlugin()
{
    return new BBBAudioPlugin();
}

// --------------------------------------------------------------------------------------------------------------------

END_NAMESPACE_DISTRHO
