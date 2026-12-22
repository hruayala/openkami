// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvConversationSequences.cpp. Not built.

// CANDIDATE: MAIN 0x1805008c0
void FUN_1805008c0()
{
    unsigned char* actor = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 5, 0);
    unsigned char* other = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 0, 0);
    wk::math::cVec destination(1128.06f, 51.16f, -1496.81f, 1.0f);
    FUN_18030f770(other);
    FUN_1803f3bc0(MGR, other, 785.19f, 76.5f, -1505.48f, 1.73f);
    FUN_1803f5170(MGR, 1, (void*)FUN_180501e20, 0, 0x1090001, 1);
    FUN_180482240(g_unk_180B661E0, actor, 0);
    FUN_1803f35f0(MGR, 0x104d, 0, 0, 0);
    SetMotion(actor, 0x104, 0x2b8, 0x2c0, 5);
    FUN_1804567c0(*(void**)(MGR + 0x30), 30);
    FUN_18030f770(actor);
    SetCamera(g_unk_1806B42A8);
    FUN_1803f3bc0(MGR, other, 785.19f, 76.5f, -1505.48f, 1.73f);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 1131.53f, 49.01f, -1527.72f, -0.24f);
    FUN_1801c9460(g_unk_18079BEF8, 0);
    FUN_1803f35f0(MGR, 0x104e, 0, 0, 0);
    SetCamera(g_unk_1806B548C);
    FUN_1803f3bc0(MGR, other, 1093.32f, 49.43f, -1452.2f, 1.89f);
    FUN_1803f3bc0(MGR, actor, 1154.79f, 49.0f, -1519.14f, -1.71f);
    FUN_1803f3bc0(MGR, FUN_1802dbac0(), 1131.53f, 49.01f, -1527.72f, -0.15f);
    SetMotion(other, 0x204, 0xe0, 0xe8, 10);
    *(wk::math::cVec*)(other + 0x1050) = destination;
    *(float*)(other + 0x1060) = 0.1f;
    for (;;) {
        wk::math::cVec delta = *(wk::math::cVec*)(other + 0x1050) - **(wk::math::cVec**)(other + 0xa8);
        if (3.0f > delta.magnitude()) break;
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    }
    FUN_18030f970(other);
    FUN_1803f35f0(MGR, 0x104f, 0, 0, 0);
    SetMotion(actor, 0x104, 0x2b8, 0x2c0, 5);
    FUN_1804567c0(*(void**)(MGR + 0x30), 30);
    FUN_1803f35f0(MGR, 0x1050, 0, 0, 0);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180501e20(0);
}

// NONMATCHING: atomic-loop registers, camera argument stores and flag-test forms differ.
// CANDIDATE: MAIN 0x180500200
void FUN_180500200()
{
    void* owner = FUN_1803f0110(g_unk_180AF7EE0, 0, 0);
    unsigned char* actor = (unsigned char*)FUN_1803f0110(g_unk_180AF7EE0, 5, 0);
    unsigned short id;
    if (!(*(unsigned int*)(g_unk_180B205C0 + 0x4a0) & 0x10000000)) {
        AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0x4a0), 0x10000000);
        id = 0x1064;
    } else id = 0x1065;
    FUN_1803f5170(MGR, 1, (void*)FUN_180505540, 0, -1, 1);
    FUN_180482240(g_unk_180B661E0, owner, 0);
    FUN_1801c9460(g_unk_18079BEF8, 0);
    unsigned short dialog = FUN_1803f3640(MGR, id, 0, 0, 0);
    while (FUN_1801c8a20(g_unk_18079BEF8, dialog) != 1)
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    AtomicOrWord((volatile unsigned int*)(actor + 0x11e8), 0x200000);
    unsigned char* player = (unsigned char*)FUN_1802dbac0();
    *(unsigned int*)(player + 0xd40) |= 2;
    SetCamera(g_unk_1806B5104);
    while (!((g_unk_180B66574 >> 1) & 1)) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1801c9150(g_unk_18079BEF8, dialog);
    while (FUN_1801c8a20(g_unk_18079BEF8, dialog) != 2)
        FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    SetCamera(g_unk_1806B5108);
    FUN_1803f3970(MGR, dialog, 0);
    while (!((g_unk_180B66574 >> 1) & 1)) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_1803f5170(MGR, 0, 0, 0, -1, 1);
    FUN_180505540();
}

