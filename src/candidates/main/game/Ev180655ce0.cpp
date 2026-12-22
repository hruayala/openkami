// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev180655ce0.cpp. Not built.

// NONMATCHING: wait-loop flag checks use a direct mask instead of shift and byte test.
// CANDIDATE: MAIN 0x180655440
void FUN_180655440()
{
    FUN_180436be0(&g_unk_180B205C0, 3);
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 1, 0);
    FUN_1803f5170(MGR, 1, (void*)FUN_180657320, 0, -1, 1);
    FUN_1803f57d0(MGR, 0x1058, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180417650(g_unk_1807A90B8, 3, 4, 1);
    while ((g_unk_180B6B2AC >> 27) & 1) FUN_1804567c0(Field<void*>(MGR, 0x30), 1);
    FUN_1803f5170(MGR, 1, (void*)FUN_180657320, 0, -1, 1);
    FUN_1803f57d0(MGR, 0x1059, actor, actor, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    AtomicOrWord(&FLAGS(0xd20), 0x200);
    FUN_180481cc0(g_unk_180B661E0, 0);
    FUN_1803f48d0(MGR, 1);
}

// CANDIDATE: MAIN 0x1806558a0
void FUN_1806558a0()
{
    void* actor = FUN_1803f0110(g_unk_180AF7EE0, 3, 0);
    unsigned short dialogue;
    switch ((signed char)g_unk_180B759C8[0]) {
    case 0:
        if (!(FLAGS(0xd20) & 0x2000000)) {
            dialogue = (FLAGS(0x364) & 0x20000) ? 0x1056 : 0x1044;
            FUN_180170830(0x4e);
        } else dialogue = (g_unk_180B6B2C4 & 0x2000000) ? 0x1053 : 0x104c;
        FUN_180170830(0x4e0026);
        FUN_1803f5170(MGR, 1, (void*)FUN_180656990, 0, -1, 1);
        FUN_1803f35f0(MGR, dialogue, actor, actor, 0);
        FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
        FUN_180656990();
        break;
    case 1:
        FUN_1803f5170(MGR, 1, (void*)FUN_180656730, 0, -1, 1);
        FUN_1803f57d0(MGR, 0x1046, actor, actor, 0);
        break;
    case 2:
        FUN_1803f5170(MGR, 1, (void*)FUN_180656730, 0, -1, 1);
        FUN_1803f57d0(MGR, 0x104a, actor, actor, 0);
        break;
    case 5:
        FUN_1803f5170(MGR, 1, (void*)FUN_180656730, 0, -1, 1);
        if (!g_unk_180B759C8[2]) {
            g_unk_180B759C8[2] = 1;
            dialogue = 0x104f;
        } else dialogue = 0x1050;
        FUN_1803f57d0(MGR, dialogue, actor, actor, 0);
        break;
    }
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180656730();
}

// NONMATCHING: scene-selection branches, task dispatch, loop counters, and saved registers differ.
// CANDIDATE: MAIN 0x180655ce0
void FUN_180655ce0()
{
    g_unk_180B759C8 = (unsigned char*)FUN_1803f30b0(MGR, 0x3f0);
    FUN_1803f1e20(MGR, (void*)FUN_180655c90, 0);
    FUN_1803f5430(MGR, g_unk_1807D6420);
    FUN_1803f0c10(g_unk_180AF7EE0, g_unk_1807D6B80);
    void* first = FindCmpEntry(g_unk_1806B48B0);
    void* second = FindCmpEntry(g_unk_1806B48B0);
    FUN_1804afcf0(g_unk_180B6A9B0, second, first);
    for (unsigned int i = 0; i < 2; ++i) FUN_1804a0540(g_unk_180B759C8 + 0x18 + i * 0x30, i);
    FUN_1803f50f0(MGR, 1, 1, 0);
    FUN_1803f50f0(MGR, 2, 2, 0);
    FUN_1803f50f0(MGR, 3, 3, 0);
    FUN_1803f50f0(MGR, 4, 4, 0);
    FUN_1803f50f0(MGR, 5, 5, 0);
    first = FindCmpEntry(g_unk_1806B42AC);
    second = FindCmpEntry(g_unk_1806B4798);
    FUN_180456df0(g_unk_180B65270, g_unk_1807D6D68, first, second);
    FUN_180655b20();
    FUN_1802dfe00(1, false);
    FUN_18045ae30(1, 1);
    void* actor = Field<void*>(MGR, 0x198);
    FUN_180214440(actor, 0x4e0029, -1, 0x13, -2, -2);
    Field<unsigned char>(actor, 0x1118) = 1;
    FUN_180214440(Field<void*>(MGR, 0x1a0), 0x4e002a, -1, 0x13, -2, -2);
    FUN_180214440(Field<void*>(MGR, 0x1a8), 0x4e002b, -1, 0x13, -2, -2);
    actor = Field<void*>(MGR, 0x1b8);
    Field<void*>(g_unk_180B759C8, 8) = actor;
    Field<void*>(actor, 0x11e0) = g_unk_1807D6CC0;
    Field<void*>(actor, 0x11d8) = g_unk_1807D6D20;
    Field<unsigned __int64>(actor, 0x11e8) = 0;
    unsigned short* table = g_unk_1807D6D88;
    unsigned __int64 offset = 0;
    for (int count = 3; count; --count, table += 2, offset += 0x68)
        FUN_180167110(g_unk_180B759C8 + 0x2b8 + offset, 0x14, 0x80000000, table[0], -67, table[1], 0, 0);
    FUN_1803ee020(g_unk_180AF75A0, 15, (void*)FUN_1806582a0, 0);
    g_unk_180AF8070 = ArchiveEntry(0x28);
    g_unk_180AF8078 = ArchiveEntry(0x30);
    g_unk_180AF8080 = ArchiveEntry(0x38);
    g_unk_180AF8088 = ArchiveEntry(0x40);
    if (Field<void*>(MGR, 0x1c8)) FUN_1802385f0(Field<void*>(MGR, 0x1c8), 0x4e0042);
    if (Field<void*>(MGR, 0x1d0)) FUN_1802385f0(Field<void*>(MGR, 0x1d0), 0x4e0043);
    unsigned int ready = FLAGS(0x9dc) & 0x40000000;
    if (!ready && !(FLAGS(0x980) & 0x8000)) {
        FUN_1801993f0(g_unk_180799B50, 0, 0);
        FUN_1801993f0(g_unk_180799B50, 6, 0);
    } else if (ready && !(FLAGS(0x980) & 0x8000)) {
        FUN_1801993f0(g_unk_180799B50, 0, 0);
        FUN_1801993f0(g_unk_180799B50, 5, 0);
        FUN_1804aec20(g_unk_180B699B0, 0, 5, 0);
        FUN_1804aec20(g_unk_180B699B0, 1, 6, 0);
        FUN_1804aec20(g_unk_180B699B0, 2, 7, 0);
        FUN_1804aec20(g_unk_180B699B0, 3, 8, 0);
        FUN_1804aec20(g_unk_180B699B0, 4, 9, 1);
    } else {
        FUN_1801993f0(g_unk_180799B50, 5, 0);
        FUN_1801993f0(g_unk_180799B50, 6, 0);
        FUN_1802dfe00(9, false);
    }
    if ((FLAGS(0x9dc) & 0x40000000) && !(FLAGS(0xd3c) & 0x8000000))
        Field<unsigned int>(FUN_1803f2e00(MGR, 2), 0x24) |= 0x8000;
    FUN_1802dfe00((g_unk_180B205C0[0xb5c] & 0x20) ? 14 : 11, false);
    FUN_18045ae30((FLAGS(0x360) & 0x400) ? 16 : 17, 1);
    if (FLAGS(0xd20) & 0x2000) Field<unsigned int>(FUN_1803f2e00(MGR, 5), 0x24) &= 0xffff7fff;
    if (g_unk_180B6B248 == 0xe03 && !((g_unk_180B6ACC4 >> 6) & 1)) InstallTask((void*)FUN_180658000);
    unsigned char* node = g_unk_1809C2190;
    if (FLAGS(0x9dc) & 0x40000000) {
        for (; node; node = Field<unsigned char*>(node, 8)) {
            if (Field<short>(Field<void*>(node, 0), 0x12) == 6) Field<unsigned int>(node, 0x24) |= 0x8000;
            if (Field<short>(Field<void*>(node, 0), 0x12) == 7) Field<unsigned int>(node, 0x24) &= 0xffff7fff;
        }
    } else {
        for (; node; node = Field<unsigned char*>(node, 8)) {
            if (Field<short>(Field<void*>(node, 0), 0x12) == 6) Field<unsigned int>(node, 0x24) &= 0xffff7fff;
            if (Field<short>(Field<void*>(node, 0), 0x12) == 7) Field<unsigned int>(node, 0x24) |= 0x8000;
        }
        FUN_1802dfe00(10, false);
    }
    if (g_unk_180B6B248 == 0xf11 && !((g_unk_180B6ACC4 >> 6) & 1) && !(FLAGS(0xd20) & 0x800)) {
        AtomicOrWord(&FLAGS(0xd20), 0x800);
        InstallTask((void*)FUN_180657b80);
    }
    if (FUN_180496f80(g_unk_1807AB210, 99)) FUN_1803edf90(g_unk_180AF75A0, 0x207);
    else if (!(g_unk_180B205C0[0x93c] & 0x40)) {
        if (!(g_unk_180B205C0[0xd20] & 0x10)) FUN_1803edef0(g_unk_180AF75A0, 0x207, (void*)FUN_180657410, 0);
        else FUN_1803ee160(g_unk_180AF75A0, 0x207, 8);
    } else FUN_1803ee160(g_unk_180AF75A0, 0x207, 10);
    if (g_unk_180B6B248 == 0x10c) {
        int sound;
        if (g_unk_180B205C0[0xb5c] & 0x20) sound = 0x101;
        else if (FLAGS(0xd3c) & 0x10000000) sound = 0x2000;
        else if (FLAGS(0x9dc) & 0x40000000) sound = 0x3000;
        else sound = 3;
        FUN_18044c200(&g_unk_180B4DFF0, sound, g_unk_180B6B240);
    }
    int soundHandle = FUN_18044b8f0(&g_unk_180B4DFF0, g_unk_180B6B240);
    Field<int>(g_unk_180B759C8, 0x10) = soundHandle;
}

