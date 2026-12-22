// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut08.cpp. Not built.

// NONMATCHING: same state cases/calls/fields; collision argument scheduling, saved-rdi home slot and block layout differ. Direct, scoped rof and named AK shapes tried; comparer also disassembles the jump table.
// CANDIDATE: MAIN 0x1802150f0
void ut08::think()
{
    switch (m_motionMode) {
    case 0: {
        if (m_atariData) {
            FUN_18045b050(m_atariData);
            wk::mem::_MemoryFree(m_atariData);
        }
        {
            char* dat = (char*)m_E80;
            const unsigned __int64* rof = DatRof64(dat);
            m_atariData = FUN_18045ae60(dat + rof[4], &m_world, 2, this,
                                       (unsigned __int64)g_unk_1809A93C0);
        }
        char* dat = (char*)m_E80;
        FUN_1804ba050(this, (unsigned char*)(dat + DatRof64(dat)[3]), 0, 1.0f, 0);
        FUN_1804b9c80(this);
        m_motionMode = 1;
        break;
    }
    case 1: break;
    case 2: {
        if (m_atariData) {
            FUN_18045b050(m_atariData);
            wk::mem::_MemoryFree(m_atariData);
        }
        {
            char* dat = (char*)m_E80;
            const unsigned __int64* rof = DatRof64(dat);
            m_atariData = FUN_18045ae60(dat + rof[5], &m_world, 2, this,
                                       (unsigned __int64)g_unk_1809A93C0);
        }
        char* dat = (char*)m_E80;
        FUN_1804ba050(this, (unsigned char*)(dat + DatRof64(dat)[3]), 0, 1.0f, 0);
        if (m_sound)
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0x1A0, this, 0, 0, 0);
        m_motionMode = 3;
    }
    case 3:
        if (FUN_1804b9c80(this))
            m_motionMode = 4;
        break;
    case 4: break;
    case 5: {
        char* dat = (char*)m_E80;
        FUN_1804ba050(this, (unsigned char*)(dat + DatRof64(dat)[3]), 0, 1.0f, 0);
        FUN_1804b9c80(this);
        m_motionMode = 6;
        break;
    }
    case 6: break;
    case 7: {
        float value = m_color.w + 0.03f;
        m_color.w = value;
        if (2.0f <= value) {
            m_color.w = 2.0f;
            m_motionMode = 8;
        }
        break;
    }
    case 8:
        m_color.w -= 0.03f;
        if (m_color.w <= 1.0f) {
            m_color.w = 1.0f;
            UnkEffectParam param;
            param.m_flags |= 0x10;
            FUN_1801989f0(0x220, 1, this, &param, -1, -1);
            m_motionMode = 0;
        }
        break;
    case 9: {
        if (m_atariData) {
            FUN_18045b050(m_atariData);
            wk::mem::_MemoryFree(m_atariData);
        }
        {
            char* dat = (char*)m_E80;
            const unsigned __int64* rof = DatRof64(dat);
            m_atariData = FUN_18045ae60(dat + rof[5], &m_world, 2, this,
                                       (unsigned __int64)g_unk_1809A93C0);
        }
        char* dat = (char*)m_E80;
        FUN_1804b9b70(this, (unsigned char*)(dat + DatRof64(dat)[3]), NULL, 0, 0.0f, 0.0f, 4);
        m_motionMode = 4;
        break;
    }
    }
}

