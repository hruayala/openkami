// Player reset callbacks and the two-gate crossfade controller.
#include "game/EvScript.h"
#include "game/SetPieces.h"
#include "game/UnknownSystems.h"

extern unsigned char* g_unk_180B759C8;
extern unsigned char g_unk_180B699B0[];
extern void* g_unk_1807AB210;
void FUN_1803f5b00(void*, int, int);
short FUN_180496f80(void*, int);
void FUN_1804aec20(void*, unsigned char, unsigned char, unsigned char);
void FUN_1803edb40(unsigned int);
int FUN_18044b8f0(void*, int);
void FUN_18044c200(void*, int, unsigned short);
void FUN_1802df720(int, float);

// FUNCTION: MAIN 0x180657070
void FUN_180657070()
{
    cObj* player = FUN_1802dbac0();
    FUN_1803f3bc0(MGR, player, -402.2f, -122.5f, -5968.7f, 1.36f);
    FUN_1803f5b00(MGR, 4, 1);
    FUN_180439e90(CTRL9C20);
    unsigned char* entry = (unsigned char*)FUN_1803f2e00(MGR, 5);
    *(unsigned int*)(entry + 0x24) &= 0xffff7fff;
    FUN_180481b20(&g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x180657110
void FUN_180657110()
{
    cObj* player = FUN_1802dbac0();
    FUN_1803f3bc0(MGR, player, -633.2f, -58.0f, -2547.0f, 2.97f);
    FUN_1803f5b00(MGR, 3, 1);
    FUN_180439e90(CTRL9C20);
    FUN_180481b20(&g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1806571a0
void FUN_1806571a0()
{
    cObj* player = FUN_1802dbac0();
    FUN_1803f3bc0(MGR, player, -1201.4f, -137.4f, -5326.9f, 2.67f);
    AtomicAndWord(g_unk_180B6B2C4, 0xfeffffff);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x180657230
void FUN_180657230()
{
    FUN_18045ae30(16, 1);
    FUN_180467bc0(17, 1);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x360), 0x400);
    FUN_180481b20(&g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1806572d0
void FUN_1806572d0()
{
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 6, 0);
    FUN_1803f57d0(MGR, 0x1070, actor, actor, 0);
    FUN_1803f48d0(MGR, 1);
}

void FUN_180657320();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180657580();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180657320
void FUN_180657320()
{
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0xd20), 0x200);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}
