// Scene progress flag commands and companion resets.
#include "game/EvScript.h"

extern unsigned char g_unk_180B661E0[], g_unk_180B699B0[];
extern unsigned char *g_unk_180B205C0, *g_unk_180B6D778, *g_unk_1807A9C20;
extern void* g_unk_1807AB210;
extern float g_unk_1807B5140, g_unk_1807B5144, g_unk_1807B5148, g_unk_1807B514C;
void* FUN_1802dbac0();
void FUN_1804f3540();
void FUN_1804fc150();
void FUN_1804f81a0();
void FUN_1804aed00(void*);
void FUN_180487e30(void*, int);
void FUN_1804971c0(void*, unsigned int, void*, float, float, float);

namespace {
template<class T> __forceinline T& field(void* p, unsigned int off) {
    return *(T*)((unsigned char*)p + off);
}
__forceinline volatile unsigned int* flagWord(unsigned int off) {
    return (volatile unsigned int*)(g_unk_180B205C0 + off);
}
__forceinline void startTask(void* fn) {
    unsigned char* mgr = MGR;
    unsigned int id = FUN_1803ef3c0(mgr + 0x20, fn, -1);
    FUN_1803f3170(mgr, id);
}
}

// FUNCTION: MAIN 0x1804f5e90
void FUN_1804f5e90()
{
    FUN_1803f4900(MGR);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), g_unk_1807B5140, g_unk_1807B5144, g_unk_1807B5148, g_unk_1807B514C);
    AtomicOrWord(flagWord(0x47c), 0x8000000);
    unsigned char* flags = g_unk_180B205C0;
    if (field<unsigned int>(flags, 0x47c) & 0x40000000)
        AtomicOrWord((volatile unsigned int*)(flags + 0x47c), 0x10000);
    startTask((void*)FUN_1804f3540);
    AtomicOrWord(flagWord(0x488), 0x10000000);
    FUN_1804561d0(field<void*>(MGR, 0x30));
}

void FUN_1804f5fd0();

// FUNCTION: MAIN 0x1804f61c0
void FUN_1804f61c0()
{
    FUN_1803f4900(MGR);
    FUN_180481cc0(g_unk_180B661E0, 0);
    AtomicAndWord(flagWord(0x484), ~0x200000u);
    AtomicAndWord(flagWord(0x488), ~0x10000000u);
    AtomicAndWord(flagWord(0x488), ~0x8000000u);
    AtomicAndWord(flagWord(0x488), ~0x4000000u);
    AtomicAndWord(flagWord(0x488), ~0x2000000u);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1804f62e0
void FUN_1804f62e0()
{
    FUN_1803f4900(MGR);
    FUN_180481cc0(g_unk_180B661E0, 0);
    AtomicAndWord(flagWord(0x484), ~0x200000u);
    AtomicAndWord(flagWord(0x484), ~0x100000u);
    unsigned char* work = g_unk_180B6D778;
    if (!work[1]) {
        void* obj = field<void*>(work, 0x50 + field<unsigned short>(work, 0x26) * 8);
        FUN_1804971c0(g_unk_1807AB210, 0x30, field<void*>(obj, 0xa8), -1.22173047f, 1.04719758f, 3.0f);
    }
    FUN_1803f48d0(MGR, 1);
}

void FUN_1804f63d0();

// FUNCTION: MAIN 0x1804f63d0
void FUN_1804f63d0()
{
    FUN_1803f4900(MGR);
    AtomicAndWord(g_unk_180B6B2A0, ~0x1000u);
    AtomicOrWord(flagWord(0x47c), 0x100000);
    AtomicOrWord(flagWord(0x47c), 0x80000);
    AtomicOrWord(flagWord(0x47c), 0x20000000);
    AtomicAndWord(flagWord(0x484), ~0x80000000u);
    AtomicOrWord(flagWord(0x484), 0x40000000);
    AtomicOrWord(flagWord(0x47c), 0x4000);
    field<unsigned char>(field<void*>(g_unk_180B6D778, 0x70), 0xe34) = 1;
    FUN_1804aed00(g_unk_180B699B0);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1804f81a0();
    unsigned __int64 off = 0x50;
    unsigned __int64 count = 4;
    do {
        FUN_1804567c0(field<void*>(MGR, 0x30), 5);
        FUN_180487e30(*(void**)(g_unk_180B6D778 + off), 0);
        off += 8;
    } while (--count);
    FUN_180439e90(g_unk_1807A9C20);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: dynamic flag index arithmetic and register allocation differ.
// FUNCTION: MAIN 0x1804f5fd0
void FUN_1804f5fd0()
{
    FUN_1803f4900(MGR);
    FUN_180481cc0(g_unk_180B661E0, 0);
    unsigned int id = field<unsigned short>(g_unk_180B6D778, 0x26) + 0x90007;
    unsigned int bit = id & 0xffff;
    volatile unsigned int* word = (volatile unsigned int*)(g_unk_180B205C0 + (id >> 16) * 0x20 + (bit >> 5) * 4 + 0x35c);
    AtomicOrWord(word, 0x80000000u >> (bit & 31));
    FUN_1804f81a0();
    AtomicAndWord(flagWord(0x480), ~0x40000000u);
    AtomicAndWord(flagWord(0x480), ~0x4000000u);
    AtomicAndWord(flagWord(0x484), ~0x200000u);
    unsigned char* work = g_unk_180B6D778;
    void* obj = field<void*>(work, 0x50 + field<unsigned short>(work, 0x26) * 8);
    field<unsigned char>(obj, 0xe34) = 1;
    AtomicAndWord(flagWord(0x484), ~0x40u);
    FUN_1804567c0(field<void*>(MGR, 0x30), 1);
    if (field<short>(g_unk_180B6D778, 0x2c) == 4 && !(g_unk_180B205C0[0x47c] & 0x20)) {
        startTask((void*)FUN_1804fc150);
        FUN_180170830(0x9001a);
        FUN_1804561d0(field<void*>(MGR, 0x30));
    }
    FUN_1803f48d0(MGR, 1);
}
