// main.dll 0x180516fd0..0x180518000: cutscene event commands and ut28.
#include "game/EvActors.h"
#include "wk/mem/Heap.h"

extern void* g_unk_180B71BE0;
extern void* g_unk_180B71BD0;
extern unsigned char* g_unk_1807AB210;
unsigned char FUN_1804a0900(void* p, unsigned char v);
void FUN_1801710e0(void* tbl, int v);
void FUN_1803f5b00(void* mgr, int a, int b);
unsigned char FUN_1801bd480();
void FUN_1804971c0(void* p, unsigned int id, void* pos, float a, float b, float c);

void FUN_180517590();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180517610
void FUN_180517610()
{
    FUN_1801710e0(&g_unk_1808909C0, 0);
    AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x35c), 0xffffefff);
    wk::mem::_MemoryFree(g_unk_180B71BD0);
    g_unk_180B71BE0 = 0;
}

// FUNCTION: MAIN 0x180517670
void FUN_180517670()
{
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 1000.09998f, -93.0f, 4155.0f, 0.0f);
    FUN_1803f5b00(MGR, 2, 1);
    FUN_180439e90(CTRL9C20);
    FUN_180481b20(&g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1805176f0
void FUN_1805176f0()
{
    unsigned char* o = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 0, 0);
    unsigned char b = FUN_1801bd480();
    FUN_1804971c0(g_unk_1807AB210, b % 5 + 0x24, *(void**)(o + 0xa8), -1.39626336f, FLD(o, float, 0xb4), 6.0f);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x53c), 0x40000);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1805177b0
void FUN_1805177b0()
{
    unsigned char* o = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 1, 0);
    unsigned char b = FUN_1801bd480();
    FUN_1804971c0(g_unk_1807AB210, b % 5 + 0x24, *(void**)(o + 0xa8), -1.39626336f, FLD(o, float, 0xb4), 6.0f);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x180517850
void FUN_180517850()
{
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), -7.0f, 0.5f, 1536.59998f, -0.129999995f);
    AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x53c), 0xfdffffff);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x180517b00
void FUN_180517b00()
{
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), -13.0f, -7.53999996f, 1765.59998f, 0.340000004f);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

short FUN_180496f80(void* p, int v);
void FUN_1803f5d10(void* mgr);
void FUN_1802247d0(void* p);
void FUN_180224610(void* p);
void FUN_1802dfe00(int a, int b);
void FUN_180449ef0(void* tbl, int a, float b, float c, float d);
void FUN_1803ed1c0(void* tbl, int v);
void FUN_180517e40();
void FUN_180517ed0();
void FUN_1805189a0();
void FUN_180517b00();

void FUN_180517b70();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180517d50
void FUN_180517d50()
{
    if (!(FLD(g_unk_180B205C0, unsigned int, 0x53c) & 0x8000000)) {
        if (FUN_1803f3380(MGR, 1, 0, 1)) {
            FUN_180170830(0xf0004);
            unsigned char* m = MGR;
            FUN_1803f4900(MGR);
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, (void*)FUN_1805189a0, -1));
        }
    }
}

// FUNCTION: MAIN 0x1805189a0
void FUN_1805189a0()
{
    FUN_1804567c0(*(void**)(MGR + 0x30), 0x1e);
    FUN_1803f5170(MGR, 1, (void*)FUN_180517b00, 0, -1, 1);
    FUN_1803f5d10(MGR);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), -13.0f, -7.53999996f, 1765.59998f, 0.340000004f);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x18051ab30
void FUN_18051ab30()
{
    unsigned char* o = FLD(MGR, unsigned char*, 0x248);
    FLD(o, unsigned int, 0xd40) |= 2;
    FUN_1802247d0(o);
    FUN_180224610(o);
    FUN_1802dfe00(0xf, 0);
    FUN_18045ae30(0xf, 1);
    FUN_1803f5b00(MGR, 0, 1);
    FUN_180439e90(CTRL9C20);
    FUN_1803f48d0(MGR, 1);
}

void FUN_18051ae90();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18051b180
void FUN_18051b180()
{
    FUN_180449ef0(&g_unk_180B4DFF0, 0xb9, 30.0f, 1.0f, -1.0f);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

void FUN_18051b1e0();  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: atomic loop register allocation.
// FUNCTION: MAIN 0x18051ae90
void FUN_18051ae90()
{
    AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x568), 0xffefffff);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: call/atomic ordering and register allocation.
// FUNCTION: MAIN 0x18051b1e0
void FUN_18051b1e0()
{
    FUN_1803ed1c0(g_unk_180AF75A0, 1);
    AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x560), 0xfffffffd);
    FUN_1803f48d0(MGR, 1);
}
