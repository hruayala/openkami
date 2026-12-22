// Repeat-visit dialogue and its camera/actor setup.
#include "game/EvScript.h"

extern unsigned char *g_unk_180B205C0, *g_unk_180B6D778, *g_unk_18079BEF8;
extern unsigned char g_unk_180B661E0[];
extern void* g_unk_1807AB210;
void* FUN_1802dbac0();
void FUN_180482240(void*, void*, int);
void FUN_1804971c0(void*, int, void*, float, float, float);
unsigned short FUN_1803f3640(void*, unsigned short, void*, void*, unsigned __int64);
short FUN_1801c8a20(void*, unsigned short);
void FUN_1801c9150(void*, unsigned short);
void FUN_1803f3970(void*, unsigned short, int);
void FUN_1803f5e80(void*, void*);
void FUN_1804f62e0();
void FUN_1804f5cf0();

namespace {
template<class T> __forceinline T& field(void* p, unsigned __int64 off) {
    return *(T*)((unsigned char*)p + off);
}
}

// FUNCTION: MAIN 0x1804f3980
void FUN_1804f3980()
{
    FUN_1803f4900(MGR);
    unsigned char* work = g_unk_180B6D778;
    work[1] = 0;
    FUN_180482240(g_unk_180B661E0, field<void*>(work, 0x70), 0);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f62e0, 0, -1, 1);
    void* player = FUN_1802dbac0();
    work = g_unk_180B6D778;
    unsigned short token = FUN_1803f3640(MGR, 0x107f, 0,
        field<void*>(work, 0x50 + (unsigned __int64)field<unsigned short>(work, 0x26) * 8),
        (unsigned __int64)player);
    while (FUN_1801c8a20(g_unk_18079BEF8, token) != 2)
        FUN_1804567c0(field<void*>(MGR, 0x30), 1);
    FUN_1804567c0(field<void*>(MGR, 0x30), 30);
    FUN_1804971c0(g_unk_1807AB210, 0x30,
        field<void*>(field<void*>(g_unk_180B6D778, 0x70), 0xa8),
        -1.2217304706573486f, 1.0471975803375244f, 3.0f);
    FUN_1801c9150(g_unk_18079BEF8, token);
    g_unk_180B6D778[1] = 1;
    FUN_1803f3970(MGR, token, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

void FUN_1804f3b20();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804f3ca0();  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: flag-to-dialogue selection uses shifts instead of setne; register allocation differs.
// FUNCTION: MAIN 0x1804f3b20
void FUN_1804f3b20()
{
    FUN_1803f4900(MGR);
    unsigned char* save = g_unk_180B205C0;
    unsigned short id = ((save[0x47c] & 8) != 0) + 0x1095;
    AtomicOrWord((volatile unsigned int*)(save + 0x47c), 8);
    save = g_unk_180B205C0;
    if (field<unsigned int>(save, 0x35c) & 0x10000) {
        id = ((save[0x47c] & 2) != 0) + 0x1099;
        AtomicOrWord((volatile unsigned int*)(save + 0x47c), 2);
        save = g_unk_180B205C0;
    }
    if (id == 0x1096) AtomicOrWord((volatile unsigned int*)(save + 0x47c), 4);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 0, 0);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f5cf0, 0, -1, 1);
    FUN_1803f57d0(MGR, id, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}
