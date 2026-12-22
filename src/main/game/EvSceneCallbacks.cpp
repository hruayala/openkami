#include "game/EvScript.h"

extern unsigned char g_unk_180B65ED0[];
extern unsigned int g_unk_180B65F18;
void FUN_18048c8c0(void*, void*);
void FUN_18048c8e0(void*, void*);
void FUN_18048c8f0(void*, void*);
void FUN_1804ffdb0();
void FUN_1804ffdc0();
void FUN_1804ffdd0();
void FUN_1804ffe50();
void FUN_1804ffe80();
void FUN_1804ffe90();

// FUNCTION: MAIN 0x1804ffdf0
void FUN_1804ffdf0()
{
    FUN_18048c8c0(g_unk_180B65ED0, (void*)FUN_1804ffdb0);
    FUN_18048c8e0(g_unk_180B65ED0, (void*)FUN_1804ffdc0);
    FUN_18048c8f0(g_unk_180B65ED0, (void*)FUN_1804ffdd0);
    AtomicOrWord(&g_unk_180B6B2A0[6], 0x4000000);
}

// FUNCTION: MAIN 0x1804ffec0
void FUN_1804ffec0()
{
    FUN_18048c8c0(g_unk_180B65ED0, (void*)FUN_1804ffe50);
    FUN_18048c8e0(g_unk_180B65ED0, (void*)FUN_1804ffe80);
    FUN_18048c8f0(g_unk_180B65ED0, (void*)FUN_1804ffe90);
    g_unk_180B65F18 |= 0x100;
}
