
//------------------------------------------------------------------------------
// This file was generated using the Faust compiler (https://faust.grame.fr),
// and the Faust post-processor (https://github.com/jpcima/faustpp).
//
// Source: bbba.dsp
// Name: bbba
// Description: 
// Author: Klaus Scheuermann
// Copyright: 
// License: GPLv3+
// Version: 0.29
//------------------------------------------------------------------------------


#include "DistrhoPlugin.hpp"

#include <algorithm>
#include <memory>

// --------------------------------------------------------------------------------------------------------------------

// inline code when possible
#define FAUSTPP_VIRTUAL inline

// make everything available directly
#define FAUSTPP_PRIVATE public
#define FAUSTPP_PROTECTED public

// match distrho namespace
#define FAUSTPP_BEGIN_NAMESPACE START_NAMESPACE_DISTRHO
#define FAUSTPP_END_NAMESPACE END_NAMESPACE_DISTRHO

// --------------------------------------------------------------------------------------------------------------------

START_NAMESPACE_DISTRHO

class dsp {
public:
    virtual ~dsp() {}
};

class Meta {
public:
    // dummy
    void declare(...) {}
};

class UI {
public:
    // dummy
    void openHorizontalBox(...) {}
    void openVerticalBox(...) {}
    void openTabBox(...) {}
    void closeBox(...) {}
    void declare(...) {}
    void addButton(...) {}
    void addCheckButton(...) {}
    void addVerticalSlider(...) {}
    void addHorizontalSlider(...) {}
    void addVerticalBargraph(...) {}
    void addHorizontalBargraph(...) {}
};

END_NAMESPACE_DISTRHO

// --------------------------------------------------------------------------------------------------------------------


#if defined(__GNUC__)
#   pragma GCC diagnostic push
#   pragma GCC diagnostic ignored "-Wunused-parameter"
#endif

#ifndef FAUSTPP_PRIVATE
#   define FAUSTPP_PRIVATE private
#endif
#ifndef FAUSTPP_PROTECTED
#   define FAUSTPP_PROTECTED protected
#endif
#ifndef FAUSTPP_VIRTUAL
#   define FAUSTPP_VIRTUAL virtual
#endif

#ifndef FAUSTPP_BEGIN_NAMESPACE
#   define FAUSTPP_BEGIN_NAMESPACE
#endif
#ifndef FAUSTPP_END_NAMESPACE
#   define FAUSTPP_END_NAMESPACE
#endif

FAUSTPP_BEGIN_NAMESPACE

#ifndef FAUSTFLOAT
#define FAUSTFLOAT float
#endif 

/* link with : "" */
FAUSTPP_END_NAMESPACE
#include "bbba_fastmath.h"
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <math.h>
FAUSTPP_BEGIN_NAMESPACE

#ifndef FAUSTCLASS 
#define FAUSTCLASS mydsp
#endif

#ifdef __APPLE__ 
#define exp10f __exp10f
#define exp10 __exp10
#endif

#if defined(_WIN32)
#define RESTRICT __restrict
#else
#define RESTRICT __restrict__
#endif

static float mydsp_faustpower2_f(float value) {
	return value * value;
}

class mydsp : public dsp {
	
 FAUSTPP_PRIVATE:
	
	int fSampleRate;
	float fConst0;
	float fConst1;
	float fConst2;
	float fConst3;
	FAUSTFLOAT fVslider0;
	float fConst4;
	float fConst5;
	float fConst6;
	float fConst7;
	FAUSTFLOAT fVslider1;
	FAUSTFLOAT fVslider2;
	float fConst8;
	float fConst9;
	float fConst10;
	float fConst11;
	float fConst12;
	float fConst13;
	float fConst14;
	float fConst15;
	float fConst16;
	float fConst17;
	float fConst18;
	float fConst19;
	float fConst20;
	float fConst21;
	float fConst22;
	float fConst23;
	float fConst24;
	float fConst25;
	float fConst26;
	FAUSTFLOAT fVslider3;
	float fVec0[2];
	float fRec15[2];
	float fRec12[2];
	float fConst27;
	float fRec13[2];
	float fConst28;
	float fRec14[2];
	float fConst29;
	float fVec1[2];
	float fConst30;
	float fConst31;
	float fConst32;
	float fConst33;
	float fConst34;
	float fRec11[2];
	float fRec10[2];
	float fConst35;
	float fVec2[2];
	float fConst36;
	float fRec9[2];
	float fRec8[2];
	float fConst37;
	float fConst38;
	float fRec7[2];
	float fRec6[2];
	float fConst39;
	float fVec3[2];
	float fRec21[2];
	float fRec20[2];
	float fVec4[2];
	float fRec19[2];
	float fRec18[2];
	float fRec17[2];
	float fRec16[2];
	float fConst40;
	float fConst41;
	float fConst42;
	float fRec24[2];
	float fConst43;
	float fRec25[2];
	float fConst44;
	float fRec23[2];
	float fRec22[2];
	float fConst45;
	float fConst46;
	float fConst47;
	float fRec29[2];
	float fConst48;
	float fRec30[2];
	float fConst49;
	float fRec28[2];
	float fRec27[2];
	float fConst50;
	float fConst51;
	float fConst52;
	float fRec34[2];
	float fConst53;
	float fRec35[2];
	float fConst54;
	float fRec33[2];
	float fRec32[2];
	float fConst55;
	float fConst56;
	float fConst57;
	float fRec39[2];
	float fConst58;
	float fRec40[2];
	float fConst59;
	float fRec38[2];
	float fRec37[2];
	float fConst60;
	float fConst61;
	float fConst62;
	float fRec44[2];
	float fConst63;
	float fRec45[2];
	float fConst64;
	float fRec43[2];
	float fRec42[2];
	float fConst65;
	float fConst66;
	float fConst67;
	float fRec49[2];
	float fConst68;
	float fRec50[2];
	float fConst69;
	float fRec48[2];
	float fRec47[2];
	float fConst70;
	float fConst71;
	float fConst72;
	float fRec54[2];
	float fConst73;
	float fRec55[2];
	float fConst74;
	float fRec53[2];
	float fRec52[2];
	float fRec5[2];
	float fConst75;
	float fConst76;
	float fRec57[2];
	FAUSTFLOAT fVslider4;
	FAUSTFLOAT fVslider5;
	float fConst77;
	float fRec58[2];
	float fConst78;
	float fConst79;
	float fRec59[2];
	float fConst80;
	float fConst81;
	float fRec60[2];
	float fConst82;
	float fRec61[2];
	float fRec62[2];
	float fConst83;
	float fConst84;
	float fRec63[2];
	float fConst85;
	float fConst86;
	float fRec64[2];
	float fConst87;
	float fConst88;
	float fRec65[2];
	float fConst89;
	float fConst90;
	float fRec66[2];
	float fConst91;
	float fConst92;
	float fRec67[2];
	float fConst93;
	float fRec68[2];
	float fConst94;
	float fConst95;
	float fRec69[2];
	float fConst96;
	float fRec70[2];
	float fConst97;
	float fRec71[2];
	float fConst98;
	float fRec72[2];
	float fConst99;
	float fConst100;
	float fRec91[2];
	float fRec92[2];
	float fConst101;
	float fConst102;
	float fRec88[2];
	float fRec89[2];
	float fConst103;
	float fConst104;
	float fRec85[2];
	float fRec86[2];
	float fConst105;
	float fConst106;
	float fRec82[2];
	float fRec83[2];
	float fConst107;
	float fConst108;
	float fRec79[2];
	float fRec80[2];
	float fConst109;
	float fConst110;
	float fRec76[2];
	float fRec77[2];
	float fConst111;
	float fConst112;
	float fRec73[2];
	float fRec74[2];
	float fConst113;
	float fConst114;
	float fRec2[2];
	float fRec3[2];
	float fRec4[2];
	float fRec1[2];
	float fConst115;
	float fConst116;
	float fRec0[3];
	int IOTA0;
	float fVec5[512];
	int iConst117;
	float fConst118;
	float fConst119;
	float fConst120;
	int iRec96[2];
	float fRec97[2];
	float fRec95[2];
	float fConst121;
	float fConst122;
	float fRec94[2];
	FAUSTFLOAT fVbargraph0;
	
 public:
	mydsp() {
	}
	
	mydsp(const mydsp&) = default;
	
	FAUSTPP_VIRTUAL ~mydsp() = default;
	
	mydsp& operator=(const mydsp&) = default;
	
	void metadata(Meta* m) { 
		m->declare("analyzers.lib/name", "Faust Analyzer Library");
		m->declare("analyzers.lib/version", "1.3.0");
		m->declare("author", "Klaus Scheuermann");
		m->declare("basics.lib/name", "Faust Basic Element Library");
		m->declare("basics.lib/peakholder:author", "Dario Sanfilippo");
		m->declare("basics.lib/peakholder:copyright", "Copyright (C) 2022 Dario Sanfilippo <sanfilippo.dario@gmail.com>");
		m->declare("basics.lib/peakholder:license", "MIT-style STK-4.3 license");
		m->declare("basics.lib/version", "1.22.0");
		m->declare("compile_options", "-a /Users/klausscheuermann/Library/Caches/TemporaryItems/faustpp/58411-md.cpp -lang cpp -fpga-mem-th 4 -ct 1 -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 1");
		m->declare("filename", "bbba.dsp");
		m->declare("filters.lib/fir:author", "Julius O. Smith III");
		m->declare("filters.lib/fir:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/fir:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/highpass:author", "Julius O. Smith III");
		m->declare("filters.lib/highpass:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/iir:author", "Julius O. Smith III");
		m->declare("filters.lib/iir:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/iir:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/itu_r_bs_1770_4_kfilter:author", "Jakob Dübel");
		m->declare("filters.lib/itu_r_bs_1770_4_kfilter:copyright", "Copyright (C) 2022 Jakob Dübel");
		m->declare("filters.lib/itu_r_bs_1770_4_kfilter:license", "ISC license");
		m->declare("filters.lib/lowpass0_highpass1", "MIT-style STK-4.3 license");
		m->declare("filters.lib/lowpass0_highpass1:author", "Julius O. Smith III");
		m->declare("filters.lib/lowpass:author", "Julius O. Smith III");
		m->declare("filters.lib/lowpass:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/lowpass:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/name", "Faust Filters Library");
		m->declare("filters.lib/svf:author", "Oleg Nesterov");
		m->declare("filters.lib/svf:copyright", "Copyright (C) 2020 Oleg Nesterov <oleg@redhat.com>");
		m->declare("filters.lib/svf:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/tf1:author", "Julius O. Smith III");
		m->declare("filters.lib/tf1:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf1:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/tf1s:author", "Julius O. Smith III");
		m->declare("filters.lib/tf1s:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf1s:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/tf22t:author", "Julius O. Smith III");
		m->declare("filters.lib/tf22t:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf22t:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/tf2:author", "Julius O. Smith III");
		m->declare("filters.lib/tf2:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf2:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/tf2s:author", "Julius O. Smith III");
		m->declare("filters.lib/tf2s:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf2s:license", "MIT-style STK-4.3 license");
		m->declare("filters.lib/version", "1.7.1");
		m->declare("license", "GPLv3");
		m->declare("maths.lib/author", "GRAME");
		m->declare("maths.lib/copyright", "GRAME");
		m->declare("maths.lib/license", "LGPL with exception");
		m->declare("maths.lib/name", "Faust Math Library");
		m->declare("maths.lib/version", "2.9.0");
		m->declare("name", "bbba");
		m->declare("platform.lib/name", "Generic Platform Library");
		m->declare("platform.lib/version", "1.3.0");
		m->declare("routes.lib/name", "Faust Signal Routing Library");
		m->declare("routes.lib/version", "1.3.0");
		m->declare("signals.lib/name", "Faust Routing Library");
		m->declare("signals.lib/onePoleSwitching:author", "Jonatan Liljedahl, revised by Dario Sanfilippo");
		m->declare("signals.lib/onePoleSwitching:licence", "STK-4.3");
		m->declare("signals.lib/version", "1.6.0");
		m->declare("version", "0.29");
	}

	FAUSTPP_VIRTUAL int getNumInputs() {
		return 1;
	}
	FAUSTPP_VIRTUAL int getNumOutputs() {
		return 1;
	}
	
	static void classInit(int sample_rate) {
	}
	
	FAUSTPP_VIRTUAL void instanceConstants(int sample_rate) {
		fSampleRate = sample_rate;
		fConst0 = std::min<float>(1.92e+05f, std::max<float>(1.0f, static_cast<float>(fSampleRate)));
		fConst1 = std::tan(37699.113f / fConst0);
		fConst2 = 1.0f / fConst1;
		fConst3 = 1.0f / ((fConst2 + 1.0f) / fConst1 + 1.0f);
		fConst4 = 1.0f / (fConst2 + 1.0f);
		fConst5 = 1.0f - fConst2;
		fConst6 = std::exp(-(5.0f / fConst0));
		fConst7 = 0.01f * (1.0f - fConst6);
		fConst8 = std::exp(-(1e+02f / fConst0));
		fConst9 = 1.0f - fConst8;
		fConst10 = std::tan(119.806114f / fConst0);
		fConst11 = mydsp_faustpower2_f(fConst10);
		fConst12 = 0.50032705f * (fConst11 + 1.0f);
		fConst13 = 1.0f / (fConst10 + fConst12);
		fConst14 = std::tan(5283.415f / fConst0);
		fConst15 = mydsp_faustpower2_f(fConst14);
		fConst16 = 1.4142135f * fConst14;
		fConst17 = 1.0f / (fConst15 + fConst16 + 1.0f);
		fConst18 = 1.7803667f * fConst14;
		fConst19 = fConst15 + (1.5848527f - fConst18);
		fConst20 = 2.8150427f * fConst19;
		fConst21 = std::tan(222.1106f / fConst0);
		fConst22 = fConst21 * (fConst21 + 0.70710677f) + 1.0f;
		fConst23 = 2.0f / fConst22;
		fConst24 = 1.0f / std::tan(131.94688f / fConst0);
		fConst25 = 1.0f / (fConst24 + 1.0f);
		fConst26 = 1.0f - fConst24;
		fConst27 = fConst21 / fConst22;
		fConst28 = 1.0f / fConst22;
		fConst29 = fConst15 + (1.0f - fConst16);
		fConst30 = 2.0f * (fConst15 + -1.0f);
		fConst31 = fConst15 + -1.5848527f;
		fConst32 = 5.6300855f * fConst31;
		fConst33 = fConst15 + fConst18 + 1.5848527f;
		fConst34 = 2.8150427f * fConst33;
		fConst35 = fConst12 - fConst10;
		fConst36 = 1.0006541f * (fConst11 + -1.0f);
		fConst37 = std::exp(-(1e+01f / fConst0));
		fConst38 = 1.0f - fConst37;
		fConst39 = 2.0f * fConst31;
		fConst40 = std::tan(444.2212f / fConst0);
		fConst41 = fConst40 * (fConst40 + 0.70710677f) + 1.0f;
		fConst42 = 2.0f / fConst41;
		fConst43 = fConst40 / fConst41;
		fConst44 = 1.0f / fConst41;
		fConst45 = std::tan(888.4424f / fConst0);
		fConst46 = fConst45 * (fConst45 + 0.70710677f) + 1.0f;
		fConst47 = 2.0f / fConst46;
		fConst48 = fConst45 / fConst46;
		fConst49 = 1.0f / fConst46;
		fConst50 = std::tan(1777.199f / fConst0);
		fConst51 = fConst50 * (fConst50 + 0.70710677f) + 1.0f;
		fConst52 = 2.0f / fConst51;
		fConst53 = fConst50 / fConst51;
		fConst54 = 1.0f / fConst51;
		fConst55 = std::tan(3554.398f / fConst0);
		fConst56 = fConst55 * (fConst55 + 0.70710677f) + 1.0f;
		fConst57 = 2.0f / fConst56;
		fConst58 = fConst55 / fConst56;
		fConst59 = 1.0f / fConst56;
		fConst60 = std::tan(7108.482f / fConst0);
		fConst61 = fConst60 * (fConst60 + 0.70710677f) + 1.0f;
		fConst62 = 2.0f / fConst61;
		fConst63 = fConst60 / fConst61;
		fConst64 = 1.0f / fConst61;
		fConst65 = std::tan(14217.277f / fConst0);
		fConst66 = fConst65 * (fConst65 + 0.70710677f) + 1.0f;
		fConst67 = 2.0f / fConst66;
		fConst68 = fConst65 / fConst66;
		fConst69 = 1.0f / fConst66;
		fConst70 = std::tan(28434.555f / fConst0);
		fConst71 = fConst70 * (fConst70 + 0.70710677f) + 1.0f;
		fConst72 = 2.0f / fConst71;
		fConst73 = fConst70 / fConst71;
		fConst74 = 1.0f / fConst71;
		fConst75 = 44.1f / fConst0;
		fConst76 = 1.0f - fConst75;
		fConst77 = std::exp(-(33.333332f / fConst0));
		fConst78 = std::exp(-(6.6666665f / fConst0));
		fConst79 = 0.01f * (1.0f - fConst78);
		fConst80 = std::exp(-(5e+01f / fConst0));
		fConst81 = std::exp(-(16.666666f / fConst0));
		fConst82 = 0.01f * fConst38;
		fConst83 = std::exp(-(2e+01f / fConst0));
		fConst84 = 0.01f * (1.0f - fConst83);
		fConst85 = std::exp(-(333.33334f / fConst0));
		fConst86 = std::exp(-(66.666664f / fConst0));
		fConst87 = std::exp(-(5.714286f / fConst0));
		fConst88 = 0.01f * (1.0f - fConst87);
		fConst89 = std::exp(-(4e+01f / fConst0));
		fConst90 = std::exp(-(12.5f / fConst0));
		fConst91 = std::exp(-(8.0f / fConst0));
		fConst92 = 0.01f * (1.0f - fConst91);
		fConst93 = std::exp(-(25.0f / fConst0));
		fConst94 = std::exp(-(13.333333f / fConst0));
		fConst95 = 0.01f * (1.0f - fConst94);
		fConst96 = std::exp(-(2e+02f / fConst0));
		fConst97 = 0.01f * (1.0f - fConst89);
		fConst98 = std::exp(-(5e+02f / fConst0));
		fConst99 = 1.5f * fConst70;
		fConst100 = mydsp_faustpower2_f(fConst70) + 1.0f;
		fConst101 = 1.5f * fConst65;
		fConst102 = mydsp_faustpower2_f(fConst65) + 1.0f;
		fConst103 = 1.5f * fConst60;
		fConst104 = mydsp_faustpower2_f(fConst60) + 1.0f;
		fConst105 = 1.5f * fConst55;
		fConst106 = mydsp_faustpower2_f(fConst55) + 1.0f;
		fConst107 = 1.5f * fConst50;
		fConst108 = mydsp_faustpower2_f(fConst50) + 1.0f;
		fConst109 = 1.5f * fConst45;
		fConst110 = mydsp_faustpower2_f(fConst45) + 1.0f;
		fConst111 = 1.5f * fConst40;
		fConst112 = mydsp_faustpower2_f(fConst40) + 1.0f;
		fConst113 = 1.5f * fConst21;
		fConst114 = mydsp_faustpower2_f(fConst21) + 1.0f;
		fConst115 = (fConst2 + -1.0f) / fConst1 + 1.0f;
		fConst116 = 2.0f * (1.0f - 1.0f / mydsp_faustpower2_f(fConst1));
		iConst117 = static_cast<int>(0.002f * fConst0);
		fConst118 = std::exp(-(3141.5928f / fConst0));
		fConst119 = 1.0f - fConst118;
		fConst120 = 0.01f * fConst0;
		fConst121 = std::exp(-(6.2831855f / fConst0));
		fConst122 = 1.0f - fConst121;
	}
	
	FAUSTPP_VIRTUAL void instanceResetUserInterface() {
		fVslider0 = static_cast<FAUSTFLOAT>(0.0f);
		fVslider1 = static_cast<FAUSTFLOAT>(6e+01f);
		fVslider2 = static_cast<FAUSTFLOAT>(1.0f);
		fVslider3 = static_cast<FAUSTFLOAT>(2.0f);
		fVslider4 = static_cast<FAUSTFLOAT>(6e+01f);
		fVslider5 = static_cast<FAUSTFLOAT>(-18.0f);
	}
	
	FAUSTPP_VIRTUAL void instanceClear() {
		for (int l0 = 0; l0 < 2; l0 = l0 + 1) {
			fVec0[l0] = 0.0f;
		}
		for (int l1 = 0; l1 < 2; l1 = l1 + 1) {
			fRec15[l1] = 0.0f;
		}
		for (int l2 = 0; l2 < 2; l2 = l2 + 1) {
			fRec12[l2] = 0.0f;
		}
		for (int l3 = 0; l3 < 2; l3 = l3 + 1) {
			fRec13[l3] = 0.0f;
		}
		for (int l4 = 0; l4 < 2; l4 = l4 + 1) {
			fRec14[l4] = 0.0f;
		}
		for (int l5 = 0; l5 < 2; l5 = l5 + 1) {
			fVec1[l5] = 0.0f;
		}
		for (int l6 = 0; l6 < 2; l6 = l6 + 1) {
			fRec11[l6] = 0.0f;
		}
		for (int l7 = 0; l7 < 2; l7 = l7 + 1) {
			fRec10[l7] = 0.0f;
		}
		for (int l8 = 0; l8 < 2; l8 = l8 + 1) {
			fVec2[l8] = 0.0f;
		}
		for (int l9 = 0; l9 < 2; l9 = l9 + 1) {
			fRec9[l9] = 0.0f;
		}
		for (int l10 = 0; l10 < 2; l10 = l10 + 1) {
			fRec8[l10] = 0.0f;
		}
		for (int l11 = 0; l11 < 2; l11 = l11 + 1) {
			fRec7[l11] = 0.0f;
		}
		for (int l12 = 0; l12 < 2; l12 = l12 + 1) {
			fRec6[l12] = 0.0f;
		}
		for (int l13 = 0; l13 < 2; l13 = l13 + 1) {
			fVec3[l13] = 0.0f;
		}
		for (int l14 = 0; l14 < 2; l14 = l14 + 1) {
			fRec21[l14] = 0.0f;
		}
		for (int l15 = 0; l15 < 2; l15 = l15 + 1) {
			fRec20[l15] = 0.0f;
		}
		for (int l16 = 0; l16 < 2; l16 = l16 + 1) {
			fVec4[l16] = 0.0f;
		}
		for (int l17 = 0; l17 < 2; l17 = l17 + 1) {
			fRec19[l17] = 0.0f;
		}
		for (int l18 = 0; l18 < 2; l18 = l18 + 1) {
			fRec18[l18] = 0.0f;
		}
		for (int l19 = 0; l19 < 2; l19 = l19 + 1) {
			fRec17[l19] = 0.0f;
		}
		for (int l20 = 0; l20 < 2; l20 = l20 + 1) {
			fRec16[l20] = 0.0f;
		}
		for (int l21 = 0; l21 < 2; l21 = l21 + 1) {
			fRec24[l21] = 0.0f;
		}
		for (int l22 = 0; l22 < 2; l22 = l22 + 1) {
			fRec25[l22] = 0.0f;
		}
		for (int l23 = 0; l23 < 2; l23 = l23 + 1) {
			fRec23[l23] = 0.0f;
		}
		for (int l24 = 0; l24 < 2; l24 = l24 + 1) {
			fRec22[l24] = 0.0f;
		}
		for (int l25 = 0; l25 < 2; l25 = l25 + 1) {
			fRec29[l25] = 0.0f;
		}
		for (int l26 = 0; l26 < 2; l26 = l26 + 1) {
			fRec30[l26] = 0.0f;
		}
		for (int l27 = 0; l27 < 2; l27 = l27 + 1) {
			fRec28[l27] = 0.0f;
		}
		for (int l28 = 0; l28 < 2; l28 = l28 + 1) {
			fRec27[l28] = 0.0f;
		}
		for (int l29 = 0; l29 < 2; l29 = l29 + 1) {
			fRec34[l29] = 0.0f;
		}
		for (int l30 = 0; l30 < 2; l30 = l30 + 1) {
			fRec35[l30] = 0.0f;
		}
		for (int l31 = 0; l31 < 2; l31 = l31 + 1) {
			fRec33[l31] = 0.0f;
		}
		for (int l32 = 0; l32 < 2; l32 = l32 + 1) {
			fRec32[l32] = 0.0f;
		}
		for (int l33 = 0; l33 < 2; l33 = l33 + 1) {
			fRec39[l33] = 0.0f;
		}
		for (int l34 = 0; l34 < 2; l34 = l34 + 1) {
			fRec40[l34] = 0.0f;
		}
		for (int l35 = 0; l35 < 2; l35 = l35 + 1) {
			fRec38[l35] = 0.0f;
		}
		for (int l36 = 0; l36 < 2; l36 = l36 + 1) {
			fRec37[l36] = 0.0f;
		}
		for (int l37 = 0; l37 < 2; l37 = l37 + 1) {
			fRec44[l37] = 0.0f;
		}
		for (int l38 = 0; l38 < 2; l38 = l38 + 1) {
			fRec45[l38] = 0.0f;
		}
		for (int l39 = 0; l39 < 2; l39 = l39 + 1) {
			fRec43[l39] = 0.0f;
		}
		for (int l40 = 0; l40 < 2; l40 = l40 + 1) {
			fRec42[l40] = 0.0f;
		}
		for (int l41 = 0; l41 < 2; l41 = l41 + 1) {
			fRec49[l41] = 0.0f;
		}
		for (int l42 = 0; l42 < 2; l42 = l42 + 1) {
			fRec50[l42] = 0.0f;
		}
		for (int l43 = 0; l43 < 2; l43 = l43 + 1) {
			fRec48[l43] = 0.0f;
		}
		for (int l44 = 0; l44 < 2; l44 = l44 + 1) {
			fRec47[l44] = 0.0f;
		}
		for (int l45 = 0; l45 < 2; l45 = l45 + 1) {
			fRec54[l45] = 0.0f;
		}
		for (int l46 = 0; l46 < 2; l46 = l46 + 1) {
			fRec55[l46] = 0.0f;
		}
		for (int l47 = 0; l47 < 2; l47 = l47 + 1) {
			fRec53[l47] = 0.0f;
		}
		for (int l48 = 0; l48 < 2; l48 = l48 + 1) {
			fRec52[l48] = 0.0f;
		}
		for (int l49 = 0; l49 < 2; l49 = l49 + 1) {
			fRec5[l49] = 0.0f;
		}
		for (int l50 = 0; l50 < 2; l50 = l50 + 1) {
			fRec57[l50] = 0.0f;
		}
		for (int l51 = 0; l51 < 2; l51 = l51 + 1) {
			fRec58[l51] = 0.0f;
		}
		for (int l52 = 0; l52 < 2; l52 = l52 + 1) {
			fRec59[l52] = 0.0f;
		}
		for (int l53 = 0; l53 < 2; l53 = l53 + 1) {
			fRec60[l53] = 0.0f;
		}
		for (int l54 = 0; l54 < 2; l54 = l54 + 1) {
			fRec61[l54] = 0.0f;
		}
		for (int l55 = 0; l55 < 2; l55 = l55 + 1) {
			fRec62[l55] = 0.0f;
		}
		for (int l56 = 0; l56 < 2; l56 = l56 + 1) {
			fRec63[l56] = 0.0f;
		}
		for (int l57 = 0; l57 < 2; l57 = l57 + 1) {
			fRec64[l57] = 0.0f;
		}
		for (int l58 = 0; l58 < 2; l58 = l58 + 1) {
			fRec65[l58] = 0.0f;
		}
		for (int l59 = 0; l59 < 2; l59 = l59 + 1) {
			fRec66[l59] = 0.0f;
		}
		for (int l60 = 0; l60 < 2; l60 = l60 + 1) {
			fRec67[l60] = 0.0f;
		}
		for (int l61 = 0; l61 < 2; l61 = l61 + 1) {
			fRec68[l61] = 0.0f;
		}
		for (int l62 = 0; l62 < 2; l62 = l62 + 1) {
			fRec69[l62] = 0.0f;
		}
		for (int l63 = 0; l63 < 2; l63 = l63 + 1) {
			fRec70[l63] = 0.0f;
		}
		for (int l64 = 0; l64 < 2; l64 = l64 + 1) {
			fRec71[l64] = 0.0f;
		}
		for (int l65 = 0; l65 < 2; l65 = l65 + 1) {
			fRec72[l65] = 0.0f;
		}
		for (int l66 = 0; l66 < 2; l66 = l66 + 1) {
			fRec91[l66] = 0.0f;
		}
		for (int l67 = 0; l67 < 2; l67 = l67 + 1) {
			fRec92[l67] = 0.0f;
		}
		for (int l68 = 0; l68 < 2; l68 = l68 + 1) {
			fRec88[l68] = 0.0f;
		}
		for (int l69 = 0; l69 < 2; l69 = l69 + 1) {
			fRec89[l69] = 0.0f;
		}
		for (int l70 = 0; l70 < 2; l70 = l70 + 1) {
			fRec85[l70] = 0.0f;
		}
		for (int l71 = 0; l71 < 2; l71 = l71 + 1) {
			fRec86[l71] = 0.0f;
		}
		for (int l72 = 0; l72 < 2; l72 = l72 + 1) {
			fRec82[l72] = 0.0f;
		}
		for (int l73 = 0; l73 < 2; l73 = l73 + 1) {
			fRec83[l73] = 0.0f;
		}
		for (int l74 = 0; l74 < 2; l74 = l74 + 1) {
			fRec79[l74] = 0.0f;
		}
		for (int l75 = 0; l75 < 2; l75 = l75 + 1) {
			fRec80[l75] = 0.0f;
		}
		for (int l76 = 0; l76 < 2; l76 = l76 + 1) {
			fRec76[l76] = 0.0f;
		}
		for (int l77 = 0; l77 < 2; l77 = l77 + 1) {
			fRec77[l77] = 0.0f;
		}
		for (int l78 = 0; l78 < 2; l78 = l78 + 1) {
			fRec73[l78] = 0.0f;
		}
		for (int l79 = 0; l79 < 2; l79 = l79 + 1) {
			fRec74[l79] = 0.0f;
		}
		for (int l80 = 0; l80 < 2; l80 = l80 + 1) {
			fRec2[l80] = 0.0f;
		}
		for (int l81 = 0; l81 < 2; l81 = l81 + 1) {
			fRec3[l81] = 0.0f;
		}
		for (int l82 = 0; l82 < 2; l82 = l82 + 1) {
			fRec4[l82] = 0.0f;
		}
		for (int l83 = 0; l83 < 2; l83 = l83 + 1) {
			fRec1[l83] = 0.0f;
		}
		for (int l84 = 0; l84 < 3; l84 = l84 + 1) {
			fRec0[l84] = 0.0f;
		}
		IOTA0 = 0;
		for (int l85 = 0; l85 < 512; l85 = l85 + 1) {
			fVec5[l85] = 0.0f;
		}
		for (int l86 = 0; l86 < 2; l86 = l86 + 1) {
			iRec96[l86] = 0;
		}
		for (int l87 = 0; l87 < 2; l87 = l87 + 1) {
			fRec97[l87] = 0.0f;
		}
		for (int l88 = 0; l88 < 2; l88 = l88 + 1) {
			fRec95[l88] = 0.0f;
		}
		for (int l89 = 0; l89 < 2; l89 = l89 + 1) {
			fRec94[l89] = 0.0f;
		}
	}
	
	FAUSTPP_VIRTUAL void init(int sample_rate) {
		classInit(sample_rate);
		instanceInit(sample_rate);
	}
	
	FAUSTPP_VIRTUAL void instanceInit(int sample_rate) {
		instanceConstants(sample_rate);
		instanceResetUserInterface();
		instanceClear();
	}
	
	FAUSTPP_VIRTUAL mydsp* clone() {
		return new mydsp(*this);
	}
	
	FAUSTPP_VIRTUAL int getSampleRate() {
		return fSampleRate;
	}
	
	FAUSTPP_VIRTUAL void buildUserInterface(UI* ui_interface) {
		ui_interface->openHorizontalBox("main");
		ui_interface->declare(&fVslider3, "1", "");
		ui_interface->declare(&fVslider3, "symbol", "pre_gain");
		ui_interface->declare(&fVslider3, "unit", "dB");
		ui_interface->addVerticalSlider("preGain", &fVslider3, FAUSTFLOAT(2.0f), FAUSTFLOAT(-2e+01f), FAUSTFLOAT(2e+01f), FAUSTFLOAT(0.1f));
		ui_interface->declare(&fVslider2, "3", "");
		ui_interface->declare(&fVslider2, "symbol", "vad_ext");
		ui_interface->addVerticalSlider("vad_ext", &fVslider2, FAUSTFLOAT(1.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.001f));
		ui_interface->declare(&fVbargraph0, "99", "");
		ui_interface->declare(&fVbargraph0, "symbol", "limiter_gain");
		ui_interface->addVerticalBargraph("LimiterGR", &fVbargraph0, FAUSTFLOAT(-12.0f), FAUSTFLOAT(0.0f));
		ui_interface->declare(&fVslider0, "9", "");
		ui_interface->declare(&fVslider0, "symbol", "post_gain");
		ui_interface->declare(&fVslider0, "unit", "dB");
		ui_interface->addVerticalSlider("postGain", &fVslider0, FAUSTFLOAT(0.0f), FAUSTFLOAT(-2e+01f), FAUSTFLOAT(2e+01f), FAUSTFLOAT(0.1f));
		ui_interface->openHorizontalBox("leveler");
		ui_interface->declare(&fVslider5, "1", "");
		ui_interface->declare(&fVslider5, "symbol", "leveler_target");
		ui_interface->declare(&fVslider5, "unit", "dB");
		ui_interface->addVerticalSlider("target", &fVslider5, FAUSTFLOAT(-18.0f), FAUSTFLOAT(-6e+01f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f));
		ui_interface->closeBox();
		ui_interface->openHorizontalBox("multiband_compressor");
		ui_interface->declare(&fVslider4, "symbol", "mb_strength");
		ui_interface->addVerticalSlider("mb_strength", &fVslider4, FAUSTFLOAT(6e+01f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1e+02f), FAUSTFLOAT(1.0f));
		ui_interface->closeBox();
		ui_interface->openHorizontalBox("spectral_balancer");
		ui_interface->declare(&fVslider1, "1", "");
		ui_interface->declare(&fVslider1, "symbol", "sb_strength");
		ui_interface->declare(&fVslider1, "unit", "%");
		ui_interface->addVerticalSlider("sb_strength", &fVslider1, FAUSTFLOAT(6e+01f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1e+02f), FAUSTFLOAT(1.0f));
		ui_interface->closeBox();
		ui_interface->closeBox();
	}
	
	FAUSTPP_VIRTUAL void compute(int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
		FAUSTFLOAT* input0 = inputs[0];
		FAUSTFLOAT* output0 = outputs[0];
		float fSlow0 = fConst3 * std::pow(1e+01f, 0.05f * static_cast<float>(fVslider0));
		float fSlow1 = static_cast<float>(fVslider1) * static_cast<float>(fVslider2);
		float fSlow2 = fConst7 * fSlow1;
		float fSlow3 = std::pow(1e+01f, 0.05f * static_cast<float>(fVslider3));
		float fSlow4 = 0.01f * static_cast<float>(fVslider4);
		float fSlow5 = static_cast<float>(fVslider5);
		float fSlow6 = fSlow5 + -6.5f;
		float fSlow7 = fSlow5 + -5.5f;
		float fSlow8 = fConst79 * fSlow1;
		float fSlow9 = fSlow5 + -7.5f;
		float fSlow10 = fConst82 * fSlow1;
		float fSlow11 = fSlow5 + -11.5f;
		float fSlow12 = fSlow5 + -10.5f;
		float fSlow13 = fConst84 * fSlow1;
		float fSlow14 = fSlow5 + -12.5f;
		float fSlow15 = fConst88 * fSlow1;
		float fSlow16 = fConst92 * fSlow1;
		float fSlow17 = fSlow5 + -8.5f;
		float fSlow18 = fConst95 * fSlow1;
		float fSlow19 = fConst97 * fSlow1;
		float fSlow20 = fSlow5 + -13.5f;
		for (int i0 = 0; i0 < count; i0 = i0 + 1) {
			float fTemp0 = fSlow3 * static_cast<float>(input0[i0]);
			fVec0[0] = fTemp0;
			float fTemp1 = fConst25 * (fConst26 * fRec15[1] - fConst24 * (fTemp0 - fVec0[1]));
			fRec15[0] = ((std::fabs(-fTemp1) > 1.1754944e-38f) ? -fTemp1 : 0.0f);
			float fTemp2 = fRec12[1] + fConst21 * (fRec15[0] - fRec13[1]);
			float fTemp3 = fConst23 * fTemp2 - fRec12[1];
			fRec12[0] = ((std::fabs(fTemp3) > 1.1754944e-38f) ? fTemp3 : 0.0f);
			float fTemp4 = fRec13[1] + fConst27 * fTemp2;
			float fTemp5 = 2.0f * fTemp4 - fRec13[1];
			fRec13[0] = ((std::fabs(fTemp5) > 1.1754944e-38f) ? fTemp5 : 0.0f);
			float fTemp6 = fConst28 * fTemp2;
			fRec14[0] = ((std::fabs(fTemp6) > 1.1754944e-38f) ? fTemp6 : 0.0f);
			fVec1[0] = fConst20 * fRec14[1] - fConst29 * fRec10[1];
			float fTemp7 = fConst17 * (fVec1[1] - fConst30 * fRec11[1] + fConst32 * fRec14[1] + fConst34 * fRec14[0]);
			fRec11[0] = ((std::fabs(fTemp7) > 1.1754944e-38f) ? fTemp7 : 0.0f);
			fRec10[0] = ((std::fabs(fRec11[0]) > 1.1754944e-38f) ? fRec11[0] : 0.0f);
			fVec2[0] = 0.50032705f * fRec10[1] - fConst35 * fRec8[1];
			float fTemp8 = fConst13 * (fVec2[1] - fConst36 * fRec9[1] - 1.0006541f * fRec10[1] + 0.50032705f * fRec10[0]);
			fRec9[0] = ((std::fabs(fTemp8) > 1.1754944e-38f) ? fTemp8 : 0.0f);
			fRec8[0] = ((std::fabs(fRec9[0]) > 1.1754944e-38f) ? fRec9[0] : 0.0f);
			float fTemp9 = std::fabs(0.92736715f * fRec8[0]);
			float fTemp10 = std::max<float>(fTemp9, fConst37 * fRec7[1] + fConst38 * fTemp9);
			fRec7[0] = ((std::fabs(fTemp10) > 1.1754944e-38f) ? fTemp10 : 0.0f);
			float fTemp11 = fConst9 * fRec7[0] + fConst8 * fRec6[1];
			fRec6[0] = ((std::fabs(fTemp11) > 1.1754944e-38f) ? fTemp11 : 0.0f);
			fVec3[0] = fConst29 * fRec20[1] - fConst19 * fRec15[1];
			float fTemp12 = fConst17 * (fConst39 * fRec15[1] - (fVec3[1] + fConst30 * fRec21[1]) + fConst33 * fRec15[0]);
			fRec21[0] = ((std::fabs(fTemp12) > 1.1754944e-38f) ? fTemp12 : 0.0f);
			fRec20[0] = ((std::fabs(fRec21[0]) > 1.1754944e-38f) ? fRec21[0] : 0.0f);
			fVec4[0] = 0.50032705f * fRec20[1] - fConst35 * fRec18[1];
			float fTemp13 = fConst13 * (fVec4[1] - fConst36 * fRec19[1] - 1.0006541f * fRec20[1] + 0.50032705f * fRec20[0]);
			fRec19[0] = ((std::fabs(fTemp13) > 1.1754944e-38f) ? fTemp13 : 0.0f);
			fRec18[0] = ((std::fabs(fRec19[0]) > 1.1754944e-38f) ? fRec19[0] : 0.0f);
			float fTemp14 = std::fabs(0.92736715f * fRec18[0]);
			float fTemp15 = std::max<float>(fTemp14, fConst37 * fRec17[1] + fConst38 * fTemp14);
			fRec17[0] = ((std::fabs(fTemp15) > 1.1754944e-38f) ? fTemp15 : 0.0f);
			float fTemp16 = fConst9 * fRec17[0] + fConst8 * fRec16[1];
			fRec16[0] = ((std::fabs(fTemp16) > 1.1754944e-38f) ? fTemp16 : 0.0f);
			float fTemp17 = bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec16[0])));
			float fTemp18 = bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec6[0]))) - fTemp17;
			float fTemp19 = 8.685889f * fTemp18;
			float fTemp20 = fRec24[1] + fConst40 * (fRec15[0] - fRec25[1]);
			float fTemp21 = fConst42 * fTemp20 - fRec24[1];
			fRec24[0] = ((std::fabs(fTemp21) > 1.1754944e-38f) ? fTemp21 : 0.0f);
			float fTemp22 = fRec25[1] + fConst43 * fTemp20;
			float fTemp23 = 2.0f * fTemp22 - fRec25[1];
			fRec25[0] = ((std::fabs(fTemp23) > 1.1754944e-38f) ? fTemp23 : 0.0f);
			float fTemp24 = fConst44 * fTemp20;
			float fRec26 = ((std::fabs(fTemp24) > 1.1754944e-38f) ? fTemp24 : 0.0f);
			float fTemp25 = std::fabs(2.4153774f * fRec26);
			float fTemp26 = std::max<float>(fTemp25, fConst37 * fRec23[1] + fConst38 * fTemp25);
			fRec23[0] = ((std::fabs(fTemp26) > 1.1754944e-38f) ? fTemp26 : 0.0f);
			float fTemp27 = fConst9 * fRec23[0] + fConst8 * fRec22[1];
			fRec22[0] = ((std::fabs(fTemp27) > 1.1754944e-38f) ? fTemp27 : 0.0f);
			float fTemp28 = fTemp17 - bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec22[0])));
			float fTemp29 = fRec29[1] + fConst45 * (fRec15[0] - fRec30[1]);
			float fTemp30 = fConst47 * fTemp29 - fRec29[1];
			fRec29[0] = ((std::fabs(fTemp30) > 1.1754944e-38f) ? fTemp30 : 0.0f);
			float fTemp31 = fRec30[1] + fConst48 * fTemp29;
			float fTemp32 = 2.0f * fTemp31 - fRec30[1];
			fRec30[0] = ((std::fabs(fTemp32) > 1.1754944e-38f) ? fTemp32 : 0.0f);
			float fTemp33 = fConst49 * fTemp29;
			float fRec31 = ((std::fabs(fTemp33) > 1.1754944e-38f) ? fTemp33 : 0.0f);
			float fTemp34 = std::fabs(2.5673494f * fRec31);
			float fTemp35 = std::max<float>(fTemp34, fConst37 * fRec28[1] + fConst38 * fTemp34);
			fRec28[0] = ((std::fabs(fTemp35) > 1.1754944e-38f) ? fTemp35 : 0.0f);
			float fTemp36 = fConst9 * fRec28[0] + fConst8 * fRec27[1];
			fRec27[0] = ((std::fabs(fTemp36) > 1.1754944e-38f) ? fTemp36 : 0.0f);
			float fTemp37 = fTemp17 - bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec27[0])));
			float fTemp38 = fRec34[1] + fConst50 * (fRec15[0] - fRec35[1]);
			float fTemp39 = fConst52 * fTemp38 - fRec34[1];
			fRec34[0] = ((std::fabs(fTemp39) > 1.1754944e-38f) ? fTemp39 : 0.0f);
			float fTemp40 = fRec35[1] + fConst53 * fTemp38;
			float fTemp41 = 2.0f * fTemp40 - fRec35[1];
			fRec35[0] = ((std::fabs(fTemp41) > 1.1754944e-38f) ? fTemp41 : 0.0f);
			float fTemp42 = fConst54 * fTemp38;
			float fRec36 = ((std::fabs(fTemp42) > 1.1754944e-38f) ? fTemp42 : 0.0f);
			float fTemp43 = std::fabs(2.700754f * fRec36);
			float fTemp44 = std::max<float>(fTemp43, fConst37 * fRec33[1] + fConst38 * fTemp43);
			fRec33[0] = ((std::fabs(fTemp44) > 1.1754944e-38f) ? fTemp44 : 0.0f);
			float fTemp45 = fConst9 * fRec33[0] + fConst8 * fRec32[1];
			fRec32[0] = ((std::fabs(fTemp45) > 1.1754944e-38f) ? fTemp45 : 0.0f);
			float fTemp46 = fTemp17 - bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec32[0])));
			float fTemp47 = fRec39[1] + fConst55 * (fRec15[0] - fRec40[1]);
			float fTemp48 = fConst57 * fTemp47 - fRec39[1];
			fRec39[0] = ((std::fabs(fTemp48) > 1.1754944e-38f) ? fTemp48 : 0.0f);
			float fTemp49 = fRec40[1] + fConst58 * fTemp47;
			float fTemp50 = 2.0f * fTemp49 - fRec40[1];
			fRec40[0] = ((std::fabs(fTemp50) > 1.1754944e-38f) ? fTemp50 : 0.0f);
			float fTemp51 = fConst59 * fTemp47;
			float fRec41 = ((std::fabs(fTemp51) > 1.1754944e-38f) ? fTemp51 : 0.0f);
			float fTemp52 = std::fabs(3.086633f * fRec41);
			float fTemp53 = std::max<float>(fTemp52, fConst37 * fRec38[1] + fConst38 * fTemp52);
			fRec38[0] = ((std::fabs(fTemp53) > 1.1754944e-38f) ? fTemp53 : 0.0f);
			float fTemp54 = fConst9 * fRec38[0] + fConst8 * fRec37[1];
			fRec37[0] = ((std::fabs(fTemp54) > 1.1754944e-38f) ? fTemp54 : 0.0f);
			float fTemp55 = fTemp17 - bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec37[0])));
			float fTemp56 = fRec44[1] + fConst60 * (fRec15[0] - fRec45[1]);
			float fTemp57 = fConst62 * fTemp56 - fRec44[1];
			fRec44[0] = ((std::fabs(fTemp57) > 1.1754944e-38f) ? fTemp57 : 0.0f);
			float fTemp58 = fRec45[1] + fConst63 * fTemp56;
			float fTemp59 = 2.0f * fTemp58 - fRec45[1];
			fRec45[0] = ((std::fabs(fTemp59) > 1.1754944e-38f) ? fTemp59 : 0.0f);
			float fTemp60 = fConst64 * fTemp56;
			float fRec46 = ((std::fabs(fTemp60) > 1.1754944e-38f) ? fTemp60 : 0.0f);
			float fTemp61 = std::fabs(3.7323728f * fRec46);
			float fTemp62 = std::max<float>(fTemp61, fConst37 * fRec43[1] + fConst38 * fTemp61);
			fRec43[0] = ((std::fabs(fTemp62) > 1.1754944e-38f) ? fTemp62 : 0.0f);
			float fTemp63 = fConst9 * fRec43[0] + fConst8 * fRec42[1];
			fRec42[0] = ((std::fabs(fTemp63) > 1.1754944e-38f) ? fTemp63 : 0.0f);
			float fTemp64 = fTemp17 - bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec42[0])));
			float fTemp65 = fRec49[1] + fConst65 * (fRec15[0] - fRec50[1]);
			float fTemp66 = fConst67 * fTemp65 - fRec49[1];
			fRec49[0] = ((std::fabs(fTemp66) > 1.1754944e-38f) ? fTemp66 : 0.0f);
			float fTemp67 = fRec50[1] + fConst68 * fTemp65;
			float fTemp68 = 2.0f * fTemp67 - fRec50[1];
			fRec50[0] = ((std::fabs(fTemp68) > 1.1754944e-38f) ? fTemp68 : 0.0f);
			float fTemp69 = fConst69 * fTemp65;
			float fRec51 = ((std::fabs(fTemp69) > 1.1754944e-38f) ? fTemp69 : 0.0f);
			float fTemp70 = std::fabs(4.045619f * fRec51);
			float fTemp71 = std::max<float>(fTemp70, fConst37 * fRec48[1] + fConst38 * fTemp70);
			fRec48[0] = ((std::fabs(fTemp71) > 1.1754944e-38f) ? fTemp71 : 0.0f);
			float fTemp72 = fConst9 * fRec48[0] + fConst8 * fRec47[1];
			fRec47[0] = ((std::fabs(fTemp72) > 1.1754944e-38f) ? fTemp72 : 0.0f);
			float fTemp73 = fTemp17 - bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec47[0])));
			float fTemp74 = fRec54[1] + fConst70 * (fRec15[0] - fRec55[1]);
			float fTemp75 = fConst72 * fTemp74 - fRec54[1];
			fRec54[0] = ((std::fabs(fTemp75) > 1.1754944e-38f) ? fTemp75 : 0.0f);
			float fTemp76 = fRec55[1] + fConst73 * fTemp74;
			float fTemp77 = 2.0f * fTemp76 - fRec55[1];
			fRec55[0] = ((std::fabs(fTemp77) > 1.1754944e-38f) ? fTemp77 : 0.0f);
			float fTemp78 = fConst74 * fTemp74;
			float fRec56 = ((std::fabs(fTemp78) > 1.1754944e-38f) ? fTemp78 : 0.0f);
			float fTemp79 = std::fabs(4.1160913f * fRec56);
			float fTemp80 = std::max<float>(fTemp79, fConst37 * fRec53[1] + fConst38 * fTemp79);
			fRec53[0] = ((std::fabs(fTemp80) > 1.1754944e-38f) ? fTemp80 : 0.0f);
			float fTemp81 = fConst9 * fRec53[0] + fConst8 * fRec52[1];
			fRec52[0] = ((std::fabs(fTemp81) > 1.1754944e-38f) ? fTemp81 : 0.0f);
			float fTemp82 = fTemp17 - bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec52[0])));
			float fTemp83 = 1.0857362f * (fTemp18 - fTemp28 - fTemp37 - fTemp46 - fTemp55 - fTemp64 - fTemp73 - fTemp82);
			float fTemp84 = std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (fTemp19 + (18.0f - fTemp83))));
			float fTemp85 = 8.685889f * fTemp28;
			float fTemp86 = std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (18.0f - (fTemp85 + fTemp83))));
			float fTemp87 = 8.685889f * fTemp37;
			float fTemp88 = std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (18.0f - (fTemp87 + fTemp83))));
			float fTemp89 = 8.685889f * fTemp46;
			float fTemp90 = std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (18.0f - (fTemp89 + fTemp83))));
			float fTemp91 = 8.685889f * fTemp55;
			float fTemp92 = std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (18.0f - (fTemp91 + fTemp83))));
			float fTemp93 = 8.685889f * fTemp64;
			float fTemp94 = std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (18.0f - (fTemp93 + fTemp83))));
			float fTemp95 = 8.685889f * fTemp73;
			float fTemp96 = std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (18.0f - (fTemp95 + fTemp83))));
			float fTemp97 = 8.685889f * fTemp82;
			float fTemp98 = std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (18.0f - (fTemp97 + fTemp83))));
			float fTemp99 = ((-1e+01f - fTemp19) * fTemp84 + (fTemp85 + -5.0f) * fTemp86 + (fTemp87 + -5.0f) * fTemp88 + (fTemp89 + -8.0f) * fTemp90 + (fTemp91 + -9.0f) * fTemp92 + (fTemp93 + -1e+01f) * fTemp94 + (fTemp95 + -7.0f) * fTemp96 + (fTemp97 + -4.0f) * fTemp98) / std::max<float>(1.1920929e-07f, fTemp98 + fTemp96 + fTemp94 + fTemp92 + fTemp90 + fTemp88 + fTemp84 + fTemp86);
			float fTemp100 = -1e+01f - (fTemp19 + fTemp99);
			float fTemp101 = fSlow2 * fTemp84 * std::min<float>(6.0f, std::max<float>(-12.0f, static_cast<float>((fTemp100 > 0.0f) - (fTemp100 < 0.0f)) * std::max<float>(0.0f, std::fabs(fTemp100) + -1.0f))) + fConst6 * fRec5[1];
			fRec5[0] = ((std::fabs(fTemp101) > 1.1754944e-38f) ? fTemp101 : 0.0f);
			float fTemp102 = fConst75 * std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (8.685889f * fTemp17 + 5e+01f))) + fConst76 * fRec57[1];
			fRec57[0] = ((std::fabs(fTemp102) > 1.1754944e-38f) ? fTemp102 : 0.0f);
			float fTemp103 = fRec5[0] * fRec57[0];
			float fTemp104 = fTemp103 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::fabs(0.70710677f * fRec14[0])));
			int iTemp105 = (fTemp104 > fSlow6) + (fTemp104 > fSlow7);
			float fTemp106 = std::max<float>(0.0f, ((iTemp105 == 0) ? 0.0f : ((iTemp105 == 1) ? 0.5f * mydsp_faustpower2_f(fTemp104 + 6.5f - fSlow5) : fTemp104 + 6.0f - fSlow5)));
			float fTemp107 = ((-(0.75f * fTemp106) > fRec58[1]) ? fConst37 : fConst77);
			float fTemp108 = fRec58[1] * fTemp107 - 0.75f * fTemp106 * (1.0f - fTemp107);
			fRec58[0] = ((std::fabs(fTemp108) > 1.1754944e-38f) ? fTemp108 : 0.0f);
			float fTemp109 = fTemp103 + fSlow4 * (fRec58[0] + 1.5f);
			float fTemp110 = -5.0f - fTemp99;
			float fTemp111 = fTemp87 + fTemp110;
			float fTemp112 = fSlow8 * fTemp88 * std::min<float>(12.0f, std::max<float>(-12.0f, static_cast<float>((fTemp111 > 0.0f) - (fTemp111 < 0.0f)) * std::max<float>(0.0f, std::fabs(fTemp111) + -1.0f))) + fConst78 * fRec59[1];
			fRec59[0] = ((std::fabs(fTemp112) > 1.1754944e-38f) ? fTemp112 : 0.0f);
			float fTemp113 = fRec57[0] * fRec59[0];
			float fTemp114 = fTemp113 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::fabs(0.70710677f * fRec31)));
			int iTemp115 = (fTemp114 > fSlow9) + (fTemp114 > fSlow6);
			float fTemp116 = std::max<float>(0.0f, ((iTemp115 == 0) ? 0.0f : ((iTemp115 == 1) ? 0.5f * mydsp_faustpower2_f(fTemp114 + 7.5f - fSlow5) : fTemp114 + 7.0f - fSlow5)));
			float fTemp117 = ((-(0.75f * fTemp116) > fRec60[1]) ? fConst81 : fConst80);
			float fTemp118 = fRec60[1] * fTemp117 - 0.75f * fTemp116 * (1.0f - fTemp117);
			fRec60[0] = ((std::fabs(fTemp118) > 1.1754944e-38f) ? fTemp118 : 0.0f);
			float fTemp119 = fTemp113 + fSlow4 * (fRec60[0] + 1.5f);
			float fTemp120 = fTemp91 + (-9.0f - fTemp99);
			float fTemp121 = fSlow10 * fTemp92 * std::min<float>(12.0f, std::max<float>(-12.0f, static_cast<float>((fTemp120 > 0.0f) - (fTemp120 < 0.0f)) * std::max<float>(0.0f, std::fabs(fTemp120) + -1.0f))) + fConst37 * fRec61[1];
			fRec61[0] = ((std::fabs(fTemp121) > 1.1754944e-38f) ? fTemp121 : 0.0f);
			float fTemp122 = fRec57[0] * fRec61[0];
			float fTemp123 = fTemp122 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::fabs(0.70710677f * fRec41)));
			int iTemp124 = (fTemp123 > fSlow11) + (fTemp123 > fSlow12);
			float fTemp125 = std::max<float>(0.0f, ((iTemp124 == 0) ? 0.0f : ((iTemp124 == 1) ? 0.5f * mydsp_faustpower2_f(fTemp123 + 11.5f - fSlow5) : fTemp123 + 11.0f - fSlow5)));
			float fTemp126 = ((-(0.75f * fTemp125) > fRec62[1]) ? fConst80 : fConst8);
			float fTemp127 = fRec62[1] * fTemp126 - 0.75f * fTemp125 * (1.0f - fTemp126);
			fRec62[0] = ((std::fabs(fTemp127) > 1.1754944e-38f) ? fTemp127 : 0.0f);
			float fTemp128 = fTemp122 + fSlow4 * (fRec62[0] + 1.5f);
			float fTemp129 = fTemp95 + (-7.0f - fTemp99);
			float fTemp130 = fSlow13 * fTemp96 * std::min<float>(9.0f, std::max<float>(-12.0f, static_cast<float>((fTemp129 > 0.0f) - (fTemp129 < 0.0f)) * std::max<float>(0.0f, std::fabs(fTemp129) + -1.0f))) + fConst83 * fRec63[1];
			fRec63[0] = ((std::fabs(fTemp130) > 1.1754944e-38f) ? fTemp130 : 0.0f);
			float fTemp131 = fRec57[0] * fRec63[0];
			float fTemp132 = fTemp131 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::fabs(0.70710677f * fRec51)));
			int iTemp133 = (fTemp132 > fSlow14) + (fTemp132 > fSlow11);
			float fTemp134 = std::max<float>(0.0f, ((iTemp133 == 0) ? 0.0f : ((iTemp133 == 1) ? 0.5f * mydsp_faustpower2_f(fTemp132 + 12.5f - fSlow5) : fTemp132 + 12.0f - fSlow5)));
			float fTemp135 = ((-(0.75f * fTemp134) > fRec64[1]) ? fConst86 : fConst85);
			float fTemp136 = fRec64[1] * fTemp135 - 0.75f * fTemp134 * (1.0f - fTemp135);
			fRec64[0] = ((std::fabs(fTemp136) > 1.1754944e-38f) ? fTemp136 : 0.0f);
			float fTemp137 = fTemp131 + fSlow4 * (fRec64[0] + 1.5f);
			float fTemp138 = fTemp85 + fTemp110;
			float fTemp139 = fSlow15 * fTemp86 * std::min<float>(9.0f, std::max<float>(-12.0f, static_cast<float>((fTemp138 > 0.0f) - (fTemp138 < 0.0f)) * std::max<float>(0.0f, std::fabs(fTemp138) + -1.0f))) + fConst87 * fRec65[1];
			fRec65[0] = ((std::fabs(fTemp139) > 1.1754944e-38f) ? fTemp139 : 0.0f);
			float fTemp140 = fRec57[0] * fRec65[0];
			float fTemp141 = fTemp140 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::fabs(0.70710677f * fRec26)));
			int iTemp142 = (fTemp141 > fSlow6) + (fTemp141 > fSlow7);
			float fTemp143 = std::max<float>(0.0f, ((iTemp142 == 0) ? 0.0f : ((iTemp142 == 1) ? 0.5f * mydsp_faustpower2_f(fTemp141 + 6.5f - fSlow5) : fTemp141 + 6.0f - fSlow5)));
			float fTemp144 = ((-(0.75f * fTemp143) > fRec66[1]) ? fConst90 : fConst89);
			float fTemp145 = fRec66[1] * fTemp144 - 0.75f * fTemp143 * (1.0f - fTemp144);
			fRec66[0] = ((std::fabs(fTemp145) > 1.1754944e-38f) ? fTemp145 : 0.0f);
			float fTemp146 = fTemp140 + fSlow4 * (fRec66[0] + 1.5f);
			float fTemp147 = fTemp89 + (-8.0f - fTemp99);
			float fTemp148 = fSlow16 * fTemp90 * std::min<float>(12.0f, std::max<float>(-12.0f, static_cast<float>((fTemp147 > 0.0f) - (fTemp147 < 0.0f)) * std::max<float>(0.0f, std::fabs(fTemp147) + -1.0f))) + fConst91 * fRec67[1];
			fRec67[0] = ((std::fabs(fTemp148) > 1.1754944e-38f) ? fTemp148 : 0.0f);
			float fTemp149 = fRec57[0] * fRec67[0];
			float fTemp150 = fTemp149 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::fabs(0.70710677f * fRec36)));
			int iTemp151 = (fTemp150 > fSlow17) + (fTemp150 > fSlow9);
			float fTemp152 = std::max<float>(0.0f, ((iTemp151 == 0) ? 0.0f : ((iTemp151 == 1) ? 0.5f * mydsp_faustpower2_f(fTemp150 + 8.5f - fSlow5) : fTemp150 + 8.0f - fSlow5)));
			float fTemp153 = ((-(0.75f * fTemp152) > fRec68[1]) ? fConst93 : fConst86);
			float fTemp154 = fRec68[1] * fTemp153 - 0.75f * fTemp152 * (1.0f - fTemp153);
			fRec68[0] = ((std::fabs(fTemp154) > 1.1754944e-38f) ? fTemp154 : 0.0f);
			float fTemp155 = fTemp149 + fSlow4 * (fRec68[0] + 1.5f);
			float fTemp156 = fTemp93 + (-1e+01f - fTemp99);
			float fTemp157 = fSlow18 * fTemp94 * std::min<float>(12.0f, std::max<float>(-12.0f, static_cast<float>((fTemp156 > 0.0f) - (fTemp156 < 0.0f)) * std::max<float>(0.0f, std::fabs(fTemp156) + -1.0f))) + fConst94 * fRec69[1];
			fRec69[0] = ((std::fabs(fTemp157) > 1.1754944e-38f) ? fTemp157 : 0.0f);
			float fTemp158 = fRec57[0] * fRec69[0];
			float fTemp159 = fTemp158 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::fabs(0.70710677f * fRec46)));
			int iTemp160 = (fTemp159 > fSlow14) + (fTemp159 > fSlow11);
			float fTemp161 = std::max<float>(0.0f, ((iTemp160 == 0) ? 0.0f : ((iTemp160 == 1) ? 0.5f * mydsp_faustpower2_f(fTemp159 + 12.5f - fSlow5) : fTemp159 + 12.0f - fSlow5)));
			float fTemp162 = ((-(0.75f * fTemp161) > fRec70[1]) ? fConst86 : fConst96);
			float fTemp163 = fRec70[1] * fTemp162 - 0.75f * fTemp161 * (1.0f - fTemp162);
			fRec70[0] = ((std::fabs(fTemp163) > 1.1754944e-38f) ? fTemp163 : 0.0f);
			float fTemp164 = fTemp158 + fSlow4 * (fRec70[0] + 1.5f);
			float fTemp165 = fTemp97 + (-4.0f - fTemp99);
			float fTemp166 = fSlow19 * fTemp98 * std::min<float>(6.0f, std::max<float>(-12.0f, static_cast<float>((fTemp165 > 0.0f) - (fTemp165 < 0.0f)) * std::max<float>(0.0f, std::fabs(fTemp165) + -1.0f))) + fConst89 * fRec71[1];
			fRec71[0] = ((std::fabs(fTemp166) > 1.1754944e-38f) ? fTemp166 : 0.0f);
			float fTemp167 = fRec57[0] * fRec71[0];
			float fTemp168 = fTemp167 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::fabs(0.70710677f * fRec56)));
			int iTemp169 = (fTemp168 > fSlow20) + (fTemp168 > fSlow14);
			float fTemp170 = std::max<float>(0.0f, ((iTemp169 == 0) ? 0.0f : ((iTemp169 == 1) ? 0.5f * mydsp_faustpower2_f(fTemp168 + 13.5f - fSlow5) : fTemp168 + 13.0f - fSlow5)));
			float fTemp171 = ((-(0.75f * fTemp170) > fRec72[1]) ? fConst86 : fConst98);
			float fTemp172 = fRec72[1] * fTemp171 - 0.75f * fTemp170 * (1.0f - fTemp171);
			fRec72[0] = ((std::fabs(fTemp172) > 1.1754944e-38f) ? fTemp172 : 0.0f);
			float fTemp173 = fTemp167 + fSlow4 * (fRec72[0] + 1.5f);
			float fTemp174 = bbba_fastexp(0.057564627f * (1.35422f * fTemp109 + 0.22165f * fTemp119 + 0.01302f * fTemp128 + 0.00069f * fTemp137 - (0.77469f * fTemp146 + 0.05398f * fTemp155 + 0.00309f * fTemp164 + 0.00013f * fTemp173)));
			float fTemp175 = bbba_fastexp(0.057564627f * (1.80799f * fTemp146 + 0.25175f * fTemp155 + 0.01449f * fTemp164 + 0.00059f * fTemp173 - (0.77301f * fTemp109 + 0.91783f * fTemp119 + 0.06104f * fTemp128 + 0.00325f * fTemp137)));
			float fTemp176 = bbba_fastexp(0.057564627f * (0.21506f * fTemp109 + 1.85152f * fTemp119 + 0.25042f * fTemp128 + 0.0134f * fTemp137 - (0.9089f * fTemp146 + 0.91688f * fTemp155 + 0.05976f * fTemp164 + 0.00243f * fTemp173)));
			float fTemp177 = bbba_fastexp(0.057564627f * (0.25035f * fTemp146 + 1.84578f * fTemp155 + 0.24485f * fTemp164 + 0.00999f * fTemp173 - (0.05244f * fTemp109 + 0.9186f * fTemp119 + 0.91077f * fTemp128 + 0.05519f * fTemp137)));
			float fTemp178 = bbba_fastexp(0.057564627f * (0.0127f * fTemp109 + 0.25175f * fTemp119 + 1.83204f * fTemp128 + 0.22587f * fTemp137 - (0.06095f * fTemp146 + 0.91263f * fTemp155 + 0.89004f * fTemp164 + 0.04111f * fTemp173)));
			float fTemp179 = bbba_fastexp(0.057564627f * (0.01451f * fTemp146 + 0.24587f * fTemp155 + 1.78298f * fTemp164 + 0.16725f * fTemp173 - (0.00302f * fTemp109 + 0.06024f * fTemp119 + 0.89053f * fTemp128 + 0.81733f * fTemp137)));
			float fTemp180 = bbba_fastexp(0.057564627f * (0.00068f * fTemp109 + 0.0135f * fTemp119 + 0.22574f * fTemp128 + 1.62165f * fTemp137 - (0.00325f * fTemp146 + 0.05536f * fTemp155 + 0.81715f * fTemp164 + 0.60264f * fTemp173)));
			float fTemp181 = bbba_fastexp(0.057564627f * (0.00059f * fTemp146 + 0.01003f * fTemp155 + 0.16735f * fTemp164 + 1.23852f * fTemp173 - (0.00012f * fTemp109 + 0.00245f * fTemp119 + 0.04112f * fTemp128 + 0.6028f * fTemp137)));
			float fTemp182 = std::min<float>(3.4028235e+38f, (fRec91[1] + fConst70 * (fRec15[0] - fRec92[1])) / (fConst99 + fConst100 * fTemp181));
			float fTemp183 = fTemp181 * fTemp182;
			float fTemp184 = 2.0f * fTemp183 - fRec91[1];
			fRec91[0] = ((std::fabs(fTemp184) > 1.1754944e-38f) ? fTemp184 : 0.0f);
			float fTemp185 = 2.0f * (fRec92[1] + fConst70 * fTemp183) - fRec92[1];
			fRec92[0] = ((std::fabs(fTemp185) > 1.1754944e-38f) ? fTemp185 : 0.0f);
			float fTemp186 = fRec15[0] + 1.5f * fTemp182 * (mydsp_faustpower2_f(fTemp181) + -1.0f);
			float fRec93 = ((std::fabs(fTemp186) > 1.1754944e-38f) ? fTemp186 : 0.0f);
			float fTemp187 = std::min<float>(3.4028235e+38f, (fRec88[1] + fConst65 * (fRec93 - fRec89[1])) / (fConst101 + fConst102 * fTemp180));
			float fTemp188 = fTemp180 * fTemp187;
			float fTemp189 = 2.0f * fTemp188 - fRec88[1];
			fRec88[0] = ((std::fabs(fTemp189) > 1.1754944e-38f) ? fTemp189 : 0.0f);
			float fTemp190 = 2.0f * (fRec89[1] + fConst65 * fTemp188) - fRec89[1];
			fRec89[0] = ((std::fabs(fTemp190) > 1.1754944e-38f) ? fTemp190 : 0.0f);
			float fTemp191 = fRec93 + 1.5f * fTemp187 * (mydsp_faustpower2_f(fTemp180) + -1.0f);
			float fRec90 = ((std::fabs(fTemp191) > 1.1754944e-38f) ? fTemp191 : 0.0f);
			float fTemp192 = std::min<float>(3.4028235e+38f, (fRec85[1] + fConst60 * (fRec90 - fRec86[1])) / (fConst103 + fConst104 * fTemp179));
			float fTemp193 = fTemp179 * fTemp192;
			float fTemp194 = 2.0f * fTemp193 - fRec85[1];
			fRec85[0] = ((std::fabs(fTemp194) > 1.1754944e-38f) ? fTemp194 : 0.0f);
			float fTemp195 = 2.0f * (fRec86[1] + fConst60 * fTemp193) - fRec86[1];
			fRec86[0] = ((std::fabs(fTemp195) > 1.1754944e-38f) ? fTemp195 : 0.0f);
			float fTemp196 = fRec90 + 1.5f * fTemp192 * (mydsp_faustpower2_f(fTemp179) + -1.0f);
			float fRec87 = ((std::fabs(fTemp196) > 1.1754944e-38f) ? fTemp196 : 0.0f);
			float fTemp197 = std::min<float>(3.4028235e+38f, (fRec82[1] + fConst55 * (fRec87 - fRec83[1])) / (fConst105 + fConst106 * fTemp178));
			float fTemp198 = fTemp178 * fTemp197;
			float fTemp199 = 2.0f * fTemp198 - fRec82[1];
			fRec82[0] = ((std::fabs(fTemp199) > 1.1754944e-38f) ? fTemp199 : 0.0f);
			float fTemp200 = 2.0f * (fRec83[1] + fConst55 * fTemp198) - fRec83[1];
			fRec83[0] = ((std::fabs(fTemp200) > 1.1754944e-38f) ? fTemp200 : 0.0f);
			float fTemp201 = fRec87 + 1.5f * fTemp197 * (mydsp_faustpower2_f(fTemp178) + -1.0f);
			float fRec84 = ((std::fabs(fTemp201) > 1.1754944e-38f) ? fTemp201 : 0.0f);
			float fTemp202 = std::min<float>(3.4028235e+38f, (fRec79[1] + fConst50 * (fRec84 - fRec80[1])) / (fConst107 + fConst108 * fTemp177));
			float fTemp203 = fTemp177 * fTemp202;
			float fTemp204 = 2.0f * fTemp203 - fRec79[1];
			fRec79[0] = ((std::fabs(fTemp204) > 1.1754944e-38f) ? fTemp204 : 0.0f);
			float fTemp205 = 2.0f * (fRec80[1] + fConst50 * fTemp203) - fRec80[1];
			fRec80[0] = ((std::fabs(fTemp205) > 1.1754944e-38f) ? fTemp205 : 0.0f);
			float fTemp206 = fRec84 + 1.5f * fTemp202 * (mydsp_faustpower2_f(fTemp177) + -1.0f);
			float fRec81 = ((std::fabs(fTemp206) > 1.1754944e-38f) ? fTemp206 : 0.0f);
			float fTemp207 = std::min<float>(3.4028235e+38f, (fRec76[1] + fConst45 * (fRec81 - fRec77[1])) / (fConst109 + fConst110 * fTemp176));
			float fTemp208 = fTemp176 * fTemp207;
			float fTemp209 = 2.0f * fTemp208 - fRec76[1];
			fRec76[0] = ((std::fabs(fTemp209) > 1.1754944e-38f) ? fTemp209 : 0.0f);
			float fTemp210 = 2.0f * (fRec77[1] + fConst45 * fTemp208) - fRec77[1];
			fRec77[0] = ((std::fabs(fTemp210) > 1.1754944e-38f) ? fTemp210 : 0.0f);
			float fTemp211 = fRec81 + 1.5f * fTemp207 * (mydsp_faustpower2_f(fTemp176) + -1.0f);
			float fRec78 = ((std::fabs(fTemp211) > 1.1754944e-38f) ? fTemp211 : 0.0f);
			float fTemp212 = std::min<float>(3.4028235e+38f, (fRec73[1] + fConst40 * (fRec78 - fRec74[1])) / (fConst111 + fConst112 * fTemp175));
			float fTemp213 = fTemp175 * fTemp212;
			float fTemp214 = 2.0f * fTemp213 - fRec73[1];
			fRec73[0] = ((std::fabs(fTemp214) > 1.1754944e-38f) ? fTemp214 : 0.0f);
			float fTemp215 = 2.0f * (fRec74[1] + fConst40 * fTemp213) - fRec74[1];
			fRec74[0] = ((std::fabs(fTemp215) > 1.1754944e-38f) ? fTemp215 : 0.0f);
			float fTemp216 = fRec78 + 1.5f * fTemp212 * (mydsp_faustpower2_f(fTemp175) + -1.0f);
			float fRec75 = ((std::fabs(fTemp216) > 1.1754944e-38f) ? fTemp216 : 0.0f);
			float fTemp217 = std::min<float>(3.4028235e+38f, (fRec2[1] + fConst21 * (fRec75 - fRec3[1])) / (fConst113 + fConst114 * fTemp174));
			float fTemp218 = fTemp174 * fTemp217;
			float fTemp219 = 2.0f * fTemp218 - fRec2[1];
			fRec2[0] = ((std::fabs(fTemp219) > 1.1754944e-38f) ? fTemp219 : 0.0f);
			float fTemp220 = 2.0f * (fRec3[1] + fConst21 * fTemp218) - fRec3[1];
			fRec3[0] = ((std::fabs(fTemp220) > 1.1754944e-38f) ? fTemp220 : 0.0f);
			float fTemp221 = fRec75 + 1.5f * fTemp217 * (mydsp_faustpower2_f(fTemp174) + -1.0f);
			fRec4[0] = ((std::fabs(fTemp221) > 1.1754944e-38f) ? fTemp221 : 0.0f);
			float fTemp222 = fConst4 * (fConst5 * fRec1[1] - (fRec4[0] + fRec4[1]));
			fRec1[0] = ((std::fabs(-fTemp222) > 1.1754944e-38f) ? -fTemp222 : 0.0f);
			float fTemp223 = fRec1[0] - fConst3 * (fConst115 * fRec0[2] + fConst116 * fRec0[1]);
			fRec0[0] = ((std::fabs(fTemp223) > 1.1754944e-38f) ? fTemp223 : 0.0f);
			float fTemp224 = fSlow0 * (fRec0[2] + fRec0[0] + 2.0f * fRec0[1]);
			fVec5[IOTA0 & 511] = fTemp224;
			float fTemp225 = std::fabs(fTemp224);
			int iTemp226 = (fTemp225 >= fRec97[1]) | (static_cast<float>(iRec96[1]) >= fConst120);
			iRec96[0] = ((iTemp226) ? 0 : iRec96[1] + 1);
			float fTemp227 = ((iTemp226) ? fTemp225 : fRec97[1]);
			fRec97[0] = ((std::fabs(fTemp227) > 1.1754944e-38f) ? fTemp227 : 0.0f);
			float fTemp228 = fConst119 * fRec97[0] + fConst118 * fRec95[1];
			fRec95[0] = ((std::fabs(fTemp228) > 1.1754944e-38f) ? fTemp228 : 0.0f);
			float fTemp229 = std::fabs(fRec95[0]);
			float fTemp230 = std::max<float>(fTemp229, fConst121 * fRec94[1] + fConst122 * fTemp229);
			fRec94[0] = ((std::fabs(fTemp230) > 1.1754944e-38f) ? fTemp230 : 0.0f);
			float fTemp231 = std::min<float>(1.0f, 0.8912509f / std::max<float>(fRec94[0], 1.1920929e-07f));
			fVbargraph0 = static_cast<FAUSTFLOAT>(8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::fabs(fTemp231))));
			output0[i0] = static_cast<FAUSTFLOAT>(fVec5[(IOTA0 - iConst117) & 511] * fTemp231);
			fVec0[1] = fVec0[0];
			fRec15[1] = fRec15[0];
			fRec12[1] = fRec12[0];
			fRec13[1] = fRec13[0];
			fRec14[1] = fRec14[0];
			fVec1[1] = fVec1[0];
			fRec11[1] = fRec11[0];
			fRec10[1] = fRec10[0];
			fVec2[1] = fVec2[0];
			fRec9[1] = fRec9[0];
			fRec8[1] = fRec8[0];
			fRec7[1] = fRec7[0];
			fRec6[1] = fRec6[0];
			fVec3[1] = fVec3[0];
			fRec21[1] = fRec21[0];
			fRec20[1] = fRec20[0];
			fVec4[1] = fVec4[0];
			fRec19[1] = fRec19[0];
			fRec18[1] = fRec18[0];
			fRec17[1] = fRec17[0];
			fRec16[1] = fRec16[0];
			fRec24[1] = fRec24[0];
			fRec25[1] = fRec25[0];
			fRec23[1] = fRec23[0];
			fRec22[1] = fRec22[0];
			fRec29[1] = fRec29[0];
			fRec30[1] = fRec30[0];
			fRec28[1] = fRec28[0];
			fRec27[1] = fRec27[0];
			fRec34[1] = fRec34[0];
			fRec35[1] = fRec35[0];
			fRec33[1] = fRec33[0];
			fRec32[1] = fRec32[0];
			fRec39[1] = fRec39[0];
			fRec40[1] = fRec40[0];
			fRec38[1] = fRec38[0];
			fRec37[1] = fRec37[0];
			fRec44[1] = fRec44[0];
			fRec45[1] = fRec45[0];
			fRec43[1] = fRec43[0];
			fRec42[1] = fRec42[0];
			fRec49[1] = fRec49[0];
			fRec50[1] = fRec50[0];
			fRec48[1] = fRec48[0];
			fRec47[1] = fRec47[0];
			fRec54[1] = fRec54[0];
			fRec55[1] = fRec55[0];
			fRec53[1] = fRec53[0];
			fRec52[1] = fRec52[0];
			fRec5[1] = fRec5[0];
			fRec57[1] = fRec57[0];
			fRec58[1] = fRec58[0];
			fRec59[1] = fRec59[0];
			fRec60[1] = fRec60[0];
			fRec61[1] = fRec61[0];
			fRec62[1] = fRec62[0];
			fRec63[1] = fRec63[0];
			fRec64[1] = fRec64[0];
			fRec65[1] = fRec65[0];
			fRec66[1] = fRec66[0];
			fRec67[1] = fRec67[0];
			fRec68[1] = fRec68[0];
			fRec69[1] = fRec69[0];
			fRec70[1] = fRec70[0];
			fRec71[1] = fRec71[0];
			fRec72[1] = fRec72[0];
			fRec91[1] = fRec91[0];
			fRec92[1] = fRec92[0];
			fRec88[1] = fRec88[0];
			fRec89[1] = fRec89[0];
			fRec85[1] = fRec85[0];
			fRec86[1] = fRec86[0];
			fRec82[1] = fRec82[0];
			fRec83[1] = fRec83[0];
			fRec79[1] = fRec79[0];
			fRec80[1] = fRec80[0];
			fRec76[1] = fRec76[0];
			fRec77[1] = fRec77[0];
			fRec73[1] = fRec73[0];
			fRec74[1] = fRec74[0];
			fRec2[1] = fRec2[0];
			fRec3[1] = fRec3[0];
			fRec4[1] = fRec4[0];
			fRec1[1] = fRec1[0];
			fRec0[2] = fRec0[1];
			fRec0[1] = fRec0[0];
			IOTA0 = IOTA0 + 1;
			iRec96[1] = iRec96[0];
			fRec97[1] = fRec97[0];
			fRec95[1] = fRec95[0];
			fRec94[1] = fRec94[0];
		}
	}

};
FAUSTPP_END_NAMESPACE


#if defined(__GNUC__)
#   pragma GCC diagnostic pop
#endif



// --------------------------------------------------------------------------------------------------------------------

START_NAMESPACE_DISTRHO

// --------------------------------------------------------------------------------------------------------------------

class FaustGeneratedPlugin : public Plugin
{
protected:
    std::unique_ptr<mydsp> dsp;

public:
    FaustGeneratedPlugin(const uint32_t extraParameters = 0,
                         const uint32_t extraPrograms = 0,
                         const uint32_t extraStates = 0)
        : Plugin(kParameterCount + extraParameters, kProgramCount + extraPrograms, kStateCount + extraStates)
    {
        dsp = std::make_unique<mydsp>();
        dsp->init(getSampleRate());

        // passive controls are only updated on first run, make sure they have valid values now
        dsp->fVbargraph0 = 0;
        
    }

protected:
   /* -----------------------------------------------------------------------------------------------------------------
    * Information */

    const char* getLabel() const override
    {
        return "bbb_audio";
    }

    const char* getDescription() const override
    {
        return "";
    }

    const char* getMaker() const override
    {
        return "Klaus Scheuermann";
    }

    const char* getHomePage() const override
    {
        return "https://4ohm.de/";
    }

    const char* getLicense() const override
    {
        return "GPLv3+";
    }

    uint32_t getVersion() const override
    {
        return d_version(1, 0, 0);
    }

   /* -----------------------------------------------------------------------------------------------------------------
    * Init */

    void initAudioPort(const bool input, const uint32_t index, AudioPort& port) override
    {
        /* make assumptions related to IO.
         * 1 audio port means mono, 2 means stereo.
         */
        
            
        port.groupId = kPortGroupMono;
            
            
        

        // everything else is as default
        Plugin::initAudioPort(input, index, port);
    }

    void initParameter(const uint32_t index, Parameter& param) override
    {
        switch (index)
        {
        case kParameter_pre_gain:
            param.hints = kParameterIsAutomatable
            
            
            
            
            ;
            param.name = kParameterNames[0];
            param.unit = kParameterUnits[0];
            param.symbol = kParameterSymbols[0];
            param.shortName = "";
            param.ranges.def = kParameterRanges[0].def;
            param.ranges.min = kParameterRanges[0].min;
            param.ranges.max = kParameterRanges[0].max;
            break;
        case kParameter_vad_ext:
            param.hints = kParameterIsAutomatable
            
            
            
            
            ;
            param.name = kParameterNames[1];
            param.unit = kParameterUnits[1];
            param.symbol = kParameterSymbols[1];
            param.shortName = "";
            param.ranges.def = kParameterRanges[1].def;
            param.ranges.min = kParameterRanges[1].min;
            param.ranges.max = kParameterRanges[1].max;
            break;
        case kParameter_post_gain:
            param.hints = kParameterIsAutomatable
            
            
            
            
            ;
            param.name = kParameterNames[2];
            param.unit = kParameterUnits[2];
            param.symbol = kParameterSymbols[2];
            param.shortName = "";
            param.ranges.def = kParameterRanges[2].def;
            param.ranges.min = kParameterRanges[2].min;
            param.ranges.max = kParameterRanges[2].max;
            break;
        case kParameter_leveler_target:
            param.hints = kParameterIsAutomatable
            
            
            
            
            ;
            param.name = kParameterNames[3];
            param.unit = kParameterUnits[3];
            param.symbol = kParameterSymbols[3];
            param.shortName = "";
            param.ranges.def = kParameterRanges[3].def;
            param.ranges.min = kParameterRanges[3].min;
            param.ranges.max = kParameterRanges[3].max;
            break;
        case kParameter_mb_strength:
            param.hints = kParameterIsAutomatable
            
            
            
            
            ;
            param.name = kParameterNames[4];
            param.unit = kParameterUnits[4];
            param.symbol = kParameterSymbols[4];
            param.shortName = "";
            param.ranges.def = kParameterRanges[4].def;
            param.ranges.min = kParameterRanges[4].min;
            param.ranges.max = kParameterRanges[4].max;
            break;
        case kParameter_sb_strength:
            param.hints = kParameterIsAutomatable
            
            
            
            
            ;
            param.name = kParameterNames[5];
            param.unit = kParameterUnits[5];
            param.symbol = kParameterSymbols[5];
            param.shortName = "";
            param.ranges.def = kParameterRanges[5].def;
            param.ranges.min = kParameterRanges[5].min;
            param.ranges.max = kParameterRanges[5].max;
            break;
        
        case kParameter_limiter_gain:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[6];
            param.unit = kParameterUnits[6];
            param.symbol = kParameterSymbols[6];
            param.shortName = "";
            param.ranges.def = kParameterRanges[6].def;
            param.ranges.min = kParameterRanges[6].min;
            param.ranges.max = kParameterRanges[6].max;
            break;
        
        }
    }

   /* -----------------------------------------------------------------------------------------------------------------
    * Internal data */

    float getParameterValue(const uint32_t index) const override
    {
        switch (index)
        {
        case kParameter_pre_gain:
            return dsp->fVslider3;
        case kParameter_vad_ext:
            return dsp->fVslider2;
        case kParameter_post_gain:
            return dsp->fVslider0;
        case kParameter_leveler_target:
            return dsp->fVslider5;
        case kParameter_mb_strength:
            return dsp->fVslider4;
        case kParameter_sb_strength:
            return dsp->fVslider1;
        case kParameter_limiter_gain:
            return dsp->fVbargraph0;
        
        default:
            return 0.0f;
        }
    }

    void setParameterValue(const uint32_t index, const float value) override
    {
        switch (index)
        {
        case kParameter_pre_gain:
            dsp->fVslider3 = value;
            break;
        case kParameter_vad_ext:
            dsp->fVslider2 = value;
            break;
        case kParameter_post_gain:
            dsp->fVslider0 = value;
            break;
        case kParameter_leveler_target:
            dsp->fVslider5 = value;
            break;
        case kParameter_mb_strength:
            dsp->fVslider4 = value;
            break;
        case kParameter_sb_strength:
            dsp->fVslider1 = value;
            break;
        
        }
    }

   /* -----------------------------------------------------------------------------------------------------------------
    * Audio/MIDI Processing */

    void run(const float** const inputs, float** const outputs, const uint32_t frames) override
    {
        dsp->compute(frames, const_cast<float**>(inputs), outputs);
    }

    void sampleRateChanged(const double newSampleRate) override
    {
        // retrieve parameter info first
        float params[6] = {
            dsp->fVslider3,
            dsp->fVslider2,
            dsp->fVslider0,
            dsp->fVslider5,
            dsp->fVslider4,
            dsp->fVslider1,
            
        };

        // tell dsp to change sample rate
        dsp->init(newSampleRate);

        // set parameters back, which have been reset in the dsp
        dsp->fVslider3 = params[0];
        dsp->fVslider2 = params[1];
        dsp->fVslider0 = params[2];
        dsp->fVslider5 = params[3];
        dsp->fVslider4 = params[4];
        dsp->fVslider1 = params[5];
        
    }

    // ----------------------------------------------------------------------------------------------------------------

    DISTRHO_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(FaustGeneratedPlugin)
};

// --------------------------------------------------------------------------------------------------------------------

END_NAMESPACE_DISTRHO
