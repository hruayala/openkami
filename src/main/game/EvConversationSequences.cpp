// Conversation/camera sequences at 0x1805000e0..0x180500fb0.
#include "game/EvScript.h"
#include "wk/Math.h"

extern unsigned char* g_unk_180B205C0;
extern unsigned char* g_unk_180B6D788;
extern void* g_unk_18079BEF8;
extern void* g_unk_1807AB210;
extern unsigned char g_unk_180B661E0[], g_unk_180AF75A0[];
extern const char g_unk_1806B548C[], g_unk_1806B5104[], g_unk_1806B5108[], g_unk_1806B42A8[];
extern unsigned int g_unk_180B66574;
void* FindCmpEntry(const char*);
void* FUN_1802dbac0();
void FUN_180482240(void*, void*, unsigned char);
void FUN_180481a10(void*, void*, unsigned __int64, void*, float, unsigned short, unsigned char);
unsigned short FUN_1803f3640(void*, unsigned short, void*, void*, unsigned __int64);
short FUN_1801c8a20(void*, unsigned short);
void FUN_1801c9150(void*, unsigned short);
void FUN_1803f3970(void*, unsigned short, unsigned __int64);
void FUN_1803edf90(void*, short);
void FUN_1804965d0(void*, int, int);
void FUN_1802eaa80(void*, unsigned char);
unsigned char FUN_1802eaaf0(void*);
void FUN_18030f770(void*);
void FUN_18030f970(void*);
void FUN_180501e20(int);
void FUN_180501c10();
void FUN_180505540();
void FUN_180505690();
void FUN_1805057a0();
void FUN_180505800();

static inline void SetCamera(const char* entry)
{
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(entry), 0, 0, 0.0f, 0, 0);
}

static inline void SetMotion(unsigned char* actor, unsigned int state, int a, int b, int mode)
{
    *(unsigned int*)(actor + 0xe34) = state;
    unsigned char* archive = ((unsigned char* (*)(void*))(*(void***)actor)[14])(actor);
    unsigned int offset = ((unsigned int*)archive)[*(unsigned int*)archive];
    *(void**)(actor + 0xf38) = archive + *(__int64*)(archive + offset + a);
    archive = ((unsigned char* (*)(void*))(*(void***)actor)[14])(actor);
    offset = ((unsigned int*)archive)[*(unsigned int*)archive];
    *(void**)(actor + 0xf40) = archive + *(__int64*)(archive + offset + b);
    *(int*)(actor + 0xf50) = mode;
    *(float*)(actor + 0xf48) = 0.0f;
    *(unsigned short*)(actor + 0xf4c) = 0;
    *(float*)(actor + 0xf54) = 1.0f;
}

void FUN_1805000e0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180500200();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1805004e0
void FUN_1805004e0()
{
    void* owner = FUN_1803f0110(g_unk_180AF7EE0, 0, 0);
    FUN_1803edf90(g_unk_180AF75A0, 0x15);
    FUN_1804965d0(g_unk_1807AB210, 14, 1);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x4a0), 0x8000000);
    FUN_1803f5170(MGR, 1, (void*)FUN_180501c10, 0, -1, 1);
    FUN_180482240(g_unk_180B661E0, owner, 0);
    FUN_1803f35f0(MGR, 0x1068, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1805005f0
void FUN_1805005f0()
{
    void* owner = FUN_1803f0110(g_unk_180AF7EE0, 3, 0);
    FUN_1803f5170(MGR, 1, (void*)FUN_180505690, 0, -1, 1);
    FUN_180482240(g_unk_180B661E0, owner, 0);
    FUN_1803f35f0(MGR, 0x1082, 0, 0, 0);
    if (*(void**)(g_unk_180B6D788 + 0xa8)) {
        FUN_180481b20(g_unk_180B661E0);
        FUN_1802eaa80(*(void**)(g_unk_180B6D788 + 0xa8), 1);
        while (FUN_1802eaaf0(*(void**)(g_unk_180B6D788 + 0xa8)))
            FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    }
    FUN_1803f35f0(MGR, 0x1083, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180505690();
}

// FUNCTION: MAIN 0x180500730
void FUN_180500730()
{
    unsigned char* actor = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 5, 0);
    FUN_1803f5170(MGR, 1, (void*)FUN_1805057a0, 0, -1, 1);
    FUN_180482240(g_unk_180B661E0, actor, 0);
    FUN_1803f35f0(MGR, 0x104b, 0, 0, 0);
    SetMotion(actor, 0x104, 0x2b8, 0x2c0, 5);
    FUN_1804567c0(*(void**)(MGR + 0x30), 30);
    FUN_1803f35f0(MGR, 0x104c, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x4a0), 4);
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

void FUN_1805008c0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180500e10();  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: dialog select, camera zero arguments and saved registers differ.
// FUNCTION: MAIN 0x1805000e0
void FUN_1805000e0()
{
    unsigned short id = (*(unsigned int*)(g_unk_180B205C0 + 0x49c) & 0x20000000) ? 0x1061 : 0x1058;
    FUN_1803f5170(MGR, 1, (void*)FUN_180501e20, 1, 0x1090001, 1);
    SetCamera(g_unk_1806B548C);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 1131.53f, 49.01f, -1527.72f, -0.24f);
    FUN_1803f35f0(MGR, id, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180501e20(1);
}

// NONMATCHING: camera argument stores, saved registers and scheduling differ.
// FUNCTION: MAIN 0x180500e10
void FUN_180500e10()
{
    unsigned char* actor = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 5, 0);
    FUN_1803f5170(MGR, 1, (void*)FUN_180505800, 0, -1, 1);
    SetCamera(g_unk_1806B548C);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 1131.53f, 49.01f, -1527.72f, -0.24f);
    FUN_1803f35f0(MGR, 0x1054, 0, 0, 0);
    SetMotion(actor, 0x104, 0x2b8, 0x2c0, 5);
    FUN_1804567c0(*(void**)(MGR + 0x30), 30);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}
