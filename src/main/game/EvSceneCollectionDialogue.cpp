// Collection progress dialogue and its scripted player relocation.
#include "game/EvScript.h"

extern unsigned char *g_unk_180B205C0, *g_unk_180B6D778;
extern void *g_unk_1807AA0A0, *g_unk_1807AB210, *g_unk_18079BEF8, *g_unk_1807A90B8;
unsigned char FUN_180436530(void*, int);
void FUN_180436be0(void*, int);
int FUN_180457400(void*, int);
int FUN_1804574b0(void*, int);
void FUN_1804965d0(void*, int, int);
unsigned short FUN_1803f3640(void*, unsigned short, void*, void*, unsigned __int64);
short FUN_1801c8a20(void*, unsigned short);
void FUN_1803f3970(void*, unsigned short, unsigned __int64);
void FUN_180417650(void*, int, int, unsigned char);
void* FUN_1802dbac0();
void FUN_1804f5cf0();
void FUN_1804f71b0();

namespace {
__forceinline unsigned int& flags(unsigned char* state, unsigned int off) {
    return *(unsigned int*)(state + off);
}
__forceinline void waitFrames(int count) {
    FUN_1804567c0(*(void**)(MGR + 0x30), count);
}
}

void FUN_1804f5380();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804f5540();  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: dialogue selection conditional moves and atomic register allocation differ.
// FUNCTION: MAIN 0x1804f5380
void FUN_1804f5380()
{
    FUN_1803f4900(MGR);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 10, 0);
    unsigned char* state = g_unk_180B205C0;
    unsigned short id = flags(state, 0x480) & 0x100000 ? 0x1049 : 0x1047;
    AtomicOrWord((volatile unsigned int*)(state + 0x480), 0x100000);
    state = g_unk_180B205C0;
    if ((flags(state, 0x484) & 0x20000000) && (state[0x480] & 0x40)) ++id;
    if (flags(state, 0x47c) & 0x100000) {
        id = ((unsigned short)(flags(state, 0x480) >> 18) & 1) | 0x104c;
        AtomicOrWord((volatile unsigned int*)(state + 0x480), 0x40000);
        state = g_unk_180B205C0;
    }
    if (state[0x35c] & 8) {
        id = ((unsigned short)(flags(state, 0x480) >> 19) & 1) | 0x104e;
        AtomicOrWord((volatile unsigned int*)(state + 0x480), 0x80000);
    }
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f5cf0, 0, -1, 1);
    FUN_1803f57d0(MGR, id, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}
