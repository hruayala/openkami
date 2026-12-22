// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneVillageDialogue.cpp. Not built.

// NONMATCHING: task-registration helper remains out of line; flag tests and branching differ.
// CANDIDATE: MAIN 0x1804eece0
void FUN_1804eece0()
{
    AtomicAndWord(&g_unk_180B6B2AC, 0xbfffffff);
    AtomicAndWord(&g_unk_180B6B2AC, 0xffffffbf);
    AtomicOrWord(g_unk_180B6B2A0, 0x1000);
    AtomicAndWord(g_unk_180B6B2A0, 0xfdffffff);
    int attempts = 0;
    startDialogueTask(MGR, g_unk_1807B4110);
    while (!(field<u32>(g_unk_180B205C0, 0x460) & 0x2000000)) {
        FUN_180404760(g_unk_1807A9040, 8, 1);
        if (FUN_180168ef0(g_unk_1808909C0, -1) == 2) {
            AtomicOrWord(g_unk_180B6B2A0, 0x2000000);
            int answer = FUN_18016a010(g_unk_1808909C0);
            FUN_1803f4900(MGR);
            if (answer == 5) {
                AtomicOrWord(&field<u32>(g_unk_180B205C0, 0x460), 0x2000000);
                AtomicOrWord(&field<u32>(g_unk_180B205C0, 0x460), 0x1000);
                FUN_18044a160(g_unk_180B4DFF0, 0xb, 2);
                FUN_18044ae30(g_unk_180B4DFF0, 1, 1);
                FUN_18044ae30(g_unk_180B4DFF0, 0, 4);
                FUN_18044ae30(g_unk_180B4DFF0, 1, 5);
                FUN_18044c200(g_unk_180B4DFF0, 8, g_unk_180B6B240);
            } else {
                unsigned short message;
                if (answer == 0) {
                    if (!(field<u32>(g_unk_180B205C0, 0x460) & 0x4000000)) { FUN_180170830(0x80025); message = 0x104a; }
                    else message = 0x104b;
                } else if (answer == 4) message = 0x104e;
                else if (answer == 6) message = 0x104d;
                else message = 0x104c;
                FUN_1803f35f0(MGR, message, 0, 0, 0);
                if (++attempts > 2) FUN_180170830(0x8002e);
                FUN_1803f4730(MGR, 0);
            }
            AtomicAndWord(g_unk_180B6B2A0, 0xfdffffff);
        }
        wait(1);
    }
    AtomicOrWord(g_unk_180B6B2A0, 0x2000000);
    unsigned char* mgr = MGR;
    void* tasks = mgr + 0x20;
    unsigned int token = ((unsigned int(*)(void*))(*(void***)tasks)[1])(tasks);
    void* task = field<void*>(mgr, 0x30);
    FUN_1804561c0(task);
    field<unsigned char>(field<void*>(task, 0x18), 0xc) = 0;
    field<void*>(task, 0x18) = FUN_1803f0650((void*)FUN_1804ef0d0, token);
    FUN_180456520(task);
    FUN_180456750(task);
}

// NONMATCHING: register allocation and float load/store scheduling differ.
// CANDIDATE: MAIN 0x1804ee7a0
void FUN_1804ee7a0()
{
    FUN_1801989f0(1, 0x1f, 0, 0, 1, -1);
    FUN_1802dfe00(0x21, 1); FUN_1802dfe00(0x20, 1);
    void* pulse = FUN_1802df660(0, 0x21, 0);
    field<u64>(pulse, 0xd20) = 0;
    field<u32>(pulse, 0xd28) = 0;
    field<float>(pulse, 0xd2c) = 1.0f;
    void* base = FUN_1802df660(0, 0x20, 0);
    field<u64>(base, 0xd20) = 0;
    field<u32>(base, 0xd28) = 0;
    field<float>(base, 0xd2c) = 1.0f;
    field<int>(MGR, 8) = 1;
    for (;;) {
        while (field<int>(MGR, 8) && --field<int>(MGR, 8)) wait(1);
        for (;;) {
            if (1.0f > field<float>(base, 0xd20)) {
                field<float>(base, 0xd2c) = 1.0f;
                field<float>(base, 0xd20) += 0.5f;
                field<float>(base, 0xd28) += 0.5f;
                field<float>(base, 0xd24) += 0.5f;
            }
            float scale = field<float>(pulse, 0xd20) + 0.5f;
            field<float>(pulse, 0xd2c) = 1.0f;
            field<float>(pulse, 0xd20) = scale;
            field<float>(pulse, 0xd24) += 0.5f;
            field<float>(pulse, 0xd28) += 0.5f;
            if (scale > 3.0f) break;
            wait(1);
        }
        for (;;) {
            float scale = field<float>(pulse, 0xd20) - 0.05f;
            field<float>(pulse, 0xd20) = scale;
            field<float>(pulse, 0xd24) -= 0.05f;
            field<float>(pulse, 0xd28) -= 0.05f;
            if (1.0f > scale) {
                field<float>(pulse, 0xd20) = 1.0f;
                field<float>(pulse, 0xd24) = 1.0f;
                field<float>(pulse, 0xd28) = 1.0f;
            }
            float alpha = field<float>(pulse, 0xd2c) - 0.025f;
            field<float>(pulse, 0xd2c) = alpha;
            if (0.0f > alpha) break;
            wait(1);
        }
        field<u32>(pulse, 0xd2c) = 0;
        field<u32>(MGR, 8) = (FUN_1801bd480() & 0x1f) + 0x5a;
    }
}

// NONMATCHING: task-registration helper remains out of line; state dispatch and stack layout differ.
// CANDIDATE: MAIN 0x1804edc30
void FUN_1804edc30()
{
    int state = field<int>(g_unk_180B6D768, 0x50);
    if (state != 4) {
        if (state != 3) {
            if (state != 2) {
                FUN_180446490(1, 4);
                FUN_1803f3bc0(MGR, FUN_1802dbac0(), 21.8f, -3989.5f, 205.2f, -3.07f);
            }
            AtomicOrWord(&g_unk_180B6B2AC, 0x800);
            startDialogueTask(MGR, g_unk_1807B40D0);
            unsigned char* mgr = MGR;
            unsigned int id = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_1804ee7a0, -1);
            FUN_1803f3170(mgr, id);
        }
        g_unk_180B664B4 = 0;
        FUN_180481a10(g_unk_180B661E0, FindCmpEntry(g_unk_1806B4AF8), 0, 0, 0.0f, 0, 1);
        FUN_1804ad5a0(g_unk_180B699B0, 0x12);
        g_unk_180B4EB54 = 0x43;
        FUN_18044a620(g_unk_180B4DFF0, 10.0f, 0, -1);
        FUN_180449d70(g_unk_180B4DFF0, 0, 0x44, 0);
    }
    unsigned char* mgr = MGR;
    void* tasks = mgr + 0x20;
    unsigned int token = ((unsigned int(*)(void*))(*(void***)tasks)[1])(tasks);
    void* task = field<void*>(mgr, 0x30);
    FUN_1804561c0(task);
    field<unsigned char>(field<void*>(task, 0x18), 0xc) = 0;
    field<void*>(task, 0x18) = FUN_1803f0650((void*)FUN_1804ef210, token);
    FUN_180456520(task);
    FUN_180456750(task);
}

// NONMATCHING: compiler narrows the global wait-flag test to a byte.
// CANDIDATE: MAIN 0x1804ee020
void FUN_1804ee020()
{
    FUN_180481cc0(g_unk_180B661E0, 0);
    AtomicAndWord(&g_unk_180B6ACC4, 0xffffff7f);
    g_unk_180B4EB54 = 5;
    FUN_18044ae30(g_unk_180B4DFF0, 0, 1);
    FUN_18044ae30(g_unk_180B4DFF0, 1, 4);
    FUN_1804ad5d0(g_unk_180B699B0);
    AtomicAndWord(&g_unk_180B6B2AC, 0xfffff7ff);
    AtomicOrWord(&field<u32>(g_unk_180B205C0, 0x460), 0x10000);
    FUN_1802dfe00(0x21, 0); FUN_1802dfe00(0x20, 0);
    FUN_180198670(0, 1, 2);
    FUN_1801993f0(g_unk_180799B50, 0x1e, 1);
    FUN_180168a20(g_unk_1808909C0);
    FUN_18017c270(g_unk_1808909C0, 6, 0);
    AtomicOrWord(&field<u32>(g_unk_180B205C0, 0x45c), 0x40000000);
    FUN_1803ee160(g_unk_180AF75A0, 0x201, 0x1054);
    FUN_1803ee160(g_unk_180AF75A0, 0x202, 0x1054);
    FUN_1803edf90(g_unk_180AF75A0, 0x204);
    AtomicOrWord(g_unk_180B6B2A0, 0x80);
    AtomicAndWord(g_unk_180B6B2A0, 0xffffefff);
    FUN_1803f4900(MGR);
    FUN_1801c9460(g_unk_18079BEF8, 0);
    FUN_1803f35f0(MGR, 0x1049, 0, 0, 0);
    while (!(g_unk_180B66574 & 2)) wait(1);
    unsigned char* mgr = MGR;
    void* tasks = mgr + 0x20;
    unsigned int token = ((unsigned int(*)(void*))(*(void***)tasks)[1])(tasks);
    void* task = field<void*>(mgr, 0x30);
    FUN_1804561c0(task);
    field<unsigned char>(field<void*>(task, 0x18), 0xc) = 0;
    field<void*>(task, 0x18) = FUN_1803f0650((void*)FUN_1804eece0, token);
    FUN_180456520(task);
    FUN_180456750(task);
}

