#include "game/EvScript.h"

extern unsigned char *g_unk_180B205C0, *g_unk_180B6D768, *g_unk_1807A9C20, *g_unk_18079BEF8;
extern void* g_unk_1807AB210;
extern unsigned char g_unk_180B661E0[];
extern unsigned int g_unk_180B66574;
extern const char g_unk_1806B487C[], g_unk_18067D598[];
extern const float g_unk_1806B54E4;
void* FUN_1802dbac0();
void FUN_18043b570(const wk::math::cVec*, int, unsigned int);
unsigned char FUN_180436450(void*, int);
void FUN_180436980(void*, int);
unsigned char FUN_180436700(void*);
void FUN_1804965d0(void*, int, int);
void FUN_1804ec2b0();
void FUN_1804e9d50();
void* FindCmpEntry(const char*);
void FUN_180481a10(void*, void*, u64, void*, float, unsigned int, unsigned char);
void FUN_1804561c0(void*);
void* FUN_1803f0650(void*, unsigned int);
void FUN_180456520(void*);
void FUN_180456750(void*);

namespace {
template<class T> T& field(void* p, size_t off) { return *(T*)((unsigned char*)p + off); }
inline void wait(int n) { FUN_1804567c0(field<void*>(MGR, 0x30), n); }
}

// FUNCTION: MAIN 0x1804ebdd0
void FUN_1804ebdd0()
{
    FUN_1803f4900(MGR);
    AtomicOrWord(&field<u32>(g_unk_180B205C0, 0x464), 0x40000000);
    FUN_180439d60(g_unk_1807A9C20);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 2, 0);
    while (g_unk_1807A9C20[0x25]) wait(1);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 2442.06f, 319.5f, -3188.43f, g_unk_1806B54E4);
    FUN_180439e90(g_unk_1807A9C20);
    while (g_unk_1807A9C20[0x25]) wait(1);
    FUN_1803f35f0(MGR, 0x101e, 0, 0, 0);
    unsigned int id = FUN_18043a730(8);
    FUN_18043b570(field<wk::math::cVec*>(field<void*>(g_unk_180B6D768, 0x28), 0xa8), 1, id);
    id = FUN_18043a730(8);
    FUN_18043b570(field<wk::math::cVec*>(field<void*>(g_unk_180B6D768, 0x30), 0xa8), 1, id);
    id = FUN_18043a730(8);
    FUN_18043b570(field<wk::math::cVec*>(field<void*>(g_unk_180B6D768, 0x38), 0xa8), 1, id);
    id = FUN_18043a730(8);
    FUN_18043b570(field<wk::math::cVec*>(field<void*>(g_unk_180B6D768, 0x40), 0xa8), 1, id);
    id = FUN_18043a730(8);
    FUN_18043b570(field<wk::math::cVec*>(field<void*>(g_unk_180B6D768, 0x48), 0xa8), 1, id);
    id = FUN_18043a730(8);
    FUN_1803f2e10(MGR, field<wk::math::cVec*>(actor, 0xa8), 0, id);
    if (!FUN_180436450(&g_unk_180B205C0, 0x22)) {
        FUN_1803f35f0(MGR, 0x101f, 0, 0, 0);
        FUN_180436980(&g_unk_180B205C0, 0x22);
        if (FUN_180436700(&g_unk_180B205C0)) {
            FUN_1804965d0(g_unk_1807AB210, 0xcd, 1);
            FUN_1803f35f0(MGR, 9, 0, 0, 0);
        }
    }
    AtomicOrWord(&field<u32>(g_unk_180B205C0, 0x464), 0x20000000);
    FUN_1803f48d0(MGR, 1);
}

void FUN_1804ec0c0();  // lifted (src/main/lifted); hand-written: src/candidates/main
