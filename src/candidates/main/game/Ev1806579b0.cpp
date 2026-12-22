// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev1806579b0.cpp. Not built.

// NONMATCHING: effect completion is tested directly as a byte instead of a shifted flag word.
// CANDIDATE: MAIN 0x180657b80
void FUN_180657b80()
{
    AtomicOrWord(g_unk_180B6B2A0, 0x80);
    FUN_1803f4900(MGR);
    FUN_180481a10(&g_unk_180B661E0, FindCmpEntry(g_unk_1806BDDE4), 0, 0, 0.0f, 0, 0);
    unsigned int effect = FUN_18043a730(50);
    wk::math::cVec position(99.0f, 216.0f, -2657.0f, 1.0f);
    FUN_18043b570(&position, 0, effect);
    FUN_1804567c0(*(void**)(MGR + 0x30), 120);
    while (((g_unk_180B66574 >> 1) & 1) == 0)
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_180481cc0(&g_unk_180B661E0, 0);
    AtomicAndWord(g_unk_180B6B2A0, 0xffffff7f);
    FUN_1803f48d0(MGR, 1);
}

