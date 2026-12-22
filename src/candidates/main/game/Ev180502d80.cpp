// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev180502d80.cpp. Not built.

// NONMATCHING: task start shape and flag-word loads (bt on a global) differ.
// CANDIDATE: MAIN 0x180502f80
void FUN_180502f80()
{
    if (g_unk_180B6B2AC >> 0x1e & 1)
        return;
    if (!*(void**)(g_unk_180B6D788 + 0x38))
        return;
    if (g_unk_180B6B2C4 >> 0x1c & 1)
        return;
    if (!(g_unk_180B6B2C4 >> 0x1d & 1) && FUN_180489c50(0) == 1) {
        if (FUN_1803eec80(g_unk_180AF75A0, 4, 0, 1))
            return;
        if (FUN_1803eec80(g_unk_180AF75A0, 0x12, 0, 1))
            return;
        FUN_180489c40(*(void**)(g_unk_180B6D788 + 0x38));
        FUN_180231dd0(0x1090002);
    }
#define START_TASK(KIND) \
    do { \
        unsigned char* mgr = MGR; \
        FUN_1803f4900(mgr); \
        int index = ((int (*)(void*, int))(*(void***)(mgr + 0x20))[2])(mgr + 0x20, -1); \
        if (index >= 0) { \
            unsigned int token = ((unsigned int (*)(void*))(*(void***)(mgr + 0x20))[1])(mgr + 0x20); \
            unsigned char* task = (unsigned __int64)index * 0x70 + *(unsigned char**)(mgr + 0x28); \
            FUN_1804561c0(task); \
            if (*(void**)(task + 0x18)) \
                *(void**)(task + 0x18) = 0; \
            *(void**)(task + 0x18) = FUN_180508db0((void*)FUN_180503170, KIND, token); \
            FUN_1804567b0(task); \
            FUN_180456520(task); \
        } \
        FUN_1803f3170(mgr, index); \
    } while (0)
    if (FUN_1803eec80(g_unk_180AF75A0, 8, 0, 1)) {
        START_TASK(1);
    } else if (FUN_1803eec80(g_unk_180AF75A0, 0x13, 0, 1)) {
        START_TASK(2);
    }
}

// NONMATCHING: 4th argument of FUN_1803f5170 is sign-extended 64-bit in the original; flag op order.
// CANDIDATE: MAIN 0x180503170
void FUN_180503170(int param)
{
    AtomicOrWord(&g_unk_180B6B2C4, 0x10000000);
    AtomicAndWord(&g_unk_180B6B2C4, 0xdfffffff);
    float coord;
    void* first;
    const char* other;
    if (param == 1) {
        coord = -12670.0f;
        first = FindCmpEntry(g_unk_18067D594);
        other = g_unk_18067D598;
    } else {
        coord = -13290.0f;
        first = FindCmpEntry(g_unk_18067D598);
        other = g_unk_18067D594;
    }
    void* second = FindCmpEntry(other);
    FUN_180481a10(g_unk_180B661E0, first, 0, 0, 0.0f, 0, 0);
    FUN_1804567c0(*(void**)(MGR + 0x30), 0xf);
    FUN_18048a130(*(void**)(g_unk_180B6D788 + 0x38), param);
    FUN_1803f5170(MGR, 1, (void*)FUN_180503440, param, 0x1090001, 0);
    FUN_1804567c0(*(void**)(MGR + 0x30), 0x1e);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180439d60(g_unk_1807A9C20);
    while (g_unk_1807A9C20[0x25])
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_18048a110(*(void**)(g_unk_180B6D788 + 0x38), coord);
    FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    float y = *(float*)(*(unsigned char**)(*(unsigned char**)(g_unk_180B6D788 + 0x38) + 0xa8) + 4);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 229.9f, y + 10.0f, -1679.27f, 0.0f);
    *(unsigned __int64*)((unsigned char*)FUN_1802dbac0() + 0x1008) = 0;
    FUN_180481a10(g_unk_180B661E0, second, 0, 0, 0.0f, 0, 0);
    FUN_180439e90(g_unk_1807A9C20);
    while (!FUN_180489c50(*(void**)(g_unk_180B6D788 + 0x38)))
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1804567c0(*(void**)(MGR + 0x30), 0xf);
    FUN_180503440(param);
}

