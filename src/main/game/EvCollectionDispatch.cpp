// Collection task dispatch and proximity presentation.
#include "game/EvScript.h"
#include "wk/Math.h"

extern unsigned char *g_unk_180B205C0, *g_unk_180B6D778, *g_unk_18079BEF8;
extern unsigned char g_unk_180B661E0[], g_unk_180B699B0[], g_unk_180B4DFF0[], g_unk_180AF75A0[], g_unk_1808909C0[];
void* FUN_1802dbac0();
void FUN_1803ef370(void*, int, unsigned char);
void FUN_1804ad5d0(void*);
void FUN_18044ae30(void*, unsigned char, int);
void FUN_1804aed10(void*, float, float);
void FUN_1804aed00(void*);
unsigned __int64 FUN_1801690c0(void*, void*, int, __int64);
void FUN_1804f7150();
void FUN_1804fa9e0();
void FUN_1804faf80();
void FUN_1804fa940();
void FUN_1804fa2d0();

namespace {
template<class T> __forceinline T& field(void* p, unsigned int off) { return *(T*)((unsigned char*)p + off); }
__forceinline unsigned int flags(unsigned int off) { return field<unsigned int>(g_unk_180B205C0, off); }
__forceinline void waitFrames(int n) { FUN_1804567c0(field<void*>(MGR, 0x30), n); }
__forceinline void* actor(unsigned int index) { return field<void*>(g_unk_180B6D778, 0x50 + index * 8); }
__forceinline void startTask(void* fn) {
    unsigned char* mgr = MGR;
    unsigned int id = FUN_1803ef3c0(mgr + 0x20, fn, -1);
    FUN_1803f3170(mgr, id);
}
struct Probe {
    unsigned __int64 a, b;
    wk::math::cVec v0, v1, v2, v3;
};
}

// FUNCTION: MAIN 0x1804f7770
void FUN_1804f7770()
{
    FUN_1803f4900(MGR);
    FUN_180481cc0(g_unk_180B661E0, 0);
    while (FlagCheck(120)) waitFrames(1);
    waitFrames(30);
    float* p = field<float*>(actor(field<unsigned short>(g_unk_180B6D778, 0x26)), 0xa8);
    wk::math::cVec v(p[0], p[1] + 10.0f, p[2], 1.0f);
    FUN_1803f2e10(MGR, &v, 0, FUN_18043a730(10));
    for (__int64 n = 30; n; --n) waitFrames(1);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1804f7690
void FUN_1804f7690()
{
    FUN_1803f4900(MGR);
    field<void*>(g_unk_18079BEF8, 0x318) = actor(field<unsigned short>(g_unk_180B6D778, 0x26));
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f7150, 0, -1, 1);
    FUN_1803f35f0(MGR, 0x1065, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x484), 0xffdfffff);
    FUN_1803f48d0(MGR, 1);
}

void FUN_1804f7530();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804f7470();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1804f7280
void FUN_1804f7280()
{
    if (!(flags(0x484) & 0x400000) && !FlagCheck(97)) {
        if (FUN_1803f3380(MGR, 8, 0, 1) && !(field<unsigned char>(g_unk_180B205C0, 0x47c) & 1))
            startTask((void*)FUN_1804fa9e0);
        if (FUN_1803f3380(MGR, 0x1a, 0, 1) && (int)flags(0x480) >= 0) {
            startTask((void*)FUN_1804faf80);
            FUN_180170830(0x90020);
        }
        if (!(flags(0x47c) & 0x400) && !(flags(0x480) & 0x40000000)) {
            Probe probe;
            if ((int)FUN_1801690c0(g_unk_1808909C0, &probe, -1, 0) == 2) {
                startTask((void*)FUN_1804fa940);
                return;
            }
        } else if (FUN_1803f3380(MGR, 15, 0, 1) && !(flags(0x480) & 0x200) && field<short>(g_unk_180B6D778, 0x2c) == 4) {
            startTask((void*)FUN_1804fa2d0);
            FUN_180170830(0x90036);
        }
    }
}

// FUNCTION: MAIN 0x1804f7470
void FUN_1804f7470()
{
    if (!FlagCheck(117)) {
        if (flags(0x45c) & 0x40000000) FUN_1803ef370(g_unk_180AF75A0, 0x80, 1);
        else if (flags(0x47c) & 0x400) FUN_1803ef370(g_unk_180AF75A0, 0x8e, 1);
        FUN_1803ef370(g_unk_180AF75A0, 0x81, 1);
    } else {
        if (flags(0x45c) & 0x40000000) FUN_1803ef370(g_unk_180AF75A0, 0x80, 0);
        else if (flags(0x47c) & 0x400) FUN_1803ef370(g_unk_180AF75A0, 0x8e, 0);
        FUN_1803ef370(g_unk_180AF75A0, 0x81, 0);
        FUN_1804ad5d0(g_unk_180B699B0);
    }
}
