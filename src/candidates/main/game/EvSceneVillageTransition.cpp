// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneVillageTransition.cpp. Not built.

// NONMATCHING: flag-test widths and argument setup differ.
// CANDIDATE: MAIN 0x1804ef0d0
void FUN_1804ef0d0()
{
    FUN_18044e470(g_unk_180B4DFF0, 3, 0x1a1, -1, 0xffff, 0, 0, 0);
    wait(30);
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(g_unk_1806B4880), 0, 0, 0.0f, 0, 0);
    while (!(g_unk_180B66574 & 2)) wait(1);
    setFlag(0x45c, 0x80);
    while (!(g_unk_180B205C0[0x45c] & 0x40)) wait(1);
    FUN_1803f35f0(MGR, 0x104f, 0, 0, 0);
    FUN_1804edea0();
}

// NONMATCHING: stack frame, flag-test widths and branch layout differ.
// CANDIDATE: MAIN 0x1804ef210
__declspec(safebuffers) void FUN_1804ef210()
{
    AtomicOrWord(&g_unk_180B6B2A4, 0x20000);
    AtomicOrWord(g_unk_180B6B2A0, 0x80);
    AtomicAndWord(g_unk_180B6B2A0, 0xfdffffff);
    AtomicAndWord(&g_unk_180B6B2AC, 0xbfffffff);
    AtomicOrWord(g_unk_180B6B2A0, 0x1000);
    setFlag(0x35c, 0x8000000);
    setFlag(0x35c, 0x10000000);
    while (!(field<u32>(g_unk_180B205C0, 0x460) & 0x10000000)) {
        wk::math::cVec a, b, c, d;
        AtomicOrWord(&g_unk_180B6ACC4, 0x80);
        AtomicOrWord(g_unk_180B6B2A0, 0x100000);
        FUN_180404760(g_unk_1807A9040, 8, 1);
        wait(1);
        u64 result[2];
        if (FUN_1801690c0(g_unk_1808909C0, result, -1, 0) == 2) {
            AtomicOrWord(g_unk_180B6B2A0, 0x100000);
            setFlag(0x35c, 0x10000000);
            if (FUN_180169ba0(g_unk_1808909C0) == 1 && !(field<u32>(g_unk_180B205C0, 0x460) & 0x8000000)) {
                setFlag(0x460, 0x8000000);
                AtomicAndWord(&g_unk_180B6B2C4, 0xfffffdff);
                AtomicOrWord(&g_unk_180B6B2A4, 0x40000000);
                AtomicOrWord(&g_unk_180B6B2AC, 0x40000000);
                unsigned char* mgr = MGR;
                void* tasks = mgr + 0x20;
                int id = ((int(*)(void*, int))(*(void***)tasks)[2])(tasks, -1);
                if (id >= 0) {
                    unsigned int token = ((unsigned int(*)(void*))(*(void***)tasks)[1])(tasks);
                    unsigned char* task = field<unsigned char*>(mgr, 0x28) + (__int64)id * 0x70;
                    FUN_1804561c0(task);
                    if (field<void*>(task, 0x18)) field<void*>(task, 0x18) = 0;
                    field<void*>(task, 0x18) = FUN_1803f0650((void*)FUN_1804eec60, token);
                    FUN_1804567b0(task);
                    FUN_180456520(task);
                }
                FUN_1803f3170(mgr, id);
                while (!(g_unk_180B6B2C4 & 0x200)) wait(1);
                AtomicAndWord(&g_unk_180B6B2AC, 0xbfffffff);
                AtomicAndWord(&g_unk_180B6B2A4, 0xbfffffff);
            }
        }
    }
    AtomicOrWord(g_unk_180B6B2A0, 0x40);
    AtomicOrWord(g_unk_180B6B2A0, 0x100000);
    AtomicOrWord(g_unk_180B6B2A0, 0x1000);
    AtomicOrWord(g_unk_180B6B2A0, 0x2000000);
    clearFlag(0x35c, 0xf7ffffff);
    clearFlag(0x35c, 0xefffffff);
    FUN_1803ef370(g_unk_180AF75A0, 0xc0, 0);
    FUN_1803ef370(g_unk_180AF75A0, 0xc1, 1);
    FUN_18044a160(g_unk_180B4DFF0, 0x4a, 0);
    FUN_1804c0cd0(MGR + 0x20, (void*)FUN_1804ee7a0);
    FUN_1802dfe00(0x21, 1);
    FUN_1802dfe00(0x20, 1);
    void* object = FUN_1802df660(0, 0x20, 0);
    field<float>(object, 0xd2c) = 1.0f;
    field<float>(object, 0xd28) = 1.0f;
    field<float>(object, 0xd24) = 1.0f;
    field<float>(object, 0xd20) = 1.0f;
    object = FUN_1802df660(0, 0x21, 0);
    field<u64>(object, 0xd28) = 0;
    field<u64>(object, 0xd20) = 0;
    AtomicOrWord(&g_unk_180B6B2C4, 0x400);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804ee020, 0, -1, 1);
    wait(10);
    object = FUN_1802df660(0, 0x21, 0);
    float scale = field<float>(object, 0xd20) + 0.5f;
    field<float>(object, 0xd2c) = 1.0f;
    field<float>(object, 0xd20) = scale;
    field<float>(object, 0xd24) += 0.5f;
    field<float>(object, 0xd28) += 0.5f;
    while (!(scale > 5.0f)) {
        wait(1);
        object = FUN_1802df660(0, 0x21, 0);
        field<float>(object, 0xd20) += 0.5f;
        field<float>(object, 0xd24) += 0.5f;
        field<float>(object, 0xd28) += 0.5f;
        field<float>(object, 0xd2c) = 1.0f;
        scale = field<float>(object, 0xd20);
    }
    wait(70);
    FUN_18048c720(g_unk_180B65ED0, 0x38);
    setFlag(0x460, 0x40);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    if (!g_unk_180B65F04) AtomicAndWord(&g_unk_180B6B2C4, 0xfffffbff);
    FUN_1804ee020();
}

