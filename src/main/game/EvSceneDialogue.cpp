// Scene dialogue selection, completion flags and player relocation.
#include "game/EvScript.h"

extern unsigned char *g_unk_180B205C0;
extern unsigned char g_unk_180B661E0[];
extern unsigned int g_unk_180B6ACC4, g_unk_180B6B2AC;
extern void* g_unk_1807AA0A0;
int FUN_1804574b0(void*, int);
int FUN_180457400(void*, int);
void* FUN_1802dbac0();
void FUN_1804f5cf0();

namespace {
__forceinline unsigned int& flags(unsigned int off) {
    return *(unsigned int*)(g_unk_180B205C0 + off);
}
__forceinline void dialogue(unsigned short id, void* actor) {
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f5cf0, 0, -1, 1);
    FUN_1803f57d0(MGR, id, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}
}

// FUNCTION: MAIN 0x1804f58b0
void FUN_1804f58b0()
{
    FUN_1803f4900(MGR);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 11, 0);
    unsigned short id = 0x10bf;
    int current = FUN_1804574b0(g_unk_1807AA0A0, 1);
    if (current == FUN_180457400(g_unk_1807AA0A0, 1)) id = 0x10c5;
    dialogue(id, actor);
}

void FUN_1804f59a0();

void FUN_1804f5b10();

// FUNCTION: MAIN 0x1804f5c80
void FUN_1804f5c80()
{
    FUN_1803f4900(MGR);
    AtomicOrWord(&g_unk_180B6ACC4, 0x100);
    AtomicOrWord(&g_unk_180B6B2AC, 0x20);
    FUN_1803f2230(MGR, 1, 0, 0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1804f5d30
void FUN_1804f5d30()
{
    FUN_1803f4900(MGR);
    if (flags(0x484) & 0x40000) {
        FUN_1803f3bc0(MGR, FUN_1802dbac0(), 1663.0f, -60.7f, 1139.0f, -1.65f);
        AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x484), ~0x40000u);
    }
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1804f5df0
void FUN_1804f5df0()
{
    FUN_1803f4900(MGR);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 1663.0f, -60.7f, 1139.0f, -1.65f);
    AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x484), ~0x40000u);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: dialogue selection conditional moves and atomic register allocation differ.
// FUNCTION: MAIN 0x1804f59a0
void FUN_1804f59a0()
{
    FUN_1803f4900(MGR);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 7, 0);
    unsigned short id = 0x109b;
    unsigned char* state = g_unk_180B205C0;
    if (!(*(unsigned int*)(state + 0x47c) & 0x200)) {
        unsigned int value = *(unsigned int*)(state + 0x480);
        unsigned short first = value & 0x40 ? 0x109d : 0x109b;
        id = value & 0x4000 ? first + 1 : first;
        AtomicOrWord((volatile unsigned int*)(state + 0x480), 0x4000);
        state = g_unk_180B205C0;
        if (!(*(unsigned int*)(state + 0x47c) & 0x200)) goto speak;
    }
    {
        unsigned int value = *(unsigned int*)(state + 0x480);
        unsigned int flag;
        if (!(state[0x35c] & 8)) {
            id = (unsigned short)(value >> 13) & 1 | 0x10a0;
            flag = 0x90032;
        } else {
            id = (unsigned short)(value >> 12) & 1 | 0x10a4;
            flag = 0x90033;
        }
        FUN_180170830(flag);
        if (g_unk_180B205C0[0x480] & 0x40) id += 2;
    }
speak:
    dialogue(id, actor);
}

// NONMATCHING: dialogue branch order and bit-selection arithmetic differ.
// FUNCTION: MAIN 0x1804f5b10
void FUN_1804f5b10()
{
    FUN_1803f4900(MGR);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 9, 0);
    unsigned char* state = g_unk_180B205C0;
    unsigned short id;
    if (!(state[0x35c] & 8)) {
        id = (unsigned short)(*(unsigned int*)(state + 0x480) >> 11) & 1 | 0x108e;
        AtomicOrWord((volatile unsigned int*)(state + 0x480), 0x800);
    } else {
        unsigned int value = *(unsigned int*)(state + 0x480);
        unsigned short visited = (value >> 10 & 1) != 0;
        id = visited + 0x1093;
        if (!(value & 0x40)) id = visited + 0x1091;
        AtomicOrWord((volatile unsigned int*)(state + 0x480), 0x400);
    }
    dialogue(id, actor);
}
