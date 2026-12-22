// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut92.cpp. Not built.

// CANDIDATE: MAIN 0x180227f00
// NONMATCHING: same stores and calls; vf09 register family (this in rdi, zero in rsi, 5 in rbp in the original).
void ut92::vf09()
{
    if (g_unk_180B6B240 == 0xF08 && m_E7A == 1 && (*(unsigned int*)(g_unk_180B205C0 + 0xCA0) & 0x400000)) {
        m_flags |= 2;
        m_disabled = 1;
        m_state = 1;
        m_motionMode = 3;
        m_motionStep = 0;
        m_E37 = 0;
        FUN_18045b050(m_atariData);
        wk::mem::_MemoryFree(m_atariData);
        m_atariData = NULL;
        return;
    }
    m_disabled = 0;
    m_sensor.FUN_180167110(0x14, 0x200000, 0, 5, 0, &m_world, this);
    m_sensor.m_40 |= 0x73F7;
    switch (getE88()) {
    case 0x892:
        m_bank = 0x2AA;
        break;
    case 0x89B:
        m_bank = 0x2B3;
        break;
    default:
        m_bank = 5;
        break;
    }
    if (m_bank != 5) {
        char* dat = (char*)m_E80;
        FUN_180199e50(g_unk_180799B50, m_bank, dat + DatRof64(dat)[6]);
    }
    if (getE88() == 0x892)
        m_sound = g_unk_180B4DFF0.FUN_18044e3c0(3, 0x1F2, this, 0, 0, 0);
    else
        m_sound = 0;
    m_flags |= 0x800000;
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    if (*(unsigned char*)&m_E38)
        FUN_18049f520(g_unk_180B66800, *(unsigned char*)&m_E38, true);
}

