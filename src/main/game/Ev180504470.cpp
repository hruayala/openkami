// main.dll 0x180504470..0x180504930: cutscene events.
#include "game/SetPieces.h"
#include "game/EvScript.h"

extern unsigned char* g_unk_180B205C0;
extern unsigned char* g_unk_1807A9C20;
extern unsigned char* g_unk_180B6D788;
extern unsigned char g_unk_180AF75A0[];
extern unsigned char g_unk_180B4DFF0[];
extern unsigned char g_unk_180B65ED0[];
extern unsigned int g_unk_180B6B2AC;
void FUN_18030fa40(void*);
void FUN_180345a50(void*, unsigned char);
void FUN_1803ee0a0(void*, int);
unsigned char FUN_1803eeb80(void*, int);
unsigned char FUN_1803eec80(void*, int, int, unsigned char);
void FUN_18048c720(void*, int);
void FUN_18044ae30(void*, unsigned char, int);
void FUN_1804561c0(void*);
void FUN_180456520(void*);
void FUN_180456750(void*);
void* FUN_1803f0650(void*, unsigned int);
void FUN_180503590();
void FUN_180503940();
void FUN_180503a20();
void FUN_180506eb0();

#define SLOT(off) (*(unsigned char**)(g_unk_180B6D788 + (off)))

void FUN_180504470();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1805046d0();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180504800
void FUN_180504800()
{
    while (g_unk_1807A9C20[0x25])
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    if (SLOT(0x20))
        ((cObjSimple*)SLOT(0x20))->hide();
    FUN_18048c720(g_unk_180B65ED0, 0xae);
    FUN_18044ae30(g_unk_180B4DFF0, 0, 1);
    FUN_18044ae30(g_unk_180B4DFF0, 1, 4);
    FUN_1803f0110(g_unk_180AF7EE0, 0, 0);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x4a0), 0x40000000);
    FUN_180439e90(g_unk_1807A9C20);
    unsigned char* mgr = MGR;
    unsigned int token = ((unsigned int (*)(void*))(*(void***)(mgr + 0x20))[1])(mgr + 0x20);
    unsigned char* task = *(unsigned char**)(mgr + 0x30);
    FUN_1804561c0(task);
    *(*(unsigned char**)(task + 0x18) + 0xc) = 0;
    *(void**)(task + 0x18) = FUN_1803f0650((void*)FUN_180506eb0, token);
    FUN_180456520(task);
    FUN_180456750(task);
}

// TODO D2: 0x180503a20 2639 bytes: cutscene with float tables and 64-bit stack math; not attempted.
// TODO D2: 0x180504930 2252 bytes: long atomic-flag cutscene; not attempted.

// NONMATCHING: zero store of the short at +0x13B0 is emitted via a register (xor ax) instead of an immediate.
// FUNCTION: MAIN 0x180504470
void FUN_180504470()
{
    unsigned char* o6 = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 6, 0);
    unsigned char* o7 = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 7, 0);
    unsigned char* o8 = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 8, 0);
    unsigned char* o9 = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 9, 0);
    if (g_unk_180B6B2C4[0] & 0x40000000) {
        if (SLOT(0x28))
            ((ut1a*)SLOT(0x28))->playMotion(2, 1);
        if (SLOT(0x30))
            FUN_180345a50(SLOT(0x30), 1);
        FUN_180439e90(g_unk_1807A9C20);
    }
    FUN_1803edf90(g_unk_180AF75A0, 0x200);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x49c), 0x40000);
    AtomicAndWord((volatile unsigned int*)(o6 + 0x11e8), 0xdfffffff);
    AtomicAndWord((volatile unsigned int*)(o6 + 0x11e8), 0xefffffff);
    AtomicAndWord((volatile unsigned int*)(o6 + 0x11e8), 0xf7ffffff);
    AtomicAndWord((volatile unsigned int*)(o7 + 0x11e8), 0xdfffffff);
    AtomicAndWord((volatile unsigned int*)(o7 + 0x11e8), 0xefffffff);
    AtomicAndWord((volatile unsigned int*)(o7 + 0x11e8), 0xf7ffffff);
    AtomicAndWord((volatile unsigned int*)(o7 + 0x11e8), 0xfbffffff);
    *(unsigned short*)(o7 + 0x13b0) = 0;
    FUN_18030fa40(o7);
    FUN_18030fa40(o8);
    FUN_18030fa40(o9);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}
