// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev180654480.cpp. Not built.

// NONMATCHING: camera completion wait uses direct flag masks instead of shift and byte tests.
// CANDIDATE: MAIN 0x180654480
void FUN_180654480()
{
    cObj* player = FUN_1802dbac0();
    FUN_1803f3bc0(MGR, player, -1419.5f, -73.7f, -1775.0f, 2.34f);
    FUN_180655200(0);
    FUN_1803f5170(MGR, 1, (void*)FUN_180653890, 0, -1, 1);
    FUN_1804567c0(*(void**)(MGR + 0x30), 90);
    if (!(*(unsigned int*)(g_unk_180B205C0 + 0xd1c) & 0x200)) {
        FUN_1803f35f0(MGR, 0x100f, 0, 0, 0);
        AtomicOrWord((unsigned int*)(g_unk_180B205C0 + 0xd1c), 0x200);
    } else FUN_1803f35f0(MGR, 0x1010, 0, 0, 0);
    if (g_unk_1806BE628) {
        while (!((g_unk_180B66574 >> 1) & 1)) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    }
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    AtomicAndWord(&g_unk_180B6B2C4, 0xefffffff);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

