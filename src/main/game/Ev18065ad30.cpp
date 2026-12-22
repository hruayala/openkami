// Final event-script setup and player placement.
#include "game/EvScript.h"

extern unsigned char g_unk_1809CF525;
extern unsigned int g_unk_180B6B2A4;
extern void* g_unk_180B759F0;
extern void* g_unk_180B759F8;
extern unsigned char g_unk_180B321C0[], g_unk_180B6A9B0[];
extern unsigned char g_unk_1807D77F0[], g_unk_1807D78E0[], g_unk_1807D7818[];
extern unsigned char g_unk_180B661E0[];
extern void* g_unk_1807A9C20;
extern const char g_unk_1806B48B0[];

void* FUN_1803f30b0(void*, int);
void* FUN_1804379a0(void*);
void FUN_1803f1e20(void*, void*, int);
void FUN_18065ad20();
void FUN_1803f5430(void*, void*);
void FUN_1803f50f0(void*, int, unsigned char, int);
void FUN_1803f0c10(void*, void*);
void* FindCmpEntry(const char*);
void FUN_1804afcf0(void*, void*, void*);
void FUN_1802df760(int, unsigned char, int);
void FUN_1804561c0(void*);
void* FUN_180133280(void (*)(void*), void*, int);
void FUN_1804927f0(void*);
void FUN_1804567b0(void*);
void FUN_180456520(void*);
void* FUN_1802dbac0();
void FUN_1803f5b00(void*, int, int);

void FUN_18065ad30();

// FUNCTION: MAIN 0x18065aee0
void FUN_18065aee0()
{
    void* player = FUN_1802dbac0();
    FUN_1803f3bc0(MGR, player, 1809.2f, 18179.3f, 6684.0f, -3.08f);
    FUN_1803f5b00(MGR, 1, 1);
    FUN_180439e90(g_unk_1807A9C20);
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: task-allocation register layout and signed index test differ.
// FUNCTION: MAIN 0x18065ad30
void FUN_18065ad30()
{
    g_unk_1809CF525 = 1;
    g_unk_180B759F0 = FUN_1803f30b0(MGR, 1);
    g_unk_180B759F8 = FUN_1804379a0(g_unk_180B321C0);
    FUN_1803f1e20(MGR, (void*)FUN_18065ad20, 0);
    FUN_1803f5430(MGR, g_unk_1807D77F0);
    FUN_1803f50f0(MGR, 1, 1, 0);
    FUN_1803f0c10(g_unk_180AF7EE0, g_unk_1807D78E0);
    void* first = FindCmpEntry(g_unk_1806B48B0);
    void* second = FindCmpEntry(g_unk_1806B48B0);
    FUN_1804afcf0(g_unk_180B6A9B0, second, first);
    FUN_1802df760(-1, 15, 0);
    unsigned char* mgr = MGR;
    void* pool = mgr + 0x20;
    void** vt = *(void***)pool;
    int index = ((int (*)(void*, int))vt[2])(pool, -1);
    if (index >= 0) {
        int id = ((int (*)(void*))(*(void***)pool)[1])(pool);
        unsigned char* task = *(unsigned char**)(mgr + 0x28) + (__int64)index * 0x70;
        FUN_1804561c0(task);
        if (*(void**)(task + 0x18)) *(void**)(task + 0x18) = 0;
        *(void**)(task + 0x18) = FUN_180133280(FUN_1804927f0, g_unk_1807D7818, id);
        FUN_1804567b0(task);
        FUN_180456520(task);
    }
    FUN_1803f3170(mgr, index);
    AtomicOrWord(&g_unk_180B6B2A4, 0x2000);
}
