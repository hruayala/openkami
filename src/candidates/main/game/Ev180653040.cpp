// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev180653040.cpp. Not built.

// NONMATCHING: sensor loop registers, task index tests, flag branches, and stack layout differ.
// CANDIDATE: MAIN 0x180653040
void FUN_180653040()
{
    g_unk_180B759B8 = (unsigned char*)FUN_1803f30b0(MGR, 0x150);
    g_unk_180B759C0 = FUN_1804379a0(g_unk_180B321C0);
    FUN_1803f1e20(MGR, (void*)FUN_180652fe0, 0);
    FUN_1803f0c10(g_unk_180AF7EE0, g_unk_1807D6380);
    FUN_1803f5430(MGR, g_unk_1807D60E0);
    void* first = FindCmpEntry(g_unk_1806B48B0);
    void* second = FindCmpEntry(g_unk_1806B48B0);
    FUN_1804afcf0(g_unk_180B6A9B0, second, first);
    FUN_1803f50f0(MGR, 1, 1, 0);
    FUN_1803f50f0(MGR, 2, 2, 0);
    AtomicOrWord(&FLAGS(0xd1c), 0x100000);
    Field<unsigned int>(MGR, 0x120) |= 8;
    void* actor = Field<void*>(MGR, 0x1a0);
    Field<void*>(g_unk_180B759B8, 0) = actor;
    FUN_180213a80(actor, 0x4e0006);
    FUN_180213a40(Field<void*>(g_unk_180B759B8, 0), 0);
    actor = Field<void*>(MGR, 0x198);
    Field<void*>(g_unk_180B759B8, 0x10) = actor;
    FUN_1802f4ea0(actor, 3);
    unsigned short* table = g_unk_1807D63F8;
    unsigned __int64 offset = 0;
    for (__int64 count = 3; count; --count, table += 2, offset += 0x68)
        FUN_180167110(g_unk_180B759B8 + 0x18 + offset, 0x14, 0x80000000, table[0], -67, table[1], 0, 0);
    FUN_1801993f0(g_unk_180799B50, 1, 0);
    FUN_1801993f0(g_unk_180799B50, 2, 0);
    FUN_1801993f0(g_unk_180799B50, 3, 0);
    unsigned char* mgr = MGR;
    void* list = mgr + 0x20;
    int index = (*(int (**)(void*, int))(*(void***)list + 2))(list, -1);
    if (index >= 0) {
        unsigned int id = (*(unsigned int (**)(void*))(*(void***)list + 1))(list);
        unsigned char* task = Field<unsigned char*>(mgr, 0x28) + (__int64)index * 0x70;
        FUN_1804561c0(task);
        if (Field<void*>(task, 0x18)) Field<void*>(task, 0x18) = 0;
        Field<void*>(task, 0x18) = FUN_1803f0650((void*)FUN_180654130, id);
        FUN_1804567b0(task);
        FUN_180456520(task);
    }
    FUN_1803f3170(mgr, index);
    g_unk_180AF8070 = ArchiveEntry(0x28);
    g_unk_180AF8078 = ArchiveEntry(0x30);
    g_unk_180AF8080 = ArchiveEntry(0x38);
    g_unk_180AF8088 = ArchiveEntry(0x40);
    FUN_1803edf90(g_unk_180AF75A0, 9);
    if (!(FLAGS(0xd1c) & 0x10000000)) {
        AtomicOrWord(&FLAGS(0xd1c), 0x200000);
        AtomicAndWord(&FLAGS(0xd1c), 0xffbfffff);
    } else {
        AtomicOrWord(&FLAGS(0xd1c), 0x8000000);
        FUN_1801993f0(g_unk_180799B50, 4, 0);
        AtomicAndWord(&FLAGS(0xd1c), 0xffdfffff);
        AtomicOrWord(&FLAGS(0xd1c), 0x400000);
    }
    if (!(FLAGS(0xd1c) & 0x20000000)) {
        FUN_1803ed0e0(g_unk_180AF75A0, 1, -1, 1, (void*)FUN_1806546a0, 0, 0);
        FUN_1803ed0e0(g_unk_180AF75A0, 10, -1, 1, (void*)FUN_1806547f0, 0, 0);
    }
    if (!(FLAGS(0xd1c) & 0x4000000)) {
        FUN_1802dfe00(2, false);
        FUN_18045ae30(2, 1);
        Field<unsigned char>(Field<void*>(MGR, 0x1a8), 0xe7a) = 0;
        Field<unsigned char>(Field<void*>(MGR, 0x1b0), 0xe7a) = 1;
        Field<unsigned char>(Field<void*>(MGR, 0x1b8), 0xe7a) = 2;
    } else {
        FUN_1802dfe00(1, false);
        FUN_18045ae30(1, 1);
        FUN_180213a40(Field<void*>(g_unk_180B759B8, 0), 1);
    }
    FUN_18045ae30(13, 1);
}

