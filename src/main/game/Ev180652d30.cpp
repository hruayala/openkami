// Scene dialogue and camera transition.
#include "game/EvScript.h"
#include "wk/Math.h"

extern unsigned char* g_unk_180B759B8;
extern unsigned char* g_unk_180B205C0;
extern void* g_unk_18079BEF8;
extern void* g_unk_1807AB210;
extern unsigned char g_unk_180B661E0[];
void FUN_180653af0();
void FUN_180653c40();
void FUN_180482240(void*, void*, unsigned char);
unsigned short FUN_1803f3640(void*, unsigned short, void*, void*, unsigned __int64);
short FUN_1801c8a20(void*, unsigned short);
void FUN_1801c9150(void*, unsigned short);
void FUN_1803f3970(void*, unsigned short, unsigned __int64);
unsigned char* FUN_18020cfd0(void*, unsigned int);
void FUN_1804971c0(void*, int, const wk::math::cVec*, float, float, float);

// FUNCTION: MAIN 0x180652d30
void FUN_180652d30()
{
    FUN_1803f4900(MGR);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 1, 0);
    FUN_1803f5170(MGR, 1, (void*)FUN_180653af0, 0, -1, 1);
    FUN_1803f57d0(MGR, 0x1043, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x180652de0
void FUN_180652de0()
{
    unsigned char* actor = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 1, 0);
    g_unk_180B759B8[8] = 0;
    FUN_1803f5170(MGR, 1, (void*)FUN_180653c40, 0, -1, 1);
    unsigned int* flags = (unsigned int*)(g_unk_180B205C0 + 0xd1c);
    unsigned short message;
    if (!(*flags & 0x2000)) {
        AtomicOrWord(flags, 0x2000);
        message = 0x103c;
    } else if (!(*flags & 0x1000)) {
        FUN_180170830(0x4e0013);
        message = 0x103d;
    } else message = 0x103e;
    FUN_180482240(g_unk_180B661E0, actor, 0);
    unsigned short dialog = FUN_1803f3640(MGR, message, actor, actor, 0);
    for (;;) {
        unsigned char choice = 1;
        do {
            if ((unsigned short)FUN_1801c8a20(g_unk_18079BEF8, dialog) == choice) break;
            ++choice;
        } while (choice < 4);
        if (choice != 4) break;
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    }
    FUN_1804567c0(*(void**)(MGR + 0x30), 0x41);
    unsigned char* bone = FUN_18020cfd0(actor, 10);
    FUN_1804971c0(g_unk_1807AB210, 0x21, *(wk::math::cVec**)(bone + 0xa8), -1.22173047f, *(float*)(actor + 0xb4), 4.0f);
    g_unk_180B759B8[8] = 1;
    FUN_1804567c0(*(void**)(MGR + 0x30), 0xf);
    FUN_1801c9150(g_unk_18079BEF8, dialog);
    FUN_1803f3970(MGR, dialog, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180653c40();
}
