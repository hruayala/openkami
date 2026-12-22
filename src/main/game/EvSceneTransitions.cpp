// Scene transition tasks.
#include "game/EvScript.h"

extern unsigned char g_unk_180B661E0[];
extern unsigned char *g_unk_180B205C0, *g_unk_180B6D778, *g_unk_1807A9C20, *g_unk_18079BEF8;
extern void* g_unk_1807A9040;
extern unsigned int g_unk_180B6B2AC;
extern float g_unk_1807B5140, g_unk_1807B5144, g_unk_1807B5148, g_unk_1807B514C;
void* FUN_1802dbac0();
void FUN_180482240(void*, void*, int);
void FUN_180404760(void*, int, int);
void FUN_180487e30(void*, int);
unsigned short FUN_1803f3640(void*, unsigned short, void*, void*, unsigned __int64);
short FUN_1801c8a20(void*, unsigned short);
void FUN_1803f3970(void*, unsigned short, unsigned __int64);
void FUN_1804f5cf0();
void FUN_1804f5e90();
void FUN_1804f6e00();
void FUN_1804f3540();
void FUN_1804f9250();

namespace {
__forceinline void waitFrames(int n) { FUN_1804567c0(*(void**)(MGR + 0x30), n); }
__forceinline void startTask(void* fn) {
    unsigned char* mgr = MGR;
    unsigned int id = FUN_1803ef3c0(mgr + 0x20, fn, -1);
    FUN_1803f3170(mgr, id);
}
}

void FUN_1804fa820();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1804fa450
void FUN_1804fa450()
{
    while (!(*(unsigned int*)(g_unk_180B205C0 + 0x47c) & 0x10000000)) waitFrames(1);
    while (!FUN_1803f3380(MGR, 2, 6, 1) && !FUN_1803f3380(MGR, 2, 4, 1)) {
        if (FUN_1803f3380(MGR, 2, 0, 1)) FUN_180404760(g_unk_1807A9040, 3, 7);
        waitFrames(1);
    }
    FUN_1803f4900(MGR);
    FUN_180482240(g_unk_180B661E0, *(void**)(g_unk_180B6D778 + 0x50), 0);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f5e90, 0, -1, 1);
    waitFrames(30);
    FUN_180487e30(*(void**)(g_unk_180B6D778 + 0x50), 4);
    waitFrames(60);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    while (g_unk_1807A9C20[0x25]) waitFrames(1);
    FUN_180439d60(g_unk_1807A9C20);
    while (g_unk_1807A9C20[0x25]) waitFrames(1);
    AtomicAndWord(&g_unk_180B6B2AC, 0xbfffffff);
    AtomicAndWord(g_unk_180B6B2A0, 0xffefffff);
    AtomicAndWord(g_unk_180B6B2A0, 0xff7fffff);
    AtomicAndWord(g_unk_180B6B2A0, 0xfdffffff);
    FUN_180481cc0(g_unk_180B661E0, 0);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x47c), 0x08000000);
    unsigned char* g = g_unk_180B205C0;
    if (*(unsigned int*)(g + 0x47c) & 0x40000000)
        AtomicOrWord((volatile unsigned int*)(g + 0x47c), 0x10000);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), g_unk_1807B5140, g_unk_1807B5144, g_unk_1807B5148, g_unk_1807B514C);
    FUN_180439e90(g_unk_1807A9C20);
    startTask((void*)FUN_1804f3540);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x488), 0x10000000);
    FUN_1804561d0(*(void**)(MGR + 0x30));
}

// FUNCTION: MAIN 0x1804fa2d0
void FUN_1804fa2d0()
{
    FUN_1803f4900(MGR);
    waitFrames(30);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f6e00, 0, -1, 1);
    unsigned short dialog = FUN_1803f3640(MGR, 0x1068, 0, 0, 0);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), -1656.74f, 401.5f, 3055.36f, -0.83f);
    FUN_180481cc0(g_unk_180B661E0, 0);
    while (FUN_1801c8a20(g_unk_18079BEF8, dialog) != 4) waitFrames(1);
    FUN_1803f3970(MGR, dialog, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    startTask((void*)FUN_1804f9250);
    FUN_1804561d0(*(void**)(MGR + 0x30));
}
