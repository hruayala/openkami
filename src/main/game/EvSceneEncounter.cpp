// Encounter sequence and its prerequisite task.
#include "game/EvScript.h"
#include "wk/Math.h"

extern unsigned char *g_unk_180B205C0, *g_unk_180B6D778, *g_unk_1807A9C20, *g_unk_18079BEF8;
extern void* g_unk_1807A90B8;
extern unsigned char g_unk_180B661E0[], g_unk_180B699B0[], g_unk_180AF75A0[], g_unk_1807B5AA0[];
extern unsigned int g_unk_180B6B2AC;
void* FUN_1802dbac0();
unsigned char FUN_1804ff2b0(void*);
void FUN_1804561c0(void*);
void FUN_1804567b0(void*);
void FUN_180456520(void*);
void* FUN_180133280(void*, void*, unsigned int);
void FUN_180488ae0();
void FUN_180488650(void*, unsigned char);
void FUN_1803f2d90(void*, int);
void FUN_180482240(void*, void*, int);
void FUN_180487e30(void*, int);
void FUN_1804aed10(void*, float, float);
void FUN_1804aed00(void*);
void FUN_1803ed010(void*, int);
unsigned short FUN_1803f3640(void*, unsigned short, void*, void*, unsigned __int64);
short FUN_1801c8a20(void*, unsigned short);
void FUN_1801c9150(void*, unsigned short);
void FUN_1803f3970(void*, unsigned short, unsigned __int64);
void FUN_180417650(void*, int, int, unsigned char);
void FUN_1804f63d0();
void FUN_1804f81a0();

namespace {
template<class T> __forceinline T& field(void* p, unsigned int off) { return *(T*)((unsigned char*)p + off); }
__forceinline void waitFrames(int n) { FUN_1804567c0(field<void*>(MGR, 0x30), n); }
__forceinline void* actor(unsigned int off) { return field<void*>(g_unk_180B6D778, off); }
__forceinline void waitDialog(unsigned short id, short state) {
    while (FUN_1801c8a20(g_unk_18079BEF8, id) != state) waitFrames(1);
}
__forceinline void archive(void* p) { ((void(*)(void*))(*(void***)p)[14])(p); }
__forceinline void orFlag(unsigned int off, unsigned int mask) {
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + off), mask);
}
__forceinline void andFlag(unsigned int off, unsigned int mask) {
    AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + off), mask);
}
}

void FUN_1804f94f0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804f9590();  // lifted (src/main/lifted); hand-written: src/candidates/main
