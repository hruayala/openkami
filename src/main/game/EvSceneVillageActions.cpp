#include "game/EvScript.h"

extern unsigned char g_unk_180B661E0[];
extern unsigned char* g_unk_180B205C0;
extern unsigned int g_unk_180B6B2C4, g_unk_180B66574;
extern const char g_unk_1806B5494[];
void FUN_1804ecd10();
void FUN_1804ece80();
void* FindCmpEntry(const char*);
void FUN_180481a10(void*, void*, u64, void*, float, unsigned int, unsigned char);

namespace {
inline unsigned int* flags() { return (unsigned int*)(g_unk_180B205C0 + 0x464); }
}

// FUNCTION: MAIN 0x1804ece80
void FUN_1804ece80()
{
    FUN_1803f4900(MGR);
    FUN_180481cc0(g_unk_180B661E0, 0);
    AtomicAndWord(flags(), 0xffdfffff);
    AtomicAndWord(flags(), 0xffefffff);
    FUN_1803f48d0(MGR, 1);
}

void FUN_1804ecd40();  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1804ecc00();  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1804ecae0
void FUN_1804ecae0()
{
    FUN_1803f4900(MGR);
    FUN_180481cc0(g_unk_180B661E0, 0);
    AtomicAndWord(&g_unk_180B6B2C4, 0xffffefff);
    FUN_1803f48d0(MGR, 1);
}

// FUNCTION: MAIN 0x1804ecd40
void FUN_1804ecd40()
{
    FUN_1803f4900(MGR);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804ece80, 0, -1, 1);
    unsigned short message;
    if (!(*flags() & 0x80000)) {
        AtomicOrWord(flags(), 0x80000);
        message = 0x1040;
    } else message = 0x1041;
    FUN_1803f35f0(MGR, message, 0, 0, 0);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    AtomicAndWord(flags(), 0xffdfffff);
    AtomicAndWord(flags(), 0xffefffff);
    FUN_1803f48d0(MGR, 1);
}
