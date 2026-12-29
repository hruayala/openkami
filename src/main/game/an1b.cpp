#include "game/SetPieces.h"
#include "game/F6Hand.h"

using wk::math::cVec;
template<class T> static __forceinline T& af(void* p, unsigned int o)
{ return *reinterpret_cast<T*>(static_cast<unsigned char*>(p) + o); }
void FUN_180204180(cObj*);
void FUN_180203dc0(cObj*, float);
void FUN_180205a60(cObj*, unsigned char, unsigned char, unsigned char, float);
namespace ext {
    extern unsigned char DAT_180b6a9b0[];
    bool FUN_1804af670(void*, int);
    unsigned int FUN_1801bd6d0();
}

void FUN_1801fa100(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1801fa310
void FUN_1801fa310(cObj* p)
{
    switch (af<unsigned char>(p, 0x10f7)) {
    case 0: FUN_180203dc0(p, 0.8f); break;
    case 1: FUN_180203dc0(p, 1.0f); break;
    case 2: FUN_180203dc0(p, 1.25f);
    }
    if (af<int>(p, 0xe38) != 0) {
        cModelRecord* model = p->getModel(0);
        unsigned int* a = af<unsigned int*>(p, 0xe80);
        model->setTextures(reinterpret_cast<hx::Texture*>(reinterpret_cast<unsigned char*>(a) +
            *reinterpret_cast<__int64*>(reinterpret_cast<unsigned char*>(a) + static_cast<size_t>(a[*a]) + 0x1b0)));
    }
}

void FUN_1801fa390(cObj* p);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1801fa390
void FUN_1801fa390(cObj* p)
{
    switch (p->m_motionStep) {
    case 0: {
        unsigned int* a = af<unsigned int*>(p, 0xe80);
        unsigned char* entry = reinterpret_cast<unsigned char*>(a) + a[*a];
        FUN_1804ba080(p, reinterpret_cast<unsigned char*>(a) + af<__int64>(entry, 0x30),
            reinterpret_cast<unsigned char*>(a) + af<__int64>(entry, 0xf8), 2, 1.0f, 0.0f, 0);
        af<cVec>(p, 0xe10) = *p->m_worldPos - af<cVec>(p, 0x11a0);
        cVec::Normalize4(af<cVec>(p, 0xe10), af<cVec>(p, 0xe10));
        ++p->m_motionStep; af<float>(p, 0xe54) = 2.0f;
        af<float>(p, 0xe10) *= 3.0f; af<float>(p, 0xe18) *= 3.0f;
    }
    case 1:
        if (FUN_1804b9c80(p)) af<unsigned int>(p, 0xe34) = 0x301;
        p->m_worldPos->x += F6HK(af<float>(p, 0xe10));
        p->m_worldPos->z = F6HK(af<float>(p, 0xe18)) + p->m_worldPos->z;
        af<float>(p, 0xe10) *= F6HPow(0.95f); af<float>(p, 0xe18) *= F6HPow(0.95f);
    }
}
