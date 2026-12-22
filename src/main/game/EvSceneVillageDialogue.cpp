#include "game/EvScript.h"

extern unsigned char *g_unk_180B205C0, *g_unk_1807A9040, *g_unk_180B6D768;
extern unsigned char g_unk_1808909C0[], g_unk_180B4DFF0[], g_unk_1807B4110[], g_unk_1807B40D0[];
extern unsigned char g_unk_180B65ED0[], g_unk_180B699B0[];
extern unsigned int g_unk_180B6B2AC, g_unk_180B6B2C4, g_unk_180B4EB54;
extern unsigned short g_unk_180B6B240;
extern unsigned int g_unk_180B664B4, g_unk_180B6ACC4, g_unk_180B66574;
extern unsigned char g_unk_180B661E0[], g_unk_180799B50[], g_unk_180AF75A0[];
extern unsigned char* g_unk_18079BEF8;
extern const char g_unk_1806B4AF8[];
void FUN_180446490(unsigned char, int);
void* FUN_1802dbac0();
void* FindCmpEntry(const char*);
void FUN_180481a10(void*, void*, u64, void*, float, unsigned int, unsigned char);
void FUN_18044a620(void*, float, int, int);
void FUN_180449d70(void*, int, int, int);
void FUN_1804ef210();
void FUN_1804ad5d0(void*);
void FUN_180198670(int, int, int);
void FUN_1801993f0(void*, int, unsigned char);
void FUN_180168a20(void*);
void FUN_18017c270(void*, int, int);
void FUN_1803ee160(void*, unsigned short, unsigned short);
void FUN_1803edf90(void*, unsigned short);
void FUN_1804eece0();
void FUN_1804a6660();
void FUN_1804edc20();
void FUN_1804ede70();
void FUN_1804edc30();
void FUN_1804ef0d0();
void FUN_1804ee7a0();
void FUN_1804561c0(void*);
void FUN_1804567b0(void*);
void FUN_180456520(void*);
void FUN_180456750(void*);
void* FUN_180133280(void*, void*, unsigned int);
void* FUN_1803f0650(void*, unsigned int);
void FUN_180404760(void*, int, int);
int FUN_180168ef0(void*, int);
int FUN_18016a010(void*);
void FUN_1803f4730(void*, int);
void FUN_18044a160(void*, int, int);
void FUN_18044ae30(void*, unsigned char, int);
void FUN_18044c200(void*, int, unsigned short);
void FUN_18048c720(void*, int);
void FUN_1804ad5a0(void*, int);
void FUN_1801989f0(int, int, int, int, int, __int64);
void FUN_1802dfe00(int, unsigned char);
void* FUN_1802df660(int, unsigned char, int);
unsigned int FUN_1801bd480();

namespace {
template<class T> T& field(void* p, unsigned int off) { return *(T*)((unsigned char*)p + off); }
inline void wait(int n) { FUN_1804567c0(field<void*>(MGR, 0x30), n); }
inline void startDialogueTask(unsigned char* mgr, void* data) {
    void* tasks = mgr + 0x20;
    int id = ((int(*)(void*, int))(*(void***)tasks)[2])(tasks, -1);
    if (id >= 0) {
        unsigned int token = ((unsigned int(*)(void*))(*(void***)tasks)[1])(tasks);
        unsigned char* task = field<unsigned char*>(mgr, 0x28) + (__int64)id * 0x70;
        FUN_1804561c0(task);
        if (field<void*>(task, 0x18)) field<void*>(task, 0x18) = 0;
        field<void*>(task, 0x18) = FUN_180133280((void*)FUN_1804a6660, data, token);
        FUN_1804567b0(task);
        FUN_180456520(task);
    }
    FUN_1803f3170(mgr, id);
}
}

void FUN_1804eece0();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1804ee720
void FUN_1804ee720()
{
    FUN_1803f5170(MGR, 1, (void*)FUN_1804edc20, 0, -1, 1);
    FUN_1803f35f0(MGR, 0x1052, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1804eec60
void FUN_1804eec60()
{
    FUN_1803f5170(MGR, 1, (void*)FUN_1804ede70, 0, -1, 1);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    AtomicOrWord(&g_unk_180B6B2C4, 0x200);
    FUN_1804561d0(field<void*>(MGR, 0x30));
}

void FUN_1804eea60();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804ee7a0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804edc30();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804ee020();  // lifted (src/main/lifted); hand-written: src/candidates/main
