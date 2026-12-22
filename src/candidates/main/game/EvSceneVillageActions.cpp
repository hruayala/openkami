// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneVillageActions.cpp. Not built.

// NONMATCHING: compiler narrows the global wait-flag test to a byte; argument scheduling differs.
// CANDIDATE: MAIN 0x1804ecc00
void FUN_1804ecc00()
{
    FUN_1803f4900(MGR);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804ecd10, 0, -1, 1);
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(g_unk_1806B5494), 0, 0, 0.0f, 0, 0);
    while (!(g_unk_180B66574 & 2)) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1803f35f0(MGR, 0x1023, 0, 0, 0);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}

