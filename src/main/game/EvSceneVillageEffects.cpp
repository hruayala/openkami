#include "game/EvScript.h"
#include "game/UnknownEffect.h"

extern unsigned char g_unk_180B661E0[], g_unk_180AF8780[], g_unk_180B4DFF0[];
extern unsigned int g_unk_180B66574;
extern const char g_unk_1806B5478[], g_unk_1806B547C[];
extern const float g_unk_1806B54E0, g_unk_1806B549C;
void FUN_1804eb950();
void FUN_1804ebc20();
void* FindCmpEntry(const char*);
void* FUN_1802dbac0();
void FUN_180481a10(void*, void*, u64, void*, float, unsigned int, unsigned char);
void FUN_1803f1600(void*, void*);
void FUN_18044a160(void*, int, int);

namespace {
__forceinline void sequence(void* callback, const char* name, float x, float y, float z, float yaw, unsigned int slot)
{
    FUN_1803f4900(MGR);
    FUN_1803f5170(MGR, 1, callback, 0, -1, 1);
    FUN_1804567c0(*(void**)(MGR + 0x30), 60);
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(name), 0, 0, 0.0f, 0, 0);
    FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), x, y, z, yaw);
    while (!(g_unk_180B66574 & 2)) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1803f1600(g_unk_180AF8780, *(void**)(MGR + slot));
    FUN_18044a160(g_unk_180B4DFF0, 0x56, 0);
    UnkEffectParam effect;
    effect.m_pos = **(wk::math::cVec**)((unsigned char*)*(void**)(MGR + slot) + 0xa8);
    effect.m_40 = 0.5f;
    FUN_1801989f0(0, 2, 0, &effect, -1, -1);
    FUN_1804567c0(*(void**)(MGR + 0x30), 60);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}
}

void FUN_1804eb6d0();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804eb9a0();  // lifted (src/main/lifted); hand-written: src/candidates/main
