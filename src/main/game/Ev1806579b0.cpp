// Brush-triggered event dispatch and camera-effect wait.
#include "game/EvScript.h"
#include "game/SetPieces.h"

extern unsigned int g_unk_180B66574;
extern const char g_unk_1806BDDE4[];
void FUN_180657dc0();
void* FindCmpEntry(const char*);
void FUN_18043b570(const wk::math::cVec*, int, unsigned int);

// FUNCTION: MAIN 0x1806579b0
void FUN_1806579b0()
{
    if (!FlagCheck(97) && (*(unsigned int*)(g_unk_180B205C0 + 0x9dc) & 0x40000000) &&
        !(*(unsigned int*)(g_unk_180B205C0 + 0xd3c) & 0x8000000) &&
        !(g_unk_180B6B2C4[0] & 0x1000000)) {
        if (!FUN_1803f3380(MGR, 30, 0, 0) && !FUN_1803f3380(MGR, 31, 0, 0)) {
            utd9::setBrushFlag(0xf120007);
            unsigned char* mgr = MGR;
            FUN_1803f4900(mgr);
            unsigned int task = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_180657dc0, -1);
            FUN_1803f3170(mgr, task);
            return;
        }
    }
}

void FUN_180657b80();  // lifted (src/main/lifted); hand-written: src/candidates/main
