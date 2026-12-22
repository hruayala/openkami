// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvActors6.cpp. Not built.

// NONMATCHING: argument byte materialisation (movzx from r8b).
// CANDIDATE: MAIN 0x180517590
void FUN_180517590()
{
    unsigned char c = FUN_1804a0900(g_unk_180B71BE0, 1);
    while (c) {
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
        c = FUN_1804a0900(g_unk_180B71BE0, 1);
    }
    FUN_180481cc0(&g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// CANDIDATE: MAIN 0x180517b70
void FUN_180517b70()
{
    if (!((FLD(g_unk_180B205C0, unsigned int, 0x53c) >> 0x19) & 1) && ((FLD(g_unk_180B205C0, unsigned int, 0x53c) >> 0x1e) & 1)) {
        if (FUN_1803f3380(MGR, 2, 0, 1)) {
            FUN_180170830(0xf0006);
            short s = FUN_180496f80(g_unk_1807AB210, 0x47);
            unsigned char* m = MGR;
            void* fn;
            if (s == 0) {
                FUN_1803f4900(MGR);
                fn = (void*)FUN_180517e40;
            } else {
                FUN_1803f4900(MGR);
                fn = (void*)FUN_180517ed0;
            }
            FUN_1803f3170(m, FUN_1803ef3c0(m + 0x20, fn, -1));
        }
    }
}

