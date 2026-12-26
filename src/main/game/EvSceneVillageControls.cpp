#include "game/EvScript.h"
#include "openkami/Cheats.h"

extern unsigned char *g_unk_180B205C0;
extern unsigned char g_unk_180AF75A0[], g_unk_180B661E0[], g_unk_1808909C0[];
extern unsigned int g_unk_180B6B2AC, g_unk_180B6B2A4, g_unk_180B6B2C4;
void FUN_1802f7930();
void FUN_18045ae30(int, int);
void FUN_1803edf90(void*, unsigned short);
void FUN_1804ec400();
void FUN_1804ec7e0();
void FUN_1804ecb30();
void FUN_1804ecc00();
void FUN_180231dd0(unsigned int);
int FUN_1801680d0(void*, int);
void* FUN_1802dbac0();
void FUN_180170690(void*);
void FUN_18017c270(void*, int, int);
void* FUN_180151aa0();
unsigned int FUN_180152200(void*, int, int, u64, u64, u64, u64);

namespace {
template<class T> T& field(void* p, unsigned int off) { return *(T*)((unsigned char*)p + off); }
inline void startTask(void* fn) {
    unsigned char* mgr = MGR;
    unsigned int id = FUN_1803ef3c0(mgr + 0x20, fn, -1);
    FUN_1803f3170(mgr, id);
}
}

// FUNCTION: MAIN 0x1804ed7e0
void FUN_1804ed7e0()
{
    FUN_1803f4900(MGR);
    FUN_1802f7930();
    AtomicOrWord(&field<u32>(g_unk_180B205C0, 0x460), 0x400000);
    AtomicOrWord(&field<u32>(g_unk_180B205C0, 0x45c), 0x80000);
    AtomicOrWord(&field<u32>(g_unk_180B205C0, 0x460), 0x1000000);
    FUN_18045ae30(0xc0, 1);
    FUN_1803edf90(g_unk_180AF75A0, 0x200);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

void FUN_1804ed8d0();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1804ed960
void FUN_1804ed960()
{
    if (!FlagCheck(97) && (g_unk_180B6B2C4 & 0x2000) && !(g_unk_180B6B2C4 & 0x1000)) {
        if (FUN_1803f3380(MGR, 0x12, 0, 1)) {
            FUN_180231dd0(0x1070013);
            startTask((void*)FUN_1804ec7e0);
        }
    }
}

void FUN_1804ed9f0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804edea0();  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: compiler peels the first CAS iteration and changes loop registers.
// FUNCTION: MAIN 0x1804ed8d0
void FUN_1804ed8d0()
{
    if (!FlagCheck(97) && (g_unk_180B6B2C4 & 0x4000000)) {
        unsigned int old = g_unk_180B6B2C4;
        unsigned int prev;
        do {
            prev = _InterlockedCompareExchange((volatile long*)&g_unk_180B6B2C4, old & 0xfbffffff, old);
            if (old == prev) break;
            old = g_unk_180B6B2C4;
        } while (true);
        startTask((void*)FUN_1804ec400);
    }
}

// FUNCTION: MAIN 0x1804edea0
void FUN_1804edea0()
{
    AtomicAndWord(g_unk_180B6B2A0, 0xffffefff);
    FUN_180481cc0(g_unk_180B661E0, 0);
    AtomicAndWord(g_unk_180B6B2A0, 0xffffffbf);
    AtomicAndWord(g_unk_180B6B2A0, 0xffefffff);
    AtomicAndWord(g_unk_180B6B2A0, 0xffffefff);
    AtomicAndWord(g_unk_180B6B2A0, 0xfdffffff);
    AtomicAndWord(&g_unk_180B6B2A4, 0xfffdffff);
    AtomicAndWord(g_unk_180B6B2A0, 0xffffff7f);
    AtomicAndWord(&g_unk_180B6B2A4, 0xfffffffb);
    FUN_180170690(g_unk_1808909C0);
    if (openkami::CheatHooksOn())
        openkami::OnBrushMaskRestored();
    FUN_18017c270(g_unk_1808909C0, 6, 0);
    FUN_180152200(FUN_180151aa0(), 2, 0xf, 0, 0, 0, 0);
    FUN_1803f48d0(MGR, 1);
}
