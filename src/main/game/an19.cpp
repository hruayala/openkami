#include "game/SetPieces.h"
#include "game/UnknownSystems.h"
#include "game/UnknownEffect.h"
#include "game/F6Hand.h"

using wk::math::cVec;
template<class T> static __forceinline T& af(void* p, size_t o)
{ return *reinterpret_cast<T*>(static_cast<unsigned char*>(p) + o); }
namespace ext {
    unsigned int FUN_1801bd480();
    unsigned int FUN_1801bd6d0();
    bool FUN_1804b9b70(cObj*, unsigned char*, void*, int, float, float, unsigned short);
    void FUN_1802030b0(cObj*, float, int, unsigned int);
    void FUN_180203160(cObj*, float, int, unsigned int);
    extern unsigned char DAT_180b6a9b0[];
    bool FUN_1804af670(void*, int);
}
void FUN_180204180(cObj*);
void FUN_180204510(cObj*);
void FUN_180204760(cObj*);
void FUN_1802033b0(cObj*);
void FUN_180203890(cObj*);
void FUN_180203dc0(cObj*, float);
void FUN_180203fe0(cObj*, float);
void FUN_180203c70(cObj*, int);
void FUN_180204a40(cObj*, float);
void FUN_180205a60(cObj*, unsigned char, unsigned char, unsigned char, float);
int FUN_180168f50(void*, int, int);
int FUN_180169620(void*);
float FUN_1802ddf90(const cVec*, float, const cVec*, float);
float FUN_1802da510(float, float, float);
void FUN_1802da410(cObj*, float);
extern float g_unk_180B66394;

static __forceinline unsigned char* payload(unsigned int* a, unsigned int i, unsigned int o)
{ return reinterpret_cast<unsigned char*>(a) + af<__int64>(a, size_t(i) + o); }
static __forceinline void start(cObj* p, unsigned int o, int mode, float speed = 1.0f, float frame = 0.0f)
{
    unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
    FUN_1804ba080(p, payload(a, i, o), payload(a, i, o + 0xa8), mode, speed, frame, 0);
}
static __forceinline bool play(cObj* p, unsigned int o, int mode)
{
    unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
    return ext::FUN_1804b9b70(p, payload(a, i, o), payload(a, i, o + 0xa8), mode, 1.0f, 0.0f, 0);
}
static __forceinline void frameStart(cObj* p, unsigned int o, int mode, unsigned int mask, int multiplier = 1, float speed = 1.0f)
{
    unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
    float frame = float((ext::FUN_1801bd480() & mask) * multiplier);
    FUN_1804ba080(p, payload(a, i, o), payload(a, i, o + 0xa8), mode, speed, frame, 0);
}
static __forceinline void randomStart(cObj* p, unsigned int o, int mode)
{
    unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
    float frame = float((ext::FUN_1801bd480() & 3) * 4);
    float speed = FUN_1801bd590() * 0.3f + 1.0f;
    FUN_1804ba080(p, payload(a, i, o), payload(a, i, o + 0xa8), mode, speed, frame, 0);
}
static __forceinline void reset(cObj* p, unsigned char mask)
{
    unsigned char step = ext::FUN_1801bd480() & mask;
    af<unsigned short>(p, 0xe34) = 1; p->m_motionStep = step; p->m_E37 = 0;
}
static __forceinline void grow(cObj* p, float step)
{
    af<float>(p, 0xd20) += step;
    if (af<float>(p, 0xd20) > 2.5f) af<float>(p, 0xd20) = 2.5f;
}

void FUN_180202c40(cObj*, float, float, float, float, bool);
namespace ext { int FUN_180202dc0(cObj*); int FUN_18019a000(int); }
void FUN_1801f6570(cObj*);
void FUN_1801f66c0(cObj*);
void FUN_1801f6830(cObj*);
void FUN_1801f6960(cObj*);
void FUN_1801f6a10(cObj*);
void FUN_1801f6bf0(cObj*);
void FUN_1801f6d10(cObj*);
void FUN_1801f6630(cObj*);

void FUN_1801f4040(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f4300(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1801f45d0
void FUN_1801f45d0(cObj* p)
{
    switch (af<unsigned char>(p, 0x10f7)) {
    case 0: FUN_180203dc0(p, 0.6f); break;
    case 1: FUN_180203dc0(p, 1.0f); break;
    case 2: FUN_180203dc0(p, 1.3f);
    }
}

void FUN_1801f4610(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

static __forceinline void follow(cObj* p, int sound, bool effect)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0xb8, 2);
        if (effect) {
            typedef int (*VCall)(cObj*);
            int id = reinterpret_cast<VCall*>(*reinterpret_cast<void***>(p))[12](p);
            FUN_1801989f0(ext::FUN_18019a000(id), 0x20, p, 0, -1, -1);
        }
        { float n = FUN_1801bd580(); af<unsigned int>(p, 0x10fc) |= 0x10000; ++p->m_motionStep;
          af<float>(p, 0xd20) = af<float>(p, 0xd24) = af<float>(p, 0xd28) = 0.4f;
          af<short>(p, 0xe3c) = short(int(n * 20.0f + 30.0f)); }
    case 1: FUN_1804b9c80(p); if (F6H_COUNTDOWN(af<short>(p, 0xe3c)) == 0) ++p->m_motionStep; break;
    case 2:
        p->m_E37 = ext::FUN_1801bd480() & 1;
        if (!p->m_E37) frameStart(p, 0x28, 4, 3, 4);
        else start(p, 0x48, 4, 2.0f);
        af<unsigned int>(p, 0x1170) = 0;
        { float n = FUN_1801bd580(); ++p->m_motionStep; af<short>(p, 0xe3c) = short(int(n * 10.0f + 30.0f)); }
    case 3:
        ext::FUN_1802030b0(p, 50.0f, 60, 0x100);
        { bool end = FUN_1804b9c80(p);
          if (p->m_E37) {
              if (end) p->turnToward(af<cVec>(p, 0x1160), F6HK(0.2617994f));
              else p->turnToward(af<cVec>(p, 0x1160), F6HK(0.13962634f));
          } }
        if (F6H_COUNTDOWN(af<short>(p, 0xe3c)) == 0) reset(p, 3);
    }
    FUN_180203c70(p, sound);
}

void FUN_1801f48f0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f50e0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f5360(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f5420(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f57a0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f5960(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f5f20(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1801f6570
void FUN_1801f6570(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0x90, 10); { float n = FUN_1801bd580(); ++p->m_motionStep; af<short>(p, 0xe3c) = short(int(n * 60.0f + 20.0f)); }
    case 1: if (F6H_COUNTDOWN(af<short>(p, 0xe3c)) == 0) af<unsigned int>(p, 0xe34) = 0x10001;
    }
    FUN_1804b9c80(p);
}

void FUN_1801f66c0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f6830(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f6960(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f6a10(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f6bf0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f6d10(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: archive lookup reloads, initialization scheduling and state selection differ.
// FUNCTION: MAIN 0x1801f4040
void FUN_1801f4040(cObj* p)
{
    FUN_180204180(p); af<unsigned int>(p, 0xd40) |= 0x100;
    af<float>(p, 0xf80) = 10.0f; af<__int64>(p, 0xf84) = 0x41a00000;
    FUN_180205a60(p, 9, 15, 25, 0.4f); af<unsigned char>(p, 0x1019) = 9;
    reinterpret_cast<cObjBase*>(p)->dropToGround(); af<unsigned int>(p, 0x10fc) |= 0x2000;
    unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
    af<void*>(p, 0x11b8) = payload(a, i, 0x98); af<void*>(p, 0x11c0) = payload(a, i, 0x88);
    af<void*>(p, 0x11c8) = payload(a, i, 0x140); af<void*>(p, 0x11d0) = payload(a, i, 0x130);
    af<void*>(p, 0x11d8) = payload(a, i, 0x58);
    a = af<unsigned int*>(p, 0xe80); af<void*>(p, 0x11e0) = payload(a, a[*a], 0x60);
    a = af<unsigned int*>(p, 0xe80); af<void*>(p, 0x11e8) = payload(a, a[*a], 0x68);
    a = af<unsigned int*>(p, 0xe80); af<void*>(p, 0x11f0) = payload(a, a[*a], 0x70);
    a = af<unsigned int*>(p, 0xe80); af<void*>(p, 0x11f8) = payload(a, a[*a], 0x100);
    a = af<unsigned int*>(p, 0xe80); af<void*>(p, 0x1200) = payload(a, a[*a], 0x108);
    a = af<unsigned int*>(p, 0xe80); af<void*>(p, 0x1208) = payload(a, a[*a], 0x110);
    a = af<unsigned int*>(p, 0xe80); af<void*>(p, 0x1210) = payload(a, a[*a], 0x118);
    af<unsigned short>(p, 0x1218) = 0x603;
    af<cObjAtari>(p, 0x1070).Set_EX(p, 255, 0, 3, 1, 0, 3, 0, 5);
    reinterpret_cast<cObjBase*>(p)->setShadowSize(reinterpret_cast<unsigned char*>(p) + 0x1134, 2.5f, 3.5f);
    af<UnkHitSensor>(p, 0x1088).FUN_180167110(5, 0x4000, 0, 0, 0, &p->m_world, p);
    af<unsigned __int64>(p, 0x10c8) |= 0x41fff0; af<unsigned int>(p, 0x10fc) |= 0x40000;
    af<unsigned int>(p, 0x1104) &= 0xfffbfffd;
    af<unsigned char>(p, 0x10f0) = 14; af<unsigned char>(p, 0x10f2) = 1;
    if (ext::FUN_1804af670(ext::DAT_180b6a9b0, 4)) af<unsigned int>(p, 0xe34) = 0x701;
    else af<unsigned int>(p, 0xe34) = 1;
}

// FUNCTION: MAIN 0x1801f5360
void FUN_1801f5360(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0x28, 4); ++p->m_motionStep;
    case 1: FUN_1804b9c80(p); if (!FUN_180168f50(&g_unk_1808909C0, 16, 0)) reset(p, 1);
    }
}

// FUNCTION: MAIN 0x1801f6830
void FUN_1801f6830(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0x48, 4); ++p->m_motionStep; af<unsigned int>(p, 0x1170) = 0;
    case 1:
        ext::FUN_1802030b0(p, 50.0f, 10, 0x100);
        if (FUN_1804b9c80(p)) p->turnToward(af<cVec>(p, 0x1160), F6HK(0.2617994f));
        else p->turnToward(af<cVec>(p, 0x1160), F6HK(0.13962634f));
        { cVec d = af<cVec*>(p, 0xa8)->subXZ(af<cVec>(p, 0x1160));
          if (d.magnitude() < 20.0f && !(ext::FUN_1801bd6d0() & 1)) reset(p, 3); }
    }
}

// NONMATCHING: random-frame conversion and register allocation differ.
// FUNCTION: MAIN 0x1801f6960
void FUN_1801f6960(cObj* p)
{
    if (!p->m_motionStep) {
        unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
        float frame = float(ext::FUN_1801bd480() & 15); float speed = FUN_1801bd590() * 0.3f + 0.8f;
        ext::FUN_1804b9b70(p, payload(a, i, 0x38), payload(a, i, 0xe0), 0, speed, frame, 0);
    }
}

// FUNCTION: MAIN 0x1801f6d10
void FUN_1801f6d10(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0x40, 10); ++p->m_motionStep; af<unsigned int>(p, 0x1170) = 0;
    case 1:
        ext::FUN_1802030b0(p, 50.0f, 10, 0x100); p->turnToward(af<cVec>(p, 0x1160), F6HK(0.06981317f));
        { cVec d = af<cVec*>(p, 0xa8)->subXZ(af<cVec>(p, 0x1160));
          if (d.magnitude() < 20.0f && !(ext::FUN_1801bd6d0() & 1)) reset(p, 3); }
    }
    FUN_1804b9c80(p);
}
