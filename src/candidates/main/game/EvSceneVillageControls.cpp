// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneVillageControls.cpp. Not built.

// CANDIDATE: MAIN 0x1804ed9f0
void FUN_1804ed9f0()
{
    if (FlagCheck(97) || (g_unk_180B205C0[0x364] & 0x40)) return;
    void* callback;
    if (FUN_1801680d0(g_unk_1808909C0, 6) != 0) {
        if (!FUN_1803f3380(MGR, 0xf, 0, 1)) return;
        FUN_1803edf90(g_unk_180AF75A0, 0xf);
        callback = (void*)FUN_1804ecc00;
    } else {
        if (!(FUN_1803f3380(MGR, 0x10, 0, 1) || FUN_1803f3380(MGR, 0x11, 0, 1))) return;
        if (field<unsigned char>(FUN_1802dbac0(), 0xe34) != 2) return;
        FUN_1803edf90(g_unk_180AF75A0, 0x10);
        FUN_1803edf90(g_unk_180AF75A0, 0x11);
        callback = (void*)FUN_1804ecb30;
    }
    startTask(callback);
}

