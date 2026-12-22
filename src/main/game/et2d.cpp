// et2d: actor helpers (0x1802e9350..0x1802e9f80).
#include "game/SetPieces.h"
#include "game/UnknownSystems.h"
#include "game/GameFlags.h"

void FUN_1802e9350(cObj* self);

bool FUN_1802e9ec0(cObj* self);

// NONMATCHING: zero store shares a register with the call arguments in the original.
// FUNCTION: MAIN 0x1802e9350
void FUN_1802e9350(cObj* self)
{
    unsigned char* b = (unsigned char*)self;
    *(unsigned int*)(b + 0x1078) = 0;
    *(unsigned int*)(b + 0x1070) = 0x41A00000;
    *(unsigned int*)(b + 0x1074) = 0xC1700000;
    *(unsigned int*)(b + 0x107C) = 0x41000000;
    *(unsigned __int64*)(b + 0x1080) = 0x41200000;
    self->loadDat(*(void**)(b + 0xE80), 1, false);
}

// NONMATCHING: the callee result is compared as int in the original; byte flag test differs.
// FUNCTION: MAIN 0x1802e9ec0
bool FUN_1802e9ec0(cObj* self)
{
    unsigned char* b = (unsigned char*)self;
    if (FlagCheck(140)) {
        if (!FlagCheck(161) || g_unk_1808909C0.FUN_180170bb0(-1) == 2 || *(int*)(b + 0xE88) != 0x32D) return true;
    }
    if (b[0xD40] & 2) return true;
    return false;
}
