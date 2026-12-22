#include "game/EvActors.h"

static_assert(sizeof(cBamboo) == 0x10e0, "cBamboo size");

// FUNCTION: MAIN 0x1804ff7b0
cBamboo::cBamboo() {}

// FUNCTION: MAIN 0x1804ff7f0
cBamboo::~cBamboo()
{
    switch (getE88()) {
    case 0x817: FUN_180199eb0(g_unk_180799B50, 0x22f); break;
    case 0x81c: FUN_180199eb0(g_unk_180799B50, 0x234); break;
    }
}

// FUNCTION: MAIN 0x1804ff860 ??_GcBamboo@@UEAAPEAXI@Z
