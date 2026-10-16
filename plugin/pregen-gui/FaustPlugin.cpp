
//------------------------------------------------------------------------------
// This file was generated using the Faust compiler (https://faust.grame.fr),
// and the Faust post-processor (https://github.com/jpcima/faustpp).
//
// Source: bbba_gui.dsp
// Name: bbba
// Description: 
// Author: Klaus Scheuermann
// Copyright: 
// License: GPLv3+
// Version: 0.30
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
	FAUSTFLOAT fVslider1;
	float fConst4;
	float fConst5;
	FAUSTFLOAT fVslider2;
	FAUSTFLOAT fVslider3;
	float fConst6;
	float fConst7;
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
	FAUSTFLOAT fVslider4;
	float fConst23;
	FAUSTFLOAT fVslider5;
	float fConst24;
	float fRec25[2];
	float fRec24[2];
	FAUSTFLOAT fVbargraph0;
	float fVec0[2];
	float fRec23[2];
	FAUSTFLOAT fVslider6;
	float fConst25;
	FAUSTFLOAT fVslider7;
	float fConst26;
	float fRec34[2];
	FAUSTFLOAT fVbargraph1;
	FAUSTFLOAT fVslider8;
	FAUSTFLOAT fVbargraph2;
	float fConst27;
	FAUSTFLOAT fVslider9;
	float fConst28;
	float fConst29;
	float fConst30;
	int iConst31;
	float fConst32;
	float fConst33;
	float fConst34;
	float fVec1[2];
	float fConst35;
	float fConst36;
	float fRec38[2];
	float fRec37[2];
	float fConst37;
	float fVec2[2];
	float fConst38;
	float fRec36[2];
	float fRec35[2];
	float fVec3[2];
	float fVec4[3];
	float fVec5[5];
	float fVec6[12];
	int IOTA0;
	float fVec7[32];
	float fVec8[64];
	float fVec9[128];
	float fVec10[256];
	float fVec11[512];
	int iConst39;
	int iConst40;
	int iConst41;
	int iConst42;
	int iConst43;
	int iConst44;
	int iConst45;
	int iConst46;
	int iConst47;
	int iConst48;
	int iConst49;
	int iConst50;
	int iConst51;
	int iConst52;
	int iConst53;
	float fVec12[2];
	float fRec42[2];
	float fRec41[2];
	float fVec13[2];
	float fRec40[2];
	float fRec39[2];
	float fVec14[2];
	float fVec15[3];
	float fVec16[5];
	float fVec17[12];
	float fVec18[32];
	float fVec19[64];
	float fVec20[128];
	float fVec21[256];
	float fVec22[512];
	float fRec29[2];
	float fRec30[2];
	float fRec27[2];
	FAUSTFLOAT fVbargraph3;
	float fRec26[2];
	float fVec23[2];
	float fRec20[2];
	float fConst54;
	float fRec21[2];
	float fConst55;
	float fRec22[2];
	float fVec24[2];
	float fConst56;
	float fConst57;
	float fRec19[2];
	float fRec18[2];
	float fVec25[2];
	float fRec17[2];
	float fRec16[2];
	float fConst58;
	float fConst59;
	float fRec15[2];
	float fRec14[2];
	float fRec53[2];
	FAUSTFLOAT fVbargraph4;
	float fVec26[2];
	float fRec52[2];
	float fVec27[2];
	float fRec49[2];
	float fRec50[2];
	float fRec51[2];
	float fVec28[2];
	float fRec48[2];
	float fRec47[2];
	float fVec29[2];
	float fRec46[2];
	float fRec45[2];
	float fRec44[2];
	float fRec43[2];
	float fVec30[2];
	float fRec59[2];
	float fRec58[2];
	float fVec31[2];
	float fRec57[2];
	float fRec56[2];
	float fRec55[2];
	float fRec54[2];
	float fVec32[2];
	float fRec65[2];
	float fRec64[2];
	float fVec33[2];
	float fRec63[2];
	float fRec62[2];
	float fRec61[2];
	float fRec60[2];
	FAUSTFLOAT fVbargraph5;
	float fConst60;
	float fConst61;
	float fConst62;
	float fRec68[2];
	float fConst63;
	float fRec69[2];
	float fConst64;
	float fRec67[2];
	float fRec66[2];
	float fRec73[2];
	float fRec74[2];
	float fRec72[2];
	float fRec71[2];
	FAUSTFLOAT fVbargraph6;
	float fConst65;
	float fConst66;
	float fConst67;
	float fRec78[2];
	float fConst68;
	float fRec79[2];
	float fConst69;
	float fRec77[2];
	float fRec76[2];
	float fRec83[2];
	float fRec84[2];
	float fRec82[2];
	float fRec81[2];
	FAUSTFLOAT fVbargraph7;
	float fConst70;
	float fConst71;
	float fConst72;
	float fRec88[2];
	float fConst73;
	float fRec89[2];
	float fConst74;
	float fRec87[2];
	float fRec86[2];
	float fRec93[2];
	float fRec94[2];
	float fRec92[2];
	float fRec91[2];
	FAUSTFLOAT fVbargraph8;
	float fConst75;
	float fConst76;
	float fConst77;
	float fRec98[2];
	float fConst78;
	float fRec99[2];
	float fConst79;
	float fRec97[2];
	float fRec96[2];
	float fRec103[2];
	float fRec104[2];
	float fRec102[2];
	float fRec101[2];
	FAUSTFLOAT fVbargraph9;
	float fConst80;
	float fConst81;
	float fConst82;
	float fRec108[2];
	float fConst83;
	float fRec109[2];
	float fConst84;
	float fRec107[2];
	float fRec106[2];
	float fRec113[2];
	float fRec114[2];
	float fRec112[2];
	float fRec111[2];
	FAUSTFLOAT fVbargraph10;
	float fConst85;
	float fConst86;
	float fConst87;
	float fRec118[2];
	float fConst88;
	float fRec119[2];
	float fConst89;
	float fRec117[2];
	float fRec116[2];
	float fRec123[2];
	float fRec124[2];
	float fRec122[2];
	float fRec121[2];
	FAUSTFLOAT fVbargraph11;
	float fConst90;
	float fConst91;
	float fConst92;
	float fRec128[2];
	float fConst93;
	float fRec129[2];
	float fConst94;
	float fRec127[2];
	float fRec126[2];
	float fRec133[2];
	float fRec134[2];
	float fRec132[2];
	float fRec131[2];
	FAUSTFLOAT fVbargraph12;
	float fRec13[2];
	float fRec136[2];
	FAUSTFLOAT fVbargraph13;
	float fVec34[2];
	float fConst95;
	float fRec12[2];
	FAUSTFLOAT fVbargraph14;
	int iConst96;
	int iConst97;
	float fVec35[3];
	int iConst98;
	float fVec36[5];
	int iConst99;
	int iConst100;
	float fVec37[12];
	int iConst101;
	int iConst102;
	float fVec38[32];
	int iConst103;
	int iConst104;
	float fVec39[64];
	int iConst105;
	int iConst106;
	float fVec40[128];
	int iConst107;
	int iConst108;
	float fVec41[256];
	int iConst109;
	int iConst110;
	float fVec42[512];
	int iConst111;
	int iConst112;
	float fVec43[512];
	int iConst113;
	FAUSTFLOAT fVslider10;
	FAUSTFLOAT fVslider11;
	FAUSTFLOAT fVslider12;
	float fRec137[2];
	FAUSTFLOAT fVbargraph15;
	float fConst114;
	float fConst115;
	float fRec139[2];
	FAUSTFLOAT fVbargraph16;
	float fVec44[2];
	float fConst116;
	float fConst117;
	float fRec138[2];
	FAUSTFLOAT fVbargraph17;
	float fVec45[3];
	float fVec46[5];
	float fVec47[12];
	float fVec48[32];
	float fVec49[64];
	float fVec50[128];
	float fVec51[256];
	float fVec52[512];
	float fVec53[512];
	float fRec140[2];
	FAUSTFLOAT fVbargraph18;
	float fConst118;
	float fRec142[2];
	FAUSTFLOAT fVbargraph19;
	float fVec54[2];
	float fRec141[2];
	FAUSTFLOAT fVbargraph20;
	float fVec55[3];
	float fVec56[5];
	float fVec57[12];
	float fVec58[32];
	float fVec59[64];
	float fVec60[128];
	float fVec61[256];
	float fVec62[512];
	float fVec63[512];
	float fRec143[2];
	FAUSTFLOAT fVbargraph21;
	float fConst119;
	float fConst120;
	float fRec145[2];
	FAUSTFLOAT fVbargraph22;
	float fVec64[2];
	float fConst121;
	float fConst122;
	float fRec144[2];
	FAUSTFLOAT fVbargraph23;
	float fVec65[3];
	float fVec66[5];
	float fVec67[12];
	float fVec68[32];
	float fVec69[64];
	float fVec70[128];
	float fVec71[256];
	float fVec72[512];
	float fVec73[512];
	float fRec146[2];
	FAUSTFLOAT fVbargraph24;
	float fConst123;
	float fConst124;
	float fRec148[2];
	FAUSTFLOAT fVbargraph25;
	float fVec74[2];
	float fConst125;
	float fConst126;
	float fRec147[2];
	FAUSTFLOAT fVbargraph26;
	float fVec75[3];
	float fVec76[5];
	float fVec77[12];
	float fVec78[32];
	float fVec79[64];
	float fVec80[128];
	float fVec81[256];
	float fVec82[512];
	float fVec83[512];
	float fRec149[2];
	FAUSTFLOAT fVbargraph27;
	float fConst127;
	float fConst128;
	float fRec151[2];
	FAUSTFLOAT fVbargraph28;
	float fVec84[2];
	float fConst129;
	float fRec150[2];
	FAUSTFLOAT fVbargraph29;
	float fVec85[3];
	float fVec86[5];
	float fVec87[12];
	float fVec88[32];
	float fVec89[64];
	float fVec90[128];
	float fVec91[256];
	float fVec92[512];
	float fVec93[512];
	float fRec152[2];
	FAUSTFLOAT fVbargraph30;
	float fConst130;
	float fConst131;
	float fRec154[2];
	FAUSTFLOAT fVbargraph31;
	float fVec94[2];
	float fConst132;
	float fRec153[2];
	FAUSTFLOAT fVbargraph32;
	float fVec95[3];
	float fVec96[5];
	float fVec97[12];
	float fVec98[32];
	float fVec99[64];
	float fVec100[128];
	float fVec101[256];
	float fVec102[512];
	float fVec103[512];
	float fRec155[2];
	FAUSTFLOAT fVbargraph33;
	float fConst133;
	float fRec157[2];
	FAUSTFLOAT fVbargraph34;
	float fVec104[2];
	float fConst134;
	float fRec156[2];
	FAUSTFLOAT fVbargraph35;
	float fVec105[3];
	float fVec106[5];
	float fVec107[12];
	float fVec108[32];
	float fVec109[64];
	float fVec110[128];
	float fVec111[256];
	float fVec112[512];
	float fVec113[512];
	float fRec158[2];
	FAUSTFLOAT fVbargraph36;
	float fConst135;
	float fConst136;
	float fRec177[2];
	float fRec178[2];
	float fConst137;
	float fConst138;
	float fRec174[2];
	float fRec175[2];
	float fConst139;
	float fConst140;
	float fRec171[2];
	float fRec172[2];
	float fConst141;
	float fConst142;
	float fRec168[2];
	float fRec169[2];
	float fConst143;
	float fConst144;
	float fRec165[2];
	float fRec166[2];
	float fConst145;
	float fConst146;
	float fRec162[2];
	float fRec163[2];
	float fConst147;
	float fConst148;
	float fRec159[2];
	float fRec160[2];
	float fConst149;
	float fConst150;
	float fRec9[2];
	float fRec10[2];
	float fRec5[3];
	float fRec201[2];
	float fRec202[2];
	float fRec198[2];
	float fRec199[2];
	float fRec195[2];
	float fRec196[2];
	float fRec192[2];
	float fRec193[2];
	float fRec189[2];
	float fRec190[2];
	float fRec186[2];
	float fRec187[2];
	float fRec183[2];
	float fRec184[2];
	float fRec180[2];
	float fRec181[2];
	float fRec6[3];
	float fRec7[2048];
	float fRec8[2048];
	int iRec3[2];
	float fRec4[2];
	float fRec2[2];
	float fConst151;
	float fConst152;
	float fRec1[2];
	FAUSTFLOAT fVbargraph37;
	int iConst153;
	float fRec0[2];
	FAUSTFLOAT fVbargraph38;
	float fVec114[2];
	float fConst154;
	float fConst155;
	int iConst156;
	float fVec115[2];
	float fRec207[2];
	float fRec206[2];
	float fVec116[2];
	float fRec205[2];
	float fRec204[2];
	float fVec117[2];
	float fVec118[3];
	float fVec119[5];
	float fVec120[12];
	float fVec121[32];
	float fVec122[64];
	float fVec123[128];
	float fVec124[256];
	float fVec125[512];
	float fVec126[1024];
	float fVec127[2048];
	float fVec128[4096];
	float fVec129[8192];
	float fVec130[16384];
	float fVec131[32768];
	float fVec132[65536];
	float fVec133[131072];
	float fVec134[262144];
	int iConst157;
	int iConst158;
	int iConst159;
	int iConst160;
	int iConst161;
	int iConst162;
	int iConst163;
	int iConst164;
	int iConst165;
	int iConst166;
	int iConst167;
	int iConst168;
	int iConst169;
	int iConst170;
	int iConst171;
	int iConst172;
	int iConst173;
	int iConst174;
	int iConst175;
	int iConst176;
	int iConst177;
	int iConst178;
	int iConst179;
	int iConst180;
	int iConst181;
	int iConst182;
	int iConst183;
	int iConst184;
	int iConst185;
	int iConst186;
	int iConst187;
	int iConst188;
	int iConst189;
	float fRec212[2];
	FAUSTFLOAT fVbargraph39;
	float fVec135[2];
	float fVec136[2];
	float fRec211[2];
	float fRec210[2];
	float fVec137[2];
	float fRec209[2];
	float fRec208[2];
	float fVec138[2];
	float fVec139[3];
	float fVec140[5];
	float fVec141[12];
	float fVec142[32];
	float fVec143[64];
	float fVec144[128];
	float fVec145[256];
	float fVec146[512];
	float fVec147[1024];
	float fVec148[2048];
	float fVec149[4096];
	float fVec150[8192];
	float fVec151[16384];
	float fVec152[32768];
	float fVec153[65536];
	float fVec154[131072];
	float fVec155[262144];
	FAUSTFLOAT fVbargraph40;
	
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
		m->declare("basics.lib/parallelOp:author", "Bart Brouns");
		m->declare("basics.lib/parallelOp:copyright", "Copyright (c) 2020 Bart Brouns <bart@magnetophon.nl>");
		m->declare("basics.lib/parallelOp:licence", "GPL-3.0");
		m->declare("basics.lib/peakholder:author", "Dario Sanfilippo");
		m->declare("basics.lib/peakholder:copyright", "Copyright (C) 2022 Dario Sanfilippo <sanfilippo.dario@gmail.com>");
		m->declare("basics.lib/peakholder:license", "MIT-style STK-4.3 license");
		m->declare("basics.lib/version", "1.22.0");
		m->declare("compile_options", "-a /Users/klausscheuermann/Library/Caches/TemporaryItems/faustpp/58459-md.cpp -lang cpp -fpga-mem-th 4 -ct 1 -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 1");
		m->declare("filename", "bbba_gui.dsp");
		m->declare("filters.lib/highpass:author", "Julius O. Smith III");
		m->declare("filters.lib/highpass:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/itu_r_bs_1770_4_kfilter:author", "Jakob Dübel");
		m->declare("filters.lib/itu_r_bs_1770_4_kfilter:copyright", "Copyright (C) 2022 Jakob Dübel");
		m->declare("filters.lib/itu_r_bs_1770_4_kfilter:license", "ISC license");
		m->declare("filters.lib/lowpass0_highpass1", "MIT-style STK-4.3 license");
		m->declare("filters.lib/lowpass0_highpass1:author", "Julius O. Smith III");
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
		m->declare("filters.lib/version", "1.7.1");
		m->declare("interpolators.lib/interpolate_linear:author", "Stéphane Letz");
		m->declare("interpolators.lib/interpolate_linear:licence", "MIT");
		m->declare("interpolators.lib/name", "Faust Interpolator Library");
		m->declare("interpolators.lib/version", "1.4.0");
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
		m->declare("version", "0.30");
	}

	FAUSTPP_VIRTUAL int getNumInputs() {
		return 2;
	}
	FAUSTPP_VIRTUAL int getNumOutputs() {
		return 2;
	}
	
	static void classInit(int sample_rate) {
	}
	
	FAUSTPP_VIRTUAL void instanceConstants(int sample_rate) {
		fSampleRate = sample_rate;
		fConst0 = std::min<float>(1.92e+05f, std::max<float>(1.0f, static_cast<float>(fSampleRate)));
		fConst1 = 2e+01f / fConst0;
		fConst2 = std::exp(-(628.31854f / fConst0));
		fConst3 = 1.0f - fConst2;
		fConst4 = std::exp(-(5.0f / fConst0));
		fConst5 = 0.0001f * (1.0f - fConst4);
		fConst6 = std::exp(-(1e+02f / fConst0));
		fConst7 = 1.0f - fConst6;
		fConst8 = std::tan(119.806114f / fConst0);
		fConst9 = mydsp_faustpower2_f(fConst8);
		fConst10 = 0.50032705f * (fConst9 + 1.0f);
		fConst11 = 1.0f / (fConst8 + fConst10);
		fConst12 = std::tan(5283.415f / fConst0);
		fConst13 = mydsp_faustpower2_f(fConst12);
		fConst14 = 1.4142135f * fConst12;
		fConst15 = 1.0f / (fConst13 + fConst14 + 1.0f);
		fConst16 = 1.7803667f * fConst12;
		fConst17 = fConst13 + (1.5848527f - fConst16);
		fConst18 = 2.8150427f * fConst17;
		fConst19 = std::tan(222.1106f / fConst0);
		fConst20 = fConst19 * (fConst19 + 0.70710677f) + 1.0f;
		fConst21 = 2.0f / fConst20;
		fConst22 = 3.1415927f / fConst0;
		fConst23 = 44.1f / fConst0;
		fConst24 = 1.0f - fConst23;
		fConst25 = 0.125f * fConst0;
		fConst26 = 1.0f / fConst0;
		fConst27 = 1.1312305e-06f * fConst0;
		fConst28 = 0.01f * fConst0;
		fConst29 = std::rint(fConst28);
		fConst30 = 1.0f / std::max<float>(fConst29, 1.1920929e-07f);
		iConst31 = static_cast<int>(std::floor(0.00390625f * fConst29)) % 2;
		fConst32 = fConst13 + -1.5848527f;
		fConst33 = 2.0f * fConst32;
		fConst34 = fConst13 + (1.0f - fConst14);
		fConst35 = 2.0f * (fConst13 + -1.0f);
		fConst36 = fConst13 + fConst16 + 1.5848527f;
		fConst37 = fConst10 - fConst8;
		fConst38 = 1.0006541f * (fConst9 + -1.0f);
		iConst39 = static_cast<int>(std::floor(fConst29)) % 2;
		iConst40 = static_cast<int>(std::floor(0.5f * fConst29)) % 2;
		iConst41 = iConst39 + 2 * iConst40;
		iConst42 = static_cast<int>(std::floor(0.25f * fConst29)) % 2;
		iConst43 = iConst41 + 4 * iConst42;
		iConst44 = static_cast<int>(std::floor(0.125f * fConst29)) % 2;
		iConst45 = iConst43 + 8 * iConst44;
		iConst46 = static_cast<int>(std::floor(0.0625f * fConst29)) % 2;
		iConst47 = iConst45 + 16 * iConst46;
		iConst48 = static_cast<int>(std::floor(0.03125f * fConst29)) % 2;
		iConst49 = iConst47 + 32 * iConst48;
		iConst50 = static_cast<int>(std::floor(0.015625f * fConst29)) % 2;
		iConst51 = iConst49 + 64 * iConst50;
		iConst52 = static_cast<int>(std::floor(0.0078125f * fConst29)) % 2;
		iConst53 = iConst51 + 128 * iConst52;
		fConst54 = fConst19 / fConst20;
		fConst55 = 1.0f / fConst20;
		fConst56 = 5.6300855f * fConst32;
		fConst57 = 2.8150427f * fConst36;
		fConst58 = std::exp(-(1e+01f / fConst0));
		fConst59 = 1.0f - fConst58;
		fConst60 = std::tan(444.2212f / fConst0);
		fConst61 = fConst60 * (fConst60 + 0.70710677f) + 1.0f;
		fConst62 = 2.0f / fConst61;
		fConst63 = fConst60 / fConst61;
		fConst64 = 1.0f / fConst61;
		fConst65 = std::tan(888.4424f / fConst0);
		fConst66 = fConst65 * (fConst65 + 0.70710677f) + 1.0f;
		fConst67 = 2.0f / fConst66;
		fConst68 = fConst65 / fConst66;
		fConst69 = 1.0f / fConst66;
		fConst70 = std::tan(1777.199f / fConst0);
		fConst71 = fConst70 * (fConst70 + 0.70710677f) + 1.0f;
		fConst72 = 2.0f / fConst71;
		fConst73 = fConst70 / fConst71;
		fConst74 = 1.0f / fConst71;
		fConst75 = std::tan(3554.398f / fConst0);
		fConst76 = fConst75 * (fConst75 + 0.70710677f) + 1.0f;
		fConst77 = 2.0f / fConst76;
		fConst78 = fConst75 / fConst76;
		fConst79 = 1.0f / fConst76;
		fConst80 = std::tan(7108.482f / fConst0);
		fConst81 = fConst80 * (fConst80 + 0.70710677f) + 1.0f;
		fConst82 = 2.0f / fConst81;
		fConst83 = fConst80 / fConst81;
		fConst84 = 1.0f / fConst81;
		fConst85 = std::tan(14217.277f / fConst0);
		fConst86 = fConst85 * (fConst85 + 0.70710677f) + 1.0f;
		fConst87 = 2.0f / fConst86;
		fConst88 = fConst85 / fConst86;
		fConst89 = 1.0f / fConst86;
		fConst90 = std::tan(28434.555f / fConst0);
		fConst91 = fConst90 * (fConst90 + 0.70710677f) + 1.0f;
		fConst92 = 2.0f / fConst91;
		fConst93 = fConst90 / fConst91;
		fConst94 = 1.0f / fConst91;
		fConst95 = std::exp(-(33.333332f / fConst0));
		iConst96 = static_cast<int>(std::floor(0.001f * fConst0)) % 2;
		iConst97 = static_cast<int>(std::floor(0.0005f * fConst0)) % 2;
		iConst98 = static_cast<int>(std::floor(0.00025f * fConst0)) % 2;
		iConst99 = iConst96 + 2 * iConst97;
		iConst100 = static_cast<int>(std::floor(0.000125f * fConst0)) % 2;
		iConst101 = iConst99 + 4 * iConst98;
		iConst102 = static_cast<int>(std::floor(6.25e-05f * fConst0)) % 2;
		iConst103 = iConst101 + 8 * iConst100;
		iConst104 = static_cast<int>(std::floor(3.125e-05f * fConst0)) % 2;
		iConst105 = iConst103 + 16 * iConst102;
		iConst106 = static_cast<int>(std::floor(1.5625e-05f * fConst0)) % 2;
		iConst107 = iConst105 + 32 * iConst104;
		iConst108 = static_cast<int>(std::floor(7.8125e-06f * fConst0)) % 2;
		iConst109 = iConst107 + 64 * iConst106;
		iConst110 = static_cast<int>(std::floor(3.90625e-06f * fConst0)) % 2;
		iConst111 = iConst109 + 128 * iConst108;
		iConst112 = static_cast<int>(std::floor(1.953125e-06f * fConst0)) % 2;
		iConst113 = iConst111 + 256 * iConst110;
		fConst114 = std::exp(-(6.6666665f / fConst0));
		fConst115 = 0.0001f * (1.0f - fConst114);
		fConst116 = std::exp(-(5e+01f / fConst0));
		fConst117 = std::exp(-(16.666666f / fConst0));
		fConst118 = 0.0001f * fConst59;
		fConst119 = std::exp(-fConst1);
		fConst120 = 0.0001f * (1.0f - fConst119);
		fConst121 = std::exp(-(333.33334f / fConst0));
		fConst122 = std::exp(-(66.666664f / fConst0));
		fConst123 = std::exp(-(5.714286f / fConst0));
		fConst124 = 0.0001f * (1.0f - fConst123);
		fConst125 = std::exp(-(4e+01f / fConst0));
		fConst126 = std::exp(-(12.5f / fConst0));
		fConst127 = std::exp(-(8.0f / fConst0));
		fConst128 = 0.0001f * (1.0f - fConst127);
		fConst129 = std::exp(-(25.0f / fConst0));
		fConst130 = std::exp(-(13.333333f / fConst0));
		fConst131 = 0.0001f * (1.0f - fConst130);
		fConst132 = std::exp(-(2e+02f / fConst0));
		fConst133 = 0.0001f * (1.0f - fConst125);
		fConst134 = std::exp(-(5e+02f / fConst0));
		fConst135 = 1.5f * fConst90;
		fConst136 = mydsp_faustpower2_f(fConst90) + 1.0f;
		fConst137 = 1.5f * fConst85;
		fConst138 = mydsp_faustpower2_f(fConst85) + 1.0f;
		fConst139 = 1.5f * fConst80;
		fConst140 = mydsp_faustpower2_f(fConst80) + 1.0f;
		fConst141 = 1.5f * fConst75;
		fConst142 = mydsp_faustpower2_f(fConst75) + 1.0f;
		fConst143 = 1.5f * fConst70;
		fConst144 = mydsp_faustpower2_f(fConst70) + 1.0f;
		fConst145 = 1.5f * fConst65;
		fConst146 = mydsp_faustpower2_f(fConst65) + 1.0f;
		fConst147 = 1.5f * fConst60;
		fConst148 = mydsp_faustpower2_f(fConst60) + 1.0f;
		fConst149 = 1.5f * fConst19;
		fConst150 = mydsp_faustpower2_f(fConst19) + 1.0f;
		fConst151 = std::exp(-(6.2831855f / fConst0));
		fConst152 = 1.0f - fConst151;
		iConst153 = static_cast<int>(fConst28);
		fConst154 = std::rint(3.0f * fConst0);
		fConst155 = 1.0f / std::max<float>(fConst154, 1.1920929e-07f);
		iConst156 = static_cast<int>(std::floor(7.6293945e-06f * fConst154)) % 2;
		iConst157 = static_cast<int>(std::floor(fConst154)) % 2;
		iConst158 = static_cast<int>(std::floor(0.5f * fConst154)) % 2;
		iConst159 = iConst157 + 2 * iConst158;
		iConst160 = static_cast<int>(std::floor(0.25f * fConst154)) % 2;
		iConst161 = iConst159 + 4 * iConst160;
		iConst162 = static_cast<int>(std::floor(0.125f * fConst154)) % 2;
		iConst163 = iConst161 + 8 * iConst162;
		iConst164 = static_cast<int>(std::floor(0.0625f * fConst154)) % 2;
		iConst165 = iConst163 + 16 * iConst164;
		iConst166 = static_cast<int>(std::floor(0.03125f * fConst154)) % 2;
		iConst167 = iConst165 + 32 * iConst166;
		iConst168 = static_cast<int>(std::floor(0.015625f * fConst154)) % 2;
		iConst169 = iConst167 + 64 * iConst168;
		iConst170 = static_cast<int>(std::floor(0.0078125f * fConst154)) % 2;
		iConst171 = iConst169 + 128 * iConst170;
		iConst172 = static_cast<int>(std::floor(0.00390625f * fConst154)) % 2;
		iConst173 = iConst171 + 256 * iConst172;
		iConst174 = static_cast<int>(std::floor(0.001953125f * fConst154)) % 2;
		iConst175 = iConst173 + 512 * iConst174;
		iConst176 = static_cast<int>(std::floor(0.0009765625f * fConst154)) % 2;
		iConst177 = iConst175 + 1024 * iConst176;
		iConst178 = static_cast<int>(std::floor(0.00048828125f * fConst154)) % 2;
		iConst179 = iConst177 + 2048 * iConst178;
		iConst180 = static_cast<int>(std::floor(0.00024414062f * fConst154)) % 2;
		iConst181 = iConst179 + 4096 * iConst180;
		iConst182 = static_cast<int>(std::floor(0.00012207031f * fConst154)) % 2;
		iConst183 = iConst181 + 8192 * iConst182;
		iConst184 = static_cast<int>(std::floor(6.1035156e-05f * fConst154)) % 2;
		iConst185 = iConst183 + 16384 * iConst184;
		iConst186 = static_cast<int>(std::floor(3.0517578e-05f * fConst154)) % 2;
		iConst187 = iConst185 + 32768 * iConst186;
		iConst188 = static_cast<int>(std::floor(1.5258789e-05f * fConst154)) % 2;
		iConst189 = iConst187 + 65536 * iConst188;
	}
	
	FAUSTPP_VIRTUAL void instanceResetUserInterface() {
		fVslider0 = static_cast<FAUSTFLOAT>(1e+02f);
		fVslider1 = static_cast<FAUSTFLOAT>(5e+01f);
		fVslider2 = static_cast<FAUSTFLOAT>(1.0f);
		fVslider3 = static_cast<FAUSTFLOAT>(5e+01f);
		fVslider4 = static_cast<FAUSTFLOAT>(42.0f);
		fVslider5 = static_cast<FAUSTFLOAT>(0.0f);
		fVslider6 = static_cast<FAUSTFLOAT>(1.0f);
		fVslider7 = static_cast<FAUSTFLOAT>(5e+01f);
		fVslider8 = static_cast<FAUSTFLOAT>(0.9f);
		fVslider9 = static_cast<FAUSTFLOAT>(-23.0f);
		fVslider10 = static_cast<FAUSTFLOAT>(6.0f);
		fVslider11 = static_cast<FAUSTFLOAT>(1e+02f);
		fVslider12 = static_cast<FAUSTFLOAT>(1.0f);
	}
	
	FAUSTPP_VIRTUAL void instanceClear() {
		for (int l0 = 0; l0 < 2; l0 = l0 + 1) {
			fRec25[l0] = 0.0f;
		}
		for (int l1 = 0; l1 < 2; l1 = l1 + 1) {
			fRec24[l1] = 0.0f;
		}
		for (int l2 = 0; l2 < 2; l2 = l2 + 1) {
			fVec0[l2] = 0.0f;
		}
		for (int l3 = 0; l3 < 2; l3 = l3 + 1) {
			fRec23[l3] = 0.0f;
		}
		for (int l4 = 0; l4 < 2; l4 = l4 + 1) {
			fRec34[l4] = 0.0f;
		}
		for (int l5 = 0; l5 < 2; l5 = l5 + 1) {
			fVec1[l5] = 0.0f;
		}
		for (int l6 = 0; l6 < 2; l6 = l6 + 1) {
			fRec38[l6] = 0.0f;
		}
		for (int l7 = 0; l7 < 2; l7 = l7 + 1) {
			fRec37[l7] = 0.0f;
		}
		for (int l8 = 0; l8 < 2; l8 = l8 + 1) {
			fVec2[l8] = 0.0f;
		}
		for (int l9 = 0; l9 < 2; l9 = l9 + 1) {
			fRec36[l9] = 0.0f;
		}
		for (int l10 = 0; l10 < 2; l10 = l10 + 1) {
			fRec35[l10] = 0.0f;
		}
		for (int l11 = 0; l11 < 2; l11 = l11 + 1) {
			fVec3[l11] = 0.0f;
		}
		for (int l12 = 0; l12 < 3; l12 = l12 + 1) {
			fVec4[l12] = 0.0f;
		}
		for (int l13 = 0; l13 < 5; l13 = l13 + 1) {
			fVec5[l13] = 0.0f;
		}
		for (int l14 = 0; l14 < 12; l14 = l14 + 1) {
			fVec6[l14] = 0.0f;
		}
		IOTA0 = 0;
		for (int l15 = 0; l15 < 32; l15 = l15 + 1) {
			fVec7[l15] = 0.0f;
		}
		for (int l16 = 0; l16 < 64; l16 = l16 + 1) {
			fVec8[l16] = 0.0f;
		}
		for (int l17 = 0; l17 < 128; l17 = l17 + 1) {
			fVec9[l17] = 0.0f;
		}
		for (int l18 = 0; l18 < 256; l18 = l18 + 1) {
			fVec10[l18] = 0.0f;
		}
		for (int l19 = 0; l19 < 512; l19 = l19 + 1) {
			fVec11[l19] = 0.0f;
		}
		for (int l20 = 0; l20 < 2; l20 = l20 + 1) {
			fVec12[l20] = 0.0f;
		}
		for (int l21 = 0; l21 < 2; l21 = l21 + 1) {
			fRec42[l21] = 0.0f;
		}
		for (int l22 = 0; l22 < 2; l22 = l22 + 1) {
			fRec41[l22] = 0.0f;
		}
		for (int l23 = 0; l23 < 2; l23 = l23 + 1) {
			fVec13[l23] = 0.0f;
		}
		for (int l24 = 0; l24 < 2; l24 = l24 + 1) {
			fRec40[l24] = 0.0f;
		}
		for (int l25 = 0; l25 < 2; l25 = l25 + 1) {
			fRec39[l25] = 0.0f;
		}
		for (int l26 = 0; l26 < 2; l26 = l26 + 1) {
			fVec14[l26] = 0.0f;
		}
		for (int l27 = 0; l27 < 3; l27 = l27 + 1) {
			fVec15[l27] = 0.0f;
		}
		for (int l28 = 0; l28 < 5; l28 = l28 + 1) {
			fVec16[l28] = 0.0f;
		}
		for (int l29 = 0; l29 < 12; l29 = l29 + 1) {
			fVec17[l29] = 0.0f;
		}
		for (int l30 = 0; l30 < 32; l30 = l30 + 1) {
			fVec18[l30] = 0.0f;
		}
		for (int l31 = 0; l31 < 64; l31 = l31 + 1) {
			fVec19[l31] = 0.0f;
		}
		for (int l32 = 0; l32 < 128; l32 = l32 + 1) {
			fVec20[l32] = 0.0f;
		}
		for (int l33 = 0; l33 < 256; l33 = l33 + 1) {
			fVec21[l33] = 0.0f;
		}
		for (int l34 = 0; l34 < 512; l34 = l34 + 1) {
			fVec22[l34] = 0.0f;
		}
		for (int l35 = 0; l35 < 2; l35 = l35 + 1) {
			fRec29[l35] = 0.0f;
		}
		for (int l36 = 0; l36 < 2; l36 = l36 + 1) {
			fRec30[l36] = 0.0f;
		}
		for (int l37 = 0; l37 < 2; l37 = l37 + 1) {
			fRec27[l37] = 0.0f;
		}
		for (int l38 = 0; l38 < 2; l38 = l38 + 1) {
			fRec26[l38] = 0.0f;
		}
		for (int l39 = 0; l39 < 2; l39 = l39 + 1) {
			fVec23[l39] = 0.0f;
		}
		for (int l40 = 0; l40 < 2; l40 = l40 + 1) {
			fRec20[l40] = 0.0f;
		}
		for (int l41 = 0; l41 < 2; l41 = l41 + 1) {
			fRec21[l41] = 0.0f;
		}
		for (int l42 = 0; l42 < 2; l42 = l42 + 1) {
			fRec22[l42] = 0.0f;
		}
		for (int l43 = 0; l43 < 2; l43 = l43 + 1) {
			fVec24[l43] = 0.0f;
		}
		for (int l44 = 0; l44 < 2; l44 = l44 + 1) {
			fRec19[l44] = 0.0f;
		}
		for (int l45 = 0; l45 < 2; l45 = l45 + 1) {
			fRec18[l45] = 0.0f;
		}
		for (int l46 = 0; l46 < 2; l46 = l46 + 1) {
			fVec25[l46] = 0.0f;
		}
		for (int l47 = 0; l47 < 2; l47 = l47 + 1) {
			fRec17[l47] = 0.0f;
		}
		for (int l48 = 0; l48 < 2; l48 = l48 + 1) {
			fRec16[l48] = 0.0f;
		}
		for (int l49 = 0; l49 < 2; l49 = l49 + 1) {
			fRec15[l49] = 0.0f;
		}
		for (int l50 = 0; l50 < 2; l50 = l50 + 1) {
			fRec14[l50] = 0.0f;
		}
		for (int l51 = 0; l51 < 2; l51 = l51 + 1) {
			fRec53[l51] = 0.0f;
		}
		for (int l52 = 0; l52 < 2; l52 = l52 + 1) {
			fVec26[l52] = 0.0f;
		}
		for (int l53 = 0; l53 < 2; l53 = l53 + 1) {
			fRec52[l53] = 0.0f;
		}
		for (int l54 = 0; l54 < 2; l54 = l54 + 1) {
			fVec27[l54] = 0.0f;
		}
		for (int l55 = 0; l55 < 2; l55 = l55 + 1) {
			fRec49[l55] = 0.0f;
		}
		for (int l56 = 0; l56 < 2; l56 = l56 + 1) {
			fRec50[l56] = 0.0f;
		}
		for (int l57 = 0; l57 < 2; l57 = l57 + 1) {
			fRec51[l57] = 0.0f;
		}
		for (int l58 = 0; l58 < 2; l58 = l58 + 1) {
			fVec28[l58] = 0.0f;
		}
		for (int l59 = 0; l59 < 2; l59 = l59 + 1) {
			fRec48[l59] = 0.0f;
		}
		for (int l60 = 0; l60 < 2; l60 = l60 + 1) {
			fRec47[l60] = 0.0f;
		}
		for (int l61 = 0; l61 < 2; l61 = l61 + 1) {
			fVec29[l61] = 0.0f;
		}
		for (int l62 = 0; l62 < 2; l62 = l62 + 1) {
			fRec46[l62] = 0.0f;
		}
		for (int l63 = 0; l63 < 2; l63 = l63 + 1) {
			fRec45[l63] = 0.0f;
		}
		for (int l64 = 0; l64 < 2; l64 = l64 + 1) {
			fRec44[l64] = 0.0f;
		}
		for (int l65 = 0; l65 < 2; l65 = l65 + 1) {
			fRec43[l65] = 0.0f;
		}
		for (int l66 = 0; l66 < 2; l66 = l66 + 1) {
			fVec30[l66] = 0.0f;
		}
		for (int l67 = 0; l67 < 2; l67 = l67 + 1) {
			fRec59[l67] = 0.0f;
		}
		for (int l68 = 0; l68 < 2; l68 = l68 + 1) {
			fRec58[l68] = 0.0f;
		}
		for (int l69 = 0; l69 < 2; l69 = l69 + 1) {
			fVec31[l69] = 0.0f;
		}
		for (int l70 = 0; l70 < 2; l70 = l70 + 1) {
			fRec57[l70] = 0.0f;
		}
		for (int l71 = 0; l71 < 2; l71 = l71 + 1) {
			fRec56[l71] = 0.0f;
		}
		for (int l72 = 0; l72 < 2; l72 = l72 + 1) {
			fRec55[l72] = 0.0f;
		}
		for (int l73 = 0; l73 < 2; l73 = l73 + 1) {
			fRec54[l73] = 0.0f;
		}
		for (int l74 = 0; l74 < 2; l74 = l74 + 1) {
			fVec32[l74] = 0.0f;
		}
		for (int l75 = 0; l75 < 2; l75 = l75 + 1) {
			fRec65[l75] = 0.0f;
		}
		for (int l76 = 0; l76 < 2; l76 = l76 + 1) {
			fRec64[l76] = 0.0f;
		}
		for (int l77 = 0; l77 < 2; l77 = l77 + 1) {
			fVec33[l77] = 0.0f;
		}
		for (int l78 = 0; l78 < 2; l78 = l78 + 1) {
			fRec63[l78] = 0.0f;
		}
		for (int l79 = 0; l79 < 2; l79 = l79 + 1) {
			fRec62[l79] = 0.0f;
		}
		for (int l80 = 0; l80 < 2; l80 = l80 + 1) {
			fRec61[l80] = 0.0f;
		}
		for (int l81 = 0; l81 < 2; l81 = l81 + 1) {
			fRec60[l81] = 0.0f;
		}
		for (int l82 = 0; l82 < 2; l82 = l82 + 1) {
			fRec68[l82] = 0.0f;
		}
		for (int l83 = 0; l83 < 2; l83 = l83 + 1) {
			fRec69[l83] = 0.0f;
		}
		for (int l84 = 0; l84 < 2; l84 = l84 + 1) {
			fRec67[l84] = 0.0f;
		}
		for (int l85 = 0; l85 < 2; l85 = l85 + 1) {
			fRec66[l85] = 0.0f;
		}
		for (int l86 = 0; l86 < 2; l86 = l86 + 1) {
			fRec73[l86] = 0.0f;
		}
		for (int l87 = 0; l87 < 2; l87 = l87 + 1) {
			fRec74[l87] = 0.0f;
		}
		for (int l88 = 0; l88 < 2; l88 = l88 + 1) {
			fRec72[l88] = 0.0f;
		}
		for (int l89 = 0; l89 < 2; l89 = l89 + 1) {
			fRec71[l89] = 0.0f;
		}
		for (int l90 = 0; l90 < 2; l90 = l90 + 1) {
			fRec78[l90] = 0.0f;
		}
		for (int l91 = 0; l91 < 2; l91 = l91 + 1) {
			fRec79[l91] = 0.0f;
		}
		for (int l92 = 0; l92 < 2; l92 = l92 + 1) {
			fRec77[l92] = 0.0f;
		}
		for (int l93 = 0; l93 < 2; l93 = l93 + 1) {
			fRec76[l93] = 0.0f;
		}
		for (int l94 = 0; l94 < 2; l94 = l94 + 1) {
			fRec83[l94] = 0.0f;
		}
		for (int l95 = 0; l95 < 2; l95 = l95 + 1) {
			fRec84[l95] = 0.0f;
		}
		for (int l96 = 0; l96 < 2; l96 = l96 + 1) {
			fRec82[l96] = 0.0f;
		}
		for (int l97 = 0; l97 < 2; l97 = l97 + 1) {
			fRec81[l97] = 0.0f;
		}
		for (int l98 = 0; l98 < 2; l98 = l98 + 1) {
			fRec88[l98] = 0.0f;
		}
		for (int l99 = 0; l99 < 2; l99 = l99 + 1) {
			fRec89[l99] = 0.0f;
		}
		for (int l100 = 0; l100 < 2; l100 = l100 + 1) {
			fRec87[l100] = 0.0f;
		}
		for (int l101 = 0; l101 < 2; l101 = l101 + 1) {
			fRec86[l101] = 0.0f;
		}
		for (int l102 = 0; l102 < 2; l102 = l102 + 1) {
			fRec93[l102] = 0.0f;
		}
		for (int l103 = 0; l103 < 2; l103 = l103 + 1) {
			fRec94[l103] = 0.0f;
		}
		for (int l104 = 0; l104 < 2; l104 = l104 + 1) {
			fRec92[l104] = 0.0f;
		}
		for (int l105 = 0; l105 < 2; l105 = l105 + 1) {
			fRec91[l105] = 0.0f;
		}
		for (int l106 = 0; l106 < 2; l106 = l106 + 1) {
			fRec98[l106] = 0.0f;
		}
		for (int l107 = 0; l107 < 2; l107 = l107 + 1) {
			fRec99[l107] = 0.0f;
		}
		for (int l108 = 0; l108 < 2; l108 = l108 + 1) {
			fRec97[l108] = 0.0f;
		}
		for (int l109 = 0; l109 < 2; l109 = l109 + 1) {
			fRec96[l109] = 0.0f;
		}
		for (int l110 = 0; l110 < 2; l110 = l110 + 1) {
			fRec103[l110] = 0.0f;
		}
		for (int l111 = 0; l111 < 2; l111 = l111 + 1) {
			fRec104[l111] = 0.0f;
		}
		for (int l112 = 0; l112 < 2; l112 = l112 + 1) {
			fRec102[l112] = 0.0f;
		}
		for (int l113 = 0; l113 < 2; l113 = l113 + 1) {
			fRec101[l113] = 0.0f;
		}
		for (int l114 = 0; l114 < 2; l114 = l114 + 1) {
			fRec108[l114] = 0.0f;
		}
		for (int l115 = 0; l115 < 2; l115 = l115 + 1) {
			fRec109[l115] = 0.0f;
		}
		for (int l116 = 0; l116 < 2; l116 = l116 + 1) {
			fRec107[l116] = 0.0f;
		}
		for (int l117 = 0; l117 < 2; l117 = l117 + 1) {
			fRec106[l117] = 0.0f;
		}
		for (int l118 = 0; l118 < 2; l118 = l118 + 1) {
			fRec113[l118] = 0.0f;
		}
		for (int l119 = 0; l119 < 2; l119 = l119 + 1) {
			fRec114[l119] = 0.0f;
		}
		for (int l120 = 0; l120 < 2; l120 = l120 + 1) {
			fRec112[l120] = 0.0f;
		}
		for (int l121 = 0; l121 < 2; l121 = l121 + 1) {
			fRec111[l121] = 0.0f;
		}
		for (int l122 = 0; l122 < 2; l122 = l122 + 1) {
			fRec118[l122] = 0.0f;
		}
		for (int l123 = 0; l123 < 2; l123 = l123 + 1) {
			fRec119[l123] = 0.0f;
		}
		for (int l124 = 0; l124 < 2; l124 = l124 + 1) {
			fRec117[l124] = 0.0f;
		}
		for (int l125 = 0; l125 < 2; l125 = l125 + 1) {
			fRec116[l125] = 0.0f;
		}
		for (int l126 = 0; l126 < 2; l126 = l126 + 1) {
			fRec123[l126] = 0.0f;
		}
		for (int l127 = 0; l127 < 2; l127 = l127 + 1) {
			fRec124[l127] = 0.0f;
		}
		for (int l128 = 0; l128 < 2; l128 = l128 + 1) {
			fRec122[l128] = 0.0f;
		}
		for (int l129 = 0; l129 < 2; l129 = l129 + 1) {
			fRec121[l129] = 0.0f;
		}
		for (int l130 = 0; l130 < 2; l130 = l130 + 1) {
			fRec128[l130] = 0.0f;
		}
		for (int l131 = 0; l131 < 2; l131 = l131 + 1) {
			fRec129[l131] = 0.0f;
		}
		for (int l132 = 0; l132 < 2; l132 = l132 + 1) {
			fRec127[l132] = 0.0f;
		}
		for (int l133 = 0; l133 < 2; l133 = l133 + 1) {
			fRec126[l133] = 0.0f;
		}
		for (int l134 = 0; l134 < 2; l134 = l134 + 1) {
			fRec133[l134] = 0.0f;
		}
		for (int l135 = 0; l135 < 2; l135 = l135 + 1) {
			fRec134[l135] = 0.0f;
		}
		for (int l136 = 0; l136 < 2; l136 = l136 + 1) {
			fRec132[l136] = 0.0f;
		}
		for (int l137 = 0; l137 < 2; l137 = l137 + 1) {
			fRec131[l137] = 0.0f;
		}
		for (int l138 = 0; l138 < 2; l138 = l138 + 1) {
			fRec13[l138] = 0.0f;
		}
		for (int l139 = 0; l139 < 2; l139 = l139 + 1) {
			fRec136[l139] = 0.0f;
		}
		for (int l140 = 0; l140 < 2; l140 = l140 + 1) {
			fVec34[l140] = 0.0f;
		}
		for (int l141 = 0; l141 < 2; l141 = l141 + 1) {
			fRec12[l141] = 0.0f;
		}
		for (int l142 = 0; l142 < 3; l142 = l142 + 1) {
			fVec35[l142] = 0.0f;
		}
		for (int l143 = 0; l143 < 5; l143 = l143 + 1) {
			fVec36[l143] = 0.0f;
		}
		for (int l144 = 0; l144 < 12; l144 = l144 + 1) {
			fVec37[l144] = 0.0f;
		}
		for (int l145 = 0; l145 < 32; l145 = l145 + 1) {
			fVec38[l145] = 0.0f;
		}
		for (int l146 = 0; l146 < 64; l146 = l146 + 1) {
			fVec39[l146] = 0.0f;
		}
		for (int l147 = 0; l147 < 128; l147 = l147 + 1) {
			fVec40[l147] = 0.0f;
		}
		for (int l148 = 0; l148 < 256; l148 = l148 + 1) {
			fVec41[l148] = 0.0f;
		}
		for (int l149 = 0; l149 < 512; l149 = l149 + 1) {
			fVec42[l149] = 0.0f;
		}
		for (int l150 = 0; l150 < 512; l150 = l150 + 1) {
			fVec43[l150] = 0.0f;
		}
		for (int l151 = 0; l151 < 2; l151 = l151 + 1) {
			fRec137[l151] = 0.0f;
		}
		for (int l152 = 0; l152 < 2; l152 = l152 + 1) {
			fRec139[l152] = 0.0f;
		}
		for (int l153 = 0; l153 < 2; l153 = l153 + 1) {
			fVec44[l153] = 0.0f;
		}
		for (int l154 = 0; l154 < 2; l154 = l154 + 1) {
			fRec138[l154] = 0.0f;
		}
		for (int l155 = 0; l155 < 3; l155 = l155 + 1) {
			fVec45[l155] = 0.0f;
		}
		for (int l156 = 0; l156 < 5; l156 = l156 + 1) {
			fVec46[l156] = 0.0f;
		}
		for (int l157 = 0; l157 < 12; l157 = l157 + 1) {
			fVec47[l157] = 0.0f;
		}
		for (int l158 = 0; l158 < 32; l158 = l158 + 1) {
			fVec48[l158] = 0.0f;
		}
		for (int l159 = 0; l159 < 64; l159 = l159 + 1) {
			fVec49[l159] = 0.0f;
		}
		for (int l160 = 0; l160 < 128; l160 = l160 + 1) {
			fVec50[l160] = 0.0f;
		}
		for (int l161 = 0; l161 < 256; l161 = l161 + 1) {
			fVec51[l161] = 0.0f;
		}
		for (int l162 = 0; l162 < 512; l162 = l162 + 1) {
			fVec52[l162] = 0.0f;
		}
		for (int l163 = 0; l163 < 512; l163 = l163 + 1) {
			fVec53[l163] = 0.0f;
		}
		for (int l164 = 0; l164 < 2; l164 = l164 + 1) {
			fRec140[l164] = 0.0f;
		}
		for (int l165 = 0; l165 < 2; l165 = l165 + 1) {
			fRec142[l165] = 0.0f;
		}
		for (int l166 = 0; l166 < 2; l166 = l166 + 1) {
			fVec54[l166] = 0.0f;
		}
		for (int l167 = 0; l167 < 2; l167 = l167 + 1) {
			fRec141[l167] = 0.0f;
		}
		for (int l168 = 0; l168 < 3; l168 = l168 + 1) {
			fVec55[l168] = 0.0f;
		}
		for (int l169 = 0; l169 < 5; l169 = l169 + 1) {
			fVec56[l169] = 0.0f;
		}
		for (int l170 = 0; l170 < 12; l170 = l170 + 1) {
			fVec57[l170] = 0.0f;
		}
		for (int l171 = 0; l171 < 32; l171 = l171 + 1) {
			fVec58[l171] = 0.0f;
		}
		for (int l172 = 0; l172 < 64; l172 = l172 + 1) {
			fVec59[l172] = 0.0f;
		}
		for (int l173 = 0; l173 < 128; l173 = l173 + 1) {
			fVec60[l173] = 0.0f;
		}
		for (int l174 = 0; l174 < 256; l174 = l174 + 1) {
			fVec61[l174] = 0.0f;
		}
		for (int l175 = 0; l175 < 512; l175 = l175 + 1) {
			fVec62[l175] = 0.0f;
		}
		for (int l176 = 0; l176 < 512; l176 = l176 + 1) {
			fVec63[l176] = 0.0f;
		}
		for (int l177 = 0; l177 < 2; l177 = l177 + 1) {
			fRec143[l177] = 0.0f;
		}
		for (int l178 = 0; l178 < 2; l178 = l178 + 1) {
			fRec145[l178] = 0.0f;
		}
		for (int l179 = 0; l179 < 2; l179 = l179 + 1) {
			fVec64[l179] = 0.0f;
		}
		for (int l180 = 0; l180 < 2; l180 = l180 + 1) {
			fRec144[l180] = 0.0f;
		}
		for (int l181 = 0; l181 < 3; l181 = l181 + 1) {
			fVec65[l181] = 0.0f;
		}
		for (int l182 = 0; l182 < 5; l182 = l182 + 1) {
			fVec66[l182] = 0.0f;
		}
		for (int l183 = 0; l183 < 12; l183 = l183 + 1) {
			fVec67[l183] = 0.0f;
		}
		for (int l184 = 0; l184 < 32; l184 = l184 + 1) {
			fVec68[l184] = 0.0f;
		}
		for (int l185 = 0; l185 < 64; l185 = l185 + 1) {
			fVec69[l185] = 0.0f;
		}
		for (int l186 = 0; l186 < 128; l186 = l186 + 1) {
			fVec70[l186] = 0.0f;
		}
		for (int l187 = 0; l187 < 256; l187 = l187 + 1) {
			fVec71[l187] = 0.0f;
		}
		for (int l188 = 0; l188 < 512; l188 = l188 + 1) {
			fVec72[l188] = 0.0f;
		}
		for (int l189 = 0; l189 < 512; l189 = l189 + 1) {
			fVec73[l189] = 0.0f;
		}
		for (int l190 = 0; l190 < 2; l190 = l190 + 1) {
			fRec146[l190] = 0.0f;
		}
		for (int l191 = 0; l191 < 2; l191 = l191 + 1) {
			fRec148[l191] = 0.0f;
		}
		for (int l192 = 0; l192 < 2; l192 = l192 + 1) {
			fVec74[l192] = 0.0f;
		}
		for (int l193 = 0; l193 < 2; l193 = l193 + 1) {
			fRec147[l193] = 0.0f;
		}
		for (int l194 = 0; l194 < 3; l194 = l194 + 1) {
			fVec75[l194] = 0.0f;
		}
		for (int l195 = 0; l195 < 5; l195 = l195 + 1) {
			fVec76[l195] = 0.0f;
		}
		for (int l196 = 0; l196 < 12; l196 = l196 + 1) {
			fVec77[l196] = 0.0f;
		}
		for (int l197 = 0; l197 < 32; l197 = l197 + 1) {
			fVec78[l197] = 0.0f;
		}
		for (int l198 = 0; l198 < 64; l198 = l198 + 1) {
			fVec79[l198] = 0.0f;
		}
		for (int l199 = 0; l199 < 128; l199 = l199 + 1) {
			fVec80[l199] = 0.0f;
		}
		for (int l200 = 0; l200 < 256; l200 = l200 + 1) {
			fVec81[l200] = 0.0f;
		}
		for (int l201 = 0; l201 < 512; l201 = l201 + 1) {
			fVec82[l201] = 0.0f;
		}
		for (int l202 = 0; l202 < 512; l202 = l202 + 1) {
			fVec83[l202] = 0.0f;
		}
		for (int l203 = 0; l203 < 2; l203 = l203 + 1) {
			fRec149[l203] = 0.0f;
		}
		for (int l204 = 0; l204 < 2; l204 = l204 + 1) {
			fRec151[l204] = 0.0f;
		}
		for (int l205 = 0; l205 < 2; l205 = l205 + 1) {
			fVec84[l205] = 0.0f;
		}
		for (int l206 = 0; l206 < 2; l206 = l206 + 1) {
			fRec150[l206] = 0.0f;
		}
		for (int l207 = 0; l207 < 3; l207 = l207 + 1) {
			fVec85[l207] = 0.0f;
		}
		for (int l208 = 0; l208 < 5; l208 = l208 + 1) {
			fVec86[l208] = 0.0f;
		}
		for (int l209 = 0; l209 < 12; l209 = l209 + 1) {
			fVec87[l209] = 0.0f;
		}
		for (int l210 = 0; l210 < 32; l210 = l210 + 1) {
			fVec88[l210] = 0.0f;
		}
		for (int l211 = 0; l211 < 64; l211 = l211 + 1) {
			fVec89[l211] = 0.0f;
		}
		for (int l212 = 0; l212 < 128; l212 = l212 + 1) {
			fVec90[l212] = 0.0f;
		}
		for (int l213 = 0; l213 < 256; l213 = l213 + 1) {
			fVec91[l213] = 0.0f;
		}
		for (int l214 = 0; l214 < 512; l214 = l214 + 1) {
			fVec92[l214] = 0.0f;
		}
		for (int l215 = 0; l215 < 512; l215 = l215 + 1) {
			fVec93[l215] = 0.0f;
		}
		for (int l216 = 0; l216 < 2; l216 = l216 + 1) {
			fRec152[l216] = 0.0f;
		}
		for (int l217 = 0; l217 < 2; l217 = l217 + 1) {
			fRec154[l217] = 0.0f;
		}
		for (int l218 = 0; l218 < 2; l218 = l218 + 1) {
			fVec94[l218] = 0.0f;
		}
		for (int l219 = 0; l219 < 2; l219 = l219 + 1) {
			fRec153[l219] = 0.0f;
		}
		for (int l220 = 0; l220 < 3; l220 = l220 + 1) {
			fVec95[l220] = 0.0f;
		}
		for (int l221 = 0; l221 < 5; l221 = l221 + 1) {
			fVec96[l221] = 0.0f;
		}
		for (int l222 = 0; l222 < 12; l222 = l222 + 1) {
			fVec97[l222] = 0.0f;
		}
		for (int l223 = 0; l223 < 32; l223 = l223 + 1) {
			fVec98[l223] = 0.0f;
		}
		for (int l224 = 0; l224 < 64; l224 = l224 + 1) {
			fVec99[l224] = 0.0f;
		}
		for (int l225 = 0; l225 < 128; l225 = l225 + 1) {
			fVec100[l225] = 0.0f;
		}
		for (int l226 = 0; l226 < 256; l226 = l226 + 1) {
			fVec101[l226] = 0.0f;
		}
		for (int l227 = 0; l227 < 512; l227 = l227 + 1) {
			fVec102[l227] = 0.0f;
		}
		for (int l228 = 0; l228 < 512; l228 = l228 + 1) {
			fVec103[l228] = 0.0f;
		}
		for (int l229 = 0; l229 < 2; l229 = l229 + 1) {
			fRec155[l229] = 0.0f;
		}
		for (int l230 = 0; l230 < 2; l230 = l230 + 1) {
			fRec157[l230] = 0.0f;
		}
		for (int l231 = 0; l231 < 2; l231 = l231 + 1) {
			fVec104[l231] = 0.0f;
		}
		for (int l232 = 0; l232 < 2; l232 = l232 + 1) {
			fRec156[l232] = 0.0f;
		}
		for (int l233 = 0; l233 < 3; l233 = l233 + 1) {
			fVec105[l233] = 0.0f;
		}
		for (int l234 = 0; l234 < 5; l234 = l234 + 1) {
			fVec106[l234] = 0.0f;
		}
		for (int l235 = 0; l235 < 12; l235 = l235 + 1) {
			fVec107[l235] = 0.0f;
		}
		for (int l236 = 0; l236 < 32; l236 = l236 + 1) {
			fVec108[l236] = 0.0f;
		}
		for (int l237 = 0; l237 < 64; l237 = l237 + 1) {
			fVec109[l237] = 0.0f;
		}
		for (int l238 = 0; l238 < 128; l238 = l238 + 1) {
			fVec110[l238] = 0.0f;
		}
		for (int l239 = 0; l239 < 256; l239 = l239 + 1) {
			fVec111[l239] = 0.0f;
		}
		for (int l240 = 0; l240 < 512; l240 = l240 + 1) {
			fVec112[l240] = 0.0f;
		}
		for (int l241 = 0; l241 < 512; l241 = l241 + 1) {
			fVec113[l241] = 0.0f;
		}
		for (int l242 = 0; l242 < 2; l242 = l242 + 1) {
			fRec158[l242] = 0.0f;
		}
		for (int l243 = 0; l243 < 2; l243 = l243 + 1) {
			fRec177[l243] = 0.0f;
		}
		for (int l244 = 0; l244 < 2; l244 = l244 + 1) {
			fRec178[l244] = 0.0f;
		}
		for (int l245 = 0; l245 < 2; l245 = l245 + 1) {
			fRec174[l245] = 0.0f;
		}
		for (int l246 = 0; l246 < 2; l246 = l246 + 1) {
			fRec175[l246] = 0.0f;
		}
		for (int l247 = 0; l247 < 2; l247 = l247 + 1) {
			fRec171[l247] = 0.0f;
		}
		for (int l248 = 0; l248 < 2; l248 = l248 + 1) {
			fRec172[l248] = 0.0f;
		}
		for (int l249 = 0; l249 < 2; l249 = l249 + 1) {
			fRec168[l249] = 0.0f;
		}
		for (int l250 = 0; l250 < 2; l250 = l250 + 1) {
			fRec169[l250] = 0.0f;
		}
		for (int l251 = 0; l251 < 2; l251 = l251 + 1) {
			fRec165[l251] = 0.0f;
		}
		for (int l252 = 0; l252 < 2; l252 = l252 + 1) {
			fRec166[l252] = 0.0f;
		}
		for (int l253 = 0; l253 < 2; l253 = l253 + 1) {
			fRec162[l253] = 0.0f;
		}
		for (int l254 = 0; l254 < 2; l254 = l254 + 1) {
			fRec163[l254] = 0.0f;
		}
		for (int l255 = 0; l255 < 2; l255 = l255 + 1) {
			fRec159[l255] = 0.0f;
		}
		for (int l256 = 0; l256 < 2; l256 = l256 + 1) {
			fRec160[l256] = 0.0f;
		}
		for (int l257 = 0; l257 < 2; l257 = l257 + 1) {
			fRec9[l257] = 0.0f;
		}
		for (int l258 = 0; l258 < 2; l258 = l258 + 1) {
			fRec10[l258] = 0.0f;
		}
		for (int l259 = 0; l259 < 3; l259 = l259 + 1) {
			fRec5[l259] = 0.0f;
		}
		for (int l260 = 0; l260 < 2; l260 = l260 + 1) {
			fRec201[l260] = 0.0f;
		}
		for (int l261 = 0; l261 < 2; l261 = l261 + 1) {
			fRec202[l261] = 0.0f;
		}
		for (int l262 = 0; l262 < 2; l262 = l262 + 1) {
			fRec198[l262] = 0.0f;
		}
		for (int l263 = 0; l263 < 2; l263 = l263 + 1) {
			fRec199[l263] = 0.0f;
		}
		for (int l264 = 0; l264 < 2; l264 = l264 + 1) {
			fRec195[l264] = 0.0f;
		}
		for (int l265 = 0; l265 < 2; l265 = l265 + 1) {
			fRec196[l265] = 0.0f;
		}
		for (int l266 = 0; l266 < 2; l266 = l266 + 1) {
			fRec192[l266] = 0.0f;
		}
		for (int l267 = 0; l267 < 2; l267 = l267 + 1) {
			fRec193[l267] = 0.0f;
		}
		for (int l268 = 0; l268 < 2; l268 = l268 + 1) {
			fRec189[l268] = 0.0f;
		}
		for (int l269 = 0; l269 < 2; l269 = l269 + 1) {
			fRec190[l269] = 0.0f;
		}
		for (int l270 = 0; l270 < 2; l270 = l270 + 1) {
			fRec186[l270] = 0.0f;
		}
		for (int l271 = 0; l271 < 2; l271 = l271 + 1) {
			fRec187[l271] = 0.0f;
		}
		for (int l272 = 0; l272 < 2; l272 = l272 + 1) {
			fRec183[l272] = 0.0f;
		}
		for (int l273 = 0; l273 < 2; l273 = l273 + 1) {
			fRec184[l273] = 0.0f;
		}
		for (int l274 = 0; l274 < 2; l274 = l274 + 1) {
			fRec180[l274] = 0.0f;
		}
		for (int l275 = 0; l275 < 2; l275 = l275 + 1) {
			fRec181[l275] = 0.0f;
		}
		for (int l276 = 0; l276 < 3; l276 = l276 + 1) {
			fRec6[l276] = 0.0f;
		}
		for (int l277 = 0; l277 < 2048; l277 = l277 + 1) {
			fRec7[l277] = 0.0f;
		}
		for (int l278 = 0; l278 < 2048; l278 = l278 + 1) {
			fRec8[l278] = 0.0f;
		}
		for (int l279 = 0; l279 < 2; l279 = l279 + 1) {
			iRec3[l279] = 0;
		}
		for (int l280 = 0; l280 < 2; l280 = l280 + 1) {
			fRec4[l280] = 0.0f;
		}
		for (int l281 = 0; l281 < 2; l281 = l281 + 1) {
			fRec2[l281] = 0.0f;
		}
		for (int l282 = 0; l282 < 2; l282 = l282 + 1) {
			fRec1[l282] = 0.0f;
		}
		for (int l283 = 0; l283 < 2; l283 = l283 + 1) {
			fRec0[l283] = 0.0f;
		}
		for (int l284 = 0; l284 < 2; l284 = l284 + 1) {
			fVec114[l284] = 0.0f;
		}
		for (int l285 = 0; l285 < 2; l285 = l285 + 1) {
			fVec115[l285] = 0.0f;
		}
		for (int l286 = 0; l286 < 2; l286 = l286 + 1) {
			fRec207[l286] = 0.0f;
		}
		for (int l287 = 0; l287 < 2; l287 = l287 + 1) {
			fRec206[l287] = 0.0f;
		}
		for (int l288 = 0; l288 < 2; l288 = l288 + 1) {
			fVec116[l288] = 0.0f;
		}
		for (int l289 = 0; l289 < 2; l289 = l289 + 1) {
			fRec205[l289] = 0.0f;
		}
		for (int l290 = 0; l290 < 2; l290 = l290 + 1) {
			fRec204[l290] = 0.0f;
		}
		for (int l291 = 0; l291 < 2; l291 = l291 + 1) {
			fVec117[l291] = 0.0f;
		}
		for (int l292 = 0; l292 < 3; l292 = l292 + 1) {
			fVec118[l292] = 0.0f;
		}
		for (int l293 = 0; l293 < 5; l293 = l293 + 1) {
			fVec119[l293] = 0.0f;
		}
		for (int l294 = 0; l294 < 12; l294 = l294 + 1) {
			fVec120[l294] = 0.0f;
		}
		for (int l295 = 0; l295 < 32; l295 = l295 + 1) {
			fVec121[l295] = 0.0f;
		}
		for (int l296 = 0; l296 < 64; l296 = l296 + 1) {
			fVec122[l296] = 0.0f;
		}
		for (int l297 = 0; l297 < 128; l297 = l297 + 1) {
			fVec123[l297] = 0.0f;
		}
		for (int l298 = 0; l298 < 256; l298 = l298 + 1) {
			fVec124[l298] = 0.0f;
		}
		for (int l299 = 0; l299 < 512; l299 = l299 + 1) {
			fVec125[l299] = 0.0f;
		}
		for (int l300 = 0; l300 < 1024; l300 = l300 + 1) {
			fVec126[l300] = 0.0f;
		}
		for (int l301 = 0; l301 < 2048; l301 = l301 + 1) {
			fVec127[l301] = 0.0f;
		}
		for (int l302 = 0; l302 < 4096; l302 = l302 + 1) {
			fVec128[l302] = 0.0f;
		}
		for (int l303 = 0; l303 < 8192; l303 = l303 + 1) {
			fVec129[l303] = 0.0f;
		}
		for (int l304 = 0; l304 < 16384; l304 = l304 + 1) {
			fVec130[l304] = 0.0f;
		}
		for (int l305 = 0; l305 < 32768; l305 = l305 + 1) {
			fVec131[l305] = 0.0f;
		}
		for (int l306 = 0; l306 < 65536; l306 = l306 + 1) {
			fVec132[l306] = 0.0f;
		}
		for (int l307 = 0; l307 < 131072; l307 = l307 + 1) {
			fVec133[l307] = 0.0f;
		}
		for (int l308 = 0; l308 < 262144; l308 = l308 + 1) {
			fVec134[l308] = 0.0f;
		}
		for (int l309 = 0; l309 < 2; l309 = l309 + 1) {
			fRec212[l309] = 0.0f;
		}
		for (int l310 = 0; l310 < 2; l310 = l310 + 1) {
			fVec135[l310] = 0.0f;
		}
		for (int l311 = 0; l311 < 2; l311 = l311 + 1) {
			fVec136[l311] = 0.0f;
		}
		for (int l312 = 0; l312 < 2; l312 = l312 + 1) {
			fRec211[l312] = 0.0f;
		}
		for (int l313 = 0; l313 < 2; l313 = l313 + 1) {
			fRec210[l313] = 0.0f;
		}
		for (int l314 = 0; l314 < 2; l314 = l314 + 1) {
			fVec137[l314] = 0.0f;
		}
		for (int l315 = 0; l315 < 2; l315 = l315 + 1) {
			fRec209[l315] = 0.0f;
		}
		for (int l316 = 0; l316 < 2; l316 = l316 + 1) {
			fRec208[l316] = 0.0f;
		}
		for (int l317 = 0; l317 < 2; l317 = l317 + 1) {
			fVec138[l317] = 0.0f;
		}
		for (int l318 = 0; l318 < 3; l318 = l318 + 1) {
			fVec139[l318] = 0.0f;
		}
		for (int l319 = 0; l319 < 5; l319 = l319 + 1) {
			fVec140[l319] = 0.0f;
		}
		for (int l320 = 0; l320 < 12; l320 = l320 + 1) {
			fVec141[l320] = 0.0f;
		}
		for (int l321 = 0; l321 < 32; l321 = l321 + 1) {
			fVec142[l321] = 0.0f;
		}
		for (int l322 = 0; l322 < 64; l322 = l322 + 1) {
			fVec143[l322] = 0.0f;
		}
		for (int l323 = 0; l323 < 128; l323 = l323 + 1) {
			fVec144[l323] = 0.0f;
		}
		for (int l324 = 0; l324 < 256; l324 = l324 + 1) {
			fVec145[l324] = 0.0f;
		}
		for (int l325 = 0; l325 < 512; l325 = l325 + 1) {
			fVec146[l325] = 0.0f;
		}
		for (int l326 = 0; l326 < 1024; l326 = l326 + 1) {
			fVec147[l326] = 0.0f;
		}
		for (int l327 = 0; l327 < 2048; l327 = l327 + 1) {
			fVec148[l327] = 0.0f;
		}
		for (int l328 = 0; l328 < 4096; l328 = l328 + 1) {
			fVec149[l328] = 0.0f;
		}
		for (int l329 = 0; l329 < 8192; l329 = l329 + 1) {
			fVec150[l329] = 0.0f;
		}
		for (int l330 = 0; l330 < 16384; l330 = l330 + 1) {
			fVec151[l330] = 0.0f;
		}
		for (int l331 = 0; l331 < 32768; l331 = l331 + 1) {
			fVec152[l331] = 0.0f;
		}
		for (int l332 = 0; l332 < 65536; l332 = l332 + 1) {
			fVec153[l332] = 0.0f;
		}
		for (int l333 = 0; l333 < 131072; l333 = l333 + 1) {
			fVec154[l333] = 0.0f;
		}
		for (int l334 = 0; l334 < 262144; l334 = l334 + 1) {
			fVec155[l334] = 0.0f;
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
		ui_interface->openVerticalBox("bbba");
		ui_interface->declare(0, "1", "");
		ui_interface->openHorizontalBox("Spectral Ballancer");
		ui_interface->openHorizontalBox("Parameters");
		ui_interface->declare(&fVslider3, "1", "");
		ui_interface->declare(&fVslider3, "symbol", "sb_strength");
		ui_interface->declare(&fVslider3, "unit", "%");
		ui_interface->addVerticalSlider("sb_strength", &fVslider3, FAUSTFLOAT(5e+01f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1e+02f), FAUSTFLOAT(1.0f));
		ui_interface->closeBox();
		ui_interface->declare(0, "2", "");
		ui_interface->openHorizontalBox("loudness normalized spectrum");
		ui_interface->declare(&fVbargraph5, "1", "");
		ui_interface->declare(&fVbargraph5, "symbol", "sb_meter_ 0");
		ui_interface->declare(&fVbargraph5, "unit", "dB");
		ui_interface->addVerticalBargraph("band  0", &fVbargraph5, FAUSTFLOAT(-4e+01f), FAUSTFLOAT(4e+01f));
		ui_interface->declare(&fVbargraph6, "1", "");
		ui_interface->declare(&fVbargraph6, "symbol", "sb_meter_ 1");
		ui_interface->declare(&fVbargraph6, "unit", "dB");
		ui_interface->addVerticalBargraph("band  1", &fVbargraph6, FAUSTFLOAT(-4e+01f), FAUSTFLOAT(4e+01f));
		ui_interface->declare(&fVbargraph7, "1", "");
		ui_interface->declare(&fVbargraph7, "symbol", "sb_meter_ 2");
		ui_interface->declare(&fVbargraph7, "unit", "dB");
		ui_interface->addVerticalBargraph("band  2", &fVbargraph7, FAUSTFLOAT(-4e+01f), FAUSTFLOAT(4e+01f));
		ui_interface->declare(&fVbargraph8, "1", "");
		ui_interface->declare(&fVbargraph8, "symbol", "sb_meter_ 3");
		ui_interface->declare(&fVbargraph8, "unit", "dB");
		ui_interface->addVerticalBargraph("band  3", &fVbargraph8, FAUSTFLOAT(-4e+01f), FAUSTFLOAT(4e+01f));
		ui_interface->declare(&fVbargraph9, "1", "");
		ui_interface->declare(&fVbargraph9, "symbol", "sb_meter_ 4");
		ui_interface->declare(&fVbargraph9, "unit", "dB");
		ui_interface->addVerticalBargraph("band  4", &fVbargraph9, FAUSTFLOAT(-4e+01f), FAUSTFLOAT(4e+01f));
		ui_interface->declare(&fVbargraph10, "1", "");
		ui_interface->declare(&fVbargraph10, "symbol", "sb_meter_ 5");
		ui_interface->declare(&fVbargraph10, "unit", "dB");
		ui_interface->addVerticalBargraph("band  5", &fVbargraph10, FAUSTFLOAT(-4e+01f), FAUSTFLOAT(4e+01f));
		ui_interface->declare(&fVbargraph11, "1", "");
		ui_interface->declare(&fVbargraph11, "symbol", "sb_meter_ 6");
		ui_interface->declare(&fVbargraph11, "unit", "dB");
		ui_interface->addVerticalBargraph("band  6", &fVbargraph11, FAUSTFLOAT(-4e+01f), FAUSTFLOAT(4e+01f));
		ui_interface->declare(&fVbargraph12, "1", "");
		ui_interface->declare(&fVbargraph12, "symbol", "sb_meter_ 7");
		ui_interface->declare(&fVbargraph12, "unit", "dB");
		ui_interface->addVerticalBargraph("band  7", &fVbargraph12, FAUSTFLOAT(-4e+01f), FAUSTFLOAT(4e+01f));
		ui_interface->closeBox();
		ui_interface->declare(0, "3", "");
		ui_interface->openHorizontalBox("resulting gain");
		ui_interface->declare(&fVbargraph13, "1", "");
		ui_interface->declare(&fVbargraph13, "symbol", "sb_gain_ 0");
		ui_interface->addVerticalBargraph("sb_gain  0", &fVbargraph13, FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f));
		ui_interface->declare(&fVbargraph25, "1", "");
		ui_interface->declare(&fVbargraph25, "symbol", "sb_gain_ 1");
		ui_interface->addVerticalBargraph("sb_gain  1", &fVbargraph25, FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f));
		ui_interface->declare(&fVbargraph16, "1", "");
		ui_interface->declare(&fVbargraph16, "symbol", "sb_gain_ 2");
		ui_interface->addVerticalBargraph("sb_gain  2", &fVbargraph16, FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f));
		ui_interface->declare(&fVbargraph28, "1", "");
		ui_interface->declare(&fVbargraph28, "symbol", "sb_gain_ 3");
		ui_interface->addVerticalBargraph("sb_gain  3", &fVbargraph28, FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f));
		ui_interface->declare(&fVbargraph19, "1", "");
		ui_interface->declare(&fVbargraph19, "symbol", "sb_gain_ 4");
		ui_interface->addVerticalBargraph("sb_gain  4", &fVbargraph19, FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f));
		ui_interface->declare(&fVbargraph31, "1", "");
		ui_interface->declare(&fVbargraph31, "symbol", "sb_gain_ 5");
		ui_interface->addVerticalBargraph("sb_gain  5", &fVbargraph31, FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f));
		ui_interface->declare(&fVbargraph22, "1", "");
		ui_interface->declare(&fVbargraph22, "symbol", "sb_gain_ 6");
		ui_interface->addVerticalBargraph("sb_gain  6", &fVbargraph22, FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f));
		ui_interface->declare(&fVbargraph34, "1", "");
		ui_interface->declare(&fVbargraph34, "symbol", "sb_gain_ 7");
		ui_interface->addVerticalBargraph("sb_gain  7", &fVbargraph34, FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f));
		ui_interface->closeBox();
		ui_interface->closeBox();
		ui_interface->openHorizontalBox("main");
		ui_interface->declare(&fVslider12, "symbol", "voice_isolation_intensity");
		ui_interface->addVerticalSlider("VIintense", &fVslider12, FAUSTFLOAT(1.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fVslider5, "1", "");
		ui_interface->declare(&fVslider5, "symbol", "pre_gain");
		ui_interface->declare(&fVslider5, "unit", "dB");
		ui_interface->addVerticalSlider("PreGain", &fVslider5, FAUSTFLOAT(0.0f), FAUSTFLOAT(-2e+01f), FAUSTFLOAT(2e+01f), FAUSTFLOAT(0.1f));
		ui_interface->declare(&fVslider0, "2", "");
		ui_interface->declare(&fVslider0, "symbol", "sbmb_strength");
		ui_interface->addVerticalSlider("sbmb_strength", &fVslider0, FAUSTFLOAT(1e+02f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1e+02f), FAUSTFLOAT(1.0f));
		ui_interface->declare(&fVslider2, "3", "");
		ui_interface->declare(&fVslider2, "symbol", "vad_ext");
		ui_interface->addVerticalSlider("vad_ext", &fVslider2, FAUSTFLOAT(1.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.001f));
		ui_interface->declare(&fVbargraph37, "99", "");
		ui_interface->declare(&fVbargraph37, "symbol", "limiter_gain");
		ui_interface->addVerticalBargraph("LimiterGR", &fVbargraph37, FAUSTFLOAT(-12.0f), FAUSTFLOAT(0.0f));
		ui_interface->declare(&fVbargraph0, "symbol", "input_peak_channel_0");
		ui_interface->addVerticalBargraph("In 0", &fVbargraph0, FAUSTFLOAT(-7e+01f), FAUSTFLOAT(0.0f));
		ui_interface->declare(&fVbargraph4, "symbol", "input_peak_channel_1");
		ui_interface->addVerticalBargraph("In 1", &fVbargraph4, FAUSTFLOAT(-7e+01f), FAUSTFLOAT(0.0f));
		ui_interface->declare(&fVbargraph40, "symbol", "lufs_out_meter");
		ui_interface->declare(&fVbargraph40, "unit", "LUFS");
		ui_interface->addVerticalBargraph("lufs_out", &fVbargraph40, FAUSTFLOAT(-7e+01f), FAUSTFLOAT(0.0f));
		ui_interface->declare(&fVbargraph38, "symbol", "output_peak_channel_0");
		ui_interface->addVerticalBargraph("Out 0", &fVbargraph38, FAUSTFLOAT(-7e+01f), FAUSTFLOAT(0.0f));
		ui_interface->declare(&fVbargraph39, "symbol", "output_peak_channel_1");
		ui_interface->addVerticalBargraph("Out 1", &fVbargraph39, FAUSTFLOAT(-7e+01f), FAUSTFLOAT(0.0f));
		ui_interface->declare(&fVbargraph2, "symbol", "vad_meter");
		ui_interface->addVerticalBargraph("vad_meter", &fVbargraph2, FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f));
		ui_interface->openHorizontalBox("leveler");
		ui_interface->declare(&fVslider9, "1", "");
		ui_interface->declare(&fVslider9, "symbol", "leveler_target");
		ui_interface->declare(&fVslider9, "unit", "LUFS");
		ui_interface->addVerticalSlider("target", &fVslider9, FAUSTFLOAT(-23.0f), FAUSTFLOAT(-6e+01f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f));
		ui_interface->declare(&fVbargraph3, "8", "");
		ui_interface->declare(&fVbargraph3, "symbol", "leveler_gain");
		ui_interface->declare(&fVbargraph3, "unit", "dB");
		ui_interface->addVerticalBargraph("gain", &fVbargraph3, FAUSTFLOAT(-5e+01f), FAUSTFLOAT(5e+01f));
		ui_interface->declare(&fVslider6, "symbol", "leveler_scale");
		ui_interface->addVerticalSlider("leveler_scale", &fVslider6, FAUSTFLOAT(1.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.1f));
		ui_interface->closeBox();
		ui_interface->openHorizontalBox("mbExpComp");
		ui_interface->declare(&fVbargraph15, "1", "");
		ui_interface->declare(&fVbargraph15, "symbol", "mb_exp_meter0");
		ui_interface->declare(&fVbargraph15, "unit", "dB");
		ui_interface->addVerticalBargraph("Exp0", &fVbargraph15, FAUSTFLOAT(-12.0f), FAUSTFLOAT(0.0f));
		ui_interface->declare(&fVbargraph27, "1", "");
		ui_interface->declare(&fVbargraph27, "symbol", "mb_exp_meter1");
		ui_interface->declare(&fVbargraph27, "unit", "dB");
		ui_interface->addVerticalBargraph("Exp1", &fVbargraph27, FAUSTFLOAT(-12.0f), FAUSTFLOAT(0.0f));
		ui_interface->declare(&fVbargraph18, "1", "");
		ui_interface->declare(&fVbargraph18, "symbol", "mb_exp_meter2");
		ui_interface->declare(&fVbargraph18, "unit", "dB");
		ui_interface->addVerticalBargraph("Exp2", &fVbargraph18, FAUSTFLOAT(-12.0f), FAUSTFLOAT(0.0f));
		ui_interface->declare(&fVbargraph30, "1", "");
		ui_interface->declare(&fVbargraph30, "symbol", "mb_exp_meter3");
		ui_interface->declare(&fVbargraph30, "unit", "dB");
		ui_interface->addVerticalBargraph("Exp3", &fVbargraph30, FAUSTFLOAT(-12.0f), FAUSTFLOAT(0.0f));
		ui_interface->declare(&fVbargraph21, "1", "");
		ui_interface->declare(&fVbargraph21, "symbol", "mb_exp_meter4");
		ui_interface->declare(&fVbargraph21, "unit", "dB");
		ui_interface->addVerticalBargraph("Exp4", &fVbargraph21, FAUSTFLOAT(-12.0f), FAUSTFLOAT(0.0f));
		ui_interface->declare(&fVbargraph33, "1", "");
		ui_interface->declare(&fVbargraph33, "symbol", "mb_exp_meter5");
		ui_interface->declare(&fVbargraph33, "unit", "dB");
		ui_interface->addVerticalBargraph("Exp5", &fVbargraph33, FAUSTFLOAT(-12.0f), FAUSTFLOAT(0.0f));
		ui_interface->declare(&fVbargraph24, "1", "");
		ui_interface->declare(&fVbargraph24, "symbol", "mb_exp_meter6");
		ui_interface->declare(&fVbargraph24, "unit", "dB");
		ui_interface->addVerticalBargraph("Exp6", &fVbargraph24, FAUSTFLOAT(-12.0f), FAUSTFLOAT(0.0f));
		ui_interface->declare(&fVbargraph36, "1", "");
		ui_interface->declare(&fVbargraph36, "symbol", "mb_exp_meter7");
		ui_interface->declare(&fVbargraph36, "unit", "dB");
		ui_interface->addVerticalBargraph("Exp7", &fVbargraph36, FAUSTFLOAT(-12.0f), FAUSTFLOAT(0.0f));
		ui_interface->declare(&fVbargraph14, "2", "");
		ui_interface->declare(&fVbargraph14, "symbol", "mb_comp_gain 0");
		ui_interface->declare(&fVbargraph14, "unit", "dB");
		ui_interface->addVerticalBargraph("MBgr 0", &fVbargraph14, FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f));
		ui_interface->declare(&fVbargraph26, "2", "");
		ui_interface->declare(&fVbargraph26, "symbol", "mb_comp_gain 1");
		ui_interface->declare(&fVbargraph26, "unit", "dB");
		ui_interface->addVerticalBargraph("MBgr 1", &fVbargraph26, FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f));
		ui_interface->declare(&fVbargraph17, "2", "");
		ui_interface->declare(&fVbargraph17, "symbol", "mb_comp_gain 2");
		ui_interface->declare(&fVbargraph17, "unit", "dB");
		ui_interface->addVerticalBargraph("MBgr 2", &fVbargraph17, FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f));
		ui_interface->declare(&fVbargraph29, "2", "");
		ui_interface->declare(&fVbargraph29, "symbol", "mb_comp_gain 3");
		ui_interface->declare(&fVbargraph29, "unit", "dB");
		ui_interface->addVerticalBargraph("MBgr 3", &fVbargraph29, FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f));
		ui_interface->declare(&fVbargraph20, "2", "");
		ui_interface->declare(&fVbargraph20, "symbol", "mb_comp_gain 4");
		ui_interface->declare(&fVbargraph20, "unit", "dB");
		ui_interface->addVerticalBargraph("MBgr 4", &fVbargraph20, FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f));
		ui_interface->declare(&fVbargraph32, "2", "");
		ui_interface->declare(&fVbargraph32, "symbol", "mb_comp_gain 5");
		ui_interface->declare(&fVbargraph32, "unit", "dB");
		ui_interface->addVerticalBargraph("MBgr 5", &fVbargraph32, FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f));
		ui_interface->declare(&fVbargraph23, "2", "");
		ui_interface->declare(&fVbargraph23, "symbol", "mb_comp_gain 6");
		ui_interface->declare(&fVbargraph23, "unit", "dB");
		ui_interface->addVerticalBargraph("MBgr 6", &fVbargraph23, FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f));
		ui_interface->declare(&fVbargraph35, "2", "");
		ui_interface->declare(&fVbargraph35, "symbol", "mb_comp_gain 7");
		ui_interface->declare(&fVbargraph35, "unit", "dB");
		ui_interface->addVerticalBargraph("MBgr 7", &fVbargraph35, FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f));
		ui_interface->declare(&fVslider11, "symbol", "mb_exp_strength");
		ui_interface->declare(&fVslider11, "unit", "%");
		ui_interface->addVerticalSlider("mb_exp_strength", &fVslider11, FAUSTFLOAT(1e+02f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1e+02f), FAUSTFLOAT(1.0f));
		ui_interface->declare(&fVslider1, "symbol", "mb_strength");
		ui_interface->declare(&fVslider1, "unit", "%");
		ui_interface->addVerticalSlider("mb_strength", &fVslider1, FAUSTFLOAT(5e+01f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1e+02f), FAUSTFLOAT(1.0f));
		ui_interface->closeBox();
		ui_interface->declare(&fVslider10, "symbol", "mb_exp_thresh");
		ui_interface->declare(&fVslider10, "unit", "dB");
		ui_interface->addVerticalSlider("mb_exp_thresh", &fVslider10, FAUSTFLOAT(6.0f), FAUSTFLOAT(-12.0f), FAUSTFLOAT(12.0f), FAUSTFLOAT(1.0f));
		ui_interface->declare(&fVslider4, "scale", "log");
		ui_interface->declare(&fVslider4, "symbol", "pre_lowcut");
		ui_interface->addVerticalSlider("preLowcut_freq", &fVslider4, FAUSTFLOAT(42.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(4e+02f), FAUSTFLOAT(1.0f));
		ui_interface->declare(&fVslider8, "symbol", "vad_gate_thresh");
		ui_interface->addVerticalSlider("vad_g_thr", &fVslider8, FAUSTFLOAT(0.9f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fVbargraph1, "symbol", "vad_smoothing_meter");
		ui_interface->addVerticalBargraph("vad_smoo", &fVbargraph1, FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f));
		ui_interface->declare(&fVslider7, "symbol", "vad_smoothing_time");
		ui_interface->declare(&fVslider7, "unit", "ms");
		ui_interface->addVerticalSlider("vad_smoo_t", &fVslider7, FAUSTFLOAT(5e+01f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1e+03f), FAUSTFLOAT(1e+01f));
		ui_interface->closeBox();
		ui_interface->closeBox();
	}
	
	FAUSTPP_VIRTUAL void compute(int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
		FAUSTFLOAT* input0 = inputs[0];
		FAUSTFLOAT* input1 = inputs[1];
		FAUSTFLOAT* output0 = outputs[0];
		FAUSTFLOAT* output1 = outputs[1];
		float fSlow0 = static_cast<float>(fVslider0);
		float fSlow1 = 0.0001f * fSlow0 * static_cast<float>(fVslider1);
		float fSlow2 = static_cast<float>(fVslider2);
		float fSlow3 = fSlow2 * fSlow0 * static_cast<float>(fVslider3);
		float fSlow4 = fConst5 * fSlow3;
		float fSlow5 = 1.0f / std::tan(fConst22 * static_cast<float>(fVslider4));
		float fSlow6 = 1.0f / (fSlow5 + 1.0f);
		float fSlow7 = 1.0f - fSlow5;
		float fSlow8 = fConst23 * std::pow(1e+01f, 0.05f * static_cast<float>(fVslider5));
		float fSlow9 = static_cast<float>(fVslider6);
		float fSlow10 = 0.001f * static_cast<float>(fVslider7);
		int iSlow11 = std::fabs(fSlow10) < 1.1920929e-07f;
		float fSlow12 = ((iSlow11) ? 0.0f : std::exp(-(fConst26 / ((iSlow11) ? 1.0f : fSlow10))));
		float fSlow13 = fSlow2 * (1.0f - fSlow12);
		float fSlow14 = static_cast<float>(fVslider8);
		float fSlow15 = static_cast<float>(fVslider9);
		float fSlow16 = fSlow15 + -6.5f;
		float fSlow17 = fSlow15 + -5.5f;
		float fSlow18 = fSlow15 + static_cast<float>(fVslider10);
		float fSlow19 = fSlow18 + -15.0f;
		float fSlow20 = fSlow18 + -9.0f;
		float fSlow21 = 7.5e-05f * static_cast<float>(fVslider11) * fSlow0 * (1.0f - static_cast<float>(fVslider12));
		float fSlow22 = fConst115 * fSlow3;
		float fSlow23 = fSlow15 + -7.5f;
		float fSlow24 = fConst118 * fSlow3;
		float fSlow25 = fSlow15 + -11.5f;
		float fSlow26 = fSlow15 + -10.5f;
		float fSlow27 = fSlow18 + -16.0f;
		float fSlow28 = fSlow18 + -1e+01f;
		float fSlow29 = fConst120 * fSlow3;
		float fSlow30 = fSlow15 + -12.5f;
		float fSlow31 = fSlow18 + -17.0f;
		float fSlow32 = fSlow18 + -11.0f;
		float fSlow33 = fConst124 * fSlow3;
		float fSlow34 = fConst128 * fSlow3;
		float fSlow35 = fSlow15 + -8.5f;
		float fSlow36 = fConst131 * fSlow3;
		float fSlow37 = fConst133 * fSlow3;
		float fSlow38 = fSlow15 + -13.5f;
		float fSlow39 = fSlow18 + -18.0f;
		float fSlow40 = fSlow18 + -12.0f;
		for (int i0 = 0; i0 < count; i0 = i0 + 1) {
			float fTemp0 = fSlow8 + fConst24 * fRec25[1];
			fRec25[0] = ((std::fabs(fTemp0) > 1.1754944e-38f) ? fTemp0 : 0.0f);
			float fTemp1 = static_cast<float>(input0[i0]) * fRec25[0];
			float fTemp2 = std::max<float>(fRec24[1] - fConst1, std::min<float>(12.0f, 2e+01f * std::log10(std::max<float>(1.1754944e-38f, std::max<float>(0.00031622776f, std::fabs(fTemp1))))));
			fRec24[0] = ((std::fabs(fTemp2) > 1.1754944e-38f) ? fTemp2 : 0.0f);
			fVbargraph0 = static_cast<FAUSTFLOAT>(fRec24[0]);
			float fTemp3 = fTemp1;
			fVec0[0] = fTemp3;
			float fTemp4 = fSlow6 * (fSlow7 * fRec23[1] - fSlow5 * (fTemp3 - fVec0[1]));
			fRec23[0] = ((std::fabs(-fTemp4) > 1.1754944e-38f) ? -fTemp4 : 0.0f);
			float fTemp5 = fSlow13 + fSlow12 * fRec34[1];
			fRec34[0] = ((std::fabs(fTemp5) > 1.1754944e-38f) ? fTemp5 : 0.0f);
			fVbargraph1 = static_cast<FAUSTFLOAT>(fRec34[0]);
			float fTemp6 = fRec34[0];
			float fTemp7 = fTemp6 * static_cast<float>(fTemp6 > fSlow14);
			fVbargraph2 = static_cast<FAUSTFLOAT>(fTemp7);
			float fTemp8 = fTemp7;
			float fTemp9 = std::tan(fConst22 * std::min<float>(fConst25, fTemp8 * (fConst27 * std::fabs(fRec27[1]) + 0.1316f)));
			fVec1[0] = fConst34 * fRec37[1] - fConst17 * fRec5[2];
			float fTemp10 = fConst15 * (fConst33 * fRec5[2] - (fVec1[1] + fConst35 * fRec38[1]) + fConst36 * fRec5[1]);
			fRec38[0] = ((std::fabs(fTemp10) > 1.1754944e-38f) ? fTemp10 : 0.0f);
			fRec37[0] = ((std::fabs(fRec38[0]) > 1.1754944e-38f) ? fRec38[0] : 0.0f);
			fVec2[0] = 0.50032705f * fRec37[1] - fConst37 * fRec35[1];
			float fTemp11 = fConst11 * (fVec2[1] - fConst38 * fRec36[1] - 1.0006541f * fRec37[1] + 0.50032705f * fRec37[0]);
			fRec36[0] = ((std::fabs(fTemp11) > 1.1754944e-38f) ? fTemp11 : 0.0f);
			fRec35[0] = ((std::fabs(fRec36[0]) > 1.1754944e-38f) ? fRec36[0] : 0.0f);
			float fTemp12 = mydsp_faustpower2_f(fRec35[0]);
			fVec3[0] = fTemp12;
			float fTemp13 = fTemp12 + fVec3[1];
			fVec4[0] = fTemp13;
			float fTemp14 = fTemp13 + fVec4[2];
			fVec5[0] = fTemp14;
			float fTemp15 = fTemp14 + fVec5[4];
			fVec6[0] = fTemp15;
			float fTemp16 = fTemp15 + fVec6[8];
			fVec7[IOTA0 & 31] = fTemp16;
			float fTemp17 = fTemp16 + fVec7[(IOTA0 - 16) & 31];
			fVec8[IOTA0 & 63] = fTemp17;
			float fTemp18 = fTemp17 + fVec8[(IOTA0 - 32) & 63];
			fVec9[IOTA0 & 127] = fTemp18;
			float fTemp19 = fTemp18 + fVec9[(IOTA0 - 64) & 127];
			fVec10[IOTA0 & 255] = fTemp19;
			fVec11[IOTA0 & 511] = fTemp19 + fVec10[(IOTA0 - 128) & 255];
			fVec12[0] = fConst34 * fRec41[1] - fConst17 * fRec6[2];
			float fTemp20 = fConst15 * (fConst33 * fRec6[2] - (fVec12[1] + fConst35 * fRec42[1]) + fConst36 * fRec6[1]);
			fRec42[0] = ((std::fabs(fTemp20) > 1.1754944e-38f) ? fTemp20 : 0.0f);
			fRec41[0] = ((std::fabs(fRec42[0]) > 1.1754944e-38f) ? fRec42[0] : 0.0f);
			fVec13[0] = 0.50032705f * fRec41[1] - fConst37 * fRec39[1];
			float fTemp21 = fConst11 * (fVec13[1] - fConst38 * fRec40[1] - 1.0006541f * fRec41[1] + 0.50032705f * fRec41[0]);
			fRec40[0] = ((std::fabs(fTemp21) > 1.1754944e-38f) ? fTemp21 : 0.0f);
			fRec39[0] = ((std::fabs(fRec40[0]) > 1.1754944e-38f) ? fRec40[0] : 0.0f);
			float fTemp22 = mydsp_faustpower2_f(fRec39[0]);
			fVec14[0] = fTemp22;
			float fTemp23 = fTemp22 + fVec14[1];
			fVec15[0] = fTemp23;
			float fTemp24 = fTemp23 + fVec15[2];
			fVec16[0] = fTemp24;
			float fTemp25 = fTemp24 + fVec16[4];
			fVec17[0] = fTemp25;
			float fTemp26 = fTemp25 + fVec17[8];
			fVec18[IOTA0 & 31] = fTemp26;
			float fTemp27 = fTemp26 + fVec18[(IOTA0 - 16) & 31];
			fVec19[IOTA0 & 63] = fTemp27;
			float fTemp28 = fTemp27 + fVec19[(IOTA0 - 32) & 63];
			fVec20[IOTA0 & 127] = fTemp28;
			float fTemp29 = fTemp28 + fVec20[(IOTA0 - 64) & 127];
			fVec21[IOTA0 & 255] = fTemp29;
			fVec22[IOTA0 & 511] = fTemp29 + fVec21[(IOTA0 - 128) & 255];
			float fTemp30 = fTemp9 + 2.0f;
			float fTemp31 = std::max<float>(-3e+01f, std::min<float>(3e+01f, fSlow15 + (fRec26[1] - std::max<float>(4.3429446f * std::log(std::max<float>(1e-12f, fConst30 * (((iConst31) ? 0.86000985f * fVec11[(IOTA0 - iConst53) & 511] : 0.0f) + ((iConst52) ? 0.86000985f * fVec10[(IOTA0 - iConst51) & 255] : 0.0f) + ((iConst50) ? 0.86000985f * fVec9[(IOTA0 - iConst49) & 127] : 0.0f) + ((iConst48) ? 0.86000985f * fVec8[(IOTA0 - iConst47) & 63] : 0.0f) + ((iConst46) ? 0.86000985f * fVec7[(IOTA0 - iConst45) & 31] : 0.0f) + ((iConst44) ? 0.86000985f * fVec6[iConst43] : 0.0f) + ((iConst42) ? 0.86000985f * fVec5[iConst41] : 0.0f) + ((iConst39) ? 0.86000985f * fTemp12 : 0.0f) + ((iConst40) ? 0.86000985f * fVec4[iConst39] : 0.0f)))) + -0.691f, 4.3429446f * std::log(std::max<float>(1e-12f, fConst30 * (((iConst31) ? 0.86000985f * fVec22[(IOTA0 - iConst53) & 511] : 0.0f) + ((iConst52) ? 0.86000985f * fVec21[(IOTA0 - iConst51) & 255] : 0.0f) + ((iConst50) ? 0.86000985f * fVec20[(IOTA0 - iConst49) & 127] : 0.0f) + ((iConst48) ? 0.86000985f * fVec19[(IOTA0 - iConst47) & 63] : 0.0f) + ((iConst46) ? 0.86000985f * fVec18[(IOTA0 - iConst45) & 31] : 0.0f) + ((iConst44) ? 0.86000985f * fVec17[iConst43] : 0.0f) + ((iConst42) ? 0.86000985f * fVec16[iConst41] : 0.0f) + ((iConst39) ? 0.86000985f * fTemp22 : 0.0f) + ((iConst40) ? 0.86000985f * fVec15[iConst39] : 0.0f)))) + -0.691f)))) - (fRec29[1] * fTemp30 + fRec30[1]);
			float fTemp32 = fTemp9 * fTemp30 + 1.0f;
			float fTemp33 = fTemp9 * fTemp31 / fTemp32;
			float fTemp34 = fRec29[1] + 2.0f * fTemp33;
			fRec29[0] = ((std::fabs(fTemp34) > 1.1754944e-38f) ? fTemp34 : 0.0f);
			float fTemp35 = fRec29[1] + fTemp33;
			float fTemp36 = fTemp9 * fTemp35;
			float fTemp37 = fRec30[1] + 2.0f * fTemp36;
			fRec30[0] = ((std::fabs(fTemp37) > 1.1754944e-38f) ? fTemp37 : 0.0f);
			float fRec31 = ((std::fabs(fTemp35) > 1.1754944e-38f) ? fTemp35 : 0.0f);
			float fTemp38 = fTemp31 / fTemp32;
			float fRec32 = ((std::fabs(fTemp38) > 1.1754944e-38f) ? fTemp38 : 0.0f);
			float fTemp39 = fRec30[1] + fTemp36;
			float fRec33 = ((std::fabs(fTemp39) > 1.1754944e-38f) ? fTemp39 : 0.0f);
			fRec27[0] = ((std::fabs(fRec31) > 1.1754944e-38f) ? fRec31 : 0.0f);
			float fRec28 = ((std::fabs(fRec33) > 1.1754944e-38f) ? fRec33 : 0.0f);
			float fTemp40 = fSlow9 * fRec28;
			fVbargraph3 = static_cast<FAUSTFLOAT>(fTemp40);
			float fTemp41 = fTemp40;
			fRec26[0] = ((std::fabs(fTemp41) > 1.1754944e-38f) ? fTemp41 : 0.0f);
			float fTemp42 = std::pow(1e+01f, 0.05f * fRec26[0]);
			float fTemp43 = fRec23[0] * fTemp42;
			fVec23[0] = fTemp43;
			float fTemp44 = fRec20[1] + fConst19 * (fTemp43 - fRec21[1]);
			float fTemp45 = fConst21 * fTemp44 - fRec20[1];
			fRec20[0] = ((std::fabs(fTemp45) > 1.1754944e-38f) ? fTemp45 : 0.0f);
			float fTemp46 = fRec21[1] + fConst54 * fTemp44;
			float fTemp47 = 2.0f * fTemp46 - fRec21[1];
			fRec21[0] = ((std::fabs(fTemp47) > 1.1754944e-38f) ? fTemp47 : 0.0f);
			float fTemp48 = fConst55 * fTemp44;
			fRec22[0] = ((std::fabs(fTemp48) > 1.1754944e-38f) ? fTemp48 : 0.0f);
			fVec24[0] = fConst18 * fRec22[1] - fConst34 * fRec18[1];
			float fTemp49 = fConst15 * (fVec24[1] - fConst35 * fRec19[1] + fConst56 * fRec22[1] + fConst57 * fRec22[0]);
			fRec19[0] = ((std::fabs(fTemp49) > 1.1754944e-38f) ? fTemp49 : 0.0f);
			fRec18[0] = ((std::fabs(fRec19[0]) > 1.1754944e-38f) ? fRec19[0] : 0.0f);
			fVec25[0] = 0.50032705f * fRec18[1] - fConst37 * fRec16[1];
			float fTemp50 = fConst11 * (fVec25[1] - fConst38 * fRec17[1] - 1.0006541f * fRec18[1] + 0.50032705f * fRec18[0]);
			fRec17[0] = ((std::fabs(fTemp50) > 1.1754944e-38f) ? fTemp50 : 0.0f);
			fRec16[0] = ((std::fabs(fRec17[0]) > 1.1754944e-38f) ? fRec17[0] : 0.0f);
			float fTemp51 = std::fabs(0.92736715f * fRec16[0]);
			float fTemp52 = std::max<float>(fTemp51, fConst58 * fRec15[1] + fConst59 * fTemp51);
			fRec15[0] = ((std::fabs(fTemp52) > 1.1754944e-38f) ? fTemp52 : 0.0f);
			float fTemp53 = fConst7 * fRec15[0] + fConst6 * fRec14[1];
			fRec14[0] = ((std::fabs(fTemp53) > 1.1754944e-38f) ? fTemp53 : 0.0f);
			float fTemp54 = static_cast<float>(input1[i0]) * fRec25[0];
			float fTemp55 = std::max<float>(fRec53[1] - fConst1, std::min<float>(12.0f, 2e+01f * std::log10(std::max<float>(1.1754944e-38f, std::max<float>(0.00031622776f, std::fabs(fTemp54))))));
			fRec53[0] = ((std::fabs(fTemp55) > 1.1754944e-38f) ? fTemp55 : 0.0f);
			fVbargraph4 = static_cast<FAUSTFLOAT>(fRec53[0]);
			float fTemp56 = fTemp54;
			fVec26[0] = fTemp56;
			float fTemp57 = fSlow6 * (fSlow7 * fRec52[1] - fSlow5 * (fTemp56 - fVec26[1]));
			fRec52[0] = ((std::fabs(-fTemp57) > 1.1754944e-38f) ? -fTemp57 : 0.0f);
			float fTemp58 = fRec52[0] * fTemp42;
			fVec27[0] = fTemp58;
			float fTemp59 = fRec49[1] + fConst19 * (fTemp58 - fRec50[1]);
			float fTemp60 = fConst21 * fTemp59 - fRec49[1];
			fRec49[0] = ((std::fabs(fTemp60) > 1.1754944e-38f) ? fTemp60 : 0.0f);
			float fTemp61 = fRec50[1] + fConst54 * fTemp59;
			float fTemp62 = 2.0f * fTemp61 - fRec50[1];
			fRec50[0] = ((std::fabs(fTemp62) > 1.1754944e-38f) ? fTemp62 : 0.0f);
			float fTemp63 = fConst55 * fTemp59;
			fRec51[0] = ((std::fabs(fTemp63) > 1.1754944e-38f) ? fTemp63 : 0.0f);
			fVec28[0] = fConst18 * fRec51[1] - fConst34 * fRec47[1];
			float fTemp64 = fConst15 * (fVec28[1] - fConst35 * fRec48[1] + fConst56 * fRec51[1] + fConst57 * fRec51[0]);
			fRec48[0] = ((std::fabs(fTemp64) > 1.1754944e-38f) ? fTemp64 : 0.0f);
			fRec47[0] = ((std::fabs(fRec48[0]) > 1.1754944e-38f) ? fRec48[0] : 0.0f);
			fVec29[0] = 0.50032705f * fRec47[1] - fConst37 * fRec45[1];
			float fTemp65 = fConst11 * (fVec29[1] - fConst38 * fRec46[1] - 1.0006541f * fRec47[1] + 0.50032705f * fRec47[0]);
			fRec46[0] = ((std::fabs(fTemp65) > 1.1754944e-38f) ? fTemp65 : 0.0f);
			fRec45[0] = ((std::fabs(fRec46[0]) > 1.1754944e-38f) ? fRec46[0] : 0.0f);
			float fTemp66 = std::fabs(0.92736715f * fRec45[0]);
			float fTemp67 = std::max<float>(fTemp66, fConst58 * fRec44[1] + fConst59 * fTemp66);
			fRec44[0] = ((std::fabs(fTemp67) > 1.1754944e-38f) ? fTemp67 : 0.0f);
			float fTemp68 = fConst7 * fRec44[0] + fConst6 * fRec43[1];
			fRec43[0] = ((std::fabs(fTemp68) > 1.1754944e-38f) ? fTemp68 : 0.0f);
			fVec30[0] = fConst34 * fRec58[1] - fConst17 * fVec23[1];
			float fTemp69 = fConst15 * (fConst33 * fVec23[1] - (fVec30[1] + fConst35 * fRec59[1]) + fConst36 * fTemp43);
			fRec59[0] = ((std::fabs(fTemp69) > 1.1754944e-38f) ? fTemp69 : 0.0f);
			fRec58[0] = ((std::fabs(fRec59[0]) > 1.1754944e-38f) ? fRec59[0] : 0.0f);
			fVec31[0] = 0.50032705f * fRec58[1] - fConst37 * fRec56[1];
			float fTemp70 = fConst11 * (fVec31[1] - fConst38 * fRec57[1] - 1.0006541f * fRec58[1] + 0.50032705f * fRec58[0]);
			fRec57[0] = ((std::fabs(fTemp70) > 1.1754944e-38f) ? fTemp70 : 0.0f);
			fRec56[0] = ((std::fabs(fRec57[0]) > 1.1754944e-38f) ? fRec57[0] : 0.0f);
			float fTemp71 = std::fabs(0.92736715f * fRec56[0]);
			float fTemp72 = std::max<float>(fTemp71, fConst58 * fRec55[1] + fConst59 * fTemp71);
			fRec55[0] = ((std::fabs(fTemp72) > 1.1754944e-38f) ? fTemp72 : 0.0f);
			float fTemp73 = fConst7 * fRec55[0] + fConst6 * fRec54[1];
			fRec54[0] = ((std::fabs(fTemp73) > 1.1754944e-38f) ? fTemp73 : 0.0f);
			fVec32[0] = fConst34 * fRec64[1] - fConst17 * fVec27[1];
			float fTemp74 = fConst15 * (fConst33 * fVec27[1] - (fVec32[1] + fConst35 * fRec65[1]) + fConst36 * fTemp58);
			fRec65[0] = ((std::fabs(fTemp74) > 1.1754944e-38f) ? fTemp74 : 0.0f);
			fRec64[0] = ((std::fabs(fRec65[0]) > 1.1754944e-38f) ? fRec65[0] : 0.0f);
			fVec33[0] = 0.50032705f * fRec64[1] - fConst37 * fRec62[1];
			float fTemp75 = fConst11 * (fVec33[1] - fConst38 * fRec63[1] - 1.0006541f * fRec64[1] + 0.50032705f * fRec64[0]);
			fRec63[0] = ((std::fabs(fTemp75) > 1.1754944e-38f) ? fTemp75 : 0.0f);
			fRec62[0] = ((std::fabs(fRec63[0]) > 1.1754944e-38f) ? fRec63[0] : 0.0f);
			float fTemp76 = std::fabs(0.92736715f * fRec62[0]);
			float fTemp77 = std::max<float>(fTemp76, fConst58 * fRec61[1] + fConst59 * fTemp76);
			fRec61[0] = ((std::fabs(fTemp77) > 1.1754944e-38f) ? fTemp77 : 0.0f);
			float fTemp78 = fConst7 * fRec61[0] + fConst6 * fRec60[1];
			fRec60[0] = ((std::fabs(fTemp78) > 1.1754944e-38f) ? fTemp78 : 0.0f);
			float fTemp79 = std::max<float>(8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec54[0]))), 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec60[0]))));
			float fTemp80 = std::max<float>(8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec14[0]))), 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec43[0])))) - fTemp79;
			fVbargraph5 = static_cast<FAUSTFLOAT>(fTemp80);
			float fTemp81 = fTemp80;
			float fTemp82 = fRec68[1] + fConst60 * (fTemp43 - fRec69[1]);
			float fTemp83 = fConst62 * fTemp82 - fRec68[1];
			fRec68[0] = ((std::fabs(fTemp83) > 1.1754944e-38f) ? fTemp83 : 0.0f);
			float fTemp84 = fRec69[1] + fConst63 * fTemp82;
			float fTemp85 = 2.0f * fTemp84 - fRec69[1];
			fRec69[0] = ((std::fabs(fTemp85) > 1.1754944e-38f) ? fTemp85 : 0.0f);
			float fTemp86 = fConst64 * fTemp82;
			float fRec70 = ((std::fabs(fTemp86) > 1.1754944e-38f) ? fTemp86 : 0.0f);
			float fTemp87 = std::fabs(2.4153774f * fRec70);
			float fTemp88 = std::max<float>(fTemp87, fConst58 * fRec67[1] + fConst59 * fTemp87);
			fRec67[0] = ((std::fabs(fTemp88) > 1.1754944e-38f) ? fTemp88 : 0.0f);
			float fTemp89 = fConst7 * fRec67[0] + fConst6 * fRec66[1];
			fRec66[0] = ((std::fabs(fTemp89) > 1.1754944e-38f) ? fTemp89 : 0.0f);
			float fTemp90 = fRec73[1] + fConst60 * (fTemp58 - fRec74[1]);
			float fTemp91 = fConst62 * fTemp90 - fRec73[1];
			fRec73[0] = ((std::fabs(fTemp91) > 1.1754944e-38f) ? fTemp91 : 0.0f);
			float fTemp92 = fRec74[1] + fConst63 * fTemp90;
			float fTemp93 = 2.0f * fTemp92 - fRec74[1];
			fRec74[0] = ((std::fabs(fTemp93) > 1.1754944e-38f) ? fTemp93 : 0.0f);
			float fTemp94 = fConst64 * fTemp90;
			float fRec75 = ((std::fabs(fTemp94) > 1.1754944e-38f) ? fTemp94 : 0.0f);
			float fTemp95 = std::fabs(2.4153774f * fRec75);
			float fTemp96 = std::max<float>(fTemp95, fConst58 * fRec72[1] + fConst59 * fTemp95);
			fRec72[0] = ((std::fabs(fTemp96) > 1.1754944e-38f) ? fTemp96 : 0.0f);
			float fTemp97 = fConst7 * fRec72[0] + fConst6 * fRec71[1];
			fRec71[0] = ((std::fabs(fTemp97) > 1.1754944e-38f) ? fTemp97 : 0.0f);
			float fTemp98 = std::max<float>(8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec66[0]))), 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec71[0])))) - fTemp79;
			fVbargraph6 = static_cast<FAUSTFLOAT>(fTemp98);
			float fTemp99 = fTemp98;
			float fTemp100 = fRec78[1] + fConst65 * (fTemp43 - fRec79[1]);
			float fTemp101 = fConst67 * fTemp100 - fRec78[1];
			fRec78[0] = ((std::fabs(fTemp101) > 1.1754944e-38f) ? fTemp101 : 0.0f);
			float fTemp102 = fRec79[1] + fConst68 * fTemp100;
			float fTemp103 = 2.0f * fTemp102 - fRec79[1];
			fRec79[0] = ((std::fabs(fTemp103) > 1.1754944e-38f) ? fTemp103 : 0.0f);
			float fTemp104 = fConst69 * fTemp100;
			float fRec80 = ((std::fabs(fTemp104) > 1.1754944e-38f) ? fTemp104 : 0.0f);
			float fTemp105 = std::fabs(2.5673494f * fRec80);
			float fTemp106 = std::max<float>(fTemp105, fConst58 * fRec77[1] + fConst59 * fTemp105);
			fRec77[0] = ((std::fabs(fTemp106) > 1.1754944e-38f) ? fTemp106 : 0.0f);
			float fTemp107 = fConst7 * fRec77[0] + fConst6 * fRec76[1];
			fRec76[0] = ((std::fabs(fTemp107) > 1.1754944e-38f) ? fTemp107 : 0.0f);
			float fTemp108 = fRec83[1] + fConst65 * (fTemp58 - fRec84[1]);
			float fTemp109 = fConst67 * fTemp108 - fRec83[1];
			fRec83[0] = ((std::fabs(fTemp109) > 1.1754944e-38f) ? fTemp109 : 0.0f);
			float fTemp110 = fRec84[1] + fConst68 * fTemp108;
			float fTemp111 = 2.0f * fTemp110 - fRec84[1];
			fRec84[0] = ((std::fabs(fTemp111) > 1.1754944e-38f) ? fTemp111 : 0.0f);
			float fTemp112 = fConst69 * fTemp108;
			float fRec85 = ((std::fabs(fTemp112) > 1.1754944e-38f) ? fTemp112 : 0.0f);
			float fTemp113 = std::fabs(2.5673494f * fRec85);
			float fTemp114 = std::max<float>(fTemp113, fConst58 * fRec82[1] + fConst59 * fTemp113);
			fRec82[0] = ((std::fabs(fTemp114) > 1.1754944e-38f) ? fTemp114 : 0.0f);
			float fTemp115 = fConst7 * fRec82[0] + fConst6 * fRec81[1];
			fRec81[0] = ((std::fabs(fTemp115) > 1.1754944e-38f) ? fTemp115 : 0.0f);
			float fTemp116 = std::max<float>(8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec76[0]))), 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec81[0])))) - fTemp79;
			fVbargraph7 = static_cast<FAUSTFLOAT>(fTemp116);
			float fTemp117 = fTemp116;
			float fTemp118 = fRec88[1] + fConst70 * (fTemp43 - fRec89[1]);
			float fTemp119 = fConst72 * fTemp118 - fRec88[1];
			fRec88[0] = ((std::fabs(fTemp119) > 1.1754944e-38f) ? fTemp119 : 0.0f);
			float fTemp120 = fRec89[1] + fConst73 * fTemp118;
			float fTemp121 = 2.0f * fTemp120 - fRec89[1];
			fRec89[0] = ((std::fabs(fTemp121) > 1.1754944e-38f) ? fTemp121 : 0.0f);
			float fTemp122 = fConst74 * fTemp118;
			float fRec90 = ((std::fabs(fTemp122) > 1.1754944e-38f) ? fTemp122 : 0.0f);
			float fTemp123 = std::fabs(2.700754f * fRec90);
			float fTemp124 = std::max<float>(fTemp123, fConst58 * fRec87[1] + fConst59 * fTemp123);
			fRec87[0] = ((std::fabs(fTemp124) > 1.1754944e-38f) ? fTemp124 : 0.0f);
			float fTemp125 = fConst7 * fRec87[0] + fConst6 * fRec86[1];
			fRec86[0] = ((std::fabs(fTemp125) > 1.1754944e-38f) ? fTemp125 : 0.0f);
			float fTemp126 = fRec93[1] + fConst70 * (fTemp58 - fRec94[1]);
			float fTemp127 = fConst72 * fTemp126 - fRec93[1];
			fRec93[0] = ((std::fabs(fTemp127) > 1.1754944e-38f) ? fTemp127 : 0.0f);
			float fTemp128 = fRec94[1] + fConst73 * fTemp126;
			float fTemp129 = 2.0f * fTemp128 - fRec94[1];
			fRec94[0] = ((std::fabs(fTemp129) > 1.1754944e-38f) ? fTemp129 : 0.0f);
			float fTemp130 = fConst74 * fTemp126;
			float fRec95 = ((std::fabs(fTemp130) > 1.1754944e-38f) ? fTemp130 : 0.0f);
			float fTemp131 = std::fabs(2.700754f * fRec95);
			float fTemp132 = std::max<float>(fTemp131, fConst58 * fRec92[1] + fConst59 * fTemp131);
			fRec92[0] = ((std::fabs(fTemp132) > 1.1754944e-38f) ? fTemp132 : 0.0f);
			float fTemp133 = fConst7 * fRec92[0] + fConst6 * fRec91[1];
			fRec91[0] = ((std::fabs(fTemp133) > 1.1754944e-38f) ? fTemp133 : 0.0f);
			float fTemp134 = std::max<float>(8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec86[0]))), 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec91[0])))) - fTemp79;
			fVbargraph8 = static_cast<FAUSTFLOAT>(fTemp134);
			float fTemp135 = fTemp134;
			float fTemp136 = fRec98[1] + fConst75 * (fTemp43 - fRec99[1]);
			float fTemp137 = fConst77 * fTemp136 - fRec98[1];
			fRec98[0] = ((std::fabs(fTemp137) > 1.1754944e-38f) ? fTemp137 : 0.0f);
			float fTemp138 = fRec99[1] + fConst78 * fTemp136;
			float fTemp139 = 2.0f * fTemp138 - fRec99[1];
			fRec99[0] = ((std::fabs(fTemp139) > 1.1754944e-38f) ? fTemp139 : 0.0f);
			float fTemp140 = fConst79 * fTemp136;
			float fRec100 = ((std::fabs(fTemp140) > 1.1754944e-38f) ? fTemp140 : 0.0f);
			float fTemp141 = std::fabs(3.086633f * fRec100);
			float fTemp142 = std::max<float>(fTemp141, fConst58 * fRec97[1] + fConst59 * fTemp141);
			fRec97[0] = ((std::fabs(fTemp142) > 1.1754944e-38f) ? fTemp142 : 0.0f);
			float fTemp143 = fConst7 * fRec97[0] + fConst6 * fRec96[1];
			fRec96[0] = ((std::fabs(fTemp143) > 1.1754944e-38f) ? fTemp143 : 0.0f);
			float fTemp144 = fRec103[1] + fConst75 * (fTemp58 - fRec104[1]);
			float fTemp145 = fConst77 * fTemp144 - fRec103[1];
			fRec103[0] = ((std::fabs(fTemp145) > 1.1754944e-38f) ? fTemp145 : 0.0f);
			float fTemp146 = fRec104[1] + fConst78 * fTemp144;
			float fTemp147 = 2.0f * fTemp146 - fRec104[1];
			fRec104[0] = ((std::fabs(fTemp147) > 1.1754944e-38f) ? fTemp147 : 0.0f);
			float fTemp148 = fConst79 * fTemp144;
			float fRec105 = ((std::fabs(fTemp148) > 1.1754944e-38f) ? fTemp148 : 0.0f);
			float fTemp149 = std::fabs(3.086633f * fRec105);
			float fTemp150 = std::max<float>(fTemp149, fConst58 * fRec102[1] + fConst59 * fTemp149);
			fRec102[0] = ((std::fabs(fTemp150) > 1.1754944e-38f) ? fTemp150 : 0.0f);
			float fTemp151 = fConst7 * fRec102[0] + fConst6 * fRec101[1];
			fRec101[0] = ((std::fabs(fTemp151) > 1.1754944e-38f) ? fTemp151 : 0.0f);
			float fTemp152 = std::max<float>(8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec96[0]))), 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec101[0])))) - fTemp79;
			fVbargraph9 = static_cast<FAUSTFLOAT>(fTemp152);
			float fTemp153 = fTemp152;
			float fTemp154 = fRec108[1] + fConst80 * (fTemp43 - fRec109[1]);
			float fTemp155 = fConst82 * fTemp154 - fRec108[1];
			fRec108[0] = ((std::fabs(fTemp155) > 1.1754944e-38f) ? fTemp155 : 0.0f);
			float fTemp156 = fRec109[1] + fConst83 * fTemp154;
			float fTemp157 = 2.0f * fTemp156 - fRec109[1];
			fRec109[0] = ((std::fabs(fTemp157) > 1.1754944e-38f) ? fTemp157 : 0.0f);
			float fTemp158 = fConst84 * fTemp154;
			float fRec110 = ((std::fabs(fTemp158) > 1.1754944e-38f) ? fTemp158 : 0.0f);
			float fTemp159 = std::fabs(3.7323728f * fRec110);
			float fTemp160 = std::max<float>(fTemp159, fConst58 * fRec107[1] + fConst59 * fTemp159);
			fRec107[0] = ((std::fabs(fTemp160) > 1.1754944e-38f) ? fTemp160 : 0.0f);
			float fTemp161 = fConst7 * fRec107[0] + fConst6 * fRec106[1];
			fRec106[0] = ((std::fabs(fTemp161) > 1.1754944e-38f) ? fTemp161 : 0.0f);
			float fTemp162 = fRec113[1] + fConst80 * (fTemp58 - fRec114[1]);
			float fTemp163 = fConst82 * fTemp162 - fRec113[1];
			fRec113[0] = ((std::fabs(fTemp163) > 1.1754944e-38f) ? fTemp163 : 0.0f);
			float fTemp164 = fRec114[1] + fConst83 * fTemp162;
			float fTemp165 = 2.0f * fTemp164 - fRec114[1];
			fRec114[0] = ((std::fabs(fTemp165) > 1.1754944e-38f) ? fTemp165 : 0.0f);
			float fTemp166 = fConst84 * fTemp162;
			float fRec115 = ((std::fabs(fTemp166) > 1.1754944e-38f) ? fTemp166 : 0.0f);
			float fTemp167 = std::fabs(3.7323728f * fRec115);
			float fTemp168 = std::max<float>(fTemp167, fConst58 * fRec112[1] + fConst59 * fTemp167);
			fRec112[0] = ((std::fabs(fTemp168) > 1.1754944e-38f) ? fTemp168 : 0.0f);
			float fTemp169 = fConst7 * fRec112[0] + fConst6 * fRec111[1];
			fRec111[0] = ((std::fabs(fTemp169) > 1.1754944e-38f) ? fTemp169 : 0.0f);
			float fTemp170 = std::max<float>(8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec106[0]))), 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec111[0])))) - fTemp79;
			fVbargraph10 = static_cast<FAUSTFLOAT>(fTemp170);
			float fTemp171 = fTemp170;
			float fTemp172 = fRec118[1] + fConst85 * (fTemp43 - fRec119[1]);
			float fTemp173 = fConst87 * fTemp172 - fRec118[1];
			fRec118[0] = ((std::fabs(fTemp173) > 1.1754944e-38f) ? fTemp173 : 0.0f);
			float fTemp174 = fRec119[1] + fConst88 * fTemp172;
			float fTemp175 = 2.0f * fTemp174 - fRec119[1];
			fRec119[0] = ((std::fabs(fTemp175) > 1.1754944e-38f) ? fTemp175 : 0.0f);
			float fTemp176 = fConst89 * fTemp172;
			float fRec120 = ((std::fabs(fTemp176) > 1.1754944e-38f) ? fTemp176 : 0.0f);
			float fTemp177 = std::fabs(4.045619f * fRec120);
			float fTemp178 = std::max<float>(fTemp177, fConst58 * fRec117[1] + fConst59 * fTemp177);
			fRec117[0] = ((std::fabs(fTemp178) > 1.1754944e-38f) ? fTemp178 : 0.0f);
			float fTemp179 = fConst7 * fRec117[0] + fConst6 * fRec116[1];
			fRec116[0] = ((std::fabs(fTemp179) > 1.1754944e-38f) ? fTemp179 : 0.0f);
			float fTemp180 = fRec123[1] + fConst85 * (fTemp58 - fRec124[1]);
			float fTemp181 = fConst87 * fTemp180 - fRec123[1];
			fRec123[0] = ((std::fabs(fTemp181) > 1.1754944e-38f) ? fTemp181 : 0.0f);
			float fTemp182 = fRec124[1] + fConst88 * fTemp180;
			float fTemp183 = 2.0f * fTemp182 - fRec124[1];
			fRec124[0] = ((std::fabs(fTemp183) > 1.1754944e-38f) ? fTemp183 : 0.0f);
			float fTemp184 = fConst89 * fTemp180;
			float fRec125 = ((std::fabs(fTemp184) > 1.1754944e-38f) ? fTemp184 : 0.0f);
			float fTemp185 = std::fabs(4.045619f * fRec125);
			float fTemp186 = std::max<float>(fTemp185, fConst58 * fRec122[1] + fConst59 * fTemp185);
			fRec122[0] = ((std::fabs(fTemp186) > 1.1754944e-38f) ? fTemp186 : 0.0f);
			float fTemp187 = fConst7 * fRec122[0] + fConst6 * fRec121[1];
			fRec121[0] = ((std::fabs(fTemp187) > 1.1754944e-38f) ? fTemp187 : 0.0f);
			float fTemp188 = std::max<float>(8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec116[0]))), 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec121[0])))) - fTemp79;
			fVbargraph11 = static_cast<FAUSTFLOAT>(fTemp188);
			float fTemp189 = fTemp188;
			float fTemp190 = fRec128[1] + fConst90 * (fTemp43 - fRec129[1]);
			float fTemp191 = fConst92 * fTemp190 - fRec128[1];
			fRec128[0] = ((std::fabs(fTemp191) > 1.1754944e-38f) ? fTemp191 : 0.0f);
			float fTemp192 = fRec129[1] + fConst93 * fTemp190;
			float fTemp193 = 2.0f * fTemp192 - fRec129[1];
			fRec129[0] = ((std::fabs(fTemp193) > 1.1754944e-38f) ? fTemp193 : 0.0f);
			float fTemp194 = fConst94 * fTemp190;
			float fRec130 = ((std::fabs(fTemp194) > 1.1754944e-38f) ? fTemp194 : 0.0f);
			float fTemp195 = std::fabs(4.1160913f * fRec130);
			float fTemp196 = std::max<float>(fTemp195, fConst58 * fRec127[1] + fConst59 * fTemp195);
			fRec127[0] = ((std::fabs(fTemp196) > 1.1754944e-38f) ? fTemp196 : 0.0f);
			float fTemp197 = fConst7 * fRec127[0] + fConst6 * fRec126[1];
			fRec126[0] = ((std::fabs(fTemp197) > 1.1754944e-38f) ? fTemp197 : 0.0f);
			float fTemp198 = fRec133[1] + fConst90 * (fTemp58 - fRec134[1]);
			float fTemp199 = fConst92 * fTemp198 - fRec133[1];
			fRec133[0] = ((std::fabs(fTemp199) > 1.1754944e-38f) ? fTemp199 : 0.0f);
			float fTemp200 = fRec134[1] + fConst93 * fTemp198;
			float fTemp201 = 2.0f * fTemp200 - fRec134[1];
			fRec134[0] = ((std::fabs(fTemp201) > 1.1754944e-38f) ? fTemp201 : 0.0f);
			float fTemp202 = fConst94 * fTemp198;
			float fRec135 = ((std::fabs(fTemp202) > 1.1754944e-38f) ? fTemp202 : 0.0f);
			float fTemp203 = std::fabs(4.1160913f * fRec135);
			float fTemp204 = std::max<float>(fTemp203, fConst58 * fRec132[1] + fConst59 * fTemp203);
			fRec132[0] = ((std::fabs(fTemp204) > 1.1754944e-38f) ? fTemp204 : 0.0f);
			float fTemp205 = fConst7 * fRec132[0] + fConst6 * fRec131[1];
			fRec131[0] = ((std::fabs(fTemp205) > 1.1754944e-38f) ? fTemp205 : 0.0f);
			float fTemp206 = std::max<float>(8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec126[0]))), 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(3.1622778e-05f, fRec131[0])))) - fTemp79;
			fVbargraph12 = static_cast<FAUSTFLOAT>(fTemp206);
			float fTemp207 = fTemp206;
			float fTemp208 = 18.0f - 0.125f * (fTemp81 + fTemp99 + fTemp117 + fTemp135 + fTemp153 + fTemp171 + fTemp189 + fTemp207);
			float fTemp209 = std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (fTemp81 + fTemp208)));
			float fTemp210 = std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (fTemp99 + fTemp208)));
			float fTemp211 = std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (fTemp117 + fTemp208)));
			float fTemp212 = std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (fTemp135 + fTemp208)));
			float fTemp213 = std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (fTemp153 + fTemp208)));
			float fTemp214 = std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (fTemp171 + fTemp208)));
			float fTemp215 = std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (fTemp189 + fTemp208)));
			float fTemp216 = std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (fTemp207 + fTemp208)));
			float fTemp217 = ((-1e+01f - fTemp81) * fTemp209 + (-5.0f - fTemp99) * fTemp210 + (-5.0f - fTemp117) * fTemp211 + (-8.0f - fTemp135) * fTemp212 + (-9.0f - fTemp153) * fTemp213 + (-1e+01f - fTemp171) * fTemp214 + (-7.0f - fTemp189) * fTemp215 + (-4.0f - fTemp207) * fTemp216) / std::max<float>(1.1920929e-07f, fTemp216 + fTemp215 + fTemp214 + fTemp213 + fTemp212 + fTemp211 + fTemp209 + fTemp210);
			float fTemp218 = -1e+01f - (fTemp81 + fTemp217);
			float fTemp219 = fSlow4 * fTemp209 * std::min<float>(6.0f, std::max<float>(-12.0f, static_cast<float>((fTemp218 > 0.0f) - (fTemp218 < 0.0f)) * std::max<float>(0.0f, std::fabs(fTemp218) + -1.0f))) + fConst4 * fRec13[1];
			fRec13[0] = ((std::fabs(fTemp219) > 1.1754944e-38f) ? fTemp219 : 0.0f);
			float fTemp220 = fConst23 * std::min<float>(1.0f, std::max<float>(0.0f, 0.16666667f * (fTemp79 + 5e+01f))) + fConst24 * fRec136[1];
			fRec136[0] = ((std::fabs(fTemp220) > 1.1754944e-38f) ? fTemp220 : 0.0f);
			float fTemp221 = fRec13[0] * fRec136[0];
			fVbargraph13 = static_cast<FAUSTFLOAT>(fTemp221);
			float fTemp222 = fTemp221;
			float fTemp223 = std::max<float>(std::fabs(0.70710677f * fRec22[0]), std::fabs(0.70710677f * fRec51[0]));
			fVec34[0] = fTemp223;
			float fTemp224 = fTemp222 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, fTemp223));
			int iTemp225 = (fTemp224 > fSlow16) + (fTemp224 > fSlow17);
			float fTemp226 = std::max<float>(0.0f, ((iTemp225 == 0) ? 0.0f : ((iTemp225 == 1) ? 0.5f * mydsp_faustpower2_f(fTemp224 + 6.5f - fSlow15) : fTemp224 + 6.0f - fSlow15)));
			float fTemp227 = ((-(0.75f * fTemp226) > fRec12[1]) ? fConst58 : fConst95);
			float fTemp228 = fRec12[1] * fTemp227 - 0.75f * fTemp226 * (1.0f - fTemp227);
			fRec12[0] = ((std::fabs(fTemp228) > 1.1754944e-38f) ? fTemp228 : 0.0f);
			float fTemp229 = fSlow1 * (fRec12[0] + 1.5f);
			fVbargraph14 = static_cast<FAUSTFLOAT>(fTemp229);
			float fTemp230 = fTemp229;
			float fTemp231 = std::max<float>(fTemp223, fVec34[1]);
			fVec35[0] = fTemp231;
			float fTemp232 = std::max<float>(fTemp231, fVec35[2]);
			fVec36[0] = fTemp232;
			float fTemp233 = std::max<float>(fTemp232, fVec36[4]);
			fVec37[0] = fTemp233;
			float fTemp234 = std::max<float>(fTemp233, fVec37[8]);
			fVec38[IOTA0 & 31] = fTemp234;
			float fTemp235 = std::max<float>(fTemp234, fVec38[(IOTA0 - 16) & 31]);
			fVec39[IOTA0 & 63] = fTemp235;
			float fTemp236 = std::max<float>(fTemp235, fVec39[(IOTA0 - 32) & 63]);
			fVec40[IOTA0 & 127] = fTemp236;
			float fTemp237 = std::max<float>(fTemp236, fVec40[(IOTA0 - 64) & 127]);
			fVec41[IOTA0 & 255] = fTemp237;
			float fTemp238 = std::max<float>(fTemp237, fVec41[(IOTA0 - 128) & 255]);
			fVec42[IOTA0 & 511] = fTemp238;
			fVec43[IOTA0 & 511] = std::max<float>(fTemp238, fVec42[(IOTA0 - 256) & 511]);
			float fTemp239 = fTemp222 + fTemp230 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(((iConst96) ? fTemp223 : -3.4028235e+38f), ((iConst97) ? fVec35[iConst96] : -3.4028235e+38f)), ((iConst98) ? fVec36[iConst99] : -3.4028235e+38f)), ((iConst100) ? fVec37[iConst101] : -3.4028235e+38f)), ((iConst102) ? fVec38[(IOTA0 - iConst103) & 31] : -3.4028235e+38f)), ((iConst104) ? fVec39[(IOTA0 - iConst105) & 63] : -3.4028235e+38f)), ((iConst106) ? fVec40[(IOTA0 - iConst107) & 127] : -3.4028235e+38f)), ((iConst108) ? fVec41[(IOTA0 - iConst109) & 255] : -3.4028235e+38f)), ((iConst110) ? fVec42[(IOTA0 - iConst111) & 511] : -3.4028235e+38f)), ((iConst112) ? fVec43[(IOTA0 - iConst113) & 511] : -3.4028235e+38f))));
			int iTemp240 = (fTemp239 > fSlow19) + (fTemp239 > fSlow20);
			float fTemp241 = fSlow21 * (1.0f - 0.5f * fTemp8);
			float fTemp242 = std::fabs(fTemp241);
			int iTemp243 = fTemp241 > 0.0f;
			float fTemp244 = static_cast<float>(2 * iTemp243 + -1);
			float fTemp245 = std::max<float>(-12.0f, ((iTemp240 == 0) ? fTemp239 + 12.0f - fSlow18 : ((iTemp240 == 1) ? -(0.083333336f * mydsp_faustpower2_f(fTemp239 + 9.0f - fSlow18)) : 0.0f)) * fTemp242) * fTemp244;
			float fTemp246 = ((iTemp243) ? 0.2f : 0.008f);
			int iTemp247 = std::fabs(fTemp246) < 1.1920929e-07f;
			float fTemp248 = ((iTemp243) ? 0.008f : 0.2f);
			int iTemp249 = std::fabs(fTemp248) < 1.1920929e-07f;
			float fTemp250 = ((fTemp245 > fRec137[1]) ? ((iTemp249) ? 0.0f : std::exp(-(fConst26 / ((iTemp249) ? 1.0f : fTemp248)))) : ((iTemp247) ? 0.0f : std::exp(-(fConst26 / ((iTemp247) ? 1.0f : fTemp246)))));
			float fTemp251 = fTemp245 * (1.0f - fTemp250) + fRec137[1] * fTemp250;
			fRec137[0] = ((std::fabs(fTemp251) > 1.1754944e-38f) ? fTemp251 : 0.0f);
			fVbargraph15 = static_cast<FAUSTFLOAT>(fRec137[0]);
			float fTemp252 = fTemp230 + fTemp222 + fRec137[0];
			float fTemp253 = -5.0f - (fTemp117 + fTemp217);
			float fTemp254 = fSlow22 * fTemp211 * std::min<float>(12.0f, std::max<float>(-12.0f, static_cast<float>((fTemp253 > 0.0f) - (fTemp253 < 0.0f)) * std::max<float>(0.0f, std::fabs(fTemp253) + -1.0f))) + fConst114 * fRec139[1];
			fRec139[0] = ((std::fabs(fTemp254) > 1.1754944e-38f) ? fTemp254 : 0.0f);
			float fTemp255 = fRec136[0] * fRec139[0];
			fVbargraph16 = static_cast<FAUSTFLOAT>(fTemp255);
			float fTemp256 = fTemp255;
			float fTemp257 = std::max<float>(std::fabs(0.70710677f * fRec80), std::fabs(0.70710677f * fRec85));
			fVec44[0] = fTemp257;
			float fTemp258 = fTemp256 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, fTemp257));
			int iTemp259 = (fTemp258 > fSlow23) + (fTemp258 > fSlow16);
			float fTemp260 = std::max<float>(0.0f, ((iTemp259 == 0) ? 0.0f : ((iTemp259 == 1) ? 0.5f * mydsp_faustpower2_f(fTemp258 + 7.5f - fSlow15) : fTemp258 + 7.0f - fSlow15)));
			float fTemp261 = ((-(0.75f * fTemp260) > fRec138[1]) ? fConst117 : fConst116);
			float fTemp262 = fRec138[1] * fTemp261 - 0.75f * fTemp260 * (1.0f - fTemp261);
			fRec138[0] = ((std::fabs(fTemp262) > 1.1754944e-38f) ? fTemp262 : 0.0f);
			float fTemp263 = fSlow1 * (fRec138[0] + 1.5f);
			fVbargraph17 = static_cast<FAUSTFLOAT>(fTemp263);
			float fTemp264 = fTemp263;
			float fTemp265 = std::max<float>(fTemp257, fVec44[1]);
			fVec45[0] = fTemp265;
			float fTemp266 = std::max<float>(fTemp265, fVec45[2]);
			fVec46[0] = fTemp266;
			float fTemp267 = std::max<float>(fTemp266, fVec46[4]);
			fVec47[0] = fTemp267;
			float fTemp268 = std::max<float>(fTemp267, fVec47[8]);
			fVec48[IOTA0 & 31] = fTemp268;
			float fTemp269 = std::max<float>(fTemp268, fVec48[(IOTA0 - 16) & 31]);
			fVec49[IOTA0 & 63] = fTemp269;
			float fTemp270 = std::max<float>(fTemp269, fVec49[(IOTA0 - 32) & 63]);
			fVec50[IOTA0 & 127] = fTemp270;
			float fTemp271 = std::max<float>(fTemp270, fVec50[(IOTA0 - 64) & 127]);
			fVec51[IOTA0 & 255] = fTemp271;
			float fTemp272 = std::max<float>(fTemp271, fVec51[(IOTA0 - 128) & 255]);
			fVec52[IOTA0 & 511] = fTemp272;
			fVec53[IOTA0 & 511] = std::max<float>(fTemp272, fVec52[(IOTA0 - 256) & 511]);
			float fTemp273 = fTemp256 + fTemp264 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(((iConst96) ? fTemp257 : -3.4028235e+38f), ((iConst97) ? fVec45[iConst96] : -3.4028235e+38f)), ((iConst98) ? fVec46[iConst99] : -3.4028235e+38f)), ((iConst100) ? fVec47[iConst101] : -3.4028235e+38f)), ((iConst102) ? fVec48[(IOTA0 - iConst103) & 31] : -3.4028235e+38f)), ((iConst104) ? fVec49[(IOTA0 - iConst105) & 63] : -3.4028235e+38f)), ((iConst106) ? fVec50[(IOTA0 - iConst107) & 127] : -3.4028235e+38f)), ((iConst108) ? fVec51[(IOTA0 - iConst109) & 255] : -3.4028235e+38f)), ((iConst110) ? fVec52[(IOTA0 - iConst111) & 511] : -3.4028235e+38f)), ((iConst112) ? fVec53[(IOTA0 - iConst113) & 511] : -3.4028235e+38f))));
			int iTemp274 = (fTemp273 > fSlow19) + (fTemp273 > fSlow20);
			float fTemp275 = fTemp244 * std::max<float>(-12.0f, fTemp242 * ((iTemp274 == 0) ? fTemp273 + 12.0f - fSlow18 : ((iTemp274 == 1) ? -(0.083333336f * mydsp_faustpower2_f(fTemp273 + 9.0f - fSlow18)) : 0.0f)));
			float fTemp276 = ((iTemp243) ? 0.2f : 0.006f);
			int iTemp277 = std::fabs(fTemp276) < 1.1920929e-07f;
			float fTemp278 = ((iTemp243) ? 0.006f : 0.2f);
			int iTemp279 = std::fabs(fTemp278) < 1.1920929e-07f;
			float fTemp280 = ((fTemp275 > fRec140[1]) ? ((iTemp279) ? 0.0f : std::exp(-(fConst26 / ((iTemp279) ? 1.0f : fTemp278)))) : ((iTemp277) ? 0.0f : std::exp(-(fConst26 / ((iTemp277) ? 1.0f : fTemp276)))));
			float fTemp281 = fTemp275 * (1.0f - fTemp280) + fRec140[1] * fTemp280;
			fRec140[0] = ((std::fabs(fTemp281) > 1.1754944e-38f) ? fTemp281 : 0.0f);
			fVbargraph18 = static_cast<FAUSTFLOAT>(fRec140[0]);
			float fTemp282 = fTemp264 + fRec140[0] + fTemp256;
			float fTemp283 = -9.0f - (fTemp153 + fTemp217);
			float fTemp284 = fSlow24 * fTemp213 * std::min<float>(12.0f, std::max<float>(-12.0f, static_cast<float>((fTemp283 > 0.0f) - (fTemp283 < 0.0f)) * std::max<float>(0.0f, std::fabs(fTemp283) + -1.0f))) + fConst58 * fRec142[1];
			fRec142[0] = ((std::fabs(fTemp284) > 1.1754944e-38f) ? fTemp284 : 0.0f);
			float fTemp285 = fRec136[0] * fRec142[0];
			fVbargraph19 = static_cast<FAUSTFLOAT>(fTemp285);
			float fTemp286 = fTemp285;
			float fTemp287 = std::max<float>(std::fabs(0.70710677f * fRec100), std::fabs(0.70710677f * fRec105));
			fVec54[0] = fTemp287;
			float fTemp288 = fTemp286 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, fTemp287));
			int iTemp289 = (fTemp288 > fSlow25) + (fTemp288 > fSlow26);
			float fTemp290 = std::max<float>(0.0f, ((iTemp289 == 0) ? 0.0f : ((iTemp289 == 1) ? 0.5f * mydsp_faustpower2_f(fTemp288 + 11.5f - fSlow15) : fTemp288 + 11.0f - fSlow15)));
			float fTemp291 = ((-(0.75f * fTemp290) > fRec141[1]) ? fConst116 : fConst6);
			float fTemp292 = fRec141[1] * fTemp291 - 0.75f * fTemp290 * (1.0f - fTemp291);
			fRec141[0] = ((std::fabs(fTemp292) > 1.1754944e-38f) ? fTemp292 : 0.0f);
			float fTemp293 = fSlow1 * (fRec141[0] + 1.5f);
			fVbargraph20 = static_cast<FAUSTFLOAT>(fTemp293);
			float fTemp294 = fTemp293;
			float fTemp295 = std::max<float>(fTemp287, fVec54[1]);
			fVec55[0] = fTemp295;
			float fTemp296 = std::max<float>(fTemp295, fVec55[2]);
			fVec56[0] = fTemp296;
			float fTemp297 = std::max<float>(fTemp296, fVec56[4]);
			fVec57[0] = fTemp297;
			float fTemp298 = std::max<float>(fTemp297, fVec57[8]);
			fVec58[IOTA0 & 31] = fTemp298;
			float fTemp299 = std::max<float>(fTemp298, fVec58[(IOTA0 - 16) & 31]);
			fVec59[IOTA0 & 63] = fTemp299;
			float fTemp300 = std::max<float>(fTemp299, fVec59[(IOTA0 - 32) & 63]);
			fVec60[IOTA0 & 127] = fTemp300;
			float fTemp301 = std::max<float>(fTemp300, fVec60[(IOTA0 - 64) & 127]);
			fVec61[IOTA0 & 255] = fTemp301;
			float fTemp302 = std::max<float>(fTemp301, fVec61[(IOTA0 - 128) & 255]);
			fVec62[IOTA0 & 511] = fTemp302;
			fVec63[IOTA0 & 511] = std::max<float>(fTemp302, fVec62[(IOTA0 - 256) & 511]);
			float fTemp303 = fTemp286 + fTemp294 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(((iConst96) ? fTemp287 : -3.4028235e+38f), ((iConst97) ? fVec55[iConst96] : -3.4028235e+38f)), ((iConst98) ? fVec56[iConst99] : -3.4028235e+38f)), ((iConst100) ? fVec57[iConst101] : -3.4028235e+38f)), ((iConst102) ? fVec58[(IOTA0 - iConst103) & 31] : -3.4028235e+38f)), ((iConst104) ? fVec59[(IOTA0 - iConst105) & 63] : -3.4028235e+38f)), ((iConst106) ? fVec60[(IOTA0 - iConst107) & 127] : -3.4028235e+38f)), ((iConst108) ? fVec61[(IOTA0 - iConst109) & 255] : -3.4028235e+38f)), ((iConst110) ? fVec62[(IOTA0 - iConst111) & 511] : -3.4028235e+38f)), ((iConst112) ? fVec63[(IOTA0 - iConst113) & 511] : -3.4028235e+38f))));
			int iTemp304 = (fTemp303 > fSlow27) + (fTemp303 > fSlow28);
			float fTemp305 = fTemp244 * std::max<float>(-12.0f, fTemp242 * ((iTemp304 == 0) ? fTemp303 + 13.0f - fSlow18 : ((iTemp304 == 1) ? -(0.083333336f * mydsp_faustpower2_f(fTemp303 + 1e+01f - fSlow18)) : 0.0f)));
			float fTemp306 = ((iTemp243) ? 0.16f : 0.004f);
			int iTemp307 = std::fabs(fTemp306) < 1.1920929e-07f;
			float fTemp308 = ((iTemp243) ? 0.004f : 0.16f);
			int iTemp309 = std::fabs(fTemp308) < 1.1920929e-07f;
			float fTemp310 = ((fTemp305 > fRec143[1]) ? ((iTemp309) ? 0.0f : std::exp(-(fConst26 / ((iTemp309) ? 1.0f : fTemp308)))) : ((iTemp307) ? 0.0f : std::exp(-(fConst26 / ((iTemp307) ? 1.0f : fTemp306)))));
			float fTemp311 = fTemp305 * (1.0f - fTemp310) + fRec143[1] * fTemp310;
			fRec143[0] = ((std::fabs(fTemp311) > 1.1754944e-38f) ? fTemp311 : 0.0f);
			fVbargraph21 = static_cast<FAUSTFLOAT>(fRec143[0]);
			float fTemp312 = fTemp294 + fRec143[0] + fTemp286;
			float fTemp313 = -7.0f - (fTemp189 + fTemp217);
			float fTemp314 = fSlow29 * fTemp215 * std::min<float>(9.0f, std::max<float>(-12.0f, static_cast<float>((fTemp313 > 0.0f) - (fTemp313 < 0.0f)) * std::max<float>(0.0f, std::fabs(fTemp313) + -1.0f))) + fConst119 * fRec145[1];
			fRec145[0] = ((std::fabs(fTemp314) > 1.1754944e-38f) ? fTemp314 : 0.0f);
			float fTemp315 = fRec136[0] * fRec145[0];
			fVbargraph22 = static_cast<FAUSTFLOAT>(fTemp315);
			float fTemp316 = fTemp315;
			float fTemp317 = std::max<float>(std::fabs(0.70710677f * fRec120), std::fabs(0.70710677f * fRec125));
			fVec64[0] = fTemp317;
			float fTemp318 = fTemp316 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, fTemp317));
			int iTemp319 = (fTemp318 > fSlow30) + (fTemp318 > fSlow25);
			float fTemp320 = std::max<float>(0.0f, ((iTemp319 == 0) ? 0.0f : ((iTemp319 == 1) ? 0.5f * mydsp_faustpower2_f(fTemp318 + 12.5f - fSlow15) : fTemp318 + 12.0f - fSlow15)));
			float fTemp321 = ((-(0.75f * fTemp320) > fRec144[1]) ? fConst122 : fConst121);
			float fTemp322 = fRec144[1] * fTemp321 - 0.75f * fTemp320 * (1.0f - fTemp321);
			fRec144[0] = ((std::fabs(fTemp322) > 1.1754944e-38f) ? fTemp322 : 0.0f);
			float fTemp323 = fSlow1 * (fRec144[0] + 1.5f);
			fVbargraph23 = static_cast<FAUSTFLOAT>(fTemp323);
			float fTemp324 = fTemp323;
			float fTemp325 = std::max<float>(fTemp317, fVec64[1]);
			fVec65[0] = fTemp325;
			float fTemp326 = std::max<float>(fTemp325, fVec65[2]);
			fVec66[0] = fTemp326;
			float fTemp327 = std::max<float>(fTemp326, fVec66[4]);
			fVec67[0] = fTemp327;
			float fTemp328 = std::max<float>(fTemp327, fVec67[8]);
			fVec68[IOTA0 & 31] = fTemp328;
			float fTemp329 = std::max<float>(fTemp328, fVec68[(IOTA0 - 16) & 31]);
			fVec69[IOTA0 & 63] = fTemp329;
			float fTemp330 = std::max<float>(fTemp329, fVec69[(IOTA0 - 32) & 63]);
			fVec70[IOTA0 & 127] = fTemp330;
			float fTemp331 = std::max<float>(fTemp330, fVec70[(IOTA0 - 64) & 127]);
			fVec71[IOTA0 & 255] = fTemp331;
			float fTemp332 = std::max<float>(fTemp331, fVec71[(IOTA0 - 128) & 255]);
			fVec72[IOTA0 & 511] = fTemp332;
			fVec73[IOTA0 & 511] = std::max<float>(fTemp332, fVec72[(IOTA0 - 256) & 511]);
			float fTemp333 = fTemp316 + fTemp324 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(((iConst96) ? fTemp317 : -3.4028235e+38f), ((iConst97) ? fVec65[iConst96] : -3.4028235e+38f)), ((iConst98) ? fVec66[iConst99] : -3.4028235e+38f)), ((iConst100) ? fVec67[iConst101] : -3.4028235e+38f)), ((iConst102) ? fVec68[(IOTA0 - iConst103) & 31] : -3.4028235e+38f)), ((iConst104) ? fVec69[(IOTA0 - iConst105) & 63] : -3.4028235e+38f)), ((iConst106) ? fVec70[(IOTA0 - iConst107) & 127] : -3.4028235e+38f)), ((iConst108) ? fVec71[(IOTA0 - iConst109) & 255] : -3.4028235e+38f)), ((iConst110) ? fVec72[(IOTA0 - iConst111) & 511] : -3.4028235e+38f)), ((iConst112) ? fVec73[(IOTA0 - iConst113) & 511] : -3.4028235e+38f))));
			int iTemp334 = (fTemp333 > fSlow31) + (fTemp333 > fSlow32);
			float fTemp335 = fTemp244 * std::max<float>(-12.0f, fTemp242 * ((iTemp334 == 0) ? fTemp333 + 14.0f - fSlow18 : ((iTemp334 == 1) ? -(0.083333336f * mydsp_faustpower2_f(fTemp333 + 11.0f - fSlow18)) : 0.0f)));
			float fTemp336 = ((iTemp243) ? 0.08f : 0.002f);
			int iTemp337 = std::fabs(fTemp336) < 1.1920929e-07f;
			float fTemp338 = ((iTemp243) ? 0.002f : 0.08f);
			int iTemp339 = std::fabs(fTemp338) < 1.1920929e-07f;
			float fTemp340 = ((fTemp335 > fRec146[1]) ? ((iTemp339) ? 0.0f : std::exp(-(fConst26 / ((iTemp339) ? 1.0f : fTemp338)))) : ((iTemp337) ? 0.0f : std::exp(-(fConst26 / ((iTemp337) ? 1.0f : fTemp336)))));
			float fTemp341 = fTemp335 * (1.0f - fTemp340) + fRec146[1] * fTemp340;
			fRec146[0] = ((std::fabs(fTemp341) > 1.1754944e-38f) ? fTemp341 : 0.0f);
			fVbargraph24 = static_cast<FAUSTFLOAT>(fRec146[0]);
			float fTemp342 = fTemp324 + fRec146[0] + fTemp316;
			float fTemp343 = -5.0f - (fTemp99 + fTemp217);
			float fTemp344 = fSlow33 * fTemp210 * std::min<float>(9.0f, std::max<float>(-12.0f, static_cast<float>((fTemp343 > 0.0f) - (fTemp343 < 0.0f)) * std::max<float>(0.0f, std::fabs(fTemp343) + -1.0f))) + fConst123 * fRec148[1];
			fRec148[0] = ((std::fabs(fTemp344) > 1.1754944e-38f) ? fTemp344 : 0.0f);
			float fTemp345 = fRec136[0] * fRec148[0];
			fVbargraph25 = static_cast<FAUSTFLOAT>(fTemp345);
			float fTemp346 = fTemp345;
			float fTemp347 = std::max<float>(std::fabs(0.70710677f * fRec70), std::fabs(0.70710677f * fRec75));
			fVec74[0] = fTemp347;
			float fTemp348 = fTemp346 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, fTemp347));
			int iTemp349 = (fTemp348 > fSlow16) + (fTemp348 > fSlow17);
			float fTemp350 = std::max<float>(0.0f, ((iTemp349 == 0) ? 0.0f : ((iTemp349 == 1) ? 0.5f * mydsp_faustpower2_f(fTemp348 + 6.5f - fSlow15) : fTemp348 + 6.0f - fSlow15)));
			float fTemp351 = ((-(0.75f * fTemp350) > fRec147[1]) ? fConst126 : fConst125);
			float fTemp352 = fRec147[1] * fTemp351 - 0.75f * fTemp350 * (1.0f - fTemp351);
			fRec147[0] = ((std::fabs(fTemp352) > 1.1754944e-38f) ? fTemp352 : 0.0f);
			float fTemp353 = fSlow1 * (fRec147[0] + 1.5f);
			fVbargraph26 = static_cast<FAUSTFLOAT>(fTemp353);
			float fTemp354 = fTemp353;
			float fTemp355 = std::max<float>(fTemp347, fVec74[1]);
			fVec75[0] = fTemp355;
			float fTemp356 = std::max<float>(fTemp355, fVec75[2]);
			fVec76[0] = fTemp356;
			float fTemp357 = std::max<float>(fTemp356, fVec76[4]);
			fVec77[0] = fTemp357;
			float fTemp358 = std::max<float>(fTemp357, fVec77[8]);
			fVec78[IOTA0 & 31] = fTemp358;
			float fTemp359 = std::max<float>(fTemp358, fVec78[(IOTA0 - 16) & 31]);
			fVec79[IOTA0 & 63] = fTemp359;
			float fTemp360 = std::max<float>(fTemp359, fVec79[(IOTA0 - 32) & 63]);
			fVec80[IOTA0 & 127] = fTemp360;
			float fTemp361 = std::max<float>(fTemp360, fVec80[(IOTA0 - 64) & 127]);
			fVec81[IOTA0 & 255] = fTemp361;
			float fTemp362 = std::max<float>(fTemp361, fVec81[(IOTA0 - 128) & 255]);
			fVec82[IOTA0 & 511] = fTemp362;
			fVec83[IOTA0 & 511] = std::max<float>(fTemp362, fVec82[(IOTA0 - 256) & 511]);
			float fTemp363 = fTemp346 + fTemp354 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(((iConst96) ? fTemp347 : -3.4028235e+38f), ((iConst97) ? fVec75[iConst96] : -3.4028235e+38f)), ((iConst98) ? fVec76[iConst99] : -3.4028235e+38f)), ((iConst100) ? fVec77[iConst101] : -3.4028235e+38f)), ((iConst102) ? fVec78[(IOTA0 - iConst103) & 31] : -3.4028235e+38f)), ((iConst104) ? fVec79[(IOTA0 - iConst105) & 63] : -3.4028235e+38f)), ((iConst106) ? fVec80[(IOTA0 - iConst107) & 127] : -3.4028235e+38f)), ((iConst108) ? fVec81[(IOTA0 - iConst109) & 255] : -3.4028235e+38f)), ((iConst110) ? fVec82[(IOTA0 - iConst111) & 511] : -3.4028235e+38f)), ((iConst112) ? fVec83[(IOTA0 - iConst113) & 511] : -3.4028235e+38f))));
			int iTemp364 = (fTemp363 > fSlow19) + (fTemp363 > fSlow20);
			float fTemp365 = fTemp244 * std::max<float>(-12.0f, fTemp242 * ((iTemp364 == 0) ? fTemp363 + 12.0f - fSlow18 : ((iTemp364 == 1) ? -(0.083333336f * mydsp_faustpower2_f(fTemp363 + 9.0f - fSlow18)) : 0.0f)));
			float fTemp366 = ((iTemp243) ? 0.2f : 0.007f);
			int iTemp367 = std::fabs(fTemp366) < 1.1920929e-07f;
			float fTemp368 = ((iTemp243) ? 0.007f : 0.2f);
			int iTemp369 = std::fabs(fTemp368) < 1.1920929e-07f;
			float fTemp370 = ((fTemp365 > fRec149[1]) ? ((iTemp369) ? 0.0f : std::exp(-(fConst26 / ((iTemp369) ? 1.0f : fTemp368)))) : ((iTemp367) ? 0.0f : std::exp(-(fConst26 / ((iTemp367) ? 1.0f : fTemp366)))));
			float fTemp371 = fTemp365 * (1.0f - fTemp370) + fRec149[1] * fTemp370;
			fRec149[0] = ((std::fabs(fTemp371) > 1.1754944e-38f) ? fTemp371 : 0.0f);
			fVbargraph27 = static_cast<FAUSTFLOAT>(fRec149[0]);
			float fTemp372 = fTemp354 + fRec149[0] + fTemp346;
			float fTemp373 = -8.0f - (fTemp135 + fTemp217);
			float fTemp374 = fSlow34 * fTemp212 * std::min<float>(12.0f, std::max<float>(-12.0f, static_cast<float>((fTemp373 > 0.0f) - (fTemp373 < 0.0f)) * std::max<float>(0.0f, std::fabs(fTemp373) + -1.0f))) + fConst127 * fRec151[1];
			fRec151[0] = ((std::fabs(fTemp374) > 1.1754944e-38f) ? fTemp374 : 0.0f);
			float fTemp375 = fRec136[0] * fRec151[0];
			fVbargraph28 = static_cast<FAUSTFLOAT>(fTemp375);
			float fTemp376 = fTemp375;
			float fTemp377 = std::max<float>(std::fabs(0.70710677f * fRec90), std::fabs(0.70710677f * fRec95));
			fVec84[0] = fTemp377;
			float fTemp378 = fTemp376 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, fTemp377));
			int iTemp379 = (fTemp378 > fSlow35) + (fTemp378 > fSlow23);
			float fTemp380 = std::max<float>(0.0f, ((iTemp379 == 0) ? 0.0f : ((iTemp379 == 1) ? 0.5f * mydsp_faustpower2_f(fTemp378 + 8.5f - fSlow15) : fTemp378 + 8.0f - fSlow15)));
			float fTemp381 = ((-(0.75f * fTemp380) > fRec150[1]) ? fConst129 : fConst122);
			float fTemp382 = fRec150[1] * fTemp381 - 0.75f * fTemp380 * (1.0f - fTemp381);
			fRec150[0] = ((std::fabs(fTemp382) > 1.1754944e-38f) ? fTemp382 : 0.0f);
			float fTemp383 = fSlow1 * (fRec150[0] + 1.5f);
			fVbargraph29 = static_cast<FAUSTFLOAT>(fTemp383);
			float fTemp384 = fTemp383;
			float fTemp385 = std::max<float>(fTemp377, fVec84[1]);
			fVec85[0] = fTemp385;
			float fTemp386 = std::max<float>(fTemp385, fVec85[2]);
			fVec86[0] = fTemp386;
			float fTemp387 = std::max<float>(fTemp386, fVec86[4]);
			fVec87[0] = fTemp387;
			float fTemp388 = std::max<float>(fTemp387, fVec87[8]);
			fVec88[IOTA0 & 31] = fTemp388;
			float fTemp389 = std::max<float>(fTemp388, fVec88[(IOTA0 - 16) & 31]);
			fVec89[IOTA0 & 63] = fTemp389;
			float fTemp390 = std::max<float>(fTemp389, fVec89[(IOTA0 - 32) & 63]);
			fVec90[IOTA0 & 127] = fTemp390;
			float fTemp391 = std::max<float>(fTemp390, fVec90[(IOTA0 - 64) & 127]);
			fVec91[IOTA0 & 255] = fTemp391;
			float fTemp392 = std::max<float>(fTemp391, fVec91[(IOTA0 - 128) & 255]);
			fVec92[IOTA0 & 511] = fTemp392;
			fVec93[IOTA0 & 511] = std::max<float>(fTemp392, fVec92[(IOTA0 - 256) & 511]);
			float fTemp393 = fTemp376 + fTemp384 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(((iConst96) ? fTemp377 : -3.4028235e+38f), ((iConst97) ? fVec85[iConst96] : -3.4028235e+38f)), ((iConst98) ? fVec86[iConst99] : -3.4028235e+38f)), ((iConst100) ? fVec87[iConst101] : -3.4028235e+38f)), ((iConst102) ? fVec88[(IOTA0 - iConst103) & 31] : -3.4028235e+38f)), ((iConst104) ? fVec89[(IOTA0 - iConst105) & 63] : -3.4028235e+38f)), ((iConst106) ? fVec90[(IOTA0 - iConst107) & 127] : -3.4028235e+38f)), ((iConst108) ? fVec91[(IOTA0 - iConst109) & 255] : -3.4028235e+38f)), ((iConst110) ? fVec92[(IOTA0 - iConst111) & 511] : -3.4028235e+38f)), ((iConst112) ? fVec93[(IOTA0 - iConst113) & 511] : -3.4028235e+38f))));
			int iTemp394 = (fTemp393 > fSlow19) + (fTemp393 > fSlow20);
			float fTemp395 = fTemp244 * std::max<float>(-12.0f, fTemp242 * ((iTemp394 == 0) ? fTemp393 + 12.0f - fSlow18 : ((iTemp394 == 1) ? -(0.083333336f * mydsp_faustpower2_f(fTemp393 + 9.0f - fSlow18)) : 0.0f)));
			float fTemp396 = ((iTemp243) ? 0.2f : 0.005f);
			int iTemp397 = std::fabs(fTemp396) < 1.1920929e-07f;
			float fTemp398 = ((iTemp243) ? 0.005f : 0.2f);
			int iTemp399 = std::fabs(fTemp398) < 1.1920929e-07f;
			float fTemp400 = ((fTemp395 > fRec152[1]) ? ((iTemp399) ? 0.0f : std::exp(-(fConst26 / ((iTemp399) ? 1.0f : fTemp398)))) : ((iTemp397) ? 0.0f : std::exp(-(fConst26 / ((iTemp397) ? 1.0f : fTemp396)))));
			float fTemp401 = fTemp395 * (1.0f - fTemp400) + fRec152[1] * fTemp400;
			fRec152[0] = ((std::fabs(fTemp401) > 1.1754944e-38f) ? fTemp401 : 0.0f);
			fVbargraph30 = static_cast<FAUSTFLOAT>(fRec152[0]);
			float fTemp402 = fTemp384 + fRec152[0] + fTemp376;
			float fTemp403 = -1e+01f - (fTemp171 + fTemp217);
			float fTemp404 = fSlow36 * fTemp214 * std::min<float>(12.0f, std::max<float>(-12.0f, static_cast<float>((fTemp403 > 0.0f) - (fTemp403 < 0.0f)) * std::max<float>(0.0f, std::fabs(fTemp403) + -1.0f))) + fConst130 * fRec154[1];
			fRec154[0] = ((std::fabs(fTemp404) > 1.1754944e-38f) ? fTemp404 : 0.0f);
			float fTemp405 = fRec136[0] * fRec154[0];
			fVbargraph31 = static_cast<FAUSTFLOAT>(fTemp405);
			float fTemp406 = fTemp405;
			float fTemp407 = std::max<float>(std::fabs(0.70710677f * fRec110), std::fabs(0.70710677f * fRec115));
			fVec94[0] = fTemp407;
			float fTemp408 = fTemp406 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, fTemp407));
			int iTemp409 = (fTemp408 > fSlow30) + (fTemp408 > fSlow25);
			float fTemp410 = std::max<float>(0.0f, ((iTemp409 == 0) ? 0.0f : ((iTemp409 == 1) ? 0.5f * mydsp_faustpower2_f(fTemp408 + 12.5f - fSlow15) : fTemp408 + 12.0f - fSlow15)));
			float fTemp411 = ((-(0.75f * fTemp410) > fRec153[1]) ? fConst122 : fConst132);
			float fTemp412 = fRec153[1] * fTemp411 - 0.75f * fTemp410 * (1.0f - fTemp411);
			fRec153[0] = ((std::fabs(fTemp412) > 1.1754944e-38f) ? fTemp412 : 0.0f);
			float fTemp413 = fSlow1 * (fRec153[0] + 1.5f);
			fVbargraph32 = static_cast<FAUSTFLOAT>(fTemp413);
			float fTemp414 = fTemp413;
			float fTemp415 = std::max<float>(fTemp407, fVec94[1]);
			fVec95[0] = fTemp415;
			float fTemp416 = std::max<float>(fTemp415, fVec95[2]);
			fVec96[0] = fTemp416;
			float fTemp417 = std::max<float>(fTemp416, fVec96[4]);
			fVec97[0] = fTemp417;
			float fTemp418 = std::max<float>(fTemp417, fVec97[8]);
			fVec98[IOTA0 & 31] = fTemp418;
			float fTemp419 = std::max<float>(fTemp418, fVec98[(IOTA0 - 16) & 31]);
			fVec99[IOTA0 & 63] = fTemp419;
			float fTemp420 = std::max<float>(fTemp419, fVec99[(IOTA0 - 32) & 63]);
			fVec100[IOTA0 & 127] = fTemp420;
			float fTemp421 = std::max<float>(fTemp420, fVec100[(IOTA0 - 64) & 127]);
			fVec101[IOTA0 & 255] = fTemp421;
			float fTemp422 = std::max<float>(fTemp421, fVec101[(IOTA0 - 128) & 255]);
			fVec102[IOTA0 & 511] = fTemp422;
			fVec103[IOTA0 & 511] = std::max<float>(fTemp422, fVec102[(IOTA0 - 256) & 511]);
			float fTemp423 = fTemp406 + fTemp414 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(((iConst96) ? fTemp407 : -3.4028235e+38f), ((iConst97) ? fVec95[iConst96] : -3.4028235e+38f)), ((iConst98) ? fVec96[iConst99] : -3.4028235e+38f)), ((iConst100) ? fVec97[iConst101] : -3.4028235e+38f)), ((iConst102) ? fVec98[(IOTA0 - iConst103) & 31] : -3.4028235e+38f)), ((iConst104) ? fVec99[(IOTA0 - iConst105) & 63] : -3.4028235e+38f)), ((iConst106) ? fVec100[(IOTA0 - iConst107) & 127] : -3.4028235e+38f)), ((iConst108) ? fVec101[(IOTA0 - iConst109) & 255] : -3.4028235e+38f)), ((iConst110) ? fVec102[(IOTA0 - iConst111) & 511] : -3.4028235e+38f)), ((iConst112) ? fVec103[(IOTA0 - iConst113) & 511] : -3.4028235e+38f))));
			int iTemp424 = (fTemp423 > fSlow27) + (fTemp423 > fSlow28);
			float fTemp425 = fTemp244 * std::max<float>(-12.0f, fTemp242 * ((iTemp424 == 0) ? fTemp423 + 13.0f - fSlow18 : ((iTemp424 == 1) ? -(0.083333336f * mydsp_faustpower2_f(fTemp423 + 1e+01f - fSlow18)) : 0.0f)));
			float fTemp426 = ((iTemp243) ? 0.12f : 0.003f);
			int iTemp427 = std::fabs(fTemp426) < 1.1920929e-07f;
			float fTemp428 = ((iTemp243) ? 0.003f : 0.12f);
			int iTemp429 = std::fabs(fTemp428) < 1.1920929e-07f;
			float fTemp430 = ((fTemp425 > fRec155[1]) ? ((iTemp429) ? 0.0f : std::exp(-(fConst26 / ((iTemp429) ? 1.0f : fTemp428)))) : ((iTemp427) ? 0.0f : std::exp(-(fConst26 / ((iTemp427) ? 1.0f : fTemp426)))));
			float fTemp431 = fTemp425 * (1.0f - fTemp430) + fRec155[1] * fTemp430;
			fRec155[0] = ((std::fabs(fTemp431) > 1.1754944e-38f) ? fTemp431 : 0.0f);
			fVbargraph33 = static_cast<FAUSTFLOAT>(fRec155[0]);
			float fTemp432 = fTemp414 + fRec155[0] + fTemp406;
			float fTemp433 = -4.0f - (fTemp207 + fTemp217);
			float fTemp434 = fSlow37 * fTemp216 * std::min<float>(6.0f, std::max<float>(-12.0f, static_cast<float>((fTemp433 > 0.0f) - (fTemp433 < 0.0f)) * std::max<float>(0.0f, std::fabs(fTemp433) + -1.0f))) + fConst125 * fRec157[1];
			fRec157[0] = ((std::fabs(fTemp434) > 1.1754944e-38f) ? fTemp434 : 0.0f);
			float fTemp435 = fRec136[0] * fRec157[0];
			fVbargraph34 = static_cast<FAUSTFLOAT>(fTemp435);
			float fTemp436 = fTemp435;
			float fTemp437 = std::max<float>(std::fabs(0.70710677f * fRec130), std::fabs(0.70710677f * fRec135));
			fVec104[0] = fTemp437;
			float fTemp438 = fTemp436 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, fTemp437));
			int iTemp439 = (fTemp438 > fSlow38) + (fTemp438 > fSlow30);
			float fTemp440 = std::max<float>(0.0f, ((iTemp439 == 0) ? 0.0f : ((iTemp439 == 1) ? 0.5f * mydsp_faustpower2_f(fTemp438 + 13.5f - fSlow15) : fTemp438 + 13.0f - fSlow15)));
			float fTemp441 = ((-(0.75f * fTemp440) > fRec156[1]) ? fConst122 : fConst134);
			float fTemp442 = fRec156[1] * fTemp441 - 0.75f * fTemp440 * (1.0f - fTemp441);
			fRec156[0] = ((std::fabs(fTemp442) > 1.1754944e-38f) ? fTemp442 : 0.0f);
			float fTemp443 = fSlow1 * (fRec156[0] + 1.5f);
			fVbargraph35 = static_cast<FAUSTFLOAT>(fTemp443);
			float fTemp444 = fTemp443;
			float fTemp445 = std::max<float>(fTemp437, fVec104[1]);
			fVec105[0] = fTemp445;
			float fTemp446 = std::max<float>(fTemp445, fVec105[2]);
			fVec106[0] = fTemp446;
			float fTemp447 = std::max<float>(fTemp446, fVec106[4]);
			fVec107[0] = fTemp447;
			float fTemp448 = std::max<float>(fTemp447, fVec107[8]);
			fVec108[IOTA0 & 31] = fTemp448;
			float fTemp449 = std::max<float>(fTemp448, fVec108[(IOTA0 - 16) & 31]);
			fVec109[IOTA0 & 63] = fTemp449;
			float fTemp450 = std::max<float>(fTemp449, fVec109[(IOTA0 - 32) & 63]);
			fVec110[IOTA0 & 127] = fTemp450;
			float fTemp451 = std::max<float>(fTemp450, fVec110[(IOTA0 - 64) & 127]);
			fVec111[IOTA0 & 255] = fTemp451;
			float fTemp452 = std::max<float>(fTemp451, fVec111[(IOTA0 - 128) & 255]);
			fVec112[IOTA0 & 511] = fTemp452;
			fVec113[IOTA0 & 511] = std::max<float>(fTemp452, fVec112[(IOTA0 - 256) & 511]);
			float fTemp453 = fTemp436 + fTemp444 + 8.685889f * bbba_fastlog(std::max<float>(1.1754944e-38f, std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(std::max<float>(((iConst96) ? fTemp437 : -3.4028235e+38f), ((iConst97) ? fVec105[iConst96] : -3.4028235e+38f)), ((iConst98) ? fVec106[iConst99] : -3.4028235e+38f)), ((iConst100) ? fVec107[iConst101] : -3.4028235e+38f)), ((iConst102) ? fVec108[(IOTA0 - iConst103) & 31] : -3.4028235e+38f)), ((iConst104) ? fVec109[(IOTA0 - iConst105) & 63] : -3.4028235e+38f)), ((iConst106) ? fVec110[(IOTA0 - iConst107) & 127] : -3.4028235e+38f)), ((iConst108) ? fVec111[(IOTA0 - iConst109) & 255] : -3.4028235e+38f)), ((iConst110) ? fVec112[(IOTA0 - iConst111) & 511] : -3.4028235e+38f)), ((iConst112) ? fVec113[(IOTA0 - iConst113) & 511] : -3.4028235e+38f))));
			int iTemp454 = (fTemp453 > fSlow39) + (fTemp453 > fSlow40);
			float fTemp455 = fTemp244 * std::max<float>(-12.0f, fTemp242 * ((iTemp454 == 0) ? fTemp453 + 15.0f - fSlow18 : ((iTemp454 == 1) ? -(0.083333336f * mydsp_faustpower2_f(fTemp453 + 12.0f - fSlow18)) : 0.0f)));
			float fTemp456 = ((iTemp243) ? 0.05f : 0.001f);
			int iTemp457 = std::fabs(fTemp456) < 1.1920929e-07f;
			float fTemp458 = ((iTemp243) ? 0.001f : 0.05f);
			int iTemp459 = std::fabs(fTemp458) < 1.1920929e-07f;
			float fTemp460 = ((fTemp455 > fRec158[1]) ? ((iTemp459) ? 0.0f : std::exp(-(fConst26 / ((iTemp459) ? 1.0f : fTemp458)))) : ((iTemp457) ? 0.0f : std::exp(-(fConst26 / ((iTemp457) ? 1.0f : fTemp456)))));
			float fTemp461 = fTemp455 * (1.0f - fTemp460) + fRec158[1] * fTemp460;
			fRec158[0] = ((std::fabs(fTemp461) > 1.1754944e-38f) ? fTemp461 : 0.0f);
			fVbargraph36 = static_cast<FAUSTFLOAT>(fRec158[0]);
			float fTemp462 = fTemp444 + fRec158[0] + fTemp436;
			float fTemp463 = bbba_fastexp(0.057564627f * (1.35422f * fTemp252 + 0.22165f * fTemp282 + 0.01302f * fTemp312 + 0.00069f * fTemp342 - (0.77469f * fTemp372 + 0.05398f * fTemp402 + 0.00309f * fTemp432 + 0.00013f * fTemp462)));
			float fTemp464 = bbba_fastexp(0.057564627f * (1.80799f * fTemp372 + 0.25175f * fTemp402 + 0.01449f * fTemp432 + 0.00059f * fTemp462 - (0.77301f * fTemp252 + 0.91783f * fTemp282 + 0.06104f * fTemp312 + 0.00325f * fTemp342)));
			float fTemp465 = bbba_fastexp(0.057564627f * (0.21506f * fTemp252 + 1.85152f * fTemp282 + 0.25042f * fTemp312 + 0.0134f * fTemp342 - (0.9089f * fTemp372 + 0.91688f * fTemp402 + 0.05976f * fTemp432 + 0.00243f * fTemp462)));
			float fTemp466 = bbba_fastexp(0.057564627f * (0.25035f * fTemp372 + 1.84578f * fTemp402 + 0.24485f * fTemp432 + 0.00999f * fTemp462 - (0.05244f * fTemp252 + 0.9186f * fTemp282 + 0.91077f * fTemp312 + 0.05519f * fTemp342)));
			float fTemp467 = bbba_fastexp(0.057564627f * (0.0127f * fTemp252 + 0.25175f * fTemp282 + 1.83204f * fTemp312 + 0.22587f * fTemp342 - (0.06095f * fTemp372 + 0.91263f * fTemp402 + 0.89004f * fTemp432 + 0.04111f * fTemp462)));
			float fTemp468 = bbba_fastexp(0.057564627f * (0.01451f * fTemp372 + 0.24587f * fTemp402 + 1.78298f * fTemp432 + 0.16725f * fTemp462 - (0.00302f * fTemp252 + 0.06024f * fTemp282 + 0.89053f * fTemp312 + 0.81733f * fTemp342)));
			float fTemp469 = bbba_fastexp(0.057564627f * (0.00068f * fTemp252 + 0.0135f * fTemp282 + 0.22574f * fTemp312 + 1.62165f * fTemp342 - (0.00325f * fTemp372 + 0.05536f * fTemp402 + 0.81715f * fTemp432 + 0.60264f * fTemp462)));
			float fTemp470 = bbba_fastexp(0.057564627f * (0.00059f * fTemp372 + 0.01003f * fTemp402 + 0.16735f * fTemp432 + 1.23852f * fTemp462 - (0.00012f * fTemp252 + 0.00245f * fTemp282 + 0.04112f * fTemp312 + 0.6028f * fTemp342)));
			float fTemp471 = fConst135 + fConst136 * fTemp470;
			float fTemp472 = std::min<float>(3.4028235e+38f, (fRec177[1] + fConst90 * (fTemp43 - fRec178[1])) / fTemp471);
			float fTemp473 = fTemp470 * fTemp472;
			float fTemp474 = 2.0f * fTemp473 - fRec177[1];
			fRec177[0] = ((std::fabs(fTemp474) > 1.1754944e-38f) ? fTemp474 : 0.0f);
			float fTemp475 = 2.0f * (fRec178[1] + fConst90 * fTemp473) - fRec178[1];
			fRec178[0] = ((std::fabs(fTemp475) > 1.1754944e-38f) ? fTemp475 : 0.0f);
			float fTemp476 = mydsp_faustpower2_f(fTemp470) + -1.0f;
			float fTemp477 = fTemp43 + 1.5f * fTemp472 * fTemp476;
			float fRec179 = ((std::fabs(fTemp477) > 1.1754944e-38f) ? fTemp477 : 0.0f);
			float fTemp478 = fConst137 + fConst138 * fTemp469;
			float fTemp479 = std::min<float>(3.4028235e+38f, (fRec174[1] + fConst85 * (fRec179 - fRec175[1])) / fTemp478);
			float fTemp480 = fTemp469 * fTemp479;
			float fTemp481 = 2.0f * fTemp480 - fRec174[1];
			fRec174[0] = ((std::fabs(fTemp481) > 1.1754944e-38f) ? fTemp481 : 0.0f);
			float fTemp482 = 2.0f * (fRec175[1] + fConst85 * fTemp480) - fRec175[1];
			fRec175[0] = ((std::fabs(fTemp482) > 1.1754944e-38f) ? fTemp482 : 0.0f);
			float fTemp483 = mydsp_faustpower2_f(fTemp469) + -1.0f;
			float fTemp484 = fRec179 + 1.5f * fTemp479 * fTemp483;
			float fRec176 = ((std::fabs(fTemp484) > 1.1754944e-38f) ? fTemp484 : 0.0f);
			float fTemp485 = fConst139 + fConst140 * fTemp468;
			float fTemp486 = std::min<float>(3.4028235e+38f, (fRec171[1] + fConst80 * (fRec176 - fRec172[1])) / fTemp485);
			float fTemp487 = fTemp468 * fTemp486;
			float fTemp488 = 2.0f * fTemp487 - fRec171[1];
			fRec171[0] = ((std::fabs(fTemp488) > 1.1754944e-38f) ? fTemp488 : 0.0f);
			float fTemp489 = 2.0f * (fRec172[1] + fConst80 * fTemp487) - fRec172[1];
			fRec172[0] = ((std::fabs(fTemp489) > 1.1754944e-38f) ? fTemp489 : 0.0f);
			float fTemp490 = mydsp_faustpower2_f(fTemp468) + -1.0f;
			float fTemp491 = fRec176 + 1.5f * fTemp486 * fTemp490;
			float fRec173 = ((std::fabs(fTemp491) > 1.1754944e-38f) ? fTemp491 : 0.0f);
			float fTemp492 = fConst141 + fConst142 * fTemp467;
			float fTemp493 = std::min<float>(3.4028235e+38f, (fRec168[1] + fConst75 * (fRec173 - fRec169[1])) / fTemp492);
			float fTemp494 = fTemp467 * fTemp493;
			float fTemp495 = 2.0f * fTemp494 - fRec168[1];
			fRec168[0] = ((std::fabs(fTemp495) > 1.1754944e-38f) ? fTemp495 : 0.0f);
			float fTemp496 = 2.0f * (fRec169[1] + fConst75 * fTemp494) - fRec169[1];
			fRec169[0] = ((std::fabs(fTemp496) > 1.1754944e-38f) ? fTemp496 : 0.0f);
			float fTemp497 = mydsp_faustpower2_f(fTemp467) + -1.0f;
			float fTemp498 = fRec173 + 1.5f * fTemp493 * fTemp497;
			float fRec170 = ((std::fabs(fTemp498) > 1.1754944e-38f) ? fTemp498 : 0.0f);
			float fTemp499 = fConst143 + fConst144 * fTemp466;
			float fTemp500 = std::min<float>(3.4028235e+38f, (fRec165[1] + fConst70 * (fRec170 - fRec166[1])) / fTemp499);
			float fTemp501 = fTemp466 * fTemp500;
			float fTemp502 = 2.0f * fTemp501 - fRec165[1];
			fRec165[0] = ((std::fabs(fTemp502) > 1.1754944e-38f) ? fTemp502 : 0.0f);
			float fTemp503 = 2.0f * (fRec166[1] + fConst70 * fTemp501) - fRec166[1];
			fRec166[0] = ((std::fabs(fTemp503) > 1.1754944e-38f) ? fTemp503 : 0.0f);
			float fTemp504 = mydsp_faustpower2_f(fTemp466) + -1.0f;
			float fTemp505 = fRec170 + 1.5f * fTemp500 * fTemp504;
			float fRec167 = ((std::fabs(fTemp505) > 1.1754944e-38f) ? fTemp505 : 0.0f);
			float fTemp506 = fConst145 + fConst146 * fTemp465;
			float fTemp507 = std::min<float>(3.4028235e+38f, (fRec162[1] + fConst65 * (fRec167 - fRec163[1])) / fTemp506);
			float fTemp508 = fTemp465 * fTemp507;
			float fTemp509 = 2.0f * fTemp508 - fRec162[1];
			fRec162[0] = ((std::fabs(fTemp509) > 1.1754944e-38f) ? fTemp509 : 0.0f);
			float fTemp510 = 2.0f * (fRec163[1] + fConst65 * fTemp508) - fRec163[1];
			fRec163[0] = ((std::fabs(fTemp510) > 1.1754944e-38f) ? fTemp510 : 0.0f);
			float fTemp511 = mydsp_faustpower2_f(fTemp465) + -1.0f;
			float fTemp512 = fRec167 + 1.5f * fTemp507 * fTemp511;
			float fRec164 = ((std::fabs(fTemp512) > 1.1754944e-38f) ? fTemp512 : 0.0f);
			float fTemp513 = fConst147 + fConst148 * fTemp464;
			float fTemp514 = std::min<float>(3.4028235e+38f, (fRec159[1] + fConst60 * (fRec164 - fRec160[1])) / fTemp513);
			float fTemp515 = fTemp464 * fTemp514;
			float fTemp516 = 2.0f * fTemp515 - fRec159[1];
			fRec159[0] = ((std::fabs(fTemp516) > 1.1754944e-38f) ? fTemp516 : 0.0f);
			float fTemp517 = 2.0f * (fRec160[1] + fConst60 * fTemp515) - fRec160[1];
			fRec160[0] = ((std::fabs(fTemp517) > 1.1754944e-38f) ? fTemp517 : 0.0f);
			float fTemp518 = mydsp_faustpower2_f(fTemp464) + -1.0f;
			float fTemp519 = fRec164 + 1.5f * fTemp514 * fTemp518;
			float fRec161 = ((std::fabs(fTemp519) > 1.1754944e-38f) ? fTemp519 : 0.0f);
			float fTemp520 = fConst149 + fConst150 * fTemp463;
			float fTemp521 = std::min<float>(3.4028235e+38f, (fRec9[1] + fConst19 * (fRec161 - fRec10[1])) / fTemp520);
			float fTemp522 = fTemp463 * fTemp521;
			float fTemp523 = 2.0f * fTemp522 - fRec9[1];
			fRec9[0] = ((std::fabs(fTemp523) > 1.1754944e-38f) ? fTemp523 : 0.0f);
			float fTemp524 = 2.0f * (fRec10[1] + fConst19 * fTemp522) - fRec10[1];
			fRec10[0] = ((std::fabs(fTemp524) > 1.1754944e-38f) ? fTemp524 : 0.0f);
			float fTemp525 = mydsp_faustpower2_f(fTemp463) + -1.0f;
			float fTemp526 = fRec161 + 1.5f * fTemp521 * fTemp525;
			float fRec11 = ((std::fabs(fTemp526) > 1.1754944e-38f) ? fTemp526 : 0.0f);
			float fTemp527 = ((std::fabs(fRec11) > 1.1754944e-38f) ? fRec11 : 0.0f);
			fRec5[0] = fTemp527;
			float fTemp528 = std::min<float>(3.4028235e+38f, (fRec201[1] + fConst90 * (fTemp58 - fRec202[1])) / fTemp471);
			float fTemp529 = fTemp470 * fTemp528;
			float fTemp530 = 2.0f * fTemp529 - fRec201[1];
			fRec201[0] = ((std::fabs(fTemp530) > 1.1754944e-38f) ? fTemp530 : 0.0f);
			float fTemp531 = 2.0f * (fRec202[1] + fConst90 * fTemp529) - fRec202[1];
			fRec202[0] = ((std::fabs(fTemp531) > 1.1754944e-38f) ? fTemp531 : 0.0f);
			float fTemp532 = fTemp58 + 1.5f * fTemp476 * fTemp528;
			float fRec203 = ((std::fabs(fTemp532) > 1.1754944e-38f) ? fTemp532 : 0.0f);
			float fTemp533 = std::min<float>(3.4028235e+38f, (fRec198[1] + fConst85 * (fRec203 - fRec199[1])) / fTemp478);
			float fTemp534 = fTemp469 * fTemp533;
			float fTemp535 = 2.0f * fTemp534 - fRec198[1];
			fRec198[0] = ((std::fabs(fTemp535) > 1.1754944e-38f) ? fTemp535 : 0.0f);
			float fTemp536 = 2.0f * (fRec199[1] + fConst85 * fTemp534) - fRec199[1];
			fRec199[0] = ((std::fabs(fTemp536) > 1.1754944e-38f) ? fTemp536 : 0.0f);
			float fTemp537 = fRec203 + 1.5f * fTemp483 * fTemp533;
			float fRec200 = ((std::fabs(fTemp537) > 1.1754944e-38f) ? fTemp537 : 0.0f);
			float fTemp538 = std::min<float>(3.4028235e+38f, (fRec195[1] + fConst80 * (fRec200 - fRec196[1])) / fTemp485);
			float fTemp539 = fTemp468 * fTemp538;
			float fTemp540 = 2.0f * fTemp539 - fRec195[1];
			fRec195[0] = ((std::fabs(fTemp540) > 1.1754944e-38f) ? fTemp540 : 0.0f);
			float fTemp541 = 2.0f * (fRec196[1] + fConst80 * fTemp539) - fRec196[1];
			fRec196[0] = ((std::fabs(fTemp541) > 1.1754944e-38f) ? fTemp541 : 0.0f);
			float fTemp542 = fRec200 + 1.5f * fTemp490 * fTemp538;
			float fRec197 = ((std::fabs(fTemp542) > 1.1754944e-38f) ? fTemp542 : 0.0f);
			float fTemp543 = std::min<float>(3.4028235e+38f, (fRec192[1] + fConst75 * (fRec197 - fRec193[1])) / fTemp492);
			float fTemp544 = fTemp467 * fTemp543;
			float fTemp545 = 2.0f * fTemp544 - fRec192[1];
			fRec192[0] = ((std::fabs(fTemp545) > 1.1754944e-38f) ? fTemp545 : 0.0f);
			float fTemp546 = 2.0f * (fRec193[1] + fConst75 * fTemp544) - fRec193[1];
			fRec193[0] = ((std::fabs(fTemp546) > 1.1754944e-38f) ? fTemp546 : 0.0f);
			float fTemp547 = fRec197 + 1.5f * fTemp497 * fTemp543;
			float fRec194 = ((std::fabs(fTemp547) > 1.1754944e-38f) ? fTemp547 : 0.0f);
			float fTemp548 = std::min<float>(3.4028235e+38f, (fRec189[1] + fConst70 * (fRec194 - fRec190[1])) / fTemp499);
			float fTemp549 = fTemp466 * fTemp548;
			float fTemp550 = 2.0f * fTemp549 - fRec189[1];
			fRec189[0] = ((std::fabs(fTemp550) > 1.1754944e-38f) ? fTemp550 : 0.0f);
			float fTemp551 = 2.0f * (fRec190[1] + fConst70 * fTemp549) - fRec190[1];
			fRec190[0] = ((std::fabs(fTemp551) > 1.1754944e-38f) ? fTemp551 : 0.0f);
			float fTemp552 = fRec194 + 1.5f * fTemp504 * fTemp548;
			float fRec191 = ((std::fabs(fTemp552) > 1.1754944e-38f) ? fTemp552 : 0.0f);
			float fTemp553 = std::min<float>(3.4028235e+38f, (fRec186[1] + fConst65 * (fRec191 - fRec187[1])) / fTemp506);
			float fTemp554 = fTemp465 * fTemp553;
			float fTemp555 = 2.0f * fTemp554 - fRec186[1];
			fRec186[0] = ((std::fabs(fTemp555) > 1.1754944e-38f) ? fTemp555 : 0.0f);
			float fTemp556 = 2.0f * (fRec187[1] + fConst65 * fTemp554) - fRec187[1];
			fRec187[0] = ((std::fabs(fTemp556) > 1.1754944e-38f) ? fTemp556 : 0.0f);
			float fTemp557 = fRec191 + 1.5f * fTemp511 * fTemp553;
			float fRec188 = ((std::fabs(fTemp557) > 1.1754944e-38f) ? fTemp557 : 0.0f);
			float fTemp558 = std::min<float>(3.4028235e+38f, (fRec183[1] + fConst60 * (fRec188 - fRec184[1])) / fTemp513);
			float fTemp559 = fTemp464 * fTemp558;
			float fTemp560 = 2.0f * fTemp559 - fRec183[1];
			fRec183[0] = ((std::fabs(fTemp560) > 1.1754944e-38f) ? fTemp560 : 0.0f);
			float fTemp561 = 2.0f * (fRec184[1] + fConst60 * fTemp559) - fRec184[1];
			fRec184[0] = ((std::fabs(fTemp561) > 1.1754944e-38f) ? fTemp561 : 0.0f);
			float fTemp562 = fRec188 + 1.5f * fTemp518 * fTemp558;
			float fRec185 = ((std::fabs(fTemp562) > 1.1754944e-38f) ? fTemp562 : 0.0f);
			float fTemp563 = std::min<float>(3.4028235e+38f, (fRec180[1] + fConst19 * (fRec185 - fRec181[1])) / fTemp520);
			float fTemp564 = fTemp463 * fTemp563;
			float fTemp565 = 2.0f * fTemp564 - fRec180[1];
			fRec180[0] = ((std::fabs(fTemp565) > 1.1754944e-38f) ? fTemp565 : 0.0f);
			float fTemp566 = 2.0f * (fRec181[1] + fConst19 * fTemp564) - fRec181[1];
			fRec181[0] = ((std::fabs(fTemp566) > 1.1754944e-38f) ? fTemp566 : 0.0f);
			float fTemp567 = fRec185 + 1.5f * fTemp525 * fTemp563;
			float fRec182 = ((std::fabs(fTemp567) > 1.1754944e-38f) ? fTemp567 : 0.0f);
			float fTemp568 = ((std::fabs(fRec182) > 1.1754944e-38f) ? fRec182 : 0.0f);
			fRec6[0] = fTemp568;
			fRec7[IOTA0 & 2047] = fTemp527;
			fRec8[IOTA0 & 2047] = fTemp568;
			float fTemp569 = std::fabs(std::max<float>(std::fabs(fRec7[IOTA0 & 2047]), std::fabs(fRec8[IOTA0 & 2047])));
			int iTemp570 = (fTemp569 >= fRec4[1]) | (static_cast<float>(iRec3[1]) >= fConst28);
			iRec3[0] = ((iTemp570) ? 0 : iRec3[1] + 1);
			float fTemp571 = ((iTemp570) ? fTemp569 : fRec4[1]);
			fRec4[0] = ((std::fabs(fTemp571) > 1.1754944e-38f) ? fTemp571 : 0.0f);
			float fTemp572 = fConst3 * fRec4[0] + fConst2 * fRec2[1];
			fRec2[0] = ((std::fabs(fTemp572) > 1.1754944e-38f) ? fTemp572 : 0.0f);
			float fTemp573 = std::fabs(fRec2[0]);
			float fTemp574 = std::max<float>(fTemp573, fConst151 * fRec1[1] + fConst152 * fTemp573);
			fRec1[0] = ((std::fabs(fTemp574) > 1.1754944e-38f) ? fTemp574 : 0.0f);
			float fTemp575 = std::min<float>(1.0f, 0.8912509f / std::max<float>(fRec1[0], 1.1920929e-07f));
			fVbargraph37 = static_cast<FAUSTFLOAT>(2e+01f * std::log10(std::max<float>(1.1754944e-38f, std::fabs(fTemp575))));
			float fTemp576 = fTemp575;
			float fTemp577 = fTemp576 * fRec7[(IOTA0 - iConst153) & 2047];
			float fTemp578 = std::max<float>(fRec0[1] - fConst1, std::min<float>(12.0f, 2e+01f * std::log10(std::max<float>(1.1754944e-38f, std::max<float>(0.00031622776f, std::fabs(fTemp577))))));
			fRec0[0] = ((std::fabs(fTemp578) > 1.1754944e-38f) ? fTemp578 : 0.0f);
			fVbargraph38 = static_cast<FAUSTFLOAT>(fRec0[0]);
			float fTemp579 = fTemp577;
			fVec114[0] = fTemp579;
			output0[i0] = static_cast<FAUSTFLOAT>(fTemp579);
			fVec115[0] = fConst34 * fRec206[1] - fConst17 * fVec114[1];
			float fTemp580 = fConst15 * (fConst33 * fVec114[1] - (fVec115[1] + fConst35 * fRec207[1]) + fConst36 * fTemp579);
			fRec207[0] = ((std::fabs(fTemp580) > 1.1754944e-38f) ? fTemp580 : 0.0f);
			fRec206[0] = ((std::fabs(fRec207[0]) > 1.1754944e-38f) ? fRec207[0] : 0.0f);
			fVec116[0] = 0.50032705f * fRec206[1] - fConst37 * fRec204[1];
			float fTemp581 = fConst11 * (fVec116[1] - fConst38 * fRec205[1] - 1.0006541f * fRec206[1] + 0.50032705f * fRec206[0]);
			fRec205[0] = ((std::fabs(fTemp581) > 1.1754944e-38f) ? fTemp581 : 0.0f);
			fRec204[0] = ((std::fabs(fRec205[0]) > 1.1754944e-38f) ? fRec205[0] : 0.0f);
			float fTemp582 = mydsp_faustpower2_f(fRec204[0]);
			fVec117[0] = fTemp582;
			float fTemp583 = fTemp582 + fVec117[1];
			fVec118[0] = fTemp583;
			float fTemp584 = fTemp583 + fVec118[2];
			fVec119[0] = fTemp584;
			float fTemp585 = fTemp584 + fVec119[4];
			fVec120[0] = fTemp585;
			float fTemp586 = fTemp585 + fVec120[8];
			fVec121[IOTA0 & 31] = fTemp586;
			float fTemp587 = fTemp586 + fVec121[(IOTA0 - 16) & 31];
			fVec122[IOTA0 & 63] = fTemp587;
			float fTemp588 = fTemp587 + fVec122[(IOTA0 - 32) & 63];
			fVec123[IOTA0 & 127] = fTemp588;
			float fTemp589 = fTemp588 + fVec123[(IOTA0 - 64) & 127];
			fVec124[IOTA0 & 255] = fTemp589;
			float fTemp590 = fTemp589 + fVec124[(IOTA0 - 128) & 255];
			fVec125[IOTA0 & 511] = fTemp590;
			float fTemp591 = fTemp590 + fVec125[(IOTA0 - 256) & 511];
			fVec126[IOTA0 & 1023] = fTemp591;
			float fTemp592 = fTemp591 + fVec126[(IOTA0 - 512) & 1023];
			fVec127[IOTA0 & 2047] = fTemp592;
			float fTemp593 = fTemp592 + fVec127[(IOTA0 - 1024) & 2047];
			fVec128[IOTA0 & 4095] = fTemp593;
			float fTemp594 = fTemp593 + fVec128[(IOTA0 - 2048) & 4095];
			fVec129[IOTA0 & 8191] = fTemp594;
			float fTemp595 = fTemp594 + fVec129[(IOTA0 - 4096) & 8191];
			fVec130[IOTA0 & 16383] = fTemp595;
			float fTemp596 = fTemp595 + fVec130[(IOTA0 - 8192) & 16383];
			fVec131[IOTA0 & 32767] = fTemp596;
			float fTemp597 = fTemp596 + fVec131[(IOTA0 - 16384) & 32767];
			fVec132[IOTA0 & 65535] = fTemp597;
			float fTemp598 = fTemp597 + fVec132[(IOTA0 - 32768) & 65535];
			fVec133[IOTA0 & 131071] = fTemp598;
			fVec134[IOTA0 & 262143] = fTemp598 + fVec133[(IOTA0 - 65536) & 131071];
			float fTemp599 = fTemp576 * fRec8[(IOTA0 - iConst153) & 2047];
			float fTemp600 = std::max<float>(fRec212[1] - fConst1, std::min<float>(12.0f, 2e+01f * std::log10(std::max<float>(1.1754944e-38f, std::max<float>(0.00031622776f, std::fabs(fTemp599))))));
			fRec212[0] = ((std::fabs(fTemp600) > 1.1754944e-38f) ? fTemp600 : 0.0f);
			fVbargraph39 = static_cast<FAUSTFLOAT>(fRec212[0]);
			float fTemp601 = fTemp599;
			fVec135[0] = fTemp601;
			fVec136[0] = fConst34 * fRec210[1] - fConst17 * fVec135[1];
			float fTemp602 = fConst15 * (fConst33 * fVec135[1] - (fVec136[1] + fConst35 * fRec211[1]) + fConst36 * fTemp601);
			fRec211[0] = ((std::fabs(fTemp602) > 1.1754944e-38f) ? fTemp602 : 0.0f);
			fRec210[0] = ((std::fabs(fRec211[0]) > 1.1754944e-38f) ? fRec211[0] : 0.0f);
			fVec137[0] = 0.50032705f * fRec210[1] - fConst37 * fRec208[1];
			float fTemp603 = fConst11 * (fVec137[1] - fConst38 * fRec209[1] - 1.0006541f * fRec210[1] + 0.50032705f * fRec210[0]);
			fRec209[0] = ((std::fabs(fTemp603) > 1.1754944e-38f) ? fTemp603 : 0.0f);
			fRec208[0] = ((std::fabs(fRec209[0]) > 1.1754944e-38f) ? fRec209[0] : 0.0f);
			float fTemp604 = mydsp_faustpower2_f(fRec208[0]);
			fVec138[0] = fTemp604;
			float fTemp605 = fTemp604 + fVec138[1];
			fVec139[0] = fTemp605;
			float fTemp606 = fTemp605 + fVec139[2];
			fVec140[0] = fTemp606;
			float fTemp607 = fTemp606 + fVec140[4];
			fVec141[0] = fTemp607;
			float fTemp608 = fTemp607 + fVec141[8];
			fVec142[IOTA0 & 31] = fTemp608;
			float fTemp609 = fTemp608 + fVec142[(IOTA0 - 16) & 31];
			fVec143[IOTA0 & 63] = fTemp609;
			float fTemp610 = fTemp609 + fVec143[(IOTA0 - 32) & 63];
			fVec144[IOTA0 & 127] = fTemp610;
			float fTemp611 = fTemp610 + fVec144[(IOTA0 - 64) & 127];
			fVec145[IOTA0 & 255] = fTemp611;
			float fTemp612 = fTemp611 + fVec145[(IOTA0 - 128) & 255];
			fVec146[IOTA0 & 511] = fTemp612;
			float fTemp613 = fTemp612 + fVec146[(IOTA0 - 256) & 511];
			fVec147[IOTA0 & 1023] = fTemp613;
			float fTemp614 = fTemp613 + fVec147[(IOTA0 - 512) & 1023];
			fVec148[IOTA0 & 2047] = fTemp614;
			float fTemp615 = fTemp614 + fVec148[(IOTA0 - 1024) & 2047];
			fVec149[IOTA0 & 4095] = fTemp615;
			float fTemp616 = fTemp615 + fVec149[(IOTA0 - 2048) & 4095];
			fVec150[IOTA0 & 8191] = fTemp616;
			float fTemp617 = fTemp616 + fVec150[(IOTA0 - 4096) & 8191];
			fVec151[IOTA0 & 16383] = fTemp617;
			float fTemp618 = fTemp617 + fVec151[(IOTA0 - 8192) & 16383];
			fVec152[IOTA0 & 32767] = fTemp618;
			float fTemp619 = fTemp618 + fVec152[(IOTA0 - 16384) & 32767];
			fVec153[IOTA0 & 65535] = fTemp619;
			float fTemp620 = fTemp619 + fVec153[(IOTA0 - 32768) & 65535];
			fVec154[IOTA0 & 131071] = fTemp620;
			fVec155[IOTA0 & 262143] = fTemp620 + fVec154[(IOTA0 - 65536) & 131071];
			fVbargraph40 = static_cast<FAUSTFLOAT>(4.3429446f * std::log(std::max<float>(1e-12f, fConst155 * (((iConst156) ? 0.86000985f * fVec134[(IOTA0 - iConst189) & 262143] : 0.0f) + ((iConst188) ? 0.86000985f * fVec133[(IOTA0 - iConst187) & 131071] : 0.0f) + ((iConst186) ? 0.86000985f * fVec132[(IOTA0 - iConst185) & 65535] : 0.0f) + ((iConst184) ? 0.86000985f * fVec131[(IOTA0 - iConst183) & 32767] : 0.0f) + ((iConst182) ? 0.86000985f * fVec130[(IOTA0 - iConst181) & 16383] : 0.0f) + ((iConst180) ? 0.86000985f * fVec129[(IOTA0 - iConst179) & 8191] : 0.0f) + ((iConst178) ? 0.86000985f * fVec128[(IOTA0 - iConst177) & 4095] : 0.0f) + ((iConst176) ? 0.86000985f * fVec127[(IOTA0 - iConst175) & 2047] : 0.0f) + ((iConst174) ? 0.86000985f * fVec126[(IOTA0 - iConst173) & 1023] : 0.0f) + ((iConst172) ? 0.86000985f * fVec125[(IOTA0 - iConst171) & 511] : 0.0f) + ((iConst170) ? 0.86000985f * fVec124[(IOTA0 - iConst169) & 255] : 0.0f) + ((iConst168) ? 0.86000985f * fVec123[(IOTA0 - iConst167) & 127] : 0.0f) + ((iConst166) ? 0.86000985f * fVec122[(IOTA0 - iConst165) & 63] : 0.0f) + ((iConst164) ? 0.86000985f * fVec121[(IOTA0 - iConst163) & 31] : 0.0f) + ((iConst162) ? 0.86000985f * fVec120[iConst161] : 0.0f) + ((iConst160) ? 0.86000985f * fVec119[iConst159] : 0.0f) + ((iConst157) ? 0.86000985f * fTemp582 : 0.0f) + ((iConst158) ? 0.86000985f * fVec118[iConst157] : 0.0f) + ((iConst156) ? 0.86000985f * fVec155[(IOTA0 - iConst189) & 262143] : 0.0f) + ((iConst188) ? 0.86000985f * fVec154[(IOTA0 - iConst187) & 131071] : 0.0f) + ((iConst186) ? 0.86000985f * fVec153[(IOTA0 - iConst185) & 65535] : 0.0f) + ((iConst184) ? 0.86000985f * fVec152[(IOTA0 - iConst183) & 32767] : 0.0f) + ((iConst182) ? 0.86000985f * fVec151[(IOTA0 - iConst181) & 16383] : 0.0f) + ((iConst180) ? 0.86000985f * fVec150[(IOTA0 - iConst179) & 8191] : 0.0f) + ((iConst178) ? 0.86000985f * fVec149[(IOTA0 - iConst177) & 4095] : 0.0f) + ((iConst176) ? 0.86000985f * fVec148[(IOTA0 - iConst175) & 2047] : 0.0f) + ((iConst174) ? 0.86000985f * fVec147[(IOTA0 - iConst173) & 1023] : 0.0f) + ((iConst172) ? 0.86000985f * fVec146[(IOTA0 - iConst171) & 511] : 0.0f) + ((iConst170) ? 0.86000985f * fVec145[(IOTA0 - iConst169) & 255] : 0.0f) + ((iConst168) ? 0.86000985f * fVec144[(IOTA0 - iConst167) & 127] : 0.0f) + ((iConst166) ? 0.86000985f * fVec143[(IOTA0 - iConst165) & 63] : 0.0f) + ((iConst164) ? 0.86000985f * fVec142[(IOTA0 - iConst163) & 31] : 0.0f) + ((iConst162) ? 0.86000985f * fVec141[iConst161] : 0.0f) + ((iConst160) ? 0.86000985f * fVec140[iConst159] : 0.0f) + ((iConst157) ? 0.86000985f * fTemp604 : 0.0f) + ((iConst158) ? 0.86000985f * fVec139[iConst157] : 0.0f)))) + -0.691f);
			output1[i0] = static_cast<FAUSTFLOAT>(fTemp601);
			fRec25[1] = fRec25[0];
			fRec24[1] = fRec24[0];
			fVec0[1] = fVec0[0];
			fRec23[1] = fRec23[0];
			fRec34[1] = fRec34[0];
			fVec1[1] = fVec1[0];
			fRec38[1] = fRec38[0];
			fRec37[1] = fRec37[0];
			fVec2[1] = fVec2[0];
			fRec36[1] = fRec36[0];
			fRec35[1] = fRec35[0];
			fVec3[1] = fVec3[0];
			fVec4[2] = fVec4[1];
			fVec4[1] = fVec4[0];
			for (int j0 = 4; j0 > 0; j0 = j0 - 1) {
				fVec5[j0] = fVec5[j0 - 1];
			}
			for (int j1 = 11; j1 > 0; j1 = j1 - 1) {
				fVec6[j1] = fVec6[j1 - 1];
			}
			IOTA0 = IOTA0 + 1;
			fVec12[1] = fVec12[0];
			fRec42[1] = fRec42[0];
			fRec41[1] = fRec41[0];
			fVec13[1] = fVec13[0];
			fRec40[1] = fRec40[0];
			fRec39[1] = fRec39[0];
			fVec14[1] = fVec14[0];
			fVec15[2] = fVec15[1];
			fVec15[1] = fVec15[0];
			for (int j2 = 4; j2 > 0; j2 = j2 - 1) {
				fVec16[j2] = fVec16[j2 - 1];
			}
			for (int j3 = 11; j3 > 0; j3 = j3 - 1) {
				fVec17[j3] = fVec17[j3 - 1];
			}
			fRec29[1] = fRec29[0];
			fRec30[1] = fRec30[0];
			fRec27[1] = fRec27[0];
			fRec26[1] = fRec26[0];
			fVec23[1] = fVec23[0];
			fRec20[1] = fRec20[0];
			fRec21[1] = fRec21[0];
			fRec22[1] = fRec22[0];
			fVec24[1] = fVec24[0];
			fRec19[1] = fRec19[0];
			fRec18[1] = fRec18[0];
			fVec25[1] = fVec25[0];
			fRec17[1] = fRec17[0];
			fRec16[1] = fRec16[0];
			fRec15[1] = fRec15[0];
			fRec14[1] = fRec14[0];
			fRec53[1] = fRec53[0];
			fVec26[1] = fVec26[0];
			fRec52[1] = fRec52[0];
			fVec27[1] = fVec27[0];
			fRec49[1] = fRec49[0];
			fRec50[1] = fRec50[0];
			fRec51[1] = fRec51[0];
			fVec28[1] = fVec28[0];
			fRec48[1] = fRec48[0];
			fRec47[1] = fRec47[0];
			fVec29[1] = fVec29[0];
			fRec46[1] = fRec46[0];
			fRec45[1] = fRec45[0];
			fRec44[1] = fRec44[0];
			fRec43[1] = fRec43[0];
			fVec30[1] = fVec30[0];
			fRec59[1] = fRec59[0];
			fRec58[1] = fRec58[0];
			fVec31[1] = fVec31[0];
			fRec57[1] = fRec57[0];
			fRec56[1] = fRec56[0];
			fRec55[1] = fRec55[0];
			fRec54[1] = fRec54[0];
			fVec32[1] = fVec32[0];
			fRec65[1] = fRec65[0];
			fRec64[1] = fRec64[0];
			fVec33[1] = fVec33[0];
			fRec63[1] = fRec63[0];
			fRec62[1] = fRec62[0];
			fRec61[1] = fRec61[0];
			fRec60[1] = fRec60[0];
			fRec68[1] = fRec68[0];
			fRec69[1] = fRec69[0];
			fRec67[1] = fRec67[0];
			fRec66[1] = fRec66[0];
			fRec73[1] = fRec73[0];
			fRec74[1] = fRec74[0];
			fRec72[1] = fRec72[0];
			fRec71[1] = fRec71[0];
			fRec78[1] = fRec78[0];
			fRec79[1] = fRec79[0];
			fRec77[1] = fRec77[0];
			fRec76[1] = fRec76[0];
			fRec83[1] = fRec83[0];
			fRec84[1] = fRec84[0];
			fRec82[1] = fRec82[0];
			fRec81[1] = fRec81[0];
			fRec88[1] = fRec88[0];
			fRec89[1] = fRec89[0];
			fRec87[1] = fRec87[0];
			fRec86[1] = fRec86[0];
			fRec93[1] = fRec93[0];
			fRec94[1] = fRec94[0];
			fRec92[1] = fRec92[0];
			fRec91[1] = fRec91[0];
			fRec98[1] = fRec98[0];
			fRec99[1] = fRec99[0];
			fRec97[1] = fRec97[0];
			fRec96[1] = fRec96[0];
			fRec103[1] = fRec103[0];
			fRec104[1] = fRec104[0];
			fRec102[1] = fRec102[0];
			fRec101[1] = fRec101[0];
			fRec108[1] = fRec108[0];
			fRec109[1] = fRec109[0];
			fRec107[1] = fRec107[0];
			fRec106[1] = fRec106[0];
			fRec113[1] = fRec113[0];
			fRec114[1] = fRec114[0];
			fRec112[1] = fRec112[0];
			fRec111[1] = fRec111[0];
			fRec118[1] = fRec118[0];
			fRec119[1] = fRec119[0];
			fRec117[1] = fRec117[0];
			fRec116[1] = fRec116[0];
			fRec123[1] = fRec123[0];
			fRec124[1] = fRec124[0];
			fRec122[1] = fRec122[0];
			fRec121[1] = fRec121[0];
			fRec128[1] = fRec128[0];
			fRec129[1] = fRec129[0];
			fRec127[1] = fRec127[0];
			fRec126[1] = fRec126[0];
			fRec133[1] = fRec133[0];
			fRec134[1] = fRec134[0];
			fRec132[1] = fRec132[0];
			fRec131[1] = fRec131[0];
			fRec13[1] = fRec13[0];
			fRec136[1] = fRec136[0];
			fVec34[1] = fVec34[0];
			fRec12[1] = fRec12[0];
			fVec35[2] = fVec35[1];
			fVec35[1] = fVec35[0];
			for (int j4 = 4; j4 > 0; j4 = j4 - 1) {
				fVec36[j4] = fVec36[j4 - 1];
			}
			for (int j5 = 11; j5 > 0; j5 = j5 - 1) {
				fVec37[j5] = fVec37[j5 - 1];
			}
			fRec137[1] = fRec137[0];
			fRec139[1] = fRec139[0];
			fVec44[1] = fVec44[0];
			fRec138[1] = fRec138[0];
			fVec45[2] = fVec45[1];
			fVec45[1] = fVec45[0];
			for (int j6 = 4; j6 > 0; j6 = j6 - 1) {
				fVec46[j6] = fVec46[j6 - 1];
			}
			for (int j7 = 11; j7 > 0; j7 = j7 - 1) {
				fVec47[j7] = fVec47[j7 - 1];
			}
			fRec140[1] = fRec140[0];
			fRec142[1] = fRec142[0];
			fVec54[1] = fVec54[0];
			fRec141[1] = fRec141[0];
			fVec55[2] = fVec55[1];
			fVec55[1] = fVec55[0];
			for (int j8 = 4; j8 > 0; j8 = j8 - 1) {
				fVec56[j8] = fVec56[j8 - 1];
			}
			for (int j9 = 11; j9 > 0; j9 = j9 - 1) {
				fVec57[j9] = fVec57[j9 - 1];
			}
			fRec143[1] = fRec143[0];
			fRec145[1] = fRec145[0];
			fVec64[1] = fVec64[0];
			fRec144[1] = fRec144[0];
			fVec65[2] = fVec65[1];
			fVec65[1] = fVec65[0];
			for (int j10 = 4; j10 > 0; j10 = j10 - 1) {
				fVec66[j10] = fVec66[j10 - 1];
			}
			for (int j11 = 11; j11 > 0; j11 = j11 - 1) {
				fVec67[j11] = fVec67[j11 - 1];
			}
			fRec146[1] = fRec146[0];
			fRec148[1] = fRec148[0];
			fVec74[1] = fVec74[0];
			fRec147[1] = fRec147[0];
			fVec75[2] = fVec75[1];
			fVec75[1] = fVec75[0];
			for (int j12 = 4; j12 > 0; j12 = j12 - 1) {
				fVec76[j12] = fVec76[j12 - 1];
			}
			for (int j13 = 11; j13 > 0; j13 = j13 - 1) {
				fVec77[j13] = fVec77[j13 - 1];
			}
			fRec149[1] = fRec149[0];
			fRec151[1] = fRec151[0];
			fVec84[1] = fVec84[0];
			fRec150[1] = fRec150[0];
			fVec85[2] = fVec85[1];
			fVec85[1] = fVec85[0];
			for (int j14 = 4; j14 > 0; j14 = j14 - 1) {
				fVec86[j14] = fVec86[j14 - 1];
			}
			for (int j15 = 11; j15 > 0; j15 = j15 - 1) {
				fVec87[j15] = fVec87[j15 - 1];
			}
			fRec152[1] = fRec152[0];
			fRec154[1] = fRec154[0];
			fVec94[1] = fVec94[0];
			fRec153[1] = fRec153[0];
			fVec95[2] = fVec95[1];
			fVec95[1] = fVec95[0];
			for (int j16 = 4; j16 > 0; j16 = j16 - 1) {
				fVec96[j16] = fVec96[j16 - 1];
			}
			for (int j17 = 11; j17 > 0; j17 = j17 - 1) {
				fVec97[j17] = fVec97[j17 - 1];
			}
			fRec155[1] = fRec155[0];
			fRec157[1] = fRec157[0];
			fVec104[1] = fVec104[0];
			fRec156[1] = fRec156[0];
			fVec105[2] = fVec105[1];
			fVec105[1] = fVec105[0];
			for (int j18 = 4; j18 > 0; j18 = j18 - 1) {
				fVec106[j18] = fVec106[j18 - 1];
			}
			for (int j19 = 11; j19 > 0; j19 = j19 - 1) {
				fVec107[j19] = fVec107[j19 - 1];
			}
			fRec158[1] = fRec158[0];
			fRec177[1] = fRec177[0];
			fRec178[1] = fRec178[0];
			fRec174[1] = fRec174[0];
			fRec175[1] = fRec175[0];
			fRec171[1] = fRec171[0];
			fRec172[1] = fRec172[0];
			fRec168[1] = fRec168[0];
			fRec169[1] = fRec169[0];
			fRec165[1] = fRec165[0];
			fRec166[1] = fRec166[0];
			fRec162[1] = fRec162[0];
			fRec163[1] = fRec163[0];
			fRec159[1] = fRec159[0];
			fRec160[1] = fRec160[0];
			fRec9[1] = fRec9[0];
			fRec10[1] = fRec10[0];
			fRec5[2] = fRec5[1];
			fRec5[1] = fRec5[0];
			fRec201[1] = fRec201[0];
			fRec202[1] = fRec202[0];
			fRec198[1] = fRec198[0];
			fRec199[1] = fRec199[0];
			fRec195[1] = fRec195[0];
			fRec196[1] = fRec196[0];
			fRec192[1] = fRec192[0];
			fRec193[1] = fRec193[0];
			fRec189[1] = fRec189[0];
			fRec190[1] = fRec190[0];
			fRec186[1] = fRec186[0];
			fRec187[1] = fRec187[0];
			fRec183[1] = fRec183[0];
			fRec184[1] = fRec184[0];
			fRec180[1] = fRec180[0];
			fRec181[1] = fRec181[0];
			fRec6[2] = fRec6[1];
			fRec6[1] = fRec6[0];
			iRec3[1] = iRec3[0];
			fRec4[1] = fRec4[0];
			fRec2[1] = fRec2[0];
			fRec1[1] = fRec1[0];
			fRec0[1] = fRec0[0];
			fVec114[1] = fVec114[0];
			fVec115[1] = fVec115[0];
			fRec207[1] = fRec207[0];
			fRec206[1] = fRec206[0];
			fVec116[1] = fVec116[0];
			fRec205[1] = fRec205[0];
			fRec204[1] = fRec204[0];
			fVec117[1] = fVec117[0];
			fVec118[2] = fVec118[1];
			fVec118[1] = fVec118[0];
			for (int j20 = 4; j20 > 0; j20 = j20 - 1) {
				fVec119[j20] = fVec119[j20 - 1];
			}
			for (int j21 = 11; j21 > 0; j21 = j21 - 1) {
				fVec120[j21] = fVec120[j21 - 1];
			}
			fRec212[1] = fRec212[0];
			fVec135[1] = fVec135[0];
			fVec136[1] = fVec136[0];
			fRec211[1] = fRec211[0];
			fRec210[1] = fRec210[0];
			fVec137[1] = fVec137[0];
			fRec209[1] = fRec209[0];
			fRec208[1] = fRec208[0];
			fVec138[1] = fVec138[0];
			fVec139[2] = fVec139[1];
			fVec139[1] = fVec139[0];
			for (int j22 = 4; j22 > 0; j22 = j22 - 1) {
				fVec140[j22] = fVec140[j22 - 1];
			}
			for (int j23 = 11; j23 > 0; j23 = j23 - 1) {
				fVec141[j23] = fVec141[j23 - 1];
			}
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
        dsp->fVbargraph5 = 0;
        dsp->fVbargraph6 = 0;
        dsp->fVbargraph7 = 0;
        dsp->fVbargraph8 = 0;
        dsp->fVbargraph9 = 0;
        dsp->fVbargraph10 = 0;
        dsp->fVbargraph11 = 0;
        dsp->fVbargraph12 = 0;
        dsp->fVbargraph13 = 0;
        dsp->fVbargraph25 = 0;
        dsp->fVbargraph16 = 0;
        dsp->fVbargraph28 = 0;
        dsp->fVbargraph19 = 0;
        dsp->fVbargraph31 = 0;
        dsp->fVbargraph22 = 0;
        dsp->fVbargraph34 = 0;
        dsp->fVbargraph37 = 0;
        dsp->fVbargraph0 = 0;
        dsp->fVbargraph4 = 0;
        dsp->fVbargraph40 = 0;
        dsp->fVbargraph38 = 0;
        dsp->fVbargraph39 = 0;
        dsp->fVbargraph2 = 0;
        dsp->fVbargraph3 = 0;
        dsp->fVbargraph15 = 0;
        dsp->fVbargraph27 = 0;
        dsp->fVbargraph18 = 0;
        dsp->fVbargraph30 = 0;
        dsp->fVbargraph21 = 0;
        dsp->fVbargraph33 = 0;
        dsp->fVbargraph24 = 0;
        dsp->fVbargraph36 = 0;
        dsp->fVbargraph14 = 0;
        dsp->fVbargraph26 = 0;
        dsp->fVbargraph17 = 0;
        dsp->fVbargraph29 = 0;
        dsp->fVbargraph20 = 0;
        dsp->fVbargraph32 = 0;
        dsp->fVbargraph23 = 0;
        dsp->fVbargraph35 = 0;
        dsp->fVbargraph1 = 0;
        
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
        
            
            
        port.groupId = kPortGroupStereo;
            
        

        // everything else is as default
        Plugin::initAudioPort(input, index, port);
    }

    void initParameter(const uint32_t index, Parameter& param) override
    {
        switch (index)
        {
        case kParameter_sb_strength:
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
        case kParameter_voice_isolation_intensity:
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
        case kParameter_pre_gain:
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
        case kParameter_sbmb_strength:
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
        case kParameter_vad_ext:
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
        case kParameter_leveler_target:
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
        case kParameter_leveler_scale:
            param.hints = kParameterIsAutomatable
            
            
            
            
            ;
            param.name = kParameterNames[6];
            param.unit = kParameterUnits[6];
            param.symbol = kParameterSymbols[6];
            param.shortName = "";
            param.ranges.def = kParameterRanges[6].def;
            param.ranges.min = kParameterRanges[6].min;
            param.ranges.max = kParameterRanges[6].max;
            break;
        case kParameter_mb_exp_strength:
            param.hints = kParameterIsAutomatable
            
            
            
            
            ;
            param.name = kParameterNames[7];
            param.unit = kParameterUnits[7];
            param.symbol = kParameterSymbols[7];
            param.shortName = "";
            param.ranges.def = kParameterRanges[7].def;
            param.ranges.min = kParameterRanges[7].min;
            param.ranges.max = kParameterRanges[7].max;
            break;
        case kParameter_mb_strength:
            param.hints = kParameterIsAutomatable
            
            
            
            
            ;
            param.name = kParameterNames[8];
            param.unit = kParameterUnits[8];
            param.symbol = kParameterSymbols[8];
            param.shortName = "";
            param.ranges.def = kParameterRanges[8].def;
            param.ranges.min = kParameterRanges[8].min;
            param.ranges.max = kParameterRanges[8].max;
            break;
        case kParameter_mb_exp_thresh:
            param.hints = kParameterIsAutomatable
            
            
            
            
            ;
            param.name = kParameterNames[9];
            param.unit = kParameterUnits[9];
            param.symbol = kParameterSymbols[9];
            param.shortName = "";
            param.ranges.def = kParameterRanges[9].def;
            param.ranges.min = kParameterRanges[9].min;
            param.ranges.max = kParameterRanges[9].max;
            break;
        case kParameter_pre_lowcut:
            param.hints = kParameterIsAutomatable
            
            
            
            
                |kParameterIsLogarithmic
            
            ;
            param.name = kParameterNames[10];
            param.unit = kParameterUnits[10];
            param.symbol = kParameterSymbols[10];
            param.shortName = "";
            param.ranges.def = kParameterRanges[10].def;
            param.ranges.min = kParameterRanges[10].min;
            param.ranges.max = kParameterRanges[10].max;
            break;
        case kParameter_vad_gate_thresh:
            param.hints = kParameterIsAutomatable
            
            
            
            
            ;
            param.name = kParameterNames[11];
            param.unit = kParameterUnits[11];
            param.symbol = kParameterSymbols[11];
            param.shortName = "";
            param.ranges.def = kParameterRanges[11].def;
            param.ranges.min = kParameterRanges[11].min;
            param.ranges.max = kParameterRanges[11].max;
            break;
        case kParameter_vad_smoothing_time:
            param.hints = kParameterIsAutomatable
            
            
            
            
            ;
            param.name = kParameterNames[12];
            param.unit = kParameterUnits[12];
            param.symbol = kParameterSymbols[12];
            param.shortName = "";
            param.ranges.def = kParameterRanges[12].def;
            param.ranges.min = kParameterRanges[12].min;
            param.ranges.max = kParameterRanges[12].max;
            break;
        
        case kParameter_sb_meter__0:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[13];
            param.unit = kParameterUnits[13];
            param.symbol = kParameterSymbols[13];
            param.shortName = "";
            param.ranges.def = kParameterRanges[13].def;
            param.ranges.min = kParameterRanges[13].min;
            param.ranges.max = kParameterRanges[13].max;
            break;
        case kParameter_sb_meter__1:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[14];
            param.unit = kParameterUnits[14];
            param.symbol = kParameterSymbols[14];
            param.shortName = "";
            param.ranges.def = kParameterRanges[14].def;
            param.ranges.min = kParameterRanges[14].min;
            param.ranges.max = kParameterRanges[14].max;
            break;
        case kParameter_sb_meter__2:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[15];
            param.unit = kParameterUnits[15];
            param.symbol = kParameterSymbols[15];
            param.shortName = "";
            param.ranges.def = kParameterRanges[15].def;
            param.ranges.min = kParameterRanges[15].min;
            param.ranges.max = kParameterRanges[15].max;
            break;
        case kParameter_sb_meter__3:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[16];
            param.unit = kParameterUnits[16];
            param.symbol = kParameterSymbols[16];
            param.shortName = "";
            param.ranges.def = kParameterRanges[16].def;
            param.ranges.min = kParameterRanges[16].min;
            param.ranges.max = kParameterRanges[16].max;
            break;
        case kParameter_sb_meter__4:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[17];
            param.unit = kParameterUnits[17];
            param.symbol = kParameterSymbols[17];
            param.shortName = "";
            param.ranges.def = kParameterRanges[17].def;
            param.ranges.min = kParameterRanges[17].min;
            param.ranges.max = kParameterRanges[17].max;
            break;
        case kParameter_sb_meter__5:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[18];
            param.unit = kParameterUnits[18];
            param.symbol = kParameterSymbols[18];
            param.shortName = "";
            param.ranges.def = kParameterRanges[18].def;
            param.ranges.min = kParameterRanges[18].min;
            param.ranges.max = kParameterRanges[18].max;
            break;
        case kParameter_sb_meter__6:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[19];
            param.unit = kParameterUnits[19];
            param.symbol = kParameterSymbols[19];
            param.shortName = "";
            param.ranges.def = kParameterRanges[19].def;
            param.ranges.min = kParameterRanges[19].min;
            param.ranges.max = kParameterRanges[19].max;
            break;
        case kParameter_sb_meter__7:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[20];
            param.unit = kParameterUnits[20];
            param.symbol = kParameterSymbols[20];
            param.shortName = "";
            param.ranges.def = kParameterRanges[20].def;
            param.ranges.min = kParameterRanges[20].min;
            param.ranges.max = kParameterRanges[20].max;
            break;
        case kParameter_sb_gain__0:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[21];
            param.unit = kParameterUnits[21];
            param.symbol = kParameterSymbols[21];
            param.shortName = "";
            param.ranges.def = kParameterRanges[21].def;
            param.ranges.min = kParameterRanges[21].min;
            param.ranges.max = kParameterRanges[21].max;
            break;
        case kParameter_sb_gain__1:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[22];
            param.unit = kParameterUnits[22];
            param.symbol = kParameterSymbols[22];
            param.shortName = "";
            param.ranges.def = kParameterRanges[22].def;
            param.ranges.min = kParameterRanges[22].min;
            param.ranges.max = kParameterRanges[22].max;
            break;
        case kParameter_sb_gain__2:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[23];
            param.unit = kParameterUnits[23];
            param.symbol = kParameterSymbols[23];
            param.shortName = "";
            param.ranges.def = kParameterRanges[23].def;
            param.ranges.min = kParameterRanges[23].min;
            param.ranges.max = kParameterRanges[23].max;
            break;
        case kParameter_sb_gain__3:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[24];
            param.unit = kParameterUnits[24];
            param.symbol = kParameterSymbols[24];
            param.shortName = "";
            param.ranges.def = kParameterRanges[24].def;
            param.ranges.min = kParameterRanges[24].min;
            param.ranges.max = kParameterRanges[24].max;
            break;
        case kParameter_sb_gain__4:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[25];
            param.unit = kParameterUnits[25];
            param.symbol = kParameterSymbols[25];
            param.shortName = "";
            param.ranges.def = kParameterRanges[25].def;
            param.ranges.min = kParameterRanges[25].min;
            param.ranges.max = kParameterRanges[25].max;
            break;
        case kParameter_sb_gain__5:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[26];
            param.unit = kParameterUnits[26];
            param.symbol = kParameterSymbols[26];
            param.shortName = "";
            param.ranges.def = kParameterRanges[26].def;
            param.ranges.min = kParameterRanges[26].min;
            param.ranges.max = kParameterRanges[26].max;
            break;
        case kParameter_sb_gain__6:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[27];
            param.unit = kParameterUnits[27];
            param.symbol = kParameterSymbols[27];
            param.shortName = "";
            param.ranges.def = kParameterRanges[27].def;
            param.ranges.min = kParameterRanges[27].min;
            param.ranges.max = kParameterRanges[27].max;
            break;
        case kParameter_sb_gain__7:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[28];
            param.unit = kParameterUnits[28];
            param.symbol = kParameterSymbols[28];
            param.shortName = "";
            param.ranges.def = kParameterRanges[28].def;
            param.ranges.min = kParameterRanges[28].min;
            param.ranges.max = kParameterRanges[28].max;
            break;
        case kParameter_limiter_gain:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[29];
            param.unit = kParameterUnits[29];
            param.symbol = kParameterSymbols[29];
            param.shortName = "";
            param.ranges.def = kParameterRanges[29].def;
            param.ranges.min = kParameterRanges[29].min;
            param.ranges.max = kParameterRanges[29].max;
            break;
        case kParameter_input_peak_channel_0:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[30];
            param.unit = kParameterUnits[30];
            param.symbol = kParameterSymbols[30];
            param.shortName = "";
            param.ranges.def = kParameterRanges[30].def;
            param.ranges.min = kParameterRanges[30].min;
            param.ranges.max = kParameterRanges[30].max;
            break;
        case kParameter_input_peak_channel_1:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[31];
            param.unit = kParameterUnits[31];
            param.symbol = kParameterSymbols[31];
            param.shortName = "";
            param.ranges.def = kParameterRanges[31].def;
            param.ranges.min = kParameterRanges[31].min;
            param.ranges.max = kParameterRanges[31].max;
            break;
        case kParameter_lufs_out_meter:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[32];
            param.unit = kParameterUnits[32];
            param.symbol = kParameterSymbols[32];
            param.shortName = "";
            param.ranges.def = kParameterRanges[32].def;
            param.ranges.min = kParameterRanges[32].min;
            param.ranges.max = kParameterRanges[32].max;
            break;
        case kParameter_output_peak_channel_0:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[33];
            param.unit = kParameterUnits[33];
            param.symbol = kParameterSymbols[33];
            param.shortName = "";
            param.ranges.def = kParameterRanges[33].def;
            param.ranges.min = kParameterRanges[33].min;
            param.ranges.max = kParameterRanges[33].max;
            break;
        case kParameter_output_peak_channel_1:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[34];
            param.unit = kParameterUnits[34];
            param.symbol = kParameterSymbols[34];
            param.shortName = "";
            param.ranges.def = kParameterRanges[34].def;
            param.ranges.min = kParameterRanges[34].min;
            param.ranges.max = kParameterRanges[34].max;
            break;
        case kParameter_vad_meter:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[35];
            param.unit = kParameterUnits[35];
            param.symbol = kParameterSymbols[35];
            param.shortName = "";
            param.ranges.def = kParameterRanges[35].def;
            param.ranges.min = kParameterRanges[35].min;
            param.ranges.max = kParameterRanges[35].max;
            break;
        case kParameter_leveler_gain:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[36];
            param.unit = kParameterUnits[36];
            param.symbol = kParameterSymbols[36];
            param.shortName = "";
            param.ranges.def = kParameterRanges[36].def;
            param.ranges.min = kParameterRanges[36].min;
            param.ranges.max = kParameterRanges[36].max;
            break;
        case kParameter_mb_exp_meter0:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[37];
            param.unit = kParameterUnits[37];
            param.symbol = kParameterSymbols[37];
            param.shortName = "";
            param.ranges.def = kParameterRanges[37].def;
            param.ranges.min = kParameterRanges[37].min;
            param.ranges.max = kParameterRanges[37].max;
            break;
        case kParameter_mb_exp_meter1:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[38];
            param.unit = kParameterUnits[38];
            param.symbol = kParameterSymbols[38];
            param.shortName = "";
            param.ranges.def = kParameterRanges[38].def;
            param.ranges.min = kParameterRanges[38].min;
            param.ranges.max = kParameterRanges[38].max;
            break;
        case kParameter_mb_exp_meter2:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[39];
            param.unit = kParameterUnits[39];
            param.symbol = kParameterSymbols[39];
            param.shortName = "";
            param.ranges.def = kParameterRanges[39].def;
            param.ranges.min = kParameterRanges[39].min;
            param.ranges.max = kParameterRanges[39].max;
            break;
        case kParameter_mb_exp_meter3:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[40];
            param.unit = kParameterUnits[40];
            param.symbol = kParameterSymbols[40];
            param.shortName = "";
            param.ranges.def = kParameterRanges[40].def;
            param.ranges.min = kParameterRanges[40].min;
            param.ranges.max = kParameterRanges[40].max;
            break;
        case kParameter_mb_exp_meter4:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[41];
            param.unit = kParameterUnits[41];
            param.symbol = kParameterSymbols[41];
            param.shortName = "";
            param.ranges.def = kParameterRanges[41].def;
            param.ranges.min = kParameterRanges[41].min;
            param.ranges.max = kParameterRanges[41].max;
            break;
        case kParameter_mb_exp_meter5:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[42];
            param.unit = kParameterUnits[42];
            param.symbol = kParameterSymbols[42];
            param.shortName = "";
            param.ranges.def = kParameterRanges[42].def;
            param.ranges.min = kParameterRanges[42].min;
            param.ranges.max = kParameterRanges[42].max;
            break;
        case kParameter_mb_exp_meter6:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[43];
            param.unit = kParameterUnits[43];
            param.symbol = kParameterSymbols[43];
            param.shortName = "";
            param.ranges.def = kParameterRanges[43].def;
            param.ranges.min = kParameterRanges[43].min;
            param.ranges.max = kParameterRanges[43].max;
            break;
        case kParameter_mb_exp_meter7:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[44];
            param.unit = kParameterUnits[44];
            param.symbol = kParameterSymbols[44];
            param.shortName = "";
            param.ranges.def = kParameterRanges[44].def;
            param.ranges.min = kParameterRanges[44].min;
            param.ranges.max = kParameterRanges[44].max;
            break;
        case kParameter_mb_comp_gain_0:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[45];
            param.unit = kParameterUnits[45];
            param.symbol = kParameterSymbols[45];
            param.shortName = "";
            param.ranges.def = kParameterRanges[45].def;
            param.ranges.min = kParameterRanges[45].min;
            param.ranges.max = kParameterRanges[45].max;
            break;
        case kParameter_mb_comp_gain_1:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[46];
            param.unit = kParameterUnits[46];
            param.symbol = kParameterSymbols[46];
            param.shortName = "";
            param.ranges.def = kParameterRanges[46].def;
            param.ranges.min = kParameterRanges[46].min;
            param.ranges.max = kParameterRanges[46].max;
            break;
        case kParameter_mb_comp_gain_2:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[47];
            param.unit = kParameterUnits[47];
            param.symbol = kParameterSymbols[47];
            param.shortName = "";
            param.ranges.def = kParameterRanges[47].def;
            param.ranges.min = kParameterRanges[47].min;
            param.ranges.max = kParameterRanges[47].max;
            break;
        case kParameter_mb_comp_gain_3:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[48];
            param.unit = kParameterUnits[48];
            param.symbol = kParameterSymbols[48];
            param.shortName = "";
            param.ranges.def = kParameterRanges[48].def;
            param.ranges.min = kParameterRanges[48].min;
            param.ranges.max = kParameterRanges[48].max;
            break;
        case kParameter_mb_comp_gain_4:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[49];
            param.unit = kParameterUnits[49];
            param.symbol = kParameterSymbols[49];
            param.shortName = "";
            param.ranges.def = kParameterRanges[49].def;
            param.ranges.min = kParameterRanges[49].min;
            param.ranges.max = kParameterRanges[49].max;
            break;
        case kParameter_mb_comp_gain_5:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[50];
            param.unit = kParameterUnits[50];
            param.symbol = kParameterSymbols[50];
            param.shortName = "";
            param.ranges.def = kParameterRanges[50].def;
            param.ranges.min = kParameterRanges[50].min;
            param.ranges.max = kParameterRanges[50].max;
            break;
        case kParameter_mb_comp_gain_6:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[51];
            param.unit = kParameterUnits[51];
            param.symbol = kParameterSymbols[51];
            param.shortName = "";
            param.ranges.def = kParameterRanges[51].def;
            param.ranges.min = kParameterRanges[51].min;
            param.ranges.max = kParameterRanges[51].max;
            break;
        case kParameter_mb_comp_gain_7:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[52];
            param.unit = kParameterUnits[52];
            param.symbol = kParameterSymbols[52];
            param.shortName = "";
            param.ranges.def = kParameterRanges[52].def;
            param.ranges.min = kParameterRanges[52].min;
            param.ranges.max = kParameterRanges[52].max;
            break;
        case kParameter_vad_smoothing_meter:
            param.hints = kParameterIsAutomatable|kParameterIsOutput
            
            
            
            ;
            param.name = kParameterNames[53];
            param.unit = kParameterUnits[53];
            param.symbol = kParameterSymbols[53];
            param.shortName = "";
            param.ranges.def = kParameterRanges[53].def;
            param.ranges.min = kParameterRanges[53].min;
            param.ranges.max = kParameterRanges[53].max;
            break;
        
        }
    }

   /* -----------------------------------------------------------------------------------------------------------------
    * Internal data */

    float getParameterValue(const uint32_t index) const override
    {
        switch (index)
        {
        case kParameter_sb_strength:
            return dsp->fVslider3;
        case kParameter_voice_isolation_intensity:
            return dsp->fVslider12;
        case kParameter_pre_gain:
            return dsp->fVslider5;
        case kParameter_sbmb_strength:
            return dsp->fVslider0;
        case kParameter_vad_ext:
            return dsp->fVslider2;
        case kParameter_leveler_target:
            return dsp->fVslider9;
        case kParameter_leveler_scale:
            return dsp->fVslider6;
        case kParameter_mb_exp_strength:
            return dsp->fVslider11;
        case kParameter_mb_strength:
            return dsp->fVslider1;
        case kParameter_mb_exp_thresh:
            return dsp->fVslider10;
        case kParameter_pre_lowcut:
            return dsp->fVslider4;
        case kParameter_vad_gate_thresh:
            return dsp->fVslider8;
        case kParameter_vad_smoothing_time:
            return dsp->fVslider7;
        case kParameter_sb_meter__0:
            return dsp->fVbargraph5;
        case kParameter_sb_meter__1:
            return dsp->fVbargraph6;
        case kParameter_sb_meter__2:
            return dsp->fVbargraph7;
        case kParameter_sb_meter__3:
            return dsp->fVbargraph8;
        case kParameter_sb_meter__4:
            return dsp->fVbargraph9;
        case kParameter_sb_meter__5:
            return dsp->fVbargraph10;
        case kParameter_sb_meter__6:
            return dsp->fVbargraph11;
        case kParameter_sb_meter__7:
            return dsp->fVbargraph12;
        case kParameter_sb_gain__0:
            return dsp->fVbargraph13;
        case kParameter_sb_gain__1:
            return dsp->fVbargraph25;
        case kParameter_sb_gain__2:
            return dsp->fVbargraph16;
        case kParameter_sb_gain__3:
            return dsp->fVbargraph28;
        case kParameter_sb_gain__4:
            return dsp->fVbargraph19;
        case kParameter_sb_gain__5:
            return dsp->fVbargraph31;
        case kParameter_sb_gain__6:
            return dsp->fVbargraph22;
        case kParameter_sb_gain__7:
            return dsp->fVbargraph34;
        case kParameter_limiter_gain:
            return dsp->fVbargraph37;
        case kParameter_input_peak_channel_0:
            return dsp->fVbargraph0;
        case kParameter_input_peak_channel_1:
            return dsp->fVbargraph4;
        case kParameter_lufs_out_meter:
            return dsp->fVbargraph40;
        case kParameter_output_peak_channel_0:
            return dsp->fVbargraph38;
        case kParameter_output_peak_channel_1:
            return dsp->fVbargraph39;
        case kParameter_vad_meter:
            return dsp->fVbargraph2;
        case kParameter_leveler_gain:
            return dsp->fVbargraph3;
        case kParameter_mb_exp_meter0:
            return dsp->fVbargraph15;
        case kParameter_mb_exp_meter1:
            return dsp->fVbargraph27;
        case kParameter_mb_exp_meter2:
            return dsp->fVbargraph18;
        case kParameter_mb_exp_meter3:
            return dsp->fVbargraph30;
        case kParameter_mb_exp_meter4:
            return dsp->fVbargraph21;
        case kParameter_mb_exp_meter5:
            return dsp->fVbargraph33;
        case kParameter_mb_exp_meter6:
            return dsp->fVbargraph24;
        case kParameter_mb_exp_meter7:
            return dsp->fVbargraph36;
        case kParameter_mb_comp_gain_0:
            return dsp->fVbargraph14;
        case kParameter_mb_comp_gain_1:
            return dsp->fVbargraph26;
        case kParameter_mb_comp_gain_2:
            return dsp->fVbargraph17;
        case kParameter_mb_comp_gain_3:
            return dsp->fVbargraph29;
        case kParameter_mb_comp_gain_4:
            return dsp->fVbargraph20;
        case kParameter_mb_comp_gain_5:
            return dsp->fVbargraph32;
        case kParameter_mb_comp_gain_6:
            return dsp->fVbargraph23;
        case kParameter_mb_comp_gain_7:
            return dsp->fVbargraph35;
        case kParameter_vad_smoothing_meter:
            return dsp->fVbargraph1;
        
        default:
            return 0.0f;
        }
    }

    void setParameterValue(const uint32_t index, const float value) override
    {
        switch (index)
        {
        case kParameter_sb_strength:
            dsp->fVslider3 = value;
            break;
        case kParameter_voice_isolation_intensity:
            dsp->fVslider12 = value;
            break;
        case kParameter_pre_gain:
            dsp->fVslider5 = value;
            break;
        case kParameter_sbmb_strength:
            dsp->fVslider0 = value;
            break;
        case kParameter_vad_ext:
            dsp->fVslider2 = value;
            break;
        case kParameter_leveler_target:
            dsp->fVslider9 = value;
            break;
        case kParameter_leveler_scale:
            dsp->fVslider6 = value;
            break;
        case kParameter_mb_exp_strength:
            dsp->fVslider11 = value;
            break;
        case kParameter_mb_strength:
            dsp->fVslider1 = value;
            break;
        case kParameter_mb_exp_thresh:
            dsp->fVslider10 = value;
            break;
        case kParameter_pre_lowcut:
            dsp->fVslider4 = value;
            break;
        case kParameter_vad_gate_thresh:
            dsp->fVslider8 = value;
            break;
        case kParameter_vad_smoothing_time:
            dsp->fVslider7 = value;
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
        float params[13] = {
            dsp->fVslider3,
            dsp->fVslider12,
            dsp->fVslider5,
            dsp->fVslider0,
            dsp->fVslider2,
            dsp->fVslider9,
            dsp->fVslider6,
            dsp->fVslider11,
            dsp->fVslider1,
            dsp->fVslider10,
            dsp->fVslider4,
            dsp->fVslider8,
            dsp->fVslider7,
            
        };

        // tell dsp to change sample rate
        dsp->init(newSampleRate);

        // set parameters back, which have been reset in the dsp
        dsp->fVslider3 = params[0];
        dsp->fVslider12 = params[1];
        dsp->fVslider5 = params[2];
        dsp->fVslider0 = params[3];
        dsp->fVslider2 = params[4];
        dsp->fVslider9 = params[5];
        dsp->fVslider6 = params[6];
        dsp->fVslider11 = params[7];
        dsp->fVslider1 = params[8];
        dsp->fVslider10 = params[9];
        dsp->fVslider4 = params[10];
        dsp->fVslider8 = params[11];
        dsp->fVslider7 = params[12];
        
    }

    // ----------------------------------------------------------------------------------------------------------------

    DISTRHO_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(FaustGeneratedPlugin)
};

// --------------------------------------------------------------------------------------------------------------------

END_NAMESPACE_DISTRHO
