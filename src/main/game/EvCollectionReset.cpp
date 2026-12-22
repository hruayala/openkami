// Collection event reset callbacks.
#include "game/EvScript.h"

extern unsigned char* g_unk_180B205C0;
extern unsigned char g_unk_180B661E0[], g_unk_180B699B0[], g_unk_180AF75A0[];
void* FUN_1802dbac0();
void FUN_180305180(void*);
void FUN_1802f7990();
void FUN_1804f81a0();
void FUN_1804aec20(void*, unsigned char, unsigned char, unsigned char);
void FUN_1803ef370(void*, int, unsigned char);

void FUN_1804f71e0();

// FUNCTION: MAIN 0x1804f7150
void FUN_1804f7150()
{
    FUN_1803f4900(MGR);
    AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x484), 0xffdfffff);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

void FUN_1804f7050();

// FUNCTION: MAIN 0x1804f7050
void FUN_1804f7050()
{
    FUN_1803f4900(MGR);
    FUN_1804f81a0();
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x488), 0x20000000);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x480), 1);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 14999.0f, -9988.0f, 10271.0f, -3.12f);
    FUN_180305180(FUN_1803f0110(g_unk_180AF7EE0, 3, 0));
    FUN_1802f7990();
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// EQUIV: final call argument scheduling differs.
// FUNCTION: MAIN 0x1804f71e0
void FUN_1804f71e0()
{
    for (unsigned char i = 0; i < 5; ++i)
        FUN_1804aec20(g_unk_180B699B0, i, i + 0x1a, 0);
    if (!(*(unsigned int*)(g_unk_180B205C0 + 0x45c) & 0x40000000)) {
        if (*(unsigned int*)(g_unk_180B205C0 + 0x47c) & 0x400) {
            FUN_1803ef370(g_unk_180AF75A0, 0x8e, 1);
            FUN_1803ef370(g_unk_180AF75A0, 0x8f, 0);
        } else {
            FUN_1803ef370(g_unk_180AF75A0, 0x8e, 0);
            FUN_1803ef370(g_unk_180AF75A0, 0x8f, 1);
        }
    }
    FUN_1803ef370(g_unk_180AF75A0, 0x80, 0);
}
