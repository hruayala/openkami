// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut86.cpp. Not built.

// CANDIDATE: MAIN 0x180225f90
// NONMATCHING: same code; rsi/rdi are saved one home slot lower (the original reserves the first home slot).
// The comparer also decodes the trailing jump table as instructions, so it reports DIFF, not EQUIV.
void ut86::think()
{
    switch (m_motionStep) {
    case 0:
        m_flags |= 2;
        if (g_unk_180B6B240 == 0x20E && (*(unsigned int*)(g_unk_180B205C0 + 0x8FC) & 0x8000))
            m_motionStep = 3;
        break;
    case 1:
        m_motionStep = 2;
    case 2:
        if (FUN_1804b9c80(this)) {
            m_flags |= 2;
            m_motionStep = 0;
            FUN_1801989f0(0x29E, 2, this, NULL, -1, -1);
        }
        if (g_unk_180B6B240 == 0x20E && (*(unsigned int*)(g_unk_180B205C0 + 0x8FC) & 0x8000))
            m_motionStep = 3;
        break;
    case 3: {
        char* dat = (char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[19]), NULL, 0, 1.0f, 0.0f, 0);
        m_flags &= ~2;
        m_motionStep = 4;
        m_color.w = 1.0f;
    }
    case 4:
        FUN_1804b9c80(this);
        if (g_unk_180B6B240 == 0x20E) {
            if (*(unsigned int*)(g_unk_180B205C0 + 0x8FC) & 0x4000)
                m_motionStep = 5;
            if (*(unsigned int*)(g_unk_180B205C0 + 0x8FC) & 0x2000)
                m_motionStep = 7;
        }
        break;
    case 5: {
        char* dat = (char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[20]), NULL, 0, 1.0f, 0.0f, 0);
        m_flags &= ~2;
        m_motionStep = 6;
    }
    case 6:
        if (FUN_1804b9c80(this))
            m_motionStep = 7;
        if (g_unk_180B6B240 == 0x20E && (*(unsigned int*)(g_unk_180B205C0 + 0x8FC) & 0x2000))
            m_motionStep = 7;
        break;
    case 7:
        m_motionStep = 8;
        m_E3C = 0;
    case 8:
        m_color.w -= 0.02f;
        if (m_E3C == 20) {
            wk::math::cVec position(*getBone(1)->m_worldPos);
            FUN_18019c730(2, 10, NULL, &position, 1.0f, -1);
            g_unk_180B4DFF0.FUN_18044e470(0, 0xAC, -1, -1, 0, 0, 0);
        }
        m_E3C++;
        if (m_color.w < 0.0f) {
            m_color.w = 0.0f;
            m_motionStep = 9;
        }
        break;
    case 9:
        m_flags |= 2;
        break;
    }
}

