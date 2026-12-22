// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/cCockCtrlWnd.cpp. Not built.

// NONMATCHING: LargeBitValue copy constructor is inlined (the original calls the imported one)
// CANDIDATE: MAIN 0x1803fb410
void cCockCtrlWnd::move()
{
    cCockBase::move();
    if (m_6C == 0xF && m_74 != 0xF) {
        int saved = m_70;
        m_70 = m_68;
        m_6C = m_74;
        m_68 = saved;
        m_74 = 0xF;
        m2::LargeBitValue<JOY_ACTIDX, 121> bits(m_78);
        m_78 = m_88;
        m_88 = bits;
    }
    float phase = FUN_18013f2e0((float)g_unk_180B6AC45 * 0.15f + m_phase);
    m_phase = phase;
    float scale = sinf(phase);
    m_9D = 0;
    m_visible = m_shown == 0;
    scale = scale * 0.03f + 1.0f;
    if (m_shown != 0) {
        unsigned char* item = FUN_1801b4a00(m_layout, 0);
        *(float*)(item + 0x30) = scale;
        *(float*)(item + 0x2C) = scale;
        FUN_1801b54e0(m_layout);
        unsigned char respect = *(unsigned char*)&g_unk_180B6AC5C;
        if (m_respect != respect) {
            m_respect = respect;
            if (*(unsigned char*)&g_unk_180B6AC5C == 0) {
                item = FUN_1801b4a00(m_layout, 0);
                scale = *(float*)(item + 0x20) - -62.0f;
            } else {
                item = FUN_1801b4a00(m_layout, 0);
                scale = *(float*)(item + 0x20) - 62.0f;
            }
            *(float*)(item + 0x20) = scale;
        }
    }
}

