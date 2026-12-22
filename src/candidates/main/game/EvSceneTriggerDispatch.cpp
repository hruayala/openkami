// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneTriggerDispatch.cpp. Not built.

// NONMATCHING: final progress tests merge into a masked comparison instead of two bit tests.
// CANDIDATE: MAIN 0x1804f0470
void FUN_1804f0470()
{
    FUN_1804e9ba0();
    FUN_1804eaae0();
    FUN_1804ed8d0();
    FUN_1804e9840();
    FUN_1804e9cc0();
    FUN_1804ee300();
    FUN_1804ee3b0();
    FUN_1804e95f0();
    FUN_1804e9680();
    FUN_1804e9720();
    if (FUN_1803f3380(MGR, 0x208, 0, 1) && (flags(0x460) & 0x200000))
        FUN_1803edf90(g_unk_180AF75A0, 0x208);
    if (!FlagCheck(97) && !(flags(0x51c) & 0x4000000) &&
        FUN_1801680d0(g_unk_1808909C0, 6) != 0 && FUN_1803f3380(MGR, 14, 1, 1))
        task((void*)FUN_1804eb4a0);
    FUN_1804ed9f0();
    if (!FlagCheck(97) && !(flags(0x460) & 0x10) && (flags(0x460) & 0x20)) {
        FUN_180170830(0x8003b);
        task((void*)FUN_1804eb680);
    }
    FUN_1804ed960();
    FUN_1804e9920();
    FUN_1804edb00();
    unsigned int progress = flags(0x464);
    if (!(progress & 0x40000) && (progress & 0x400000)) {
        FUN_180170830(0x8004d);
        FUN_1803edf90(g_unk_180AF75A0, 0x201);
        FUN_1803edf90(g_unk_180AF75A0, 0x202);
    }
}

