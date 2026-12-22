// main.dll 0x180505200..0x180505830: cutscene events.
#include "game/EvScript.h"
#include "wk/Math.h"

extern unsigned char* g_unk_180B205C0;
extern unsigned char* g_unk_18079BEF8;
extern unsigned char* g_unk_1807A9C20;
extern unsigned char* g_unk_180B6D788;
extern unsigned char* g_unk_180B6D790;
extern unsigned char g_unk_180B661E0[];
extern unsigned char g_unk_180AF75A0[];
void* FUN_1802dbac0();
void FUN_180481b20(void*);
void FUN_180482240(void*, void*, unsigned char);
void FUN_1803edf90(void*, short);
void FUN_1803ed0e0(void*, int, int, unsigned char, void*, int, int);
unsigned char FUN_1804ffd90(void*);
void FUN_1804ffd10(void*);
void FUN_1802eaa80(void*, unsigned char);
void FUN_1802eb0e0(void*);
void FUN_1805053c0();
void FUN_180501c10();
void FUN_180505200();
void FUN_180507880();

#define OBJ6D788(off) (*(unsigned char**)(g_unk_180B6D788 + (off)))

void FUN_180505200();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1805053c0
void FUN_1805053c0()
{
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x49c), 1);
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x180505420
void FUN_180505420()
{
    FUN_1803f35f0(MGR, 0x10b6, 0, 0, 0);
    if (*(short*)(g_unk_18079BEF8 + 0x2dc) == 0) {
        AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x4a0), 0xffdfffff);
        FUN_1803f2230(MGR, 0x11, 0, 0);
        FUN_1803f48d0(MGR, 1);
        return;
    }
    FUN_1803f5170(MGR, 1, (void*)FUN_180501c10, 0, -1, 1);
    FUN_1803f35f0(MGR, 0x10b7, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x180505540
void FUN_180505540()
{
    unsigned char* o = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 5, 0);
    AtomicAndWord((volatile unsigned int*)(o + 0x11e8), 0xffdfffff);
    unsigned char* player = (unsigned char*)FUN_1802dbac0();
    *(unsigned int*)(player + 0xd40) &= 0xfffffffd;
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1805055b0
void FUN_1805055b0(unsigned short id)
{
    void* o = FUN_1803f0110(g_unk_180AF7EE0, 0x15, 0);
    FUN_1803f5170(MGR, 1, (void*)FUN_180507880, 0, -1, 1);
    FUN_180482240(g_unk_180B661E0, o, 0);
    FUN_1803f35f0(MGR, id, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f35f0(MGR, 0x10a2, 0, 0, 0);
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

void FUN_180505690();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1805057a0
void FUN_1805057a0()
{
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x4a0), 4);
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: argument setup of FUN_1803ed0e0 and manager-global reload scheduling differ.
// FUNCTION: MAIN 0x180505690
void FUN_180505690()
{
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x4a0), 0x40000);
    if (OBJ6D788(0xa8))
        FUN_1802eaa80(OBJ6D788(0xa8), 0);
    if (OBJ6D788(0xa8)) {
        FUN_1802eb0e0(OBJ6D788(0xa8));
        *g_unk_180B6D790 = 1;
    } else {
        *g_unk_180B6D790 = 0;
    }
    FUN_1803ed0e0(g_unk_180AF75A0, 0x17, -1, 1, (void*)FUN_180505200, 0, 0);
    if (*(unsigned int*)(g_unk_180B205C0 + 0x49c) & 0x8000000)
        AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x49c), 2);
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}
