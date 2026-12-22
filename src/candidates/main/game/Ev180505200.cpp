// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev180505200.cpp. Not built.

// NONMATCHING: slot loop keeps the object in rdi and counts with a second register.
// CANDIDATE: MAIN 0x180505200
void FUN_180505200()
{
    FUN_1803edf90(g_unk_180AF75A0, 0x17);
    FUN_180439d60(g_unk_1807A9C20);
    while (g_unk_1807A9C20[0x25])
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x4a0), 0x20000000);
    for (int i = 0; i < 5; i++) {
        unsigned char* slot = *(unsigned char**)(g_unk_180B6D788 + 0x48 + i * 0x10);
        if (FUN_1804ffd90(slot))
            FUN_1804ffd10(slot);
    }
    FUN_180439e90(g_unk_1807A9C20);
    while (g_unk_1807A9C20[0x25])
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1803f5170(MGR, 1, (void*)FUN_1805053c0, 0, -1, 1);
    FUN_1803f35f0(MGR, 0x1007, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x49c), 1);
    FUN_180481b20(g_unk_180B661E0);
    FUN_1803f48d0(MGR, 1);
}

