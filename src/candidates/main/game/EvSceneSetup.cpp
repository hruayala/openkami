// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneSetup.cpp. Not built.

// NONMATCHING: atomic loops, task allocation, archive reloads and branch/register layout differ.
// CANDIDATE: MAIN 0x1804fd1f0
void FUN_1804fd1f0()
{
    FUN_180495090(g_unk_180B65F60, 0x60b, 0);
    FUN_1803f1e20(MGR, (void*)FUN_1804f79a0, 0);
    g_unk_180B6D778 = (unsigned char*)FUN_1803f30b0(MGR, 0x110);
    g_unk_180B6D780 = (unsigned char*)FUN_1804379a0(g_unk_180B321C0);
    FUN_1803f0c10(g_unk_180AF7EE0, g_unk_1807B4DB0);
    FUN_1803f5430(MGR, g_unk_1807B4120);
    FUN_1804a0540(g_unk_180B6D778 + 0xb0, 1);
    if (!(FLAGS(0x47c) & 0x200) && !(FLAGS(0x47c) & 0x200000)) {
        unsigned char* mgr = MGR;
        unsigned int task = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_1804fc7f0, -1);
        FUN_1803f3170(mgr, task);
    }
    if (!(g_unk_180B205C0[0x480] & 4)) {
        FUN_1804a06f0(g_unk_180B6D778 + 0xe0, g_unk_1807B5098);
        FUN_1802df760(0xe3, 8, 0);
        FUN_1802df760(0xe0, 9, 0);
        FUN_1802df760(0xe4, 10, 0);
        FUN_1802df760(0xe1, 11, 0);
        FUN_1802df760(0xe5, 12, 0);
        FUN_1802df760(0xe2, 13, 0);
        FUN_1802dfe00(0xea, 1);
        FUN_1802dfe00(0xeb, 0);
        FUN_180467bc0(0xec, 1);
        FUN_18045ae30(0xed, 1);
    } else {
        FUN_1802dfe00(0xea, 0);
        FUN_1802dfe00(0xeb, 1);
        FUN_18045ae30(0xec, 1);
        FUN_180467bc0(0xed, 1);
    }
    AtomicOrWord(FLAGWORD(0x35c), 0x2000);
    AtomicAndWord(FLAGWORD(0x488), 0xfff7ffff);
    if (!(FLAGS(0x47c) & 0x400)) FUN_1802df760(-1, 15, 0);
    else FUN_1802dfe60(~0u, 15);
    FUN_180214440(*(void**)(MGR + 0x1f8), 0x90050, -1, 0x13, -2, -2);
    if (!(FLAGS(0x484) & 0x80000)) FUN_1802168a0(*(void**)(MGR + 0x200), 4);
    WORK(unsigned int, 0) = 0;
    WORK(unsigned char, 4) = 1;
    WORK(unsigned short, 0x20) = 0;
    WORK(void*, 0x28) = 0;
    WORK(unsigned int, 0x24) = 0;
    WORK(unsigned char, 0x22) = 0;
    WORK(void*, 0x30) = *(void**)(MGR + 0x208);
    WORK(void*, 0x38) = *(void**)(MGR + 0x210);
    WORK(void*, 0x48) = *(void**)(MGR + 0x218);
    ((wk::math::cVec*)((unsigned char*)FUN_1802dbac0() + 0x1080))->setXYZ(1211.0f, -33.0f, 1129.3f);
    *(unsigned int*)((unsigned char*)FUN_1802dbac0() + 0x1090) = 0xbfbd70a4;
    if (!(g_unk_180B205C0[0x35c] & 8)) WORK(void*, 0x40) = *(void**)(MGR + 0x228);
    else WORK(void*, 0x40) = 0;
    WORK(void*, 0x78) = FUN_1802df660(0, 0xe3, 0);
    WORK(void*, 0x80) = FUN_1802df660(0, 0xe0, 0);
    WORK(void*, 0x88) = FUN_1802df660(0, 0xe4, 0);
    WORK(void*, 0x90) = FUN_1802df660(0, 0xe1, 0);
    WORK(void*, 0x98) = FUN_1802df660(0, 0xe5, 0);
    WORK(void*, 0xa0) = FUN_1802df660(0, 0xe2, 0);
    WORK(void*, 0xa8) = FUN_1802dbac0();
    if (!(FLAGS(0x488) & 0x800000)) {
        AtomicOrWord(FLAGWORD(0x488), 0x800000);
        for (int i = 0; i < 4; ++i) {
            g_unk_180B6D780[i] = 0;
            g_unk_180B6D780[i + 4] = 0;
        }
        *(unsigned short*)(g_unk_180B6D780 + 8) = 0xffff;
    }
    // Relative archive entries remain offsets into the original table.
    auto entry = [](int offset) -> void* {
        unsigned char* base = g_unk_180B6B238;
        unsigned int index = *(unsigned int*)base;
        unsigned int record = ((unsigned int*)base)[index];
        return base + *(__int64*)(base + record + offset);
    };
    g_unk_180AF8070 = entry(0x1a8);
    g_unk_180AF8078 = entry(0x1a8);
    g_unk_180AF8080 = entry(0x1a8);
    g_unk_180AF8088 = entry(0x1a8);
    g_unk_180AF8090 = entry(0x1a8);
    g_unk_180AF8098 = entry(0x198);
    g_unk_180AF80A0 = entry(0x198);
    g_unk_180AF80A8 = entry(0x1b0);
    g_unk_180AF80B0 = entry(0x1a0);
    AtomicAndWord(FLAGWORD(0x484), 0xffffdfff);
    AtomicAndWord(FLAGWORD(0x484), 0xffffefff);
    AtomicAndWord(FLAGWORD(0x484), 0xfffff7ff);
    AtomicAndWord(FLAGWORD(0x484), 0xfffffdff);
    AtomicAndWord(FLAGWORD(0x484), 0xfffffeff);
    AtomicAndWord(FLAGWORD(0x484), 0xffffff7f);
    FUN_1804a01b0(WORK(void*, 0x48), 1, 0x29, -1, 0x202);
    for (unsigned char i = 0; i < 4; ++i) {
        FUN_1803f50f0(MGR, i, i, 0);
        FUN_1803f4e40(MGR, i, 0);
    }
    for (unsigned short i = 0; i < 5; ++i) {
        unsigned char* object = *(unsigned char**)(MGR + 0x1c0 + i * 8);
        WORK(void*, 0x50 + i * 8) = object;
        if (!object) continue;
        switch (i) {
        case 0:
            *(void**)(object + 0x11e0) = g_unk_1807B5200;
            *(void**)(object + 0x11d8) = g_unk_1807B53B0;
            break;
        case 1:
            *(void**)(object + 0x11e0) = g_unk_1807B5410;
            *(void**)(object + 0x11d8) = g_unk_1807B5560;
            break;
        case 2:
            *(void**)(object + 0x11e0) = g_unk_1807B55C0;
            *(void**)(object + 0x11d8) = g_unk_1807B5710;
            break;
        case 3:
            *(void**)(object + 0x11e0) = g_unk_1807B5770;
            *(void**)(object + 0x11d8) = g_unk_1807B58C0;
            break;
        case 4:
            *(void**)(object + 0x11e0) = g_unk_1807B5920;
            *(void**)(object + 0x11d8) = g_unk_1807B5A40;
            break;
        }
        *(void**)(object + 0x11e8) = 0;
    }
    auto startTask = [](void* fn) {
        unsigned char* mgr = MGR;
        void* pool = mgr + 0x20;
        int index = ((int (*)(void*, int))(*(void***)pool)[2])(pool, -1);
        if (index >= 0) {
            unsigned int token = ((unsigned int (*)(void*))(*(void***)pool)[1])(pool);
            unsigned char* task = *(unsigned char**)(mgr + 0x28) + (__int64)index * 0x70;
            FUN_1804561c0(task);
            if (*(void**)(task + 0x18)) *(void**)(task + 0x18) = 0;
            *(void**)(task + 0x18) = FUN_1803f0650(fn, token);
            FUN_1804567b0(task);
            FUN_180456520(task);
        }
        FUN_1803f3170(mgr, index);
    };
    if (!(FLAGS(0x47c) & 0x8000000)) {
        AtomicAndWord(FLAGWORD(0x47c), 0xefffffff);
        AtomicAndWord(FLAGWORD(0x47c), 0xf7ffffff);
        AtomicAndWord(FLAGWORD(0x47c), 0xfffeffff);
        startTask((void*)FUN_1804f94f0);
        startTask((void*)FUN_1804fa450);
    } else {
        FUN_1804ff2d0(WORK(void*, 0x38));
    }
    for (unsigned char i = 0; i < 5; ++i) FUN_1802df760(-1, i + 2, 0);
    if (!(g_unk_180B205C0[0x47c] & 0x40)) startTask((void*)FUN_1804fa820);
    FUN_1804f86c0();
    if (FLAGS(0x47c) & 0x100000) {
        AtomicOrWord(FLAGWORD(0x484), 0x80000000);
        AtomicOrWord(FLAGWORD(0x47c), 0x40000);
    }
    if (!(g_unk_180B205C0[0x480] & 8)) {
        FUN_1802dfe00(0x11, 0);
        for (int i = 0; i < 6; ++i)
            *(unsigned int*)(WORK(unsigned char*, 0x78 + i * 8) + 0xd2c) = 0;
    } else {
        FUN_1804fecf0(WORK(void*, 0x30));
        AtomicOrWord(FLAGWORD(0x480), 4);
    }
    if (g_unk_180B205C0[0x47c] & 1) AtomicOrWord(FLAGWORD(0x484), 0x20000000);
    if ((int)FLAGS(0x480) < 0) AtomicOrWord(FLAGWORD(0x484), 0x10000000);
    if (FLAGS(0x480) & 0x8000) AtomicOrWord(FLAGWORD(0x484), 0x2000000);
    void* a = FindCmpEntry(g_unk_1806B48B0);
    void* b = FindCmpEntry(g_unk_1806B48B0);
    FUN_1804afcf0(g_unk_180B6A9B0, b, a);
    AtomicAndWord(FLAGWORD(0x484), 0xfeffffff);
    AtomicAndWord(FLAGWORD(0x484), 0xffdfffff);
    if ((FLAGS(0x484) & 0x20000) && !(FLAGS(0x460) & 0x400000)) FUN_1802f7990();
    AtomicOrWord(FLAGWORD(0x484), 0x10000);
    if (FLAGS(0x47c) & 0x400) FUN_1801993f0(g_unk_180799B50, 0, 0);
    if (!(g_unk_180B205C0[0x480] & 8)) FUN_1801993f0(g_unk_180799B50, 2, 0);
    bool alternate = (g_unk_180B205C0[0x35c] & 8) == 0;
    if (alternate) FUN_1801993f0(g_unk_180799B50, 4, 1);
    else FUN_1801993f0(g_unk_180799B50, 4, 0);
    FUN_1801993f0(g_unk_180799B50, 5, !alternate);
    if (FLAGS(0x47c) & 0x400) FUN_18044c200(&g_unk_180B4DFF0, 1, g_unk_180B6B240);
    if (FLAGS(0x47c) & 0x400) FUN_18044ae30(&g_unk_180B4DFF0, 1, 3);
    else FUN_18044ae30(&g_unk_180B4DFF0, 0, 3);
    if (g_unk_180B205C0[0x480] & 2) {
        if (FLAGS(0x47c) & 0x40000000) {
            FUN_18044ae30(&g_unk_180B4DFF0, 0, 4);
            FUN_18044ae30(&g_unk_180B4DFF0, 0, 5);
        } else FUN_18044ae30(&g_unk_180B4DFF0, 1, 4);
    }
    if (FLAGS(0x47c) & 0x40000) {
        if (!(g_unk_180B205C0[0x35c] & 8)) {
            FUN_18044ae30(&g_unk_180B4DFF0, 1, 6);
            FUN_18044ae30(&g_unk_180B4DFF0, 0, 1);
        } else {
            FUN_18044ae30(&g_unk_180B4DFF0, 1, 1);
            FUN_18044ae30(&g_unk_180B4DFF0, 0, 6);
        }
    }
    if (FLAGS(0xc60) & 0x40000000) {
        AtomicOrWord(FLAGWORD(0x360), 0x80000000);
        AtomicOrWord(FLAGWORD(0x360), 0x40000000);
    }
    if ((FLAGS(0xc9c) & 0x4000) || !(FLAGS(0x484) & 0x10000000)) {
        void* object = FUN_1802df660(0x894, 0, 0);
        if (object) FUN_180228a30(object, 0);
    }
    if (FLAGS(0x484) & 0x20000) WORK(unsigned short, 0x2c) = 8;
    unsigned char* object = (unsigned char*)FUN_1802df660(0, 0xf1, 0);
    wk::math::cVec rotation(0.0f, -1.57f, 0.1f, 1.0f);
    wk::math::cVec translation;
    wk::math::cMatrix* world = (wk::math::cMatrix*)(object + 0x50);
    translation.x = world->_41;
    translation.y = world->_42;
    translation.z = world->_43;
    translation.w = 1.0f;
    wk::math::cMatrix turn;
    FUN_1801bcfa0(&turn, &rotation, 0);
    wk::math::cMatrix::Multiply(*world, turn, *world);
    wk::math::cMatrix::SetTrans(*world, translation);
    if (g_unk_180B205C0[0x47c] & 0x40) *(unsigned int*)(MGR + 0x120) |= 8;
    FUN_18020d1d0(FUN_1802dbac0());
    if ((FLAGS(0x47c) & 0x40000000) && !(FLAGS(0x47c) & 0x800)) {
        FUN_1802eaa80(WORK(void*, 0x40), 1);
        FUN_1802eaa80(WORK(void*, 0x40), 0);
    }
    if (((FLAGS(0x47c) & 0x40000000) && !(FLAGS(0x47c) & 0x20000000)) ||
        ((FLAGS(0x484) & 0x20000) && !(FLAGS(0x460) & 0x400000)))
        FUN_1803ed170(g_unk_180AF75A0, 0x18);
}

