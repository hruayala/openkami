// Scene transition waits and actor event callbacks.
#include "game/EvScript.h"
#include "game/cObj.h"
#include "game/UnknownSystems.h"

extern unsigned char* g_unk_180B205C0;
extern unsigned char g_unk_180AF75A0[], g_unk_180B661E0[], g_unk_180B65ED0[], g_unk_180B699B0[];
extern unsigned int g_unk_180B6B2C4, g_unk_180B6B2BC, g_unk_180B66574;
extern unsigned char g_unk_180B6A960;
extern void* g_unk_1806BE628;

void FUN_180655200(int);
void FUN_180653890();
void FUN_180653970();
void FUN_180653a00();
void FUN_180653cf0();
void FUN_1803edf90(void*, unsigned short);
void FUN_18048c720(void*, unsigned int);
void FUN_1804561c0(void*);
void* FUN_1803f0650(void*, unsigned int);
void FUN_180456520(void*);
void FUN_180456750(void*);
void FUN_180467bc0(int, int);
void FUN_18045ae30(int, int);
void FUN_1803ed010(void*, int);
void FUN_1803ee0a0(void*, unsigned short);
void FUN_1804ad790(void*);
void FUN_1804ad5a0(void*, int);
void FUN_1804ad560(void*, int);
void FUN_1803f5b00(void*, int, int);
void FUN_1803f4730(void*, int);
void FUN_1804a64d0(void*, int);
void FUN_1804ad770(void*);
void FUN_1804ad570(void*);
void FUN_1804ad5d0(void*);
void FUN_180654990();

void FUN_180654480();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1806546a0
void FUN_1806546a0()
{
    FUN_1803edf90(g_unk_180AF75A0, 1);
    AtomicOrWord((unsigned int*)(g_unk_180B205C0 + 0xd1c), 0x20000000);
    FUN_180439d60(g_unk_1807A9C20);
    while (CTRL9C20[0x25]) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    cObj* player = FUN_1802dbac0();
    FUN_1803f3bc0(MGR, player, -32.3f, -9997.5f, 26.4f, 1.38f);
    FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1803f5170(MGR, 1, (void*)FUN_180653970, 0, -1, 1);
    FUN_18048c720(g_unk_180B65ED0, 0x9f);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180653970();
}

// FUNCTION: MAIN 0x1806547f0
void FUN_1806547f0()
{
    FUN_1803edf90(g_unk_180AF75A0, 10);
    AtomicOrWord((unsigned int*)(g_unk_180B205C0 + 0xd1c), 0x20000000);
    FUN_180439d60(g_unk_1807A9C20);
    while (CTRL9C20[0x25]) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    cObj* player = FUN_1802dbac0();
    FUN_1803f3bc0(MGR, player, -1816.1f, -92.5f, -1325.1f, 2.82f);
    FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1803f5170(MGR, 1, (void*)FUN_180654990, 0, -1, 1);
    FUN_18048c720(g_unk_180B65ED0, 0x65);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    unsigned char* mgr = MGR;
    void* list = mgr + 0x20;
    unsigned int id = (*(unsigned int (**)(void*))(*(void***)list + 1))(list);
    unsigned char* task = *(unsigned char**)(mgr + 0x30);
    FUN_1804561c0(task);
    (*(unsigned char**)(task + 0x18))[0xc] = 0;
    *(void**)(task + 0x18) = FUN_1803f0650((void*)FUN_180654990, id);
    FUN_180456520(task);
    FUN_180456750(task);
}

// FUNCTION: MAIN 0x180654990
void FUN_180654990()
{
    cObj* player = FUN_1802dbac0();
    FUN_1803f3bc0(MGR, player, -1816.1f, -92.5f, -1325.1f, 2.82f);
    FUN_180467bc0(13, 1);
    FUN_18045ae30(12, 1);
    FUN_1803ed010(g_unk_180AF75A0, 10);
    FUN_1803ee0a0(g_unk_180AF75A0, 10);
    AtomicOrWord((unsigned int*)(g_unk_180B205C0 + 0xd1c), 0x400000);
    AtomicOrWord(&g_unk_180B6B2BC, 0x40000);
    FUN_1804ad790(g_unk_180B699B0);
    FUN_1804ad5a0(g_unk_180B699B0, 13);
    FUN_1804ad560(g_unk_180B699B0, 10);
    FUN_1803f5b00(MGR, 1, 1);
    FUN_180439e90(g_unk_1807A9C20);
    FUN_1803f4730(MGR, 0);
    while (!FUN_1803f31f0(MGR, 1) && !(*(unsigned int*)(g_unk_180B205C0 + 0xd1c) & 0x800000))
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1803f4900(MGR);
    FUN_1804a64d0((void*)FUN_180653cf0, 1);
    FUN_18045ae30(13, 1);
    FUN_180467bc0(12, 1);
    AtomicAndWord(&g_unk_180B6B2BC, 0xfffbffff);
    FUN_1804ad770(g_unk_180B699B0);
    FUN_1804ad570(g_unk_180B699B0);
    FUN_1804ad5d0(g_unk_180B699B0);
    g_unk_180B6A960 = 1;
    FUN_1804567c0(*(void**)(MGR + 0x30), 2);
    FUN_1803f5170(MGR, 1, (void*)FUN_180653a00, 0, -1, 1);
    FUN_18048c720(g_unk_180B65ED0, 0x66);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180653a00();
}
