// Scene unlock and companion visibility event commands.
#include "game/EvScript.h"

extern unsigned char g_unk_180B661E0[], g_unk_180B4DFF0[], g_unk_180B699B0[];
extern unsigned char g_unk_180799B50[], g_unk_180B6A9B0[];
extern unsigned char *g_unk_180B205C0, *g_unk_180B6D778, *g_unk_1807A9C20;
extern void* g_unk_1807AB210;
extern int g_unk_180B20830;
void* FUN_180151aa0();
unsigned int FUN_180152200(void*, int, int, unsigned __int64, unsigned __int64, unsigned __int64, unsigned __int64);
void FUN_18044ae30(void*, unsigned char, int);
void FUN_18043b3a0(int);
void FUN_1804a0840(void*);
void FUN_1801993f0(void*, int, unsigned char);
void FUN_1802dfe60(unsigned int, unsigned char);
void FUN_1802dfe00(unsigned int, unsigned char);
int FUN_1804af380(void*, int);
void* FUN_1802df660(int, unsigned char, int);
void FUN_1802e04c0(void*);
void FUN_180496500(void*, int);
void FUN_1804ad5d0(void*);
void* FUN_1802dbac0();
void FUN_1803f5b00(void*, int, int);
int FUN_180496e80(void*);
int FUN_180496e90(void*);
void FUN_1804971a0(void*, int);
void FUN_1804f8c30();
void FUN_1804fbcb0();
void FUN_1804f9590();
void FUN_1804f71e0();

namespace {
template<class T> __forceinline T& field(void* p, unsigned int off) {
    return *(T*)((unsigned char*)p + off);
}
__forceinline volatile unsigned int* flagWord(unsigned int off) {
    return (volatile unsigned int*)(g_unk_180B205C0 + off);
}
// The loop includes only companions unlocked by the scene's persistent flags.
__forceinline unsigned char* showCompanions() {
    unsigned char* mgr = MGR;
    unsigned char* flags = g_unk_180B205C0;
    for (unsigned int i = 5; (int)i <= 9; ++i) {
        if (i == 5) {
            if (!(field<unsigned int>(flags, 0x47c) & 0x10000000)) continue;
        } else if (i == 8) {
            if (!(field<unsigned int>(flags, 0x47c) & 0x4000000)) continue;
        } else if (i == 9 && !(field<unsigned int>(flags, 0x47c) & 0x2000000)) break;
        void* obj = field<void*>(mgr, 0x198 + i * 8);
        if (obj) {
            field<unsigned int>(obj, 0xd40) = (field<unsigned int>(obj, 0xd40) & ~0x100u) | 0x8000;
            flags = g_unk_180B205C0;
            mgr = MGR;
        }
    }
    return mgr;
}
__forceinline void startTask(void* fn) {
    unsigned char* mgr = MGR;
    unsigned int id = FUN_1803ef3c0(mgr + 0x20, fn, -1);
    FUN_1803f3170(mgr, id);
}
}

void FUN_1804f65d0();

// FUNCTION: MAIN 0x1804f6780
void FUN_1804f6780()
{
    FUN_1803f4900(MGR);
    AtomicOrWord(flagWord(0x47c), 0x2000000);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

void FUN_1804f6830();

// FUNCTION: MAIN 0x1804f6920
void FUN_1804f6920()
{
    FUN_1803f4900(MGR);
    FUN_1803f0110(g_unk_180AF7EE0, 7, 0);
    FUN_18043b3a0(15);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1804f6970
void FUN_1804f6970()
{
    FUN_1803f4900(MGR);
    FUN_1804a0840(g_unk_180B6D778 + 0xe0);
    FUN_1801993f0(g_unk_180799B50, 2, 1);
    AtomicOrWord(flagWord(0x35c), 0x200);
    FUN_1802dfe60(6, 7);
    FUN_1802dfe60(0xe3, 8);
    FUN_1802dfe60(0xe0, 9);
    FUN_1802dfe60(0xe4, 10);
    FUN_1802dfe60(0xe1, 11);
    FUN_1802dfe60(0xe5, 12);
    FUN_1802dfe60(0xe2, 13);
    AtomicOrWord(flagWord(0x480), 4);
    if (FUN_1804af380(g_unk_180B6A9B0, g_unk_180B20830) == 1) {
        FUN_1803f0110(g_unk_180AF7EE0, 7, 0);
        FUN_18043b3a0(15);
    } else {
        AtomicOrWord(flagWord(0x488), 0x100000);
    }
    FUN_1802dfe00(0xaa, 0);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1804567c0(field<void*>(MGR, 0x30), 1);
    AtomicAndWord(flagWord(0x35c), ~0x200u);
    FUN_180439e90(g_unk_1807A9C20);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1804f6b40
void FUN_1804f6b40()
{
    FUN_1803f4900(MGR);
    unsigned char i = 1;
    do {
        void* obj = FUN_1802df660(0x344, i, 0);
        if (obj) FUN_1802e04c0(obj);
        ++i;
    } while (i < 5);
    FUN_180496500(g_unk_1807AB210, 0xb400);
    FUN_1802dfe60(~0u, 15);
    FUN_1801993f0(g_unk_180799B50, 0, 0);
    FUN_180481cc0(g_unk_180B661E0, 0);
    AtomicOrWord(flagWord(0x47c), 0x400);
    AtomicOrWord(flagWord(0x480), 2);
    FUN_1804ad5d0(g_unk_180B699B0);
    FUN_18044ae30(g_unk_180B4DFF0, 1, 4);
    FUN_1804f71e0();
    FUN_1804567c0(field<void*>(MGR, 0x30), 5);
    FUN_1803f48d0(MGR, 1);
}

void FUN_1804f6c70(int reset);

void FUN_1804f6e70();

void FUN_1804f6fb0();

// NONMATCHING: companion loop branch layout and register allocation differ.
// FUNCTION: MAIN 0x1804f65d0
void FUN_1804f65d0()
{
    FUN_1803f4900(MGR);
    if (FUN_180496e80(g_unk_1807AB210)) {
        int value = FUN_180496e90(g_unk_1807AB210);
        FUN_1804971a0(g_unk_1807AB210, value);
    }
    FUN_1803f5b00(showCompanions(), 0, 1);
    startTask((void*)FUN_1804f8c30);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: companion loop branch layout and call argument setup differ.
// FUNCTION: MAIN 0x1804f6830
void FUN_1804f6830()
{
    FUN_1803f4900(MGR);
    FUN_1803f4e40(showCompanions(), 3, 1);
    startTask((void*)FUN_1804fbcb0);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: flag sign test, atomic registers and companion loop layout differ.
// FUNCTION: MAIN 0x1804f6c70
void FUN_1804f6c70(int reset)
{
    FUN_1803f4900(MGR);
    if (reset) {
        unsigned char* flags = g_unk_180B205C0;
        if (!(flags[0x47c] & 0x80)) {
            FUN_18043b3a0(15);
            FUN_180170830(0x90018);
            flags = g_unk_180B205C0;
        }
        AtomicAndWord((volatile unsigned int*)(flags + 0x480), ~0x2000000u);
    }
    FUN_180481cc0(g_unk_180B661E0, 0);
    unsigned char* obj = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 8, 0);
    AtomicAndWord((volatile unsigned int*)(obj + 0x11e8), ~0x2000000u);
    FUN_1803ee060(obj + 0x1070, 0);
    AtomicAndWord(flagWord(0x484), ~0x400000u);
    unsigned char* mgr = MGR;
    unsigned char* flags = g_unk_180B205C0;
    for (unsigned int i = 5; (int)i <= 9; ++i) {
        if (i == 5) {
            if (!(field<unsigned int>(flags, 0x47c) & 0x10000000)) continue;
        } else if (i == 8) {
            if (!(field<unsigned int>(flags, 0x47c) & 0x4000000)) continue;
        } else if (i == 9 && !(field<unsigned int>(flags, 0x47c) & 0x2000000)) break;
        void* companion = field<void*>(mgr, 0x198 + i * 8);
        if (companion) {
            field<unsigned int>(companion, 0xd40) &= ~0x8000u;
            field<unsigned int>(companion, 0xd40) |= 0x100;
            flags = g_unk_180B205C0;
            mgr = MGR;
        }
    }
    FUN_1803f48d0(mgr, 1);
}

// NONMATCHING: companion loop branch layout and register allocation differ.
// FUNCTION: MAIN 0x1804f6e70
void FUN_1804f6e70()
{
    FUN_1803f4900(MGR);
    FUN_1803f5b00(MGR, 1, 1);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), -1656.74f, 401.5f, 3055.36f, -0.83f);
    unsigned char* flags = g_unk_180B205C0;
    for (unsigned int i = 5; (int)i <= 9; ++i) {
        if (i == 5) {
            if (!(field<unsigned int>(flags, 0x47c) & 0x10000000)) continue;
        } else if (i == 8) {
            if (!(field<unsigned int>(flags, 0x47c) & 0x4000000)) continue;
        } else if (i == 9 && !(field<unsigned int>(flags, 0x47c) & 0x2000000)) break;
        void* obj = field<void*>(MGR, 0x198 + i * 8);
        if (obj) {
            field<unsigned int>(obj, 0xd40) = (field<unsigned int>(obj, 0xd40) & ~0x100u) | 0x8000;
            flags = g_unk_180B205C0;
        }
    }
    FUN_180481cc0(g_unk_180B661E0, 0);
    startTask((void*)FUN_1804f9590);
    FUN_180439e90(g_unk_1807A9C20);
    FUN_1804561d0(field<void*>(MGR, 0x30));
}

// FUNCTION: MAIN 0x1804f6fb0
void FUN_1804f6fb0()
{
    FUN_180152200(FUN_180151aa0(), 2, 12, 0, 0, 0, 0);
    FUN_1803f4900(MGR);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_18044ae30(g_unk_180B4DFF0, 1, 4);
    AtomicOrWord(flagWord(0x480), 2);
    FUN_1803f48d0(MGR, 1);
}
