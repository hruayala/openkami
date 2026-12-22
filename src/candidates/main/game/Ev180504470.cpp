// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev180504470.cpp. Not built.

// NONMATCHING: flag-word bit tests (shr/test vs test mem) and manager reload placement differ.
// CANDIDATE: MAIN 0x1805046d0
void FUN_1805046d0()
{
    if (*(unsigned int*)(g_unk_180B205C0 + 0x49c) & 0x40000)
        return;
    if (FUN_1803eec80(g_unk_180AF75A0, 0x10, 0, 1))
        FUN_1803ee0a0(g_unk_180AF75A0, 0xf);
    if (FUN_1803eeb80(g_unk_180AF75A0, 0xf) && !(g_unk_180B6B2AC >> 0x1e & 1)) {
        if (FUN_1803eec80(g_unk_180AF75A0, 0xf, 0, 1)) {
            void* fn;
            unsigned char* mgr;
            if (*(unsigned int*)(g_unk_180B205C0 + 0xc9c) & 0x4000) {
                mgr = MGR;
                FUN_1803f4900(mgr);
                fn = (void*)FUN_180503a20;
            } else if (*(unsigned int*)(g_unk_180B205C0 + 0x49c) & 0x80000) {
                mgr = MGR;
                FUN_1803f4900(mgr);
                fn = (void*)FUN_180503940;
            } else {
                FUN_180170830(0xa000c);
                mgr = MGR;
                FUN_1803f4900(mgr);
                fn = (void*)FUN_180503590;
            }
            int index = FUN_1803ef3c0(mgr + 0x20, fn, -1);
            FUN_1803f3170(mgr, index);
        }
    }
}

