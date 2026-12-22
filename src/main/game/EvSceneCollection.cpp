// Collection event selection, presentation and scene teardown.
#include "game/EvScript.h"
#include "wk/Math.h"

extern unsigned char *g_unk_180B205C0, *g_unk_180B6D778, *g_unk_18079BEF8;
extern unsigned char g_unk_180B661E0[], g_unk_180B65F60[];
extern float g_unk_1807B5140[];
extern void* g_unk_1807A90B8;
void* FUN_1802dbac0();
void FUN_18020d0f0(void*);
void FUN_1802f7930();
void FUN_180493cf0(void*, int);
void FUN_1801707c0(unsigned int);
void FUN_1802eb0c0(void*);
void FUN_1802eb030(void*, int, unsigned char);
void FUN_1802eb320(void*, int);
void FUN_1802eb330(void*, unsigned char);
unsigned char FUN_180412940(void*, int, unsigned char*);
void FUN_180482240(void*, void*, int);
void FUN_180487e30(void*, int);
void FUN_1804561c0(void*);
void* FUN_1803f0650(void*, unsigned int);
void FUN_1804567b0(void*);
void FUN_180456520(void*);
void FUN_1804fc150();
void FUN_1804f5fd0();
void FUN_1804f7690();
void FUN_1804f81a0();

namespace {
template<class T> __forceinline T& field(void* p, unsigned int off) { return *(T*)((unsigned char*)p + off); }
__forceinline unsigned int flags(unsigned int off) { return field<unsigned int>(g_unk_180B205C0, off); }
__forceinline void waitFrames(int n) { FUN_1804567c0(field<void*>(MGR, 0x30), n); }
__forceinline unsigned short selection() { return field<unsigned short>(g_unk_180B6D778, 0x26); }
__forceinline void* selected() { return field<void*>(g_unk_180B6D778, 0x50 + selection() * 8); }
__forceinline void clear(unsigned int off, unsigned int mask) {
    AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + off), mask);
}
}

void FUN_1804f7c00();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804f7aa0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804f79a0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804f7870();  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: byte sign test and CAS register allocation differ.
// FUNCTION: MAIN 0x1804f79a0
void FUN_1804f79a0()
{
    FUN_18020d0f0(FUN_1802dbac0());
    FUN_1802f7930();
    FUN_180493cf0(g_unk_180B65F60, 0x60b);
    if (field<unsigned char>(g_unk_180B205C0, 0x47c) & 0x80)
        AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x484), 0x800000);
    clear(0x484, 0xfffeffff);
    clear(0x35c, 0xfff7ffff);
    clear(0x35c, 0xffffdfff);
    g_unk_180B6D778 = 0;
}
