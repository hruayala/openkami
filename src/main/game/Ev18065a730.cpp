// Event initialization, player transition, and brush-task cleanup.
#include "game/EvScript.h"
#include "game/SetPieces.h"
#include "game/EvVisibilityNode.h"

extern void* g_unk_180B759E0;
extern void* g_unk_180B759E8;
extern void* g_unk_1807A9C20;
extern unsigned char g_unk_180B321C0[], g_unk_180B6A9B0[], g_unk_180AF75A0[];
extern unsigned char g_unk_1807D77A0[], g_unk_1807D7748[], g_unk_180B65ED0[];
extern unsigned int g_unk_180B6B2A4;
extern const char g_unk_1806B48B0[];

extern EvVisibilityNode* g_unk_1809C2190;

void* FUN_1803f30b0(void*, int);
void FUN_1803f0c10(void*, void*);
void FUN_1803f1e20(void*, void*, int);
void FUN_18065a710();
void FUN_18065a690();
void FUN_18065a5b0();
void* FindCmpEntry(const char*);
void FUN_1804afcf0(void*, void*, void*);
void FUN_1803f56e0(void*, int);
void FUN_1804561c0(void*);
void* FUN_180133280(void (*)(void*), void*, int);
void FUN_1804927f0(void*);
void FUN_1804567b0(void*);
void FUN_180456520(void*);
void FUN_18048c720(void*, int);
void FUN_1803f5b00(void*, int, int);
void FUN_1803f4730(void*, int);
unsigned char* FUN_18049cef0(void*, unsigned char);
void FUN_1804c0cd0(void*, void*);
void FUN_18065ab50();

void FUN_18065a600();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18065a730();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18065a8f0(int id);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_18065aa50();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18065ab50
void FUN_18065ab50()
{
    unsigned char* entry = FUN_18049cef0(g_unk_180B66800, 1);
    if (entry) {
        cObj* object = *(cObj**)(entry + 0x10);
        if (object) FUN_18019c730(0, 0x37, 0, object->m_worldPos, 1.0f, -1);
    }
    FUN_18049f520(g_unk_180B66800, 1, true);
    FUN_1804c0cd0(MGR + 0x20, (void*)FUN_18065a5b0);
    AtomicAndWord(g_unk_180B6B2C4, 0xdfffffff);
    AtomicAndWord(g_unk_180B6B2C4, 0xefffffff);
}

// NONMATCHING: task-allocation registers, signed index test, and atomic flag-test layout differ.
// FUNCTION: MAIN 0x18065a730
void FUN_18065a730()
{
    g_unk_180B759E0 = FUN_1803f30b0(MGR, 1);
    g_unk_180B759E8 = FUN_1804379a0(g_unk_180B321C0);
    void* entry = FindCmpEntry(g_unk_1806B48B0);
    FUN_1804afcf0(g_unk_180B6A9B0, entry, entry);
    FUN_1803f0c10(g_unk_180AF7EE0, g_unk_1807D77A0);
    FUN_1803f1e20(MGR, (void*)FUN_18065a710, 0);
    AtomicOrWord(&g_unk_180B6B2A4, 0x2000);
    FUN_18049f520(g_unk_180B66800, 1, true);
    volatile unsigned int* flags = (volatile unsigned int*)(g_unk_180B205C0 + 0xd5c);
    if (!(*flags & 0x40000000)) {
        AtomicOrWord(flags, 0x40000000);
        FUN_1803f56e0(MGR, 0x1001);
    }
    unsigned char* mgr = MGR;
    void* pool = mgr + 0x20;
    int index = ((int (*)(void*, int))(*(void***)pool)[2])(pool, -1);
    if (index >= 0) {
        int id = ((int (*)(void*))(*(void***)pool)[1])(pool);
        unsigned char* task = *(unsigned char**)(mgr + 0x28) + (__int64)index * 0x70;
        FUN_1804561c0(task);
        if (*(void**)(task + 0x18)) *(void**)(task + 0x18) = 0;
        *(void**)(task + 0x18) = FUN_180133280(FUN_1804927f0, g_unk_1807D7748, id);
        FUN_1804567b0(task);
        FUN_180456520(task);
    }
    FUN_1803f3170(mgr, index);
    FUN_18065a690();
}
