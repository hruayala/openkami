// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSceneCollection.cpp. Not built.

// NONMATCHING: table indexing, dialogue temporaries and task frame allocation differ.
// CANDIDATE: MAIN 0x1804f7c00
void FUN_1804f7c00()
{
    FUN_1803f4900(MGR);
    unsigned int index = selection();
    void* player = FUN_1802dbac0();
    float* p = g_unk_1807B5140 + index * 8;
    FUN_1803f3bc0(MGR, player, p[0], p[1], p[2], p[3]);
    FUN_180481cc0(g_unk_180B661E0, 0);
    while (FlagCheck(120)) waitFrames(1);
    for (__int64 n = 30; n; --n) {
        FUN_1803f4900(MGR);
        waitFrames(1);
    }
    float* pos = field<float*>(selected(), 0xa8);
    wk::math::cVec v(pos[0], pos[1] + 10.0f, pos[2], 1.0f);
    FUN_1803f2e10(MGR, &v, 0, FUN_18043a730(10));
    for (__int64 n = 30; n; --n) {
        FUN_1803f4900(MGR);
        waitFrames(1);
    }
    FUN_1803f4900(MGR);
    FUN_180482240(g_unk_180B661E0, selected(), 0);
    waitFrames(5);
    unsigned short dialog = selection() + 0x105d;
    if (field<short>(g_unk_180B6D778, 0x2c)) dialog = selection() + 0x1061;
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f5fd0, 0, -1, 1);
    FUN_1803f35f0(MGR, dialog, 0, 0, 0);
    waitFrames(10);
    FUN_180487e30(selected(), 1);
    waitFrames(2);
    field<unsigned char>(selected(), 0xe34) = 4;
    field<unsigned char>(selected(), 0xe35) = 2;
    field<unsigned char>(selected(), 0xe36) = 0;
    waitFrames(75);
    bool any = field<short>(g_unk_180B6D778, 0x2c) != 0;
    FUN_180487e30(selected(), 5);
    FUN_1801c9460(g_unk_18079BEF8, 0);
    FUN_1803f35f0(MGR, any + 0x105b, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180481cc0(g_unk_180B661E0, 0);
    unsigned int key = selection() + 0x90007;
    unsigned __int64 low = key & 0xffff;
    unsigned __int64 word = (low >> 5) + (unsigned __int64)(key >> 16) * 8;
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x35c + word * 4), 0x80000000u >> (low & 31));
    FUN_1804f81a0();
    clear(0x480, 0xbfffffff);
    clear(0x480, 0xfbffffff);
    clear(0x484, 0xffdfffff);
    clear(0x484, 0xffffffbf);
    field<unsigned char>(selected(), 0xe34) = 1;
    waitFrames(1);
    if (field<short>(g_unk_180B6D778, 0x2c) == 4 && !(field<unsigned char>(g_unk_180B205C0, 0x47c) & 0x20)) {
        unsigned char* mgr = MGR;
        void* tasks = mgr + 0x20;
        int id = ((int(*)(void*, int))(*(void***)tasks)[2])(tasks, -1);
        if (id >= 0) {
            unsigned int token = ((unsigned int(*)(void*))(*(void***)tasks)[1])(tasks);
            unsigned char* task = field<unsigned char*>(mgr, 0x28) + (__int64)id * 0x70;
            FUN_1804561c0(task);
            if (field<void*>(task, 0x18)) field<void*>(task, 0x18) = 0;
            field<void*>(task, 0x18) = FUN_1803f0650((void*)FUN_1804fc150, token);
            FUN_1804567b0(task);
            FUN_180456520(task);
        }
        FUN_1803f3170(mgr, id);
        AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x47c), 0x20);
        FUN_1804561d0(field<void*>(MGR, 0x30));
    }
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: actor state selection and final call branches use different layout.
// CANDIDATE: MAIN 0x1804f7aa0
void FUN_1804f7aa0()
{
    if (!(field<unsigned char>(g_unk_180B205C0, 0x35c) & 8) && !FlagCheck(97)) {
        if (flags(0x47c) & 0x40000000) {
            float y = field<float>(field<void*>(FUN_1802dbac0(), 0xa8), 4);
            if (y > -100.0f) FUN_180170830(0x90067);
            else FUN_1801707c0(0x90067);
        }
        if (flags(0x47c) & 0x800) FUN_1802eb0c0(field<void*>(g_unk_180B6D778, 0x40));
        int id;
        if (!(flags(0x47c) & 0x02000000)) {
            FUN_1802eb030(field<void*>(g_unk_180B6D778, 0x40), 0x389, 0);
            unsigned int f = flags(0x47c);
            id = ((f >> 24 & 1) != 0) + 0x385;
            if (!(f >> 21 & 1)) id = 0x388;
            if (!(f >> 22 & 1)) id = 0x387;
        } else {
            FUN_1802eb030(field<void*>(g_unk_180B6D778, 0x40), 0x389, 1);
            id = 0x389;
        }
        FUN_1802eb320(field<void*>(g_unk_180B6D778, 0x40), id);
        if (!FUN_1803f3380(MGR, 9, 0, 1) && !FUN_1803f3380(MGR, 0x2b, 0, 1))
            FUN_1802eb330(field<void*>(g_unk_180B6D778, 0x40), 1);
        else FUN_1802eb330(field<void*>(g_unk_180B6D778, 0x40), 0);
    }
}

// NONMATCHING: flag index widths and actor iteration register allocation differ.
// CANDIDATE: MAIN 0x1804f7870
void FUN_1804f7870()
{
    if (!g_unk_180B6D778[2] && !(flags(0x484) & 0x200000)) {
        for (unsigned char i = 0; i < 4; ++i) {
            unsigned int key = i + 0x90007;
            unsigned int low = key & 0xffff;
            unsigned __int64 word = (unsigned __int64)(low >> 5) + (unsigned __int64)(key >> 16) * 8;
            if (!(field<unsigned int>(g_unk_180B205C0, (unsigned int)(0x35c + word * 4)) & (0x80000000u >> (low & 31)))) {
                void* obj = field<void*>(g_unk_180B6D778, 0x50 + i * 8);
                int type = ((int(*)(void*))(*(void***)obj)[12])(obj);
                unsigned char complete;
                if (FUN_180412940(g_unk_1807A90B8, type, &complete)) {
                    field<unsigned short>(g_unk_180B6D778, 0x26) = i;
                    if (complete) {
                        FUN_180170830(0x9004a);
                        FUN_1801707c0(0x90021);
                        FUN_1801707c0(0x90025);
                        g_unk_180B6D778[2] = 1;
                    } else {
                        FUN_180170830(0x9004a);
                        unsigned char* mgr = MGR;
                        unsigned int id = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_1804f7690, -1);
                        FUN_1803f3170(mgr, id);
                    }
                }
            }
        }
    }
}

