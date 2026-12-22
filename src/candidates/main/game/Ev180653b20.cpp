// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev180653b20.cpp. Not built.

// NONMATCHING: wait flag tests, stack argument widths, and saved-register slots differ.
// CANDIDATE: MAIN 0x180654130
void FUN_180654130()
{
    while (!(FLAGS(0xd1c) & 0x2000000)) FUN_1804567c0(Field<void*>(MGR, 0x30), 1);
    while ((g_unk_180B6B2AC >> 30) & 1) FUN_1804567c0(Field<void*>(MGR, 0x30), 1);
    FUN_180437ef0(g_unk_180B321C0);
    FUN_1803f4900(MGR);
    FUN_180437ef0(g_unk_180B321C0);
    FUN_1803f4900(MGR);
    void* player = FUN_1802dbac0();
    Field<unsigned int>(player, 0xd40) |= 2;
    AtomicOrWord(g_unk_180B6B2A0, 0x1000000);
    AtomicOrWord(&FLAGS(0x360), 0x40000);
    FUN_1802dfe60(~0u, 15);
    FUN_1803f5170(MGR, 1, (void*)FUN_180653730, 0, 0xf110002, 0);
    FUN_18044c200(&g_unk_180B4DFF0, 0, g_unk_180B6B240);
    g_unk_180B4DFF0.FUN_18044e470(3, 0x124, -1, -1, 0, 0, 0);
    FUN_1801989f0(1, 3, Field<void*>(g_unk_180B759B8, 0), 0, 0, -1);
    void* camera = FindCmpEntry(g_unk_1806BDDE4);
    FUN_180481a10(g_unk_180B661E0, camera, 0, 0, 0.0f, 0, 0);
    FUN_1804afc70(g_unk_180B6A9B0, 1, 90);
    while (!((g_unk_180B66574 >> 1) & 1)) FUN_1804567c0(Field<void*>(MGR, 0x30), 1);
    while (g_unk_180B6A9D8) FUN_1804567c0(Field<void*>(MGR, 0x30), 1);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    AtomicOrWord(&g_unk_180B6B2AC, 0x800);
    FUN_1803f1830(MGR, 10, 1, 0);
    FUN_180653730();
}

// NONMATCHING: object iteration registers and the two-entry index test differ.
// CANDIDATE: MAIN 0x180653cf0
void FUN_180653cf0()
{
    for (void** it = g_unk_1809C6DB0->begin; it != g_unk_1809C6DB0->end; ++it) {
        int* id = g_unk_1807D6408;
        for (unsigned int index = 0; index < 5; ++index, ++id) {
            if (Field<unsigned int>(*it, 0xe30) & 0x1000) break;
            int type = (*(int (**)(void*))(*(void***)*it + 12))(*it);
            if (type == *id) {
                if (index < 2) FUN_1802397c0(*it);
                else FUN_18035a780(*it);
            }
        }
    }
    FUN_18023adb0(g_unk_1809C1F50);
    Field<unsigned int>(FUN_1803f2e00(MGR, 1), 0x24) |= 0x8000;
}

// NONMATCHING: independent save/global flag checks are combined into one bit test.
// CANDIDATE: MAIN 0x180653dc0
void FUN_180653dc0()
{
    if (!(FLAGS(0xd1c) & 0x10000000) && !(g_unk_180B6B2C4 & 0x10000000) &&
        FUN_1803f3380(MGR, 0x15, 0, 1)) {
        AtomicOrWord(&g_unk_180B6B2C4, 0x10000000);
        unsigned char* mgr = MGR;
        FUN_1803f4900(mgr);
        unsigned int task = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_180654480, -1);
        FUN_1803f3170(mgr, task);
    }
}

