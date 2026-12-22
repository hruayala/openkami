// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvSequenceCompletion.cpp. Not built.

// NONMATCHING: atomic loops, flag tests and call scheduling differ.
// CANDIDATE: MAIN 0x1804fc7f0
void FUN_1804fc7f0()
{
    unsigned char timer = 0;
    while (!(*SEQWORD(0x47c) & 0x200))
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    while (FlagCheck(97))
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1803f4900(MGR);
    FUN_1804567c0(*(void**)(MGR + 0x30), 45);
    while (FUN_1804a0900(g_unk_180B6D778 + 0xb0, 1, 1)) {
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
        if (timer == 40) {
            AtomicOrWord(SEQWORD(0x47c), 0x4000000);
            if (*SEQWORD(0x47c) & 0x40000000)
                AtomicOrWord(SEQWORD(0x47c), 0x8000);
        }
        ++timer;
    }
    AtomicOrWord(SEQWORD(0x47c), 0x4000000);
    if (*SEQWORD(0x47c) & 0x40000000)
        AtomicOrWord(SEQWORD(0x47c), 0x8000);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// NONMATCHING: atomic loops, global reloads and task-pool register allocation differ.
// CANDIDATE: MAIN 0x1804fca00
void FUN_1804fca00()
{
    FUN_180482200(g_unk_180B661E0);
    FUN_1803f4900(MGR);
    FUN_1804567c0(*(void**)(MGR + 0x30), 10);
    const float* p = *(const float**)(*(unsigned char**)(g_unk_180B6D778 + 0x30) + 0xa8);
    wk::math::cVec origin(p[0], p[1], p[2], 1.0f);
    FUN_180481570(g_unk_180B661E0, 0, origin, 0.0f);
    FUN_1802dfe00(0xea, 0);
    FUN_1802dfe00(0xeb, 1);
    FUN_18045ae30(0xec, 1);
    FUN_180467bc0(0xed, 1);
    FUN_1804567c0(*(void**)(MGR + 0x30), 40);
    FUN_1803f5170(MGR, 1, (void*)FUN_1804f6970, 0, -1, 0);
    FUN_180481a10(g_unk_180B661E0, FindCmpEntry(g_unk_1806B4794), 0, 0, 0.0f, 0, 1);
    while (!(g_unk_180B205C0[0x480] & 4)) {
        if (!g_unk_1807A9C20[0x25]) {
            for (unsigned __int64 i = 6; i; --i) {
                if (g_unk_180B6D778[0x22] == 30) FUN_1802dfe60(0xe3, 8);
                if (g_unk_180B6D778[0x22] == 50) FUN_1802dfe60(0xe0, 9);
                if (g_unk_180B6D778[0x22] == 70) FUN_1802dfe60(0xe4, 10);
                if (g_unk_180B6D778[0x22] == 90) FUN_1802dfe60(0xe1, 11);
                if (g_unk_180B6D778[0x22] == 110) FUN_1802dfe60(0xe5, 12);
                if (g_unk_180B6D778[0x22] == 130) {
                    FUN_1802dfe60(0xe2, 13);
                    AtomicOrWord(SEQWORD(0x480), 4);
                }
            }
            if (g_unk_180B6D778[0x22] > 30 && !(*SEQWORD(0x47c) & 0x100)) {
                if (!FUN_1804a0900(g_unk_180B6D778 + 0xe0, 0, 1))
                    AtomicOrWord(SEQWORD(0x47c), 0x100);
            }
            if (g_unk_180B6D778[0x22] == 20)
                FUN_1801993f0(g_unk_180799B50, 2, 1);
            ++g_unk_180B6D778[0x22];
        }
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    }
    while (!(g_unk_180B66574 & 2))
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_1802dfe00(0xaa, 0);
    if (FUN_1804af380(g_unk_180B6A9B0, g_unk_180B20830) == 1) {
        unsigned char* mgr = MGR;
        void* pool = mgr + 0x20;
        void** vt = *(void***)pool;
        int index = ((int (*)(void*, int))vt[2])(pool, -1);
        if (index >= 0) {
            unsigned int token = ((unsigned int (*)(void*))(*(void***)pool)[1])(pool);
            unsigned char* task = *(unsigned char**)(mgr + 0x28) + (__int64)index * 0x70;
            FUN_1804561c0(task);
            if (*(void**)(task + 0x18)) *(void**)(task + 0x18) = 0;
            *(void**)(task + 0x18) = FUN_1803f0650((void*)FUN_1804fbbb0, token);
            FUN_1804567b0(task);
            FUN_180456520(task);
        }
        FUN_1803f3170(mgr, index);
        FUN_1804561d0(*(void**)(MGR + 0x30));
    } else {
        AtomicOrWord(SEQWORD(0x488), 0x100000);
    }
    FUN_1803f48d0(MGR, 1);
}

