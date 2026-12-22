// Scene condition checks and task dispatch.
#include "game/EvScript.h"
#include "game/UnknownEffect.h"

extern unsigned char *g_unk_180B205C0, *g_unk_180B6D778;
extern void* g_unk_1807A9040;
extern unsigned char g_unk_180AF75A0[];
extern void*** g_unk_1809C6DB0;
void* FUN_1802dbac0();
unsigned char FUN_1803ceb10(void*);
unsigned char FUN_1804ff2b0(void*);
void FUN_180404760(void*, int, int);
void FUN_180467bc0(unsigned int, unsigned int);
void FUN_18045ae30(unsigned int, unsigned int);
void FUN_1803ef370(void*, int, unsigned char);
void FUN_1803ee160(void*, int, int);
void FUN_1803edf90(void*, int);
void FUN_1802dfe00(unsigned int, unsigned char);
void FUN_1804f71e0();
void FUN_1804fc690();
void FUN_1804fc220();
void FUN_1804fc540();
void FUN_1804fc740();
void FUN_1804f5200();

namespace {
template<class T> __forceinline T& field(void* p, unsigned int off) { return *(T*)((unsigned char*)p + off); }
__forceinline void startTask(unsigned char* mgr, void* fn) {
    unsigned int id = FUN_1803ef3c0(mgr + 0x20, fn, -1);
    FUN_1803f3170(mgr, id);
}
}

void FUN_1804f8b60();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1804f8aa0
void FUN_1804f8aa0()
{
    FUN_180467bc0(0xee, 1);
    if (!(field<unsigned int>(g_unk_180B205C0, 0x484) & 0x80000)) {
        if (FUN_1803f3380(MGR, 7, 0, 1)) FUN_180404760(g_unk_1807A9040, 0, 7);
        void** it = g_unk_1809C6DB0[0];
        while (it != g_unk_1809C6DB0[1]) {
            void* obj = *it;
            if (((int(*)(void*))(*(void***)obj)[12])(obj) == 0x60b) {
                FUN_18045ae30(0xee, 1);
                return;
            }
            ++it;
        }
    }
}

void FUN_1804f89f0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804f8820();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804f86c0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804f85a0();  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: byte counter temporaries and flag load scheduling differ.
// FUNCTION: MAIN 0x1804f85a0
void FUN_1804f85a0()
{
    if (!(field<unsigned int>(g_unk_180B205C0, 0x484) & 0x20000)) {
        unsigned int a = field<unsigned int>(g_unk_180B205C0, 0x47c);
        unsigned char n = (unsigned char)(a >> 24) & 1;
        if (a & 0x800000) ++n;
        if (a & 0x400000) ++n;
        if (a & 0x200000) ++n;
        unsigned int b = field<unsigned int>(g_unk_180B205C0, 0x35c);
        if (a & 0x100000) ++n;
        if (b & 0x40000) ++n;
        if (b & 0x20000) ++n;
        if (b & 0x10000) ++n;
        field<unsigned short>(g_unk_180B6D778, 0x2c) = n;
        if (field<unsigned int>(g_unk_180B205C0, 0x47c) & 0x20000000) {
            unsigned int f = field<unsigned int>(g_unk_180B205C0, 0x35c);
            if ((f >> 18 & 1) && (f >> 17 & 1) && (f >> 16 & 1)) FUN_180170830(0x90012);
        }
    }
}
