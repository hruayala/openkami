#include "game/SetPieces.h"
#include "game/UnknownSystems.h"
#include "game/F6Hand.h"

using wk::math::cVec;
template<class T> static __forceinline T& af(void* p, unsigned int o)
{ return *reinterpret_cast<T*>(static_cast<unsigned char*>(p) + o); }
namespace ext {
    unsigned int FUN_1801bd480();
    unsigned int FUN_1801bd6d0();
    bool FUN_1804b9b70(cObj*, unsigned char*, void*, int, float, float, unsigned short);
    void FUN_1802030b0(cObj*, float, int, unsigned int);
}
int FUN_180168f50(void*, int, int);
int FUN_180169620(void*);
float FUN_1802da510(float, float, float);
void FUN_1802da410(cObj*, float);
void FUN_180203890(cObj*);
void FUN_180203fe0(cObj*, float);
void FUN_180203c70(cObj*, int);
void FUN_180204180(cObj*);
void FUN_180204510(cObj*);
void FUN_180204760(cObj*);
void FUN_1802033b0(cObj*);
void FUN_180203dc0(cObj*, float);
void FUN_180205a60(cObj*, unsigned char, unsigned char, unsigned char, float);
namespace ext { extern unsigned char DAT_180b6a9b0[]; bool FUN_1804af670(void*, int); }

static __forceinline void reset(cObj* p, unsigned char mask)
{
    unsigned char state = FUN_1801bd480() & mask;
    af<unsigned short>(p, 0xe34) = 1; p->m_motionStep = state; p->m_E37 = 0;
}

// Motion archives contain a dword index table and qword relative payload offsets.
static __forceinline unsigned char* motion(unsigned int* p, unsigned int index, unsigned int o)
{ return reinterpret_cast<unsigned char*>(p) + *reinterpret_cast<__int64*>(reinterpret_cast<unsigned char*>(p) + static_cast<size_t>(index) + o); }
static __forceinline void start(cObj* p, unsigned int o, int mode, float speed = 1.0f, float frame = 0.0f)
{
    unsigned int* a = af<unsigned int*>(p, 0xe80);
    unsigned int i = a[*a];
    FUN_1804ba080(p, motion(a, i, o), motion(a, i, o + 0xc8), mode, speed, frame, 0);
}
static __forceinline void randomStart(cObj* p, unsigned int o, int mode, int shift)
{
    unsigned int* a = af<unsigned int*>(p, 0xe80);
    unsigned int i = a[*a];
    float frame = float((ext::FUN_1801bd480() & 3) << shift);
    float speed = FUN_1801bd590() * 0.3f + 1.0f;
    FUN_1804ba080(p, motion(a, i, o), motion(a, i, o + 0xc8), mode, speed, frame, 0);
}
static __forceinline void turn(cObj* p)
{ af<float>(p, 0xb4) = FUN_1802da510(af<float>(p, 0xe14), af<float>(p, 0xb4), 0.15f); }
static __forceinline void kick(cObj* p, float scale)
{
    if (--af<short>(p, 0xe3e) <= 0) {
        FUN_1802da410(p, af<float>(p, 0xe48));
        af<float>(p, 0xe48) *= 0.95f;
        if (af<float>(p, 0xe48) >= -0.2) {
            af<float>(p, 0xe48) = -(FUN_1801bd580() * scale);
            af<unsigned short>(p, 0xe3e) = (FUN_1801bd480() & 15) + 6;
        }
    }
}

void FUN_1801ff040(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801ff0f0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801ff370(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801ff560(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801ff800(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801ffa50(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802000d0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180200160(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180200320(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180200460(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802004f0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1802006d0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180200840(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180200960(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fde60(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fe000(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1801fe260
void FUN_1801fe260(cObj* p)
{
    switch (af<unsigned char>(p, 0x10f7)) {
    case 0: FUN_180203dc0(p, 0.7f); break;
    case 1: FUN_180203dc0(p, 1.0f); break;
    case 2: FUN_180203dc0(p, 1.2f);
    }
    if (af<int>(p, 0xe38) == 0) af<unsigned int>(p->getModel(1), 0x70) |= 1;
}

void FUN_1801fe2c0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fe8a0(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801feb80(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fed30(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1801fe600(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1801ff040
void FUN_1801ff040(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0xd0, 4); ++p->m_motionStep;
    case 1:
        FUN_1804b9c80(p);
        if (!FUN_180168f50(&g_unk_1808909C0, 16, 0)) af<unsigned int>(p, 0xe34) = 0x201;
    }
}

// FUNCTION: MAIN 0x1802000d0
void FUN_1802000d0(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0xd8, 10); ++p->m_motionStep;
    case 1: if (FUN_1804b9c80(p)) af<unsigned int>(p, 0xe34) = 0x20001;
    }
}

// FUNCTION: MAIN 0x180200320
void FUN_180200320(cObj* p)
{
    switch (p->m_motionStep) {
    case 0:
        start(p, 0x28, 4); ++p->m_motionStep; af<unsigned int>(p, 0x1170) = 0; af<short>(p, 0xe3e) = 10;
    case 1: {
        ext::FUN_1802030b0(p, 50.0f, 10, 0x100);
        if (FUN_1804b9c80(p)) p->turnToward(af<cVec>(p, 0x1160), F6HK(0.2617994f));
        else p->turnToward(af<cVec>(p, 0x1160), F6HK(0.13962634f));
        cVec d = p->m_worldPos->subXZ(af<cVec>(p, 0x1160));
        if (d.magnitude() < 20.0f && !(ext::FUN_1801bd6d0() & 1)) {
            reset(p, 3);
        }
    }
    }
    FUN_180203890(p);
}

// FUNCTION: MAIN 0x180200460
void FUN_180200460(cObj* p)
{
    if (!p->m_motionStep) {
        unsigned int* a = af<unsigned int*>(p, 0xe80); unsigned int i = a[*a];
        float frame = float(FUN_1801bd480() & 15);
        ext::FUN_1804b9b70(p, motion(a, i, 0x60), motion(a, i, 0x128), 0, 1.0f, frame, 0);
    }
}

// FUNCTION: MAIN 0x180200840
void FUN_180200840(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: start(p, 0x20, 10); ++p->m_motionStep; af<unsigned int>(p, 0x1170) = 0;
    case 1: {
        ext::FUN_1802030b0(p, 50.0f, 10, 0x100);
        p->turnToward(af<cVec>(p, 0x1160), F6HK(0.06981317f));
        cVec d = p->m_worldPos->subXZ(af<cVec>(p, 0x1160));
        if (d.magnitude() < 20.0f && !(ext::FUN_1801bd6d0() & 1)) {
            reset(p, 3);
        }
    }
    }
    FUN_1804b9c80(p);
}

// NONMATCHING: float-select temporaries, stack frame and state-branch layout differ.
// FUNCTION: MAIN 0x180200160
void FUN_180200160(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: {
        start(p, 0x28, 4, 2.0f);
        af<float>(p, 0xe54) = ((af<unsigned int>(p, 0xe88) - 0x51bU) & ~4U) == 0 ? 0.0f : 2.0f;
        cObj* player = FUN_1802dbac0();
        af<float>(p, 0xb4) = FUN_1801bd580() * 0.87266463f + 0.87266463f;
        float a = player->angleTo(p);
        if (-0.17453292f >= a) af<float>(p, 0xb4) *= -1.0f;
        else if (!(a >= 0.17453292f) && (FUN_1801bd480() & 1)) af<float>(p, 0xb4) = 0;
        af<float>(p, 0xb4) = FUN_18013f2e0(af<float>(player, 0xb4) + af<float>(p, 0xb4));
        ++p->m_motionStep; p->m_E37 = 2;
    }
    case 1:
        if (((af<unsigned int>(p, 0xe88) - 0x51bU) & ~4U) == 0) {
            if (!FUN_1804b9c80(p) || --p->m_E37 != 0) break;
        } else {
            FUN_1804b9c80(p);
            if (!(af<float>(p, 0xe50) >= p->m_worldPos->y + af<float>(p, 0xe54))) break;
        }
        p->m_motionStep = FUN_1801bd480() & 1; p->m_E37 = 0; af<unsigned short>(p, 0xe34) = 1;
    }
    FUN_180203890(p);
}
