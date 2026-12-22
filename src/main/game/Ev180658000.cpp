// Actor dialogue variants and successive archive-layer fades.
#include "game/EvScript.h"
#include "game/SetPieces.h"

extern void* g_unk_18079BEF8;
extern unsigned char g_unk_180AF75A0[], g_unk_180B65ED0[];
extern unsigned char g_unk_180B6B276;

void FUN_180482240(void*, void*, unsigned char);
void FUN_1806573b0();
void FUN_1806573e0();
void FUN_1803f4730(void*, int);
void FUN_1803ed1c0(void*, int);
cObj* FUN_18048bc40(void*, unsigned short, unsigned char);
void FUN_1803f29d0(void*, void*, unsigned int);

static __forceinline void* FadeLayer(unsigned int* archive, unsigned int offset)
{
    unsigned char* base = (unsigned char*)archive;
    return base + *(unsigned __int64*)(base + archive[*archive] + offset);
}

void FUN_180658000();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180658140
void FUN_180658140()
{
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0xd20), 0x10000);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f35f0(MGR, 0x1069, 0, 0, 0);
    if (!G9BEF8[0x2dc]) {
        FUN_1803f4730(MGR, 0);
        FUN_1803ed1c0(g_unk_180AF75A0, 12);
        FUN_1804561d0(*(void**)(MGR + 0x30));
        return;
    }
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 2, 0);
    FUN_1803f5170(MGR, 1, (void*)FUN_1806573e0, 0, -1, 1);
    FUN_180482240(&g_unk_180B661E0, actor, 0);
    FUN_1803f57d0(MGR, 0x1063, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

void FUN_180658460(int layer, float time);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: dialogue variant selection uses different branches and cmov.
// FUNCTION: MAIN 0x180658000
void FUN_180658000()
{
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 2, 0);
    cObj* player = FUN_1802dbac0();
    FUN_1803f3bc0(MGR, player, 1862.0f, -79.5f, -1629.6f, 0.29f);
    FUN_180482240(&g_unk_180B661E0, actor, 0);
    FUN_1804567c0(*(void**)(MGR + 0x30), 30);
    unsigned short dialogue;
    if (g_unk_180B6B276 == 0) dialogue = 0x1064;
    else if (g_unk_180B6B276 == 1) dialogue = 0x1065;
    else if ((unsigned char)(g_unk_180B6B276 - 2) < 2) dialogue = 0x1066;
    else dialogue = 0x1067;
    FUN_1803f5170(MGR, 1, (void*)FUN_1806573b0, 0, -1, 1);
    FUN_1803f57d0(MGR, dialogue, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}
