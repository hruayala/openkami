// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneCollectionDialogue.cpp. Not built.

// CANDIDATE: MAIN 0x1804f5540
void FUN_1804f5540()
{
    FUN_1803f4900(MGR);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 11, 0);
    unsigned short id = g_unk_180B6D778[0x21] + 0x10bb;
    if (FUN_180436530(&g_unk_180B205C0, 1)) {
        if (!(flags(g_unk_180B205C0, 0x480) & 0x20000)) {
            id = 0x10be;
        } else {
            id = 0x10c0;
            if (FUN_180457400(g_unk_1807AA0A0, 1) > 0) {
                if (!(flags(g_unk_180B205C0, 0x480) & 0x10000)) {
                    id = 0x10c1;
                    FUN_180170830(0x9002f);
                } else {
                    id = 0x10c2;
                }
            }
            int current = FUN_1804574b0(g_unk_1807AA0A0, 1);
            if (current == FUN_180457400(g_unk_1807AA0A0, 1)) {
                if (!(flags(g_unk_180B205C0, 0x480) & 0x8000)) {
                    FUN_1804965d0(g_unk_1807AB210, 0x9e, 1);
                    id = 0x10c3;
                    FUN_180170830(0x90030);
                } else {
                    id = 0x10c4;
                }
            }
        }
    } else {
        if (g_unk_180B6D778[0x21] == 1) FUN_180436be0(&g_unk_180B205C0, 1);
        unsigned char value = g_unk_180B6D778[0x21];
        if (value < 2) g_unk_180B6D778[0x21] = value + 1;
    }
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f71b0, 0, -1, 1);
    if (id == 0x10bc) {
        unsigned short token = FUN_1803f3640(MGR, 0x10bc, actor, actor, 0);
        while (FUN_1801c8a20(g_unk_18079BEF8, token) != 1) waitFrames(1);
        waitFrames(7);
        FUN_1803f3bc0(MGR, FUN_1802dbac0(), 14138.0f, -9894.0f, 9828.0f, 3.02f);
        FUN_1803f3970(MGR, token, 0);
        FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
        waitFrames(1);
        FUN_180417650(g_unk_1807A90B8, 3, 2, 1);
        while (FlagCheck(100)) waitFrames(1);
        FUN_1803f5170(MGR, 1, (void*)FUN_1804f71b0, 0, -1, 1);
        id = 0x10bd;
    }
    FUN_1803f57d0(MGR, id, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}

