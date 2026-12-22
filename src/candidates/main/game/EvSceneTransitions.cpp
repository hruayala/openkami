// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneTransitions.cpp. Not built.

// CANDIDATE: MAIN 0x1804fa820
void FUN_1804fa820()
{
    while (!FUN_1803f3380(MGR, 0x23, 0, 1)) waitFrames(1);
    FUN_1803f4900(MGR);
    waitFrames(30);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x47c), 0x40);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f5cf0, 0, -1, 1);
    FUN_1803f35f0(MGR, 0x1050, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}

