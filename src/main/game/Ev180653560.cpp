// Scene frame gates, destination transition, and completion callbacks.
#include "game/EvScript.h"
#include "game/cObj.h"
#include "game/UnknownSystems.h"

extern unsigned char* g_unk_180B205C0;
extern unsigned int g_unk_180B6B2C4, g_unk_180B6B2AC, g_unk_180B6ACC4;
extern unsigned char g_unk_180B661E0[], g_unk_180B6A9B0[], g_unk_180799B50[], g_unk_180AF75A0[];
extern unsigned char g_unk_1809CED58[];

void FUN_1806543e0();
void FUN_180653dc0();
void FUN_180653e70();
void FUN_180653ef0();
void FUN_1806540a0();
void FUN_180170cf0(void*, int);
void FUN_1803f1810(void*, int);
void FUN_1803e2a90(void*, int, int, int, unsigned int, unsigned int, int);
void FUN_1803f2240(void*, unsigned short, const wk::math::cVec*, float, unsigned char, int);
void FUN_1804afc90(void*, unsigned int);
void FUN_1803f5b00(void*, int, int);
void FUN_1803ed010(void*, int);
void FUN_1803ee0a0(void*, unsigned short);
void FUN_1804a6090();
void FUN_1801993f0(void*, int, unsigned char);
void FUN_180446490(unsigned char, int);

void FUN_180653560();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180653730
void FUN_180653730()
{
    FUN_1803f1810(MGR, 10);
    if (!(g_unk_180B6B2C4 & 0x20000000))
        FUN_1803e2a90(g_unk_1809CED58, 0, 8, 0, 0x80ffffff, 0xffffff, 30);
    AtomicAndWord(g_unk_180B6B2A0, 0xfeffffff);
    wk::math::cVec destination(-385.0f, -56.0f, -2096.0f, 1.0f);
    AtomicOrWord(&g_unk_180B6ACC4, 0x100);
    AtomicOrWord(&g_unk_180B6B2AC, 0x20);
    FUN_1803f2240(MGR, 0xf12, &destination, 2.44f, 0, 0);
    FUN_1804afc90(g_unk_180B6A9B0, 1);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x180653890
void FUN_180653890()
{
    AtomicAndWord(&g_unk_180B6B2C4, 0xefffffff);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1806538e0
void FUN_1806538e0()
{
    cObj* player = FUN_1802dbac0();
    FUN_1803f3bc0(MGR, player, -1670.2f, -92.5f, -1182.0f, -2.64f);
    FUN_1803f5b00(MGR, 2, 1);
    FUN_180439e90(g_unk_1807A9C20);
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x180653970
void FUN_180653970()
{
    cObj* player = FUN_1802dbac0();
    FUN_1803f3bc0(MGR, player, -32.3f, -9997.5f, 26.4f, 1.38f);
    FUN_1803ed010(g_unk_180AF75A0, 1);
    FUN_1803ee0a0(g_unk_180AF75A0, 1);
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x180653a00
void FUN_180653a00()
{
    FUN_1804a6090();
    cObj* player = FUN_1802dbac0();
    FUN_1803f3bc0(MGR, player, -1760.6f, -92.5f, -1452.5f, 2.09f);
    AtomicOrWord((unsigned int*)(g_unk_180B205C0 + 0xd1c), 0x10000000);
    FUN_1801993f0(g_unk_180799B50, 4, 0);
    FUN_180446490(0, 1);
    AtomicOrWord((unsigned int*)(g_unk_180B205C0 + 0xd1c), 0x8000);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}
