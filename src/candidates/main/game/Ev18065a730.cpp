// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev18065a730.cpp. Not built.

// NONMATCHING: visibility-state selection is folded into direct flag branches.
// CANDIDATE: MAIN 0x18065a600
void FUN_18065a600()
{
    for (EvVisibilityNode* node = g_unk_1809C2190; node; node = node->next) {
        int state = 0;
        switch (*(unsigned short*)(node->data + 0x12)) {
        case 2:
            state = 1;
            if (*(unsigned int*)(g_unk_180B205C0 + 0xd5c) & 0x20000000) state = -1;
            break;
        case 3:
            state = -1;
            if (*(unsigned int*)(g_unk_180B205C0 + 0xd5c) & 0x20000000) state = 1;
            break;
        }
        if (state == -1) node->flags |= 0x8000;
        else if (state == 1) node->flags &= ~0x8000u;
    }
}

// NONMATCHING: vector constant uses integer SSE moves and the saved event id is narrowed to 32 bits.
// CANDIDATE: MAIN 0x18065a8f0
void FUN_18065a8f0(int id)
{
    cObj* player = FUN_1802dbac0();
    wk::math::cVec position;
    AtomicOrWord((volatile unsigned int*)(g_unk_180B205C0 + 0xd5c), 0x20000000);
    FUN_1803edf90(g_unk_180AF75A0, 4);
    position.ix = 0xc44a0000;
    position.iy = 0xc3554f5c;
    position.iz = 0xc3b28000;
    position.iw = 0x3f800000;
    FUN_1804567c0(*(void**)(MGR + 0x30), 30);
    FUN_18048c720(g_unk_180B65ED0, 0xcf);
    FUN_1803f3bc0(MGR, player, position.x, position.y, position.z, 1.68f);
    FUN_1803f5b00(MGR, id, 1);
    FUN_180439e90(CTRL9C20);
    FUN_1803f4730(MGR, 0);
    while (!FUN_1803f31f0(MGR, id)) FUN_1804567c0(*(void**)(MGR + 0x30), 1);
    FUN_18065a600();
    FUN_1804561d0(*(void**)(MGR + 0x30));
}

// NONMATCHING: adjacent flag tests are combined and the atomic retry reload is scheduled differently.
// CANDIDATE: MAIN 0x18065aa50
void FUN_18065aa50()
{
    if (!FlagCheck(97)) {
        bool first = FUN_1803f3380(MGR, 2, 0, 1);
        bool second = FUN_1803f3380(MGR, 3, 0, 1);
        if (first && !(g_unk_180B6B2C4[0] & 0x10000000) && !(g_unk_180B6B2C4[0] & 0x20000000)) {
            utd9::setBrushFlag(0xf200002);
            unsigned char* mgr = MGR;
            unsigned int index = FUN_1803ef3c0(mgr + 0x20, (void*)FUN_18065a5b0, -1);
            FUN_1803f3170(mgr, index);
        }
        if (second) AtomicOrWord(g_unk_180B6B2C4, 0x10000000);
        if (((g_unk_180B6B2C4[0] & 0x10000000) || (g_unk_180B6B2C4[0] & 0x20000000)) && !first && !second)
            FUN_18065ab50();
    }
}

