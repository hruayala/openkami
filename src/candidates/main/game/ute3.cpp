// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ute3.cpp. Not built.

// CANDIDATE: MAIN 0x1802335d0
// NONMATCHING: EQUIV: reserved home slots and jump-table data decoded as instructions; all executable case bodies agree.
void ute3::think()
{
    cObjBase* player = (cObjBase*)FUN_1802dbac0();
    switch (m_motionStep) {
    case 0: {
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804ba080(this, dat + DatRof64(dat)[3], NULL, 0, 1, 0, 0); FUN_1804b9c80(this); m_motionStep = 1;
    }
    case 1:
        if (*(void**)&player->m_FF0[0x10] == m_atariData && *(void**)&player->m_FF0[0] != NULL &&
            player->m_worldPos->y == *(float*)&player->m_FF0[8]) { m_motionStep = 2; return; }
        break;
    case 2: {
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804ba080(this, dat + DatRof64(dat)[4], NULL, 0, 0.7f, 0, 0); m_motionStep = 3;
    }
    case 3:
        if ((unsigned char)inMotionWindow(33)) g_unk_180B4DFF0.FUN_18044e3c0(3, 0x7F, this, 0, 0, 0);
        if (FUN_1804b9c80(this)) { m_motionStep = 4; *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u; return; }
        break;
    case 4: {
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804ba080(this, dat + DatRof64(dat)[5], NULL, 0, 1, 0, 0); m_motionStep = 5;
    }
    case 5:
        if (FUN_1804b9c80(this)) { m_motionStep = 0; *(unsigned int*)((char*)m_atariData + 0x64) |= 1; }
    }
}

