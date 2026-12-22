// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneVillageTrial.cpp. Not built.

// NONMATCHING: shared dialogue/input helpers remain out of line; flag tests and control-flow layout differ.
// CANDIDATE: MAIN 0x1804e9d50
void FUN_1804e9d50()
{
    setFlag(0x45c, 0x20);
    FUN_1801706d0(g_unk_1808909C0);
    FUN_180168a80(g_unk_1808909C0, -1);
    FUN_18017c270(g_unk_1808909C0, 6, 0);
    resetInputFlags();
    AtomicOrWord(&g_unk_180B6B2A4, 0x20000);
    field<u16>(g_unk_1807A90B8, 0xa2) = 10;
    play(g_unk_18067D590);
    AtomicOrWord(g_unk_180B6B2A0, 0x1000);
    setFlag(0x45c, 0x10);
    clearFlag(0x45c, 0xfffffff7);
    clearFlag(0x45c, 0xfffffffb);
    registerDialogue(g_unk_1807B40E0);
    bool done = false;
    do {
        if (pollAnswer()) {
            int answer = FUN_18016a010(g_unk_1808909C0);
            FUN_1803f4900(MGR);
            if (answer == 6) {
                setFlag(0x460, 0x8000);
                FUN_1802dfe00(0xb0, 0);
                FUN_1802dfe00(0xb3, 1);
                message(0x1046);
                done = true;
            } else {
                if (field<int>(g_unk_180B205C0, 0x460) < 0) {
                    message(0x1045);
                    setFlag(0x460, 0x100000);
                } else if (!(field<u32>(g_unk_180B205C0, 0x45c) & 1)) {
                    if (!(field<u32>(g_unk_180B205C0, 0x45c) & 2)) {
                        message(0x1042);
                        FUN_180170830(0x8001e);
                    } else {
                        message(0x1043);
                        FUN_180170830(0x8001f);
                    }
                } else {
                    message(0x1044);
                    setFlag(0x460, 0x80000000);
                }
                FUN_1803f4730(MGR, 0);
            }
        }
        wait(1);
    } while (!done);

    AtomicOrWord(g_unk_180B6B2A0, 0x2000000);
    resetInputFlags();
    play(g_unk_1806B510C);
    clearFlag(0x45c, 0xffffffef);
    setFlag(0x45c, 8);
    clearFlag(0x45c, 0xfffffffb);
    registerDialogue(g_unk_1807B40F0);
    done = false;
    int attempts = 0;
    do {
        if (pollAnswer()) {
            int answer = FUN_18016a010(g_unk_1808909C0);
            FUN_1803f4900(MGR);
            if (answer == 4) {
                setFlag(0x460, 0x4000);
                FUN_1802dfe00(0xb2, 0);
                FUN_1802dfe00(0xb5, 1);
                message(0x1047);
                done = true;
            } else {
                message(0x1048);
                if (++attempts > 2) setFlag(0x460, 0x80000);
                FUN_1803f4730(MGR, 0);
            }
        }
        wait(1);
    } while (!done);

    AtomicOrWord(g_unk_180B6B2A0, 0x2000000);
    resetInputFlags();
    play(g_unk_1806B4AFC);
    clearFlag(0x45c, 0xffffffef);
    clearFlag(0x45c, 0xfffffff7);
    setFlag(0x45c, 4);
    registerDialogue(g_unk_1807B4100);
    done = false;
    attempts = 0;
    do {
        if (pollAnswer()) {
            int answer = FUN_18016a010(g_unk_1808909C0);
            FUN_1803f4900(MGR);
            if (answer == 5) {
                setFlag(0x460, 0x2000);
                FUN_1802dfe00(0xb1, 0);
                FUN_1802dfe00(0xb4, 1);
                wait(30);
                FUN_1804aec20(g_unk_180B699B0, 0, 0, 1);
                FUN_1804aec20(g_unk_180B699B0, 1, 1, 1);
                FUN_1804aec20(g_unk_180B699B0, 2, 2, 1);
                FUN_1804aec20(g_unk_180B699B0, 3, 3, 1);
                FUN_1804aec20(g_unk_180B699B0, 4, 4, 1);
                FUN_18044a160(g_unk_180B4DFF0, 0xb, 0);
                FUN_18044ae30(g_unk_180B4DFF0, 0, 0);
                FUN_18044ae30(g_unk_180B4DFF0, 1, 1);
                done = true;
            } else {
                message(0x1048);
                if (++attempts > 2) setFlag(0x460, 0x40000);
                FUN_1803f4730(MGR, 0);
            }
        }
        wait(1);
    } while (!done);
    wait(90);
    clearFlag(0x45c, 0xffffffdf);
    unsigned char* mgr = MGR;
    void* tasks = mgr + 0x20;
    unsigned int token = ((unsigned int(*)(void*))(*(void***)tasks)[1])(tasks);
    void* task = field<void*>(mgr, 0x30);
    FUN_1804561c0(task);
    field<unsigned char>(field<void*>(task, 0x18), 0xc) = 0;
    field<void*>(task, 0x18) = FUN_1803f0650((void*)FUN_1804eea60, token);
    FUN_180456520(task);
    FUN_180456750(task);
}

