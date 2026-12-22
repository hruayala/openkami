// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneProgressDialogue.cpp. Not built.

// NONMATCHING: task-start and dialogue-selection branches are emitted in a different order.
// CANDIDATE: MAIN 0x1804f4930
void FUN_1804f4930()
{
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 3, 0);
    unsigned short first = 0, second = 0;
    if (field<short>(g_unk_180B6D778, 0x2c) == 8) {
        if (!(field<unsigned int>(g_unk_180B205C0, 0x484) & 0x20000)) {
            startTask((void*)FUN_1804fb360);
            FUN_180170830(0x9004e);
            FUN_1803f48d0(MGR, 1);
        } else if (!(field<unsigned int>(g_unk_180B205C0, 0x480) & 0x10000000)) {
            first = 0x1041;
            FUN_180170830(0x90023);
        } else {
            first = 0x1042;
        }
    } else if (field<int>(g_unk_180B205C0, 0x484) < 0) {
        if (!(field<unsigned int>(g_unk_180B205C0, 0x480) & 0x40000000)) {
            first = 0x103a;
            second = 0x103b;
            FUN_180170830(0x90021);
        } else {
            first = 0x103c;
            second = 0x103d;
        }
    } else {
        first = 0x1038;
        second = 0x1039;
    }
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f5cf0, 0, -1, 1);
    FUN_1803f57d0(MGR, first, actor, actor, 0);
    if (!(field<unsigned int>(g_unk_180B205C0, 0x484) & 0x20000)) {
        FUN_180417650(g_unk_1807A90B8, 4, 2, 1);
        while (FlagCheck(100)) FUN_1804567c0(field<void*>(MGR, 0x30), 1);
        FUN_1803f57d0(MGR, second, actor, actor, 0);
    }
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1803f48d0(MGR, 1);
}

