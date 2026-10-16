#!/usr/bin/make -f

# ---------------------------------------------------------------------------------------------------------------------
# Version details

include VERSION.mk
VERSION = $(VERSION_MAJOR).$(VERSION_MINOR).$(VERSION_MICRO)

# ---------------------------------------------------------------------------------------------------------------------
# Include base dpf makefile for a few definitions

include deps/dpf/Makefile.base.mk

ifeq ($(CPU_I386_OR_X86_64),true)
ifneq ($(WASM),true)
X86_RTCD = true
endif
endif

# ---------------------------------------------------------------------------------------------------------------------
# Files to build

FILES_DSP = \
	plugin/PluginDSP.cpp \
	deps/rnnoise/src/celt_lpc.c \
	deps/rnnoise/src/kiss_fft.c \
	deps/rnnoise/src/nnet.c \
	deps/rnnoise/src/nnet_default.c \
	deps/rnnoise/src/parse_lpcnet_weights.c \
	deps/rnnoise/src/pitch.c \
	deps/rnnoise/src/rnn.c \
	deps/rnnoise/src/rnnoise_tables.c \
	deps/rnnoise-model-data/rnnoise_data.c \
	plugin/SpeexResampler.c

ifeq ($(WASM),true)
FILES_DSP += deps/rnnoise/src/denoise.c
else
FILES_DSP += plugin/RNNoiseStereo.c
endif

ifeq ($(X86_RTCD),true)
FILES_DSP += \
	deps/rnnoise/src/x86/nnet_avx2.c \
	deps/rnnoise/src/x86/nnet_sse4_1.c \
	deps/rnnoise/src/x86/x86cpu.c \
	deps/rnnoise/src/x86/x86_dnn_map.c
endif

FILES_UI = \
	plugin/PluginUI.cpp \
	deps/dpf-widgets/opengl/Quantum.cpp

# ---------------------------------------------------------------------------------------------------------------------
# dpf plugin config

ifeq ($(NOOPT),true)
NAME = BBBA-nosimd
else
NAME = BBBA
endif
MAPI_MODULE_NAME = mapi_bbba

# include dpf plugins makefile definitions
export DPF_BUILD_DIR = $(CURDIR)/build
export DPF_TARGET_DIR = $(CURDIR)/bin
include deps/dpf/Makefile.plugins.mk

# tweak build flags
BASE_FLAGS += -DDISABLE_DEBUG_FLOAT
BASE_FLAGS += -DFLOAT_APPROX
BASE_FLAGS += -DRNNOISE_EXPORT=
BASE_FLAGS += -Ideps/rnnoise/include
BASE_FLAGS += -Ideps/rnnoise/src
BASE_FLAGS += -Ideps/speexdsp/include/speex
BUILD_C_FLAGS += -Ideps/rnnoise-model-data
BUILD_CXX_FLAGS += -std=gnu++14
BUILD_CXX_FLAGS += -Ideps/dpf-widgets/opengl
BUILD_CXX_FLAGS += -Iplugin

ifeq ($(X86_RTCD),true)
BASE_FLAGS += -DCPU_INFO_BY_ASM -DRNN_ENABLE_X86_RTCD

$(BUILD_DIR)/deps/rnnoise/src/x86/nnet_avx2.c.o: BASE_FLAGS += -mavx -mfma -mavx2

$(BUILD_DIR)/deps/rnnoise/src/x86/nnet_sse4_1.c.o: BASE_FLAGS += -msse4.1

endif

ifeq ($(WASM),true)
# rnnoise's int8 dot product (opus_mm256_dpbusds_epi32 in vec_avx.h) has an
# SSSE3 path built on a single _mm_maddubs_epi16; without __SSSE3__ it falls
# back to an SSE2 version doing shifts plus two madds. DPF's wasm defaults stop
# at -msse3, so the shipped build takes the slow path. Emscripten lowers the
# SSSE3 intrinsic onto the same wasm SIMD128 the build already requires, so this
# adds no browser requirement, and the arithmetic is integer - output is
# bit-identical. Measured: denoiser 2.68% -> 2.47% realtime.
# Excluded from the NOOPT build, which is deliberately the SIMD-free fallback.
ifneq ($(NOOPT),true)
BASE_FLAGS += -mssse3
endif
LINK_FLAGS += -sINITIAL_MEMORY=32Mb
LINK_FLAGS += -sSTACK_SIZE=4MB
endif

# ---------------------------------------------------------------------------------------------------------------------
# default plugin targets

all: au clap jack ladspa lv2_gen vst3

# Native DSP regression test (use a separate build directory from wasm).
.PHONY: test-latency test-stereo
test-latency: $(BUILD_DIR)/test-latency
	$(BUILD_DIR)/test-latency

$(BUILD_DIR)/test-latency: tests/latency.cpp deps/dpf/distrho/src/DistrhoPlugin.cpp $(OBJS_DSP)
	$(CXX) $(BUILD_CXX_FLAGS) -DDISTRHO_PLUGIN_TARGET_LADSPA $^ $(LINK_FLAGS) -o $@

test-stereo: $(BUILD_DIR)/test-stereo
	$(BUILD_DIR)/test-stereo

$(BUILD_DIR)/test-stereo: tests/stereo.cpp deps/dpf/distrho/src/DistrhoPlugin.cpp $(OBJS_DSP)
	$(CXX) $(BUILD_CXX_FLAGS) -DDISTRHO_PLUGIN_TARGET_LADSPA $^ $(LINK_FLAGS) -o $@

ifneq ($(CROSS_COMPILING),true)
lv2_gen: lv2_sep deps/dpf/utils/lv2_ttl_generator
	@$(CURDIR)/deps/dpf/utils/generate-ttl.sh

deps/dpf/utils/lv2_ttl_generator:
	$(MAKE) -C deps/dpf/utils/lv2-ttl-generator
else
lv2_gen:
endif

# extra resources for mapi builds
mapi: bin/index.html bin/mapi-proc.js bin/service.js

mapi: BUILD_CXX_FLAGS += -DSIMPLIFIED_MAPI_BUILD

bin/index.html: web/index.html
	mkdir -p bin
	ln -sf $(abspath $<) $@

bin/mapi-proc.js: web/mapi-proc.js
	mkdir -p bin
	ln -sf $(abspath $<) $@

bin/service.js: web/service.js
	mkdir -p bin
	ln -sf $(abspath $<) $@

# ---------------------------------------------------------------------------------------------------------------------
# clean target

clean: clean_bbba

clean_bbba:
	$(MAKE) clean -C deps/dpf/utils/lv2-ttl-generator
	rm -f deps/rnnoise/src/*.d
	rm -f deps/rnnoise/src/*.o
	rm -f deps/rnnoise/src/x86/*.d
	rm -f deps/rnnoise/src/x86/*.o
	rm -f deps/speexdsp/libspeexdsp/*.d
	rm -f deps/speexdsp/libspeexdsp/*.o
	rm -rf bin build deps/dpf/build

# ---------------------------------------------------------------------------------------------------------------------
# faustpp target, building it ourselves if not available from the system

ifeq ($(shell command -v faustpp 1>/dev/null && echo true),true)
FAUSTPP_TARGET =
FAUSTPP_EXEC = faustpp
else
FAUSTPP_TARGET = build-faustpp/faustpp$(APP_EXT)
FAUSTPP_EXEC = $(CURDIR)/$(FAUSTPP_TARGET)
endif

faustpp:

# never rebuild faustpp
ifneq ($(FAUSTPP_TARGET),)
ifeq ($(wildcard $(FAUSTPP_TARGET)),)
faustpp: $(FAUSTPP_TARGET)
.PHONY: faustpp
endif
endif

# ---------------------------------------------------------------------------------------------------------------------
# rules for custom faustpp build

FAUSTPP_CMAKE_ARGS  = -G 'Unix Makefiles'
ifeq ($(DEBUG),true)
FAUSTPP_CMAKE_ARGS += -DCMAKE_BUILD_TYPE=Debug
else
FAUSTPP_CMAKE_ARGS += -DCMAKE_BUILD_TYPE=Release
endif
ifeq ($(WINDOWS),true)
FAUSTPP_CMAKE_ARGS += -DCMAKE_SYSTEM_NAME=Windows
endif

faustpp/CMakeLists.txt:
	git clone --recursive https://github.com/falkTX/faustpp.git --depth=1 -b use-internal=boost

build-faustpp/Makefile: faustpp/CMakeLists.txt
	cmake -Bbuild-faustpp -Sfaustpp -DCMAKE_POLICY_VERSION_MINIMUM=3.5 -DFAUSTPP_USE_INTERNAL_BOOST=ON $(FAUSTPP_CMAKE_ARGS)

build-faustpp/faustpp$(APP_EXT): build-faustpp/Makefile
	$(MAKE) -C build-faustpp

# ---------------------------------------------------------------------------------------------------------------------
# rules for faust dsp to plugin code conversion

FAUSTPP_RUN = \
	$(FAUSTPP_EXEC) \
	-Dbrand="Klaus Scheuermann" \
	-Dhomepage="https://4ohm.de/" \
	-Dlabel="bbb_audio" \
	-Dlicense="GPLv3+" \
	-Dlicenseurl="http://spdx.org/licenses/GPL-3.0-or-later.html" \
	-Dlv2uri="https://github.com/trummerschlunk/BigBlueBetterAudio" \
	-Dversion_major=$(VERSION_MAJOR) \
	-Dversion_minor=$(VERSION_MINOR) \
	-Dversion_micro=$(VERSION_MICRO)

# Flush denormals in the generated code itself. ScopedDenormalDisable sets
# FTZ/DAZ on SSE2 and ARM only - it is a no-op under emscripten, and wasm has
# no flush-to-zero mode - so in the browser, smoothers decaying on silent input
# get stuck at the smallest subnormal and stay on the slow path. -ftz 1 zeroes
# any recursive state whose magnitude falls below FLT_MIN. (-ftz 2, the bitmask
# variant, emits &-x for negated states in the C++ backend, which does not
# compile.)
FAUSTPP_OPTS += -X-ftz -X1

pregen: pregen-mono pregen-gui

pregen-mono: faustpp
	$(FAUSTPP_RUN) $(FAUSTPP_OPTS) dsp/bbba.dsp -a plugin/template/FaustPluginInfo.h -o plugin/pregen/FaustPluginInfo.h
	$(FAUSTPP_RUN) $(FAUSTPP_OPTS) dsp/bbba.dsp -a plugin/template/FaustPlugin.cpp   -o plugin/pregen/FaustPlugin.cpp

pregen-gui: faustpp
	$(FAUSTPP_RUN) $(FAUSTPP_OPTS) dsp/bbba_gui.dsp -a plugin/template/FaustPluginInfo.h -o plugin/pregen-gui/FaustPluginInfo.h
	$(FAUSTPP_RUN) $(FAUSTPP_OPTS) dsp/bbba_gui.dsp -a plugin/template/FaustPlugin.cpp   -o plugin/pregen-gui/FaustPlugin.cpp

.PHONY: pregen pregen-mono pregen-gui
