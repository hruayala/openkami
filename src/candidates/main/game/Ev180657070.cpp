// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev180657070.cpp. Not built.

// NONMATCHING: scene-work pointer reloads, sound branches, and timer-address scheduling differ.
// CANDIDATE: MAIN 0x180657580
void FUN_180657580()
{
    int* timer;
    if (FUN_1803f3380(MGR, 23, 0, 1) && FUN_180496f80(g_unk_1807AB210, 99) != 0) {
        g_unk_180B759C8[3] = 1;
        if (!(g_unk_180B6B2C4[0] & 0x8000000)) {
            *(int*)(g_unk_180B759C8 + 4) = 0;
            FUN_18045ae30(7, 1);
            FUN_180467bc0(8, 1);
            unsigned char last;
            if (!(*(unsigned int*)(g_unk_180B205C0 + 0x9dc) & 0x40000000) ||
                (*(unsigned int*)(g_unk_180B205C0 + 0x980) & 0x8000)) {
                FUN_1804aec20(g_unk_180B699B0, 0, 0x19, 0);
                FUN_1804aec20(g_unk_180B699B0, 1, 0x1a, 0);
                FUN_1804aec20(g_unk_180B699B0, 2, 0x1b, 0);
                FUN_1804aec20(g_unk_180B699B0, 3, 0x1c, 0);
                last = 0x1d;
            } else {
                FUN_1804aec20(g_unk_180B699B0, 0, 0x1e, 0);
                FUN_1804aec20(g_unk_180B699B0, 1, 0x1e, 0);
                FUN_1804aec20(g_unk_180B699B0, 2, 0x1e, 0);
                FUN_1804aec20(g_unk_180B699B0, 3, 0x1f, 0);
                last = 0x1f;
            }
            FUN_1804aec20(g_unk_180B699B0, 4, last, 1);
            AtomicOrWord(g_unk_180B6B2C4, 0x8000000);
            FUN_1803edb40(0xf120005);
            int sound = FUN_18044b8f0(&g_unk_180B4DFF0, g_unk_180B6B240);
            *(int*)(g_unk_180B759C8 + 0x10) = sound;
            if (g_unk_180B205C0[0xb5c] & 0x20)
                FUN_18044c200(&g_unk_180B4DFF0, 0x120, g_unk_180B6B240);
            else if (!(*(unsigned int*)(g_unk_180B205C0 + 0x9dc) & 0x40000000))
                FUN_18044c200(&g_unk_180B4DFF0, 0x22, g_unk_180B6B240);
        }
        timer = (int*)(g_unk_180B759C8 + 4);
        if (*timer < 60) ++*timer;
    } else {
        g_unk_180B759C8[3] = 0;
        if (!(g_unk_180B6B2C4[0] & 0x4000000)) {
            *(int*)(g_unk_180B759C8 + 4) = 60;
            FUN_180467bc0(7, 1);
            FUN_18045ae30(8, 1);
            unsigned char last;
            if (!(*(unsigned int*)(g_unk_180B205C0 + 0x9dc) & 0x40000000) ||
                (*(unsigned int*)(g_unk_180B205C0 + 0x980) & 0x8000)) {
                FUN_1804aec20(g_unk_180B699B0, 0, 0, 0);
                FUN_1804aec20(g_unk_180B699B0, 1, 1, 0);
                FUN_1804aec20(g_unk_180B699B0, 2, 2, 0);
                FUN_1804aec20(g_unk_180B699B0, 3, 3, 0);
                last = 4;
            } else {
                FUN_1804aec20(g_unk_180B699B0, 0, 5, 0);
                FUN_1804aec20(g_unk_180B699B0, 1, 6, 0);
                FUN_1804aec20(g_unk_180B699B0, 2, 7, 0);
                FUN_1804aec20(g_unk_180B699B0, 3, 8, 0);
                last = 9;
            }
            FUN_1804aec20(g_unk_180B699B0, 4, last, 1);
            AtomicAndWord(g_unk_180B6B2C4, 0xf7ffffff);
            AtomicOrWord(g_unk_180B6B2C4, 0x4000000);
            if (g_unk_180B205C0[0xb5c] & 0x20)
                FUN_18044c200(&g_unk_180B4DFF0, 0x101, g_unk_180B6B240);
            else if (!(*(unsigned int*)(g_unk_180B205C0 + 0x9dc) & 0x40000000))
                FUN_18044c200(&g_unk_180B4DFF0, 3, g_unk_180B6B240);
        }
        timer = (int*)(g_unk_180B759C8 + 4);
        if (*timer > 0) --*timer;
    }
    int value = *timer;
    if (value == 0) {
        FUN_1802df720(7, 1.0f);
        FUN_1802df720(8, 0.0f);
        return;
    }
    if (value < 60) {
        float amount = (float)value;
        float right = amount / 60.0f;
        FUN_1802df720(7, (60.0f - amount) / 60.0f);
        FUN_1802df720(8, right);
        return;
    }
    FUN_1802df720(7, 0.0f);
    FUN_1802df720(8, 1.0f);
}

