#include "game/EvScript.h"

extern unsigned char *g_unk_180B205C0, *g_unk_18079BEF8;
extern unsigned char g_unk_180B661E0[], g_unk_180AF75A0[];
void FUN_1804eb3c0();
void FUN_1804eb5d0();
void* FUN_1802dbac0();
void FUN_1803ed1c0(void*, int);
void FUN_1804561c0(void*);
void* FUN_1803f0650(void*, unsigned int);
void FUN_180456520(void*);
void FUN_180456750(void*);

namespace {
template<class T> T& field(void* p, size_t off) { return *(T*)((unsigned char*)p + off); }
__forceinline void continueChoice()
{
    unsigned char* mgr = MGR;
    void* tasks = mgr + 0x20;
    unsigned int token = ((unsigned int(*)(void*))(*(void***)tasks)[1])(tasks);
    void* task = field<void*>(mgr, 0x30);
    FUN_1804561c0(task);
    field<unsigned char>(field<void*>(task, 0x18), 0xc) = 0;
    field<void*>(task, 0x18) = FUN_1803f0650((void*)FUN_1804eb3c0, token);
    FUN_180456520(task);
    FUN_180456750(task);
}
}

// FUNCTION: MAIN 0x1804ebce0
void FUN_1804ebce0()
{
    FUN_1803f35f0(MGR, 0x101a, 0, 0, 0);
    if (g_unk_18079BEF8[0x2dc] == 0) {
        FUN_1803f35f0(MGR, 0x101b, 0, 0, 0);
        FUN_1803f3bc0(MGR, FUN_1802dbac0(), 2442.0f, 319.5f, -3188.0f, -2.88f);
    } else {
        FUN_1803f35f0(MGR, 0x101c, 0, 0, 0);
        FUN_1803f48d0(MGR, 1);
    }
    AtomicOrWord(&field<u32>(g_unk_180B205C0, 0x460), 8);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1804eb5d0
void FUN_1804eb5d0()
{
    FUN_1803f4900(MGR);
    AtomicOrWord(&field<u32>(g_unk_180B205C0, 0x460), 0x800);
    FUN_180481cc0(g_unk_180B661E0, 0);
    continueChoice();
}

// FUNCTION: MAIN 0x1804eb4a0
void FUN_1804eb4a0()
{
    FUN_1803f4900(MGR);
    FUN_1804567c0(field<void*>(MGR, 0x30), 30);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804eb5d0, 0, -1, 1);
    if (!(field<u32>(g_unk_180B205C0, 0x460) & 0x800)) {
        FUN_1803f35f0(MGR, 0x1025, 0, 0, 0);
        AtomicOrWord(&field<u32>(g_unk_180B205C0, 0x460), 0x800);
    } else FUN_1803f35f0(MGR, 0x1029, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    continueChoice();
}

// FUNCTION: MAIN 0x1804eb3c0
void FUN_1804eb3c0()
{
    FUN_1803f35f0(MGR, 0x1026, 0, 0, 0);
    if (g_unk_18079BEF8[0x2dc] == 0) {
        FUN_1803f35f0(MGR, 0x1027, 0, 0, 0);
        FUN_1803ed1c0(g_unk_180AF75A0, 4);
        FUN_1803f48d0(MGR, 1);
        return;
    }
    FUN_1803f35f0(MGR, 0x1028, 0, 0, 0);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 3470.0f, 558.0f, -1320.0f, -1.57079632679489661923f);
    FUN_1803f48d0(MGR, 1);
}
