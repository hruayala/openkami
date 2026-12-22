// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneRecovery.cpp. Not built.

// NONMATCHING: actor flag updates, loop conditions and register allocation differ.
// CANDIDATE: MAIN 0x1804f9250
void FUN_1804f9250()
{
    FUN_1803f4900(MGR);
    FUN_1803f35f0(MGR, 0x106b, 0, 0, 0);
    if (g_unk_18079BEF8[0x2dc] == 0) {
        AtomicOrWord(&g_unk_180B6B2C0, 0x2000);
        FUN_1803f5170(MGR, 1, (void*)FUN_1804f6e70, 0, -1, 0);
        FUN_1803f35f0(MGR, 0x106c, 0, 0, 0);
        FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
        FUN_180439d60(g_unk_1807A9C20);
        while (g_unk_1807A9C20[0x25]) waitFrames(1);
        FUN_1803f3bc0(MGR, FUN_1802dbac0(), -1656.74f, 401.5f, 3055.36f, -0.83f);
        FUN_1803f5b00(MGR, 1, 1);
        unsigned char* mgr = actors(true);
        unsigned int id = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_1804f9590, -1);
        FUN_1803f3170(mgr, id);
        FUN_1804561d0(field<void*>(MGR, 0x30));
    } else {
        FUN_1803f5170(MGR, 1, (void*)FUN_1804f61c0, 0, -1, 1);
        FUN_1803f35f0(MGR, 0x1069, 0, 0, 0);
        FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    }
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: task frame, actor loop, flag tests and call scheduling differ.
// CANDIDATE: MAIN 0x1804f8c30
void FUN_1804f8c30()
{
    void* a = FUN_1802dbac0();
    void* b = FUN_1802dbac0();
    field<wk::math::cVec>(b, 0x1080) = *field<wk::math::cVec*>(a, 0xa8);
    a = FUN_1802dbac0();
    b = FUN_1802dbac0();
    field<unsigned int>(b, 0x1090) = field<unsigned int>(a, 0xb4);
    while (!FUN_1803f31f0(MGR, 0)) waitFrames(1);
    FUN_18044c200(g_unk_180B4DFF0, 1, g_unk_180B6B240);
    FUN_1803f2d90(MGR, 0);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x47c), 0x1000);
    FUN_18044ae30(g_unk_180B4DFF0, 1, 3);
    FUN_1803f4900(actors(false));
    waitFrames(30);
    FUN_180439d60(g_unk_1807A9C20);
    while (g_unk_1807A9C20[0x25]) waitFrames(1);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), -1754.42f, 403.5f, 3162.05f, -0.67f);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(g_unk_1806B42AC), 0, 0, 0.0f, 0, 0);
    unsigned char* obj = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 3, 0);
    AtomicAndWord((volatile unsigned int*)(obj + 0x11e8), 0xfdffffff);
    FUN_1803ee060(obj + 0x1070, 0);
    AtomicAndWord((volatile unsigned int*)(g_unk_180B205C0 + 0x484), 0xffbfffff);
    FUN_180439e90(g_unk_1807A9C20);
    while (!g_unk_1807A9C20[0x25]) waitFrames(1);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f6b40, 0, -1, 1);
    waitFrames(50);
    FUN_1801989f0(1, 1, FUN_1802dbac0(), 0, -1, -1);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x47c), 0x400);
    for (unsigned char i = 1; i < 5; ++i) {
        void* p = FUN_1802df660(0x344, i, 0);
        if (p) FUN_1802e04c0(p);
    }
    FUN_1804ad5d0(g_unk_180B699B0);
    FUN_1802dfe60(0xffffffff, 15);
    FUN_1804f71e0();
    FUN_1801993f0(g_unk_180799B50, 0, 0);
    while (!(g_unk_180B66574 >> 1 & 1)) waitFrames(1);
    if (FUN_1801693b0(g_unk_1808909C0)) {
        FUN_180482240(g_unk_180B661E0, field<void*>(g_unk_180B6D778, 0xa8), 0);
        waitFrames(30);
        FUN_1801989f0(7, 10, field<void*>(g_unk_180B6D778, 0xa8), 0, -1, -1);
        FUN_18044e3c0(g_unk_180B4DFF0, 4, 0x2e, field<void*>(g_unk_180B6D778, 0xa8), 0, 0, 0);
        waitFrames(10);
        FUN_180496500(g_unk_1807AB210, 0xb400);
        waitFrames(90);
    } else waitFrames(30);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    while (g_unk_1807A9C20[0x25]) waitFrames(1);
    unsigned char* mgr = MGR;
    void* tasks = mgr + 0x20;
    int id = ((int(*)(void*, int))(*(void***)tasks)[2])(tasks, -1);
    if (id >= 0) {
        unsigned int token = ((unsigned int(*)(void*))(*(void***)tasks)[1])(tasks);
        unsigned char* task = field<unsigned char*>(mgr, 0x28) + (__int64)id * 0x70;
        FUN_1804561c0(task);
        if (field<void*>(task, 0x18)) field<void*>(task, 0x18) = 0;
        field<void*>(task, 0x18) = FUN_1803f0650((void*)FUN_1804fb050, token);
        FUN_1804567b0(task);
        FUN_180456520(task);
    }
    FUN_1803f3170(mgr, id);
    FUN_1804561d0(field<void*>(MGR, 0x30));
}

