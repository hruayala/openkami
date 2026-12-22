// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvBrushActivation.cpp. Not built.

// NONMATCHING: sound/event argument registers, spills and scheduling differ.
// CANDIDATE: MAIN 0x1804fd0c0
void FUN_1804fd0c0()
{
    if (!(*(unsigned int*)(g_unk_180B205C0 + 0x484) & 0x4000000) &&
        FUN_1803f3380(MGR, 0x2e, 0, 0)) {
        void* object = FUN_1802dbca0(0x83a);
        if (object && (unsigned char)FUN_1804ff6d0(object)) {
            g_unk_180B4DFF0.FUN_18044e470(3, 0x100, -1, -1, 0, 0, 0);
            void* target = g_unk_180AF7F40;
            unsigned short id;
            if (*(unsigned int*)(g_unk_180B205C0 + 0x484) & 0x8000000) {
                id = 0x10ba;
            } else {
                FUN_180170830(0x90044);
                id = 0x10b9;
            }
            FUN_1803f34b0(MGR, id, target, target, 0, 1, 0, 0.0f, 0.0f, 0.0f, -1);
        }
    }
}

// NONMATCHING: object-lookup argument width and instruction scheduling differ.
// CANDIDATE: MAIN 0x1804fce80
void FUN_1804fce80()
{
    if (*(unsigned int*)(g_unk_180B205C0 + 0x47c) & 0x400) {
        if (FUN_1803f3380(MGR, 0x2f, 0, 0)) {
            if (g_unk_180B6D778[4]) {
                void* object = FUN_1802df660(0x344, 2, 0);
                if (object) {
                    FUN_1802e0280(object);
                    g_unk_180B6D778[4] = 0;
                    return;
                }
                g_unk_180B6D778[4] = 1;
            }
        } else if (!g_unk_180B6D778[4]) {
            void* object = FUN_1802df660(0x344, 2, 0);
            if (object) FUN_1802e04c0(object);
            g_unk_180B6D778[4] = 1;
        }
    } else {
        unsigned char index = 1;
        do {
            void* object = FUN_1802df660(0x344, index, 0);
            if (object) FUN_1802e0280(object);
        } while (++index < 5);
    }
}

// NONMATCHING: pointer/count registers and common event-flag tail placement differ.
// CANDIDATE: MAIN 0x1804fcf60
void FUN_1804fcf60()
{
    UnkBrushResult result;
    if (g_unk_1808909C0.FUN_1801690c0(&result, -1, 0) == 2 &&
        g_unk_1808909C0.FUN_180169ec0() == 6 && FUN_1803f3380(MGR, 0x1c, 0, 1)) {
        FUN_1804fecf0(*(void**)(g_unk_180B6D778 + 0x30));
        FUN_1802dfe00(0x11, 1);
        if (!(g_unk_180B205C0[0x480] & 8)) {
            unsigned char** object = (unsigned char**)(g_unk_180B6D778 + 0x78);
            for (unsigned __int64 count = 6; count; --count, ++object)
                *(unsigned int*)(*object + 0xd2c) = 0;
            unsigned char* mgr = MGR;
            unsigned int task = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_1804fca00, -1);
            FUN_1803f3170(mgr, task);
            FUN_180170830(0x9003c);
            return;
        }
        FUN_1801989f0(1, 6, 0, 0, -1, -1);
        FUN_180170830(0x9003c);
    }
}

