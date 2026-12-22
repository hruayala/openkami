// main.dll 0x1804fbb50..0x1804fc7e0: cutscene event scripts.
#include "game/EvScript.h"
#include "wk/Math.h"
extern unsigned char g_unk_180B661E0[];
void* FUN_1802dbac0();
extern unsigned char* g_unk_1807A9C20;
extern unsigned char* g_unk_18079BEF8;
extern unsigned char* g_unk_180B205C0;

#define W205C0(off) ((volatile unsigned int*)(g_unk_180B205C0 + (off)))
void FUN_1804f6920();
void FUN_1804f5cf0();
void FUN_1804f6c70();

// FUNCTION: MAIN 0x1804fbb50
void FUN_1804fbb50()
{
    FUN_1803f4900(MGR);
    void* o = FUN_1803f0110(g_unk_180AF7EE0, 4, 0);
    FUN_1803f57d0(MGR, 0x10ca, o, o, 0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1804fbbb0
void FUN_1804fbbb0()
{
    FUN_1803f4900(MGR);
    void* o = FUN_1803f0110(g_unk_180AF7EE0, 7, 0);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f6920, 0, -1, 1);
    FUN_1803f57d0(MGR, 0x10a8, o, o, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    const float* p = *(const float**)((unsigned char*)o + 0xa8);
    wk::math::cVec v(p[0], p[1] + 10.0f, p[2], 1.0f);
    FUN_1803f2e10(MGR, &v, 0, FUN_18043a730(0xf));
    FUN_1803f48d0(MGR, 1);
}

void FUN_1804fbcb0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804f6780();
void FUN_1804fc360();
void FUN_1804f5df0();
void FUN_1804f5c80();
void FUN_1804f5d30();

// FUNCTION: MAIN 0x1804fc150
void FUN_1804fc150()
{
    FUN_1803f4900(MGR);
    FUN_1804567c0(*(void**)(MGR + 0x30), 0x1e);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f6780, 0, -1, 1);
    FUN_1803f35f0(MGR, 0x1066, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    AtomicOrWord(W205C0(0x47c), 0x2000000);
    FUN_1803f48d0(MGR, 1);
}

void FUN_1804fc220();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1804fc360
void FUN_1804fc360()
{
    FUN_1803f4900(MGR);
    AtomicAndWord(W205C0(0x484), 0xfffbffff);
    FUN_1803f35f0(MGR, 0x1071, 0, 0, 0);
    if (g_unk_18079BEF8[0x2dc] == 1) {
        FUN_1803f5170(MGR, 1, (void*)FUN_1804f5c80, 0, -1, 0);
        FUN_1801c9460(g_unk_18079BEF8, 0);
        FUN_1803f57d0(MGR, 0x1073, 0, 0, 0);
        FUN_1803f2230(MGR, 1, 0, 0);
        FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
        FUN_1803f48d0(MGR, 1);
        return;
    }
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f5df0, 0, -1, 1);
    FUN_1801c9460(g_unk_18079BEF8, 0);
    FUN_1803f57d0(MGR, 0x1072, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 1663.0f, -60.7f, 1139.0f, -1.65f);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

void FUN_1804fc540();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1804fc690
void FUN_1804fc690()
{
    FUN_1803f4900(MGR);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1804567c0(*(void**)(MGR + 0x30), 0x1e);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f5cf0, 0, -1, 1);
    FUN_1803f35f0(MGR, 0x1080, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1804fc740
void FUN_1804fc740()
{
    FUN_1803f4900(MGR);
    void* o = FUN_1803f0110(g_unk_180AF7EE0, 4, 0);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f5cf0, 0, -1, 1);
    FUN_1803f57d0(MGR, 0x10c8, o, o, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1804fc220
void FUN_1804fc220()
{
    FUN_1803f4900(MGR);
    FUN_1804567c0(*(void**)(MGR + 0x30), 0x1e);
    unsigned int f = *(unsigned int*)(g_unk_180B205C0 + 0x488);
    AtomicOrWord(W205C0(0x488), 0x800);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804fc360, 0, -1, 1);
    FUN_1803f35f0(MGR, (unsigned short)(((f >> 9) & 4) | 0x1070), 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    AtomicAndWord(W205C0(0x484), 0xfffbffff);
    unsigned char* m = MGR;
    FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_1804fc360, -1));
    FUN_1804561d0(*(void**)(MGR + 0x30));
}

// FUNCTION: MAIN 0x1804fc540
void FUN_1804fc540()
{
    FUN_1803f4900(MGR);
    FUN_1804567c0(*(void**)(MGR + 0x30), 0x1e);
    unsigned int f = *(unsigned int*)(g_unk_180B205C0 + 0x484);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f5d30, 0, -1, 1);
    FUN_1801c9460(g_unk_18079BEF8, 0);
    FUN_1803f35f0(MGR, (unsigned short)(((f >> 14) & 8) | 0x1067), 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 1663.0f, -60.7f, 1139.0f, -1.65f);
    FUN_180481cc0(g_unk_180B661E0, 0);
    AtomicAndWord(W205C0(0x484), 0xfffbffff);
    FUN_1803f48d0(MGR, 1);
}
