// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut83.cpp. Not built.

// CANDIDATE: MAIN 0x180225140
// NONMATCHING: EQUIV; the original loads m_color.w between the compare and the branch (alpha-fade residual).
// Tried: alpha read into a local first (worse), the comparison written both ways.
void ut83::vf08()
{
    if (FlagCheck(17) || (m_flags & 0x10000000) || FlagCheck(226))
        return;
    if (getE88() == 0x86B) {
        cObj* player = FUN_1802dbac0();
        const float target = player->m_worldPos->y < m_worldPos->y ? 0.5f : 1.0f;
        m_color.w = (target - m_color.w) * 0.2f + m_color.w;
    }
    if (m_state == 1)
        think();
    m_lastPos = *m_worldPos;
    updateBones();
}

// CANDIDATE: MAIN 0x180225220
// NONMATCHING: EQUIV; rbx/rsi are saved one home slot lower (the original reserves the first home slot).
// Speed computed before the motion lookup reproduces the call/load order.
void ut83::think()
{
    switch (m_motionStep) {
    case 0: {
        char* dat = (char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[3]), NULL, 0, 1.0f, 0.0f, 0);
        FUN_1804b9c80(this);
        break;
    }
    case 1: {
        char* dat = (char*)m_E80;
        const float speed = FUN_1801bd590() * 0.2f + 1.0f;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[4]), NULL, 0, speed, 0.0f, 0);
        m_motionStep = 2;
        if (m_E88 == 0x883)
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0xA8, this, 0, 0, 0);
        if (m_E88 == 0x86B)
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0xAA, this, 0, 0, 0);
    }
    case 2:
        if (FUN_1804b9c80(this))
            m_motionStep = 3;
        break;
    case 4: {
        char* dat = (char*)m_E80;
        const float speed = FUN_1801bd590() * 0.2f + 5.0f;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[5]), NULL, 0, speed, 0.0f, 0);
        m_motionStep = 5;
    }
    case 5:
        if (FUN_1804b9c80(this))
            m_motionStep = 0;
        break;
    }
}

