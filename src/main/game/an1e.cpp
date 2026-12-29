#include "game/SetPieces.h"
#include "game/UnknownSystems.h"
#include "game/F6Hand.h"

using wk::math::cVec;
template<class T> static __forceinline T& af(void* p, size_t o)
{ return *reinterpret_cast<T*>(static_cast<unsigned char*>(p) + o); }
namespace ext {
    unsigned int FUN_1801bd480();
    unsigned int FUN_1801bd6d0();
    bool FUN_1804b9b70(cObj*, unsigned char*, void*, int, float, float, unsigned short);
    void FUN_1802030b0(cObj*, float, int, unsigned int);
    extern unsigned char DAT_180b6a9b0[];
    bool FUN_1804af670(void*, int);
    int FUN_180202dc0(cObj*);
}
void FUN_180204180(cObj*);
void FUN_180204510(cObj*);
void FUN_180204760(cObj*);
void FUN_1802033b0(cObj*);
void FUN_180203890(cObj*);
void FUN_180203dc0(cObj*, float);
void FUN_180203c70(cObj*, int);
void FUN_180204a40(cObj*, float);
void FUN_180205a60(cObj*, unsigned char, unsigned char, unsigned char, float);
void FUN_180202c40(cObj*, float, float, float, float, bool);
int FUN_180168f50(void*, int, int);
int FUN_180169620(void*);
float FUN_1802ddf90(const cVec*, float, const cVec*, float);
float FUN_1802da510(float, float, float);
void FUN_1802da410(cObj*, float);
extern float g_unk_180B66394;

static __forceinline unsigned char* payload(unsigned int* a, unsigned int i, unsigned int o)
{ return reinterpret_cast<unsigned char*>(a) + af<__int64>(a, static_cast<size_t>(i) + o); }
static __forceinline unsigned char* payload(cObj* p, unsigned int o)
{ unsigned int* a = af<unsigned int*>(p, 0xe80); return payload(a, a[*a], o); }
static __forceinline unsigned int paired(unsigned int o)
{ return o + (o < 0x120 ? 0x128 : 0x130); }
static __forceinline void start(cObj* p, unsigned int o, int mode, float speed = 1.0f, float frame = 0.0f)
{
    unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
    FUN_1804ba080(p, payload(a, i, o), payload(a, i, paired(o)), mode, speed, frame, 0);
}
static __forceinline bool play(cObj* p, unsigned int o, int mode, float speed = 1.0f, float frame = 0.0f)
{
    unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
    return ext::FUN_1804b9b70(p, payload(a, i, o), payload(a, i, paired(o)), mode, speed, frame, 0);
}
static __forceinline void randomStart(cObj* p, unsigned int o, int mode, int multiplier, float scale = 0.3f)
{
    unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
    float frame = float((ext::FUN_1801bd480() & 3) * multiplier);
    float speed = FUN_1801bd590() * scale + 1.0f;
    FUN_1804ba080(p, payload(a, i, o), payload(a, i, paired(o)), mode, speed, frame, 0);
}
static __forceinline void reset(cObj* p, unsigned char mask)
{
    unsigned char step = FUN_1801bd480() & mask;
    af<unsigned short>(p, 0xe34) = 1; p->m_motionStep = step; p->m_E37 = 0;
}
static __forceinline void frameStart(cObj* p, unsigned int o, int mode, unsigned int mask, int multiplier = 1, float speed = 1.0f)
{
    unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
    float frame = float((ext::FUN_1801bd480() & mask) * multiplier);
    FUN_1804ba080(p, payload(a, i, o), payload(a, i, paired(o)), mode, speed, frame, 0);
}
static __forceinline void turn(cObj* p)
{ af<float>(p, 0xb4) = FUN_1802da510(af<float>(p, 0xe14), af<float>(p, 0xb4), 0.15f); }
static __forceinline void kick(cObj* p, float scale)
{
    if (--af<short>(p, 0xe3e) <= 0) {
        FUN_1802da410(p, af<float>(p, 0xe48)); af<float>(p, 0xe48) *= 0.95f;
        if (af<float>(p, 0xe48) >= -0.2) {
            af<float>(p, 0xe48) = -(FUN_1801bd580() * scale);
            af<unsigned short>(p, 0xe3e) = (FUN_1801bd480() & 15) + 6;
        }
    }
}

void FUN_1801fc750(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fc800(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fc8c0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fc9a0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fca30(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fcc10(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fcd70(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fce20(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fd040(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fd6f0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801facf0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main


void FUN_1801fbbb0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fa520(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fa7f0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1801fab00
void FUN_1801fab00(cObj* p)
{
    switch (af<unsigned char>(p, 0x10f7)) {
    case 0: FUN_180203dc0(p, 0.6f); break;
    case 1: FUN_180203dc0(p, 1.0f); break;
    case 2: FUN_180203dc0(p, 1.2f);
    }
    if (af<int>(p, 0xe38) != 0) {
        cModelRecord* model = p->getModel(0);
        model->setTextures(reinterpret_cast<hx::Texture*>(payload(p, 0x18)));
    }
}

// FUNCTION: MAIN 0x1801fab80
void FUN_1801fab80(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0x78, 2); FUN_180202c40(p, 4.0f, 2.0f, -1.0f, 5.0f, true); ++p->m_motionStep;
    case 1: if (ext::FUN_180202dc0(p)) ++p->m_motionStep; break;
    case 2:
        start(p, 0x98, 4); FUN_1801989f0(0, 22, p, 0, -1, -1); ++p->m_motionStep; af<float>(p, 0xe54) = 2.5f;
    case 3: if (FUN_1804b9c80(p)) af<unsigned int>(p, 0xe34) = 0x401;
    }
}

void FUN_1801faf80(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fb1c0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fb360(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fb5a0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fb6a0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fba00(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fbe40(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main


void FUN_1801fc080(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: archive-index reloads, registers and initialization scheduling differ.
// FUNCTION: MAIN 0x1801fa520
void FUN_1801fa520(cObj* p)
{
    FUN_180204180(p);
    af<unsigned int>(p, 0xd40) |= 0x100; af<float>(p, 0xf80) = 10.0f; af<__int64>(p, 0xf84) = 0x41a00000;
    af<cObjAtari>(p, 0x1070).Set_EX(p, 255, 8, 8, 1, 0, 5, 0, 5);
    FUN_180205a60(p, 7, 15, 30, 0.4f); reinterpret_cast<cObjBase*>(p)->dropToGround();
    af<unsigned int>(p, 0x10fc) |= 0x2000;
    unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
    af<void*>(p, 0x11b8) = payload(a, i, 0x110); af<void*>(p, 0x11c0) = payload(a, i, 0x118);
    af<void*>(p, 0x11c8) = payload(a, i, 0x238); af<void*>(p, 0x11d0) = payload(a, i, 0x240);
    af<void*>(p, 0x11d8) = payload(a, i, 0x78);
    af<void*>(p, 0x11e0) = payload(p, 0x80); af<void*>(p, 0x11e8) = payload(p, 0x88);
    af<void*>(p, 0x11f0) = payload(p, 0x90); af<void*>(p, 0x11f8) = payload(p, 0x1a0);
    af<void*>(p, 0x1200) = payload(p, 0x1a8); af<void*>(p, 0x1208) = payload(p, 0x1b0);
    af<void*>(p, 0x1210) = payload(p, 0x1b8); af<unsigned short>(p, 0x1218) = 0x603;
    reinterpret_cast<cObjBase*>(p)->setShadowSize(reinterpret_cast<unsigned char*>(p) + 0x1134, 4.0f, 10.0f);
    af<float>(p, 0x1158) = -2.0f;
    af<UnkHitSensor>(p, 0x1088).FUN_180167110(10, 0x4000, 0, 0, 0, &p->getBone(1)->m_world, p);
    af<unsigned __int64>(p, 0x10c8) |= 0x41fff0; af<unsigned int>(p, 0x10fc) |= 0x40000;
    af<unsigned int>(p, 0x1104) &= 0xfffbfffd; af<unsigned char>(p, 0x10f0) = 15;
    if (!ext::FUN_1804af670(ext::DAT_180b6a9b0, 4) && !(FUN_1801bd480() & 1)) af<unsigned int>(p, 0xe34) = 1;
    else af<unsigned int>(p, 0xe34) = 0x701;
}

// NONMATCHING: state-branch layout, motion-start temporaries and registers differ.
// FUNCTION: MAIN 0x1801fb360
void FUN_1801fb360(cObj* p)
{
    if (!p->m_E37) {
        switch (p->m_motionStep) {
        case 0:
            frameStart(p, 0x70, 8, 3, 4, 3.0f); af<float>(p, 0xe54) = 0;
            af<short>(p, 0xe3c) = (FUN_1801bd480() & 1) + 5; ++p->m_motionStep;
        case 1:
            if (FUN_1804b9c80(p)) {
                if (af<short>(p, 0xe3c) == 0) af<unsigned int>(p, 0xe34) = 1;
                else --af<short>(p, 0xe3c);
            }
            af<float>(p, 0xb4) = FUN_18013f2e0(FUN_1802ddf90(p->m_worldPos, af<float>(p, 0xb4), &af<cVec>(p, 0x11a0), F6HK(0.10471976f)) + af<float>(p, 0xb4));
        }
    } else {
        switch (p->m_motionStep) {
        case 0:
            af<short>(p, 0xe3c) = FUN_1801bd480() & 1;
            if (af<short>(p, 0xe3c) == 0) start(p, 0x50, 8, FUN_1801bd590() * 0.5f + 1.0f);
            else { start(p, 0x48, 8, FUN_1801bd590() * 0.5f + 1.0f); af<float>(p, 0xb4) = g_unk_180B66394; }
            ++p->m_motionStep;
        case 1: if (FUN_1804b9c80(p)) reset(p, 3);
        }
    }
}

// NONMATCHING: random conversion, reset scheduling and home slots differ.
// FUNCTION: MAIN 0x1801fb5a0
void FUN_1801fb5a0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: randomStart(p, 0x108, 8, 3); ++p->m_motionStep;
    case 1:
        FUN_1804b9c80(p);
        if (!FUN_180168f50(&g_unk_1808909C0, 16, 0)) reset(p, 1);
    }
}

// FUNCTION: MAIN 0x1801fc750
void FUN_1801fc750(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0xc0, 10); ++p->m_motionStep;
    case 1: if (FUN_1804b9c80(p)) reset(p, 3);
    }
}

// FUNCTION: MAIN 0x1801fc800
void FUN_1801fc800(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0xa0, 10); ++p->m_motionStep;
    case 1:
        if (FUN_1804b9c80(p)) {
            if (FUN_1801bd480() & 1) af<unsigned int>(p, 0xe34) = 0x40001;
            else reset(p, 3);
        }
    }
}

// FUNCTION: MAIN 0x1801fc9a0
void FUN_1801fc9a0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0x120, 10); ++p->m_motionStep;
    case 1: if (FUN_1804b9c80(p)) af<unsigned int>(p, 0xe34) = 0x40001;
    }
}

// FUNCTION: MAIN 0x1801fcc10
void FUN_1801fcc10(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0x70, 4); af<int>(p, 0x1170) = 0;
        af<short>(p, 0xe3e) = short(int(FUN_1801bd580() * 30.0f + 60.0f)); ++p->m_motionStep;
    case 1: {
        ext::FUN_1802030b0(p, 50.0f, 10, 0x100);
        if (!FUN_1804b9c80(p)) p->turnToward(af<cVec>(p, 0x1160), F6HK(0.10471976f));
        cVec d = p->m_worldPos->subXZ(af<cVec>(p, 0x1160));
        if (af<short>(p, 0xe3e) > 0) af<short>(p, 0xe3e) -= F6H_N30;
        if (d.magnitude() < 20.0f && af<short>(p, 0xe3e) <= 0 && !(ext::FUN_1801bd6d0() & 1)) reset(p, 3);
    }
    }
}

// FUNCTION: MAIN 0x1801fcd70
void FUN_1801fcd70(cObj* p)
{
    if (!p->m_motionStep) {
        unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
        float frame = float(FUN_1801bd480() & 15);
        float speed = FUN_1801bd590() * 0.3f + 1.0f;
        ext::FUN_1804b9b70(p, payload(a, i, 0xc8), payload(a, i, 0x1f0), 0, speed, frame, 0);
    }
}
