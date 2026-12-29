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
void FUN_1801f8d20(cObj*);
void FUN_1801f8e80(cObj*);
void FUN_1801f8f30(cObj*);
void FUN_1801f8fc0(cObj*);
void FUN_1801f9140(cObj*);
void FUN_1801f9280(cObj*);
void FUN_1801f9330(cObj*);
void FUN_1801f9530(cObj*);
void FUN_1801f9970(cObj*);
void FUN_1801f9e50(cObj*);

static __forceinline unsigned char* payload(unsigned int* a, unsigned int i, unsigned int o)
{ return reinterpret_cast<unsigned char*>(a) + af<__int64>(a, size_t(i) + o); }
static __forceinline void start(cObj* p, unsigned int o, int mode, float speed = 1.0f, float frame = 0.0f)
{
    unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
    FUN_1804ba080(p, payload(a, i, o), payload(a, i, o + 0xe8), mode, speed, frame, 0);
}
static __forceinline bool play(cObj* p, unsigned int o, int mode)
{
    unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
    return ext::FUN_1804b9b70(p, payload(a, i, o), payload(a, i, o + 0xe8), mode, 1.0f, 0.0f, 0);
}
static __forceinline void frameStart(cObj* p, unsigned int o, int mode, unsigned int mask, int multiplier = 1, float speed = 1.0f)
{
    unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
    float frame = float((ext::FUN_1801bd480() & mask) * multiplier);
    FUN_1804ba080(p, payload(a, i, o), payload(a, i, o + 0xe8), mode, speed, frame, 0);
}
static __forceinline void randomStart(cObj* p, unsigned int o, int mode)
{
    unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
    float frame = float((ext::FUN_1801bd480() & 3) * 4);
    float speed = FUN_1801bd590() * 0.3f + 1.0f;
    FUN_1804ba080(p, payload(a, i, o), payload(a, i, o + 0xe8), mode, speed, frame, 0);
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

void FUN_1801f6e50(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f6fc0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1801f7250
void FUN_1801f7250(cObj* p)
{
    switch (af<unsigned char>(p, 0x10f7)) {
    case 0: FUN_180203dc0(p, 0.7f); break;
    case 1: FUN_180203dc0(p, 1.0f); break;
    case 2: FUN_180203dc0(p, 1.2f);
    }
}

void FUN_1801f7290(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

static __forceinline void follow(cObj* p, int sound)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0xa8, 2);
        { float n = FUN_1801bd580(); af<unsigned int>(p, 0x10fc) |= 0x10000; ++p->m_motionStep;
          af<float>(p, 0xd20) = af<float>(p, 0xd24) = af<float>(p, 0xd28) = 0.4f;
          af<short>(p, 0xe3c) = short(int(n * 20.0f + 30.0f)); af<short>(p, 0xe3e) = 100; }
    case 1:
        FUN_1804b9c80(p); if (F6H_COUNTDOWN(af<short>(p, 0xe3c)) == 0) ++p->m_motionStep;
        break;
    case 2:
        p->m_E37 = ext::FUN_1801bd480() & 1;
        if (!p->m_E37) frameStart(p, 0xc0, 4, 3, 4);
        else start(p, 0x38, 4, 2.0f);
        af<unsigned int>(p, 0x1170) = 0;
        { float n = FUN_1801bd580(); ++p->m_motionStep; af<short>(p, 0xe3c) = short(int(n * 10.0f + 60.0f)); }
    case 3:
        ext::FUN_1802030b0(p, 50.0f, 60, 0x100);
        { bool end = FUN_1804b9c80(p);
          if (p->m_E37) {
              if (end) p->turnToward(af<cVec>(p, 0x1160), F6HK(0.2617994f));
              else p->turnToward(af<cVec>(p, 0x1160), F6HK(0.13962634f));
              if (p->m_E37) FUN_180203890(p);
          } }
        if (F6H_COUNTDOWN(af<short>(p, 0xe3c)) == 0) reset(p, 3);
    }
    FUN_180203c70(p, sound);
}

void FUN_1801f7450(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f76f0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f7810(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f79b0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f7c10(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f7d80(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f80e0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f8310(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f8890(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f8d20(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f8e80(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f8fc0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f9140(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f9280(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f9330(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f9530(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f9970(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f9e50(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801f9fa0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1801f7290
void FUN_1801f7290(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0x40, 2);
        af<cVec>(p, 0xe10) = *af<cVec*>(p, 0xa8) - af<cVec>(p, 0x11a0);
        cVec::Normalize4(af<cVec>(p, 0xe10), af<cVec>(p, 0xe10));
        ++p->m_motionStep; af<float>(p, 0xe10) *= 1.5f; af<float>(p, 0xe18) *= 1.5f;
    case 1:
        af<float>(p, 0xb4) = FUN_18013f2e0(FUN_1802ddf90(af<cVec*>(p, 0xa8), af<float>(p, 0xb4), &af<cVec>(p, 0x11a0), F6HK(0.41887903f)) + af<float>(p, 0xb4));
        if (FUN_1804b9c80(p)) { af<unsigned int>(p, 0xe34) = 0x801; return; }
        if (af<float>(p, 0xf48) <= 20.0f) {
            af<float>(af<void*>(p, 0xa8), 0) += F6HK(af<float>(p, 0xe10));
            af<float>(af<void*>(p, 0xa8), 8) += F6HK(af<float>(p, 0xe18));
            af<float>(p, 0xe10) *= F6HPow(0.97f); af<float>(p, 0xe18) *= F6HPow(0.97f);
        }
    }
}

// NONMATCHING: random motion branches, register allocation and argument conversion differ.
// FUNCTION: MAIN 0x1801f76f0
void FUN_1801f76f0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        { unsigned int choice = ext::FUN_1801bd480();
          unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
          if (choice & 1) {
              float frame = float(ext::FUN_1801bd480() & 3);
              FUN_1804ba080(p, payload(a, i, 0xc0), payload(a, i, 0x1a8), 4, af<float>(p, 0xf54), frame, 0);
          } else {
              float frame = float(ext::FUN_1801bd480() & 7);
              FUN_1804ba080(p, payload(a, i, 0x70), payload(a, i, 0x158), 10, 1.0f, frame, 0);
          } }
        ++p->m_motionStep;
    case 1:
        if (FUN_1804b9c80(p)) {
            if (!(ext::FUN_1801bd6d0() & 3)) af<unsigned int>(p, 0xe34) = 0x101;
            else af<unsigned int>(p, 0xe34) = 0x201;
        }
    }
}

// NONMATCHING: state dispatch, random-speed scheduling and frame conversion differ.
// FUNCTION: MAIN 0x1801f79b0
void FUN_1801f79b0(cObj* p)
{
    float speed = FUN_1801bd590();
    if (!p->m_E37) {
        switch (p->m_motionStep) {
        case 0: start(p, 0x90, 4, 2.0f); ++p->m_motionStep; af<float>(p, 0xb4) = g_unk_180B66394;
        case 1: if (FUN_1804b9c80(p)) reset(p, 1); grow(p, 0.15f);
        }
    } else {
        switch (p->m_motionStep) {
        case 0:
            { unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
              float frame = float(ext::FUN_1801bd480() & 3);
              FUN_1804ba080(p, payload(a, i, 0xc0), payload(a, i, 0x1a8), 4, speed * 0.3f + 1.0f, frame, 0); }
            af<float>(p, 0xb4) = -FUN_18013f2e0(FUN_1802ddf90(af<cVec*>(p, 0xa8), af<float>(p, 0xb4), &af<cVec>(p, 0x11a0), 6.2831855f) + af<float>(p, 0xb4));
            { unsigned char n = ext::FUN_1801bd480(); ++p->m_motionStep; af<short>(p, 0xe3c) = n & 3; }
        case 1:
            if (FUN_1804b9c80(p)) {
                if (af<short>(p, 0xe3c)) { --af<short>(p, 0xe3c); return; }
                reset(p, 1);
            }
        }
    }
}

// FUNCTION: MAIN 0x1801f9140
void FUN_1801f9140(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0x38, 4); ++p->m_motionStep; af<unsigned int>(p, 0x1170) = 0;
    case 1:
        ext::FUN_1802030b0(p, 50.0f, 10, 0x100);
        if (FUN_1804b9c80(p)) p->turnToward(af<cVec>(p, 0x1160), F6HK(0.2617994f));
        else p->turnToward(af<cVec>(p, 0x1160), F6HK(0.13962634f));
        { cVec d = af<cVec*>(p, 0xa8)->subXZ(af<cVec>(p, 0x1160));
          if (d.magnitude() < 20.0f && !(ext::FUN_1801bd6d0() & 1)) reset(p, 3); }
    }
    FUN_180203890(p);
}

// NONMATCHING: random-frame conversion and register allocation differ.
// FUNCTION: MAIN 0x1801f9280
void FUN_1801f9280(cObj* p)
{
    if (!p->m_motionStep) {
        unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
        float frame = float(ext::FUN_1801bd480() & 15);
        float speed = FUN_1801bd590() * 0.3f + 1.0f;
        ext::FUN_1804b9b70(p, payload(a, i, 0x78), payload(a, i, 0x160), 0, speed, frame, 0);
    }
}

// FUNCTION: MAIN 0x1801f9e50
void FUN_1801f9e50(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0x30, 10); ++p->m_motionStep; af<unsigned int>(p, 0x1170) = 0;
    case 1:
        ext::FUN_1802030b0(p, 50.0f, 10, 0x100); p->turnToward(af<cVec>(p, 0x1160), F6HK(0.06981317f));
        { cVec d = af<cVec*>(p, 0xa8)->subXZ(af<cVec>(p, 0x1160));
          if (d.magnitude() < 20.0f && !(ext::FUN_1801bd6d0() & 1)) {
              if (static_cast<signed char>(ext::FUN_1801bd480()) < 0) { af<unsigned int>(p, 0xe34) = 0x401; FUN_1804b9c80(p); return; }
              reset(p, 3);
          } }
    }
    FUN_1804b9c80(p);
}
