// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev180501c40.cpp. Not built.

// CANDIDATE: MAIN 0x180501d00
void FUN_180501d00()
{
    FUN_1803f35f0(MGR, 0x105b, 0, 0, 0);
    int mode = *(short*)(g_unk_18079BEF8 + 0x2dc);
    switch (mode) {
    case 0:
        FUN_1803f35f0(MGR, 0x105f, 0, 0, 0);
        FUN_1803f2230(MGR, 5, 0, 0);
        while (g_unk_1807A9C20[0x25])
            FUN_1804567c0(*(void**)(MGR + 0x30), 1);
        FUN_1803f48d0(MGR, 1);
        return;
    case 1: {
        unsigned char* mgr = MGR;
        unsigned int token = ((unsigned int (*)(void*))(*(void***)(mgr + 0x20))[1])(mgr + 0x20);
        unsigned char* task = *(unsigned char**)(mgr + 0x30);
        FUN_1804561c0(task);
        *(*(unsigned char**)(task + 0x18) + 0xc) = 0;
        *(void**)(task + 0x18) = FUN_1804b3be0((void*)FUN_180501c40, 0, token);
        FUN_180456520(task);
        FUN_180456750(task);
    }
    }
}

// NONMATCHING: the manager+0x20 pointer is computed once (lea) instead of reloaded; flag shift scheduling.
// CANDIDATE: MAIN 0x180502020
void FUN_180502020(short param)
{
    FUN_180481b20(g_unk_180B661E0);
    if (param == 0x1052) {
        unsigned char* mgr = MGR;
        unsigned int flags = *(unsigned int*)(g_unk_180B205C0 + 0x49c);
        unsigned int token = ((unsigned int (*)(void*))(*(void***)(mgr + 0x20))[1])(mgr + 0x20);
        unsigned char* task = *(unsigned char**)(mgr + 0x30);
        FUN_1804561c0(task);
        *(*(unsigned char**)(task + 0x18) + 0xc) = 0;
        *(void**)(task + 0x18) = FUN_1804b3be0((void*)FUN_180501c40, (flags >> 0x1d) & 1, token);
        FUN_180456520(task);
        FUN_180456750(task);
        return;
    }
    FUN_1803f48d0(MGR, 1);
}

// CANDIDATE: MAIN 0x1805020d0
void FUN_1805020d0()
{
    int waited = 0;
    wk::math::cVec target(1956.87f, 553.21f, -5551.26f, 1.0f);
    wk::math::cVec eye(1971.6f, 572.22f, -5461.98f, 1.0f);
    unsigned short id = FUN_1803f3640(MGR, 0x100a, 0, 0, 0);
    if (FUN_1801c9430(g_unk_18079BEF8, id)) {
        do {
            waited++;
            FUN_1804567c0(*(void**)(MGR + 0x30), 1);
        } while (FUN_1801c9430(g_unk_18079BEF8, id));
    }
    if (waited < 0x3c)
        FUN_1804567c0(*(void**)(MGR + 0x30), (short)(0x3c - (short)waited));
    FUN_1801c9460(g_unk_18079BEF8, 0);
    FUN_1803f35f0(MGR, 0x100b, 0, 0, 0);
    FUN_180439d60(g_unk_1807A9C20);
    while (g_unk_1807A9C20[0x25])
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x49c), 0x100);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 1940.0f, 544.0f, -5478.0f, -3.14f);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f0110(g_unk_180AF7EE0, 3, 0);
    FUN_1804567c0(*(void**)(MGR + 0x30), 10);
    FUN_180439e90(g_unk_1807A9C20);
    FUN_1803f5170(MGR, 1, (void*)FUN_180502560, 0, 0x1090001, 1);
    FUN_1804812e0(g_unk_180B661E0, target, eye, 0);
    unsigned short dialog = FUN_1803f3640(MGR, 0x1086, 0, 0, 0);
    while (FUN_1801c8a20(g_unk_18079BEF8, dialog) != 1)
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_180487e30(*(void**)(g_unk_180B6D788 + 0x18), 3);
    while (FUN_1801c8a20(g_unk_18079BEF8, dialog) != 2)
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x4a4), 0x2000000);
    FUN_1803f3970(MGR, dialog, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180502560();
}

