// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev180653560.cpp. Not built.

// NONMATCHING: flag tests use direct masks and atomic loops reload the first observed word.
// CANDIDATE: MAIN 0x180653560
void FUN_180653560()
{
    if (!(*(unsigned int*)(g_unk_180B205C0 + 0xd20) & 0x4000) && FUN_1803f3380(MGR, 17, 0, 1))
        FUN_180170830(0x4e0031);
    if (!(*(unsigned int*)(g_unk_180B205C0 + 0xd1c) & 0x40000000) && FUN_1803f3380(MGR, 20, 0, 1)) {
        FUN_180170830(0x4e0001);
        unsigned char* mgr = MGR;
        FUN_1803f4900(mgr);
        unsigned int task = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_1806543e0, -1);
        FUN_1803f3170(mgr, task);
    }
    FUN_180653dc0();
    FUN_180653e70();
    FUN_180653ef0();
    FUN_1806540a0();
    if (FUN_1803f3380(MGR, 29, 0, 0) && !((g_unk_180B6B2C4 >> 27) & 1)) {
        AtomicOrWord(&g_unk_180B6B2C4, 0x8000000);
        FUN_180170cf0(&g_unk_1808909C0, 1);
        return;
    }
    if (!FUN_1803f3380(MGR, 29, 0, 0) && ((g_unk_180B6B2C4 >> 27) & 1)) {
        AtomicAndWord(&g_unk_180B6B2C4, 0xf7ffffff);
        FUN_180170cf0(&g_unk_1808909C0, 0);
    }
}

