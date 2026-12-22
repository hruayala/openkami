// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneEncounter.cpp. Not built.

// CANDIDATE: MAIN 0x1804f94f0
void FUN_1804f94f0()
{
    while (!(field<unsigned int>(g_unk_180B205C0, 0x47c) & 0x10000000)) {
        if (FUN_1804ff2b0(actor(0x38))) orFlag(0x47c, 0x10000000);
        waitFrames(1);
    }
    FUN_1804561d0(field<void*>(MGR, 0x30));
}

// NONMATCHING: task setup, loop layout, frame saves and register allocation differ.
// CANDIDATE: MAIN 0x1804f9590
void FUN_1804f9590()
{
    unsigned char* mgr = MGR;
    void* tasks = mgr + 0x20;
    int id = ((int(*)(void*, int))(*(void***)tasks)[2])(tasks, -1);
    if (id >= 0) {
        unsigned int token = ((unsigned int(*)(void*))(*(void***)tasks)[1])(tasks);
        unsigned char* task = field<unsigned char*>(mgr, 0x28) + (__int64)id * 0x70;
        FUN_1804561c0(task);
        if (field<void*>(task, 0x18)) field<void*>(task, 0x18) = 0;
        field<void*>(task, 0x18) = FUN_180133280((void*)FUN_180488ae0, g_unk_1807B5AA0, token);
        FUN_1804567b0(task);
        FUN_180456520(task);
    }
    FUN_1803f3170(mgr, id);
    FUN_180488650(actor(0x70), 0);
    FUN_180439e90(g_unk_1807A9C20);
    while (!(field<unsigned int>(g_unk_180B205C0, 0x488) & 0x4000)) waitFrames(1);
    while (!FUN_1803f31f0(MGR, 1)) waitFrames(1);
    FUN_1803f2d90(MGR, 1);
    orFlag(0x47c, 0x800);
    waitFrames(1);
    FUN_1803f4900(MGR);
    FUN_180439d60(g_unk_1807A9C20);
    while (g_unk_1807A9C20[0x25]) waitFrames(1);
    FUN_180488650(actor(0x70), 1);
    unsigned char* g = g_unk_180B205C0;
    for (unsigned int i = 5; i < 10; ++i) {
        if (i == 5) {
            if (!(field<unsigned int>(g, 0x47c) & 0x10000000)) continue;
        } else if (i == 8) {
            if (!(field<unsigned int>(g, 0x47c) & 0x04000000)) continue;
        } else if (i == 9 && !(field<unsigned int>(g, 0x47c) & 0x02000000)) break;
        void* obj = field<void*>(MGR, 0x198 + i * 8);
        if (obj) {
            field<unsigned int>(obj, 0xd40) &= 0xffff7fff;
            field<unsigned int>(obj, 0xd40) |= 0x100;
            g = g_unk_180B205C0;
        }
    }
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), -1656.74f, 401.5f, 3055.36f, -0.83f);
    FUN_1803f3bc0(MGR, actor(0x70), -1709.99f, 403.5f, 3106.66f, 2.32f);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_180482240(g_unk_180B661E0, actor(0x70), 0);
    waitFrames(30);
    FUN_1804aed10(g_unk_180B699B0, 0.0f, 450.0f);
    FUN_180439e90(g_unk_1807A9C20);
    while (!g_unk_1807A9C20[0x25]) waitFrames(1);
    FUN_1803ed010(g_unk_180AF75A0, 24);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f63d0, 0, -1, 0);
    unsigned short dialog = FUN_1803f3640(MGR, 0x106d, 0, 0, 0);
    orFlag(0x47c, 0x100000);
    waitDialog(dialog, 13);
    andFlag(0x484, 0x7fffffff);
    orFlag(0x484, 0x40000000);
    for (unsigned int off = 0x50; off < 0x70; off += 8) {
        waitFrames(5);
        FUN_180487e30(actor(off), 0);
    }
    void* obj = FUN_1803f0110(g_unk_180AF7EE0, 3, 0);
    waitDialog(dialog, 9);
    FUN_180482240(g_unk_180B661E0, obj, 0);
    waitFrames(10);
    FUN_180487e30(actor(0x70), 1);
    waitFrames(2);
    float* pos = field<float*>(obj, 0xa8);
    wk::math::cVec target(pos[0], pos[1], pos[2], 1.0f);
    orFlag(0x488, 0x10000);
    field<float>(actor(0x70), 0xb4) = -0.73f;
    waitFrames(1);
    field<unsigned int>(actor(0x70), 0xe34) = 0x204;
    archive(actor(0x70));
    field<unsigned __int64>(actor(0x70), 0xf38) = 1;
    archive(actor(0x70));
    field<void*>(actor(0x70), 0xf40) = 0;
    field<int>(actor(0x70), 0xf50) = 0;
    field<int>(actor(0x70), 0xf48) = 0;
    field<unsigned short>(actor(0x70), 0xf4c) = 0;
    field<float>(actor(0x70), 0xf54) = 1.0f;
    field<wk::math::cVec>(actor(0x70), 0x1050) = target;
    void* moving = actor(0x70);
    field<int>(moving, 0x1060) = 0;
    FUN_180487e30(moving, 1);
    field<unsigned int>(actor(0x70), 0xe34) = 0x204;
    // Both distance checks are separate calls, and both wait on unordered results.
    while (!(25.0f > wk::math::cVec::GetDistance(*field<wk::math::cVec*>(actor(0x70), 0xa8), *field<wk::math::cVec*>(obj, 0xa8)))) {
        if (wk::math::cVec::GetDistance(*field<wk::math::cVec*>(actor(0x70), 0xa8), *field<wk::math::cVec*>(obj, 0xa8)) > 300.0f) break;
        waitFrames(1);
    }
    moving = actor(0x70);
    unsigned char upper0 = field<volatile unsigned char>(moving, 0xe36);
    unsigned char upper1 = field<volatile unsigned char>(moving, 0xe37);
    field<volatile unsigned char>(moving, 0xe36) = upper0;
    field<volatile unsigned char>(moving, 0xe37) = upper1;
    field<unsigned short>(moving, 0xe34) = 1;
    FUN_180487e30(actor(0x70), 0);
    FUN_1801c9150(g_unk_18079BEF8, dialog);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), -1750.57f, 403.5f, 3151.63f, -0.81f);
    waitDialog(dialog, 10);
    FUN_180482240(g_unk_180B661E0, obj, 0);
    FUN_1804f81a0();
    waitDialog(dialog, 15);
    for (unsigned int off = 0x50; off < 0x78; off += 8) FUN_180487e30(actor(off), 6);
    waitDialog(dialog, 16);
    for (unsigned int off = 0x50; off < 0x78; off += 8) {
        waitFrames(5);
        FUN_180487e30(actor(off), 0);
    }
    orFlag(0x47c, 0x4000);
    waitDialog(dialog, 11);
    FUN_180482240(g_unk_180B661E0, obj, 0);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), -1772.8f, 403.5f, 3179.33f, -0.71f);
    waitDialog(dialog, 12);
    FUN_180482240(g_unk_180B661E0, obj, 0);
    FUN_1803f3970(MGR, dialog, 0);
    AtomicOrWord(g_unk_180B6B2A0, 0x1000);
    orFlag(0x47c, 0x20000000);
    FUN_180417650(g_unk_1807A90B8, 4, 2, 1);
    while (FlagCheck(100)) waitFrames(1);
    FUN_1803f57d0(MGR, 0x106e, obj, obj, 0);
    AtomicAndWord(g_unk_180B6B2A0, 0xffffefff);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180439d60(g_unk_1807A9C20);
    while (g_unk_1807A9C20[0x25]) waitFrames(1);
    field<unsigned char>(actor(0x70), 0xe34) = 1;
    orFlag(0x47c, 0x80000);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1804aed00(g_unk_180B699B0);
    FUN_180439e90(g_unk_1807A9C20);
    while (!g_unk_1807A9C20[0x25]) waitFrames(1);
    FUN_1803f48d0(MGR, 1);
}

