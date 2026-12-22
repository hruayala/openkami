// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut90.cpp. Not built.

// CANDIDATE: MAIN 0x180227920
// NONMATCHING: same code; home slots one lower (reserved first home slot residual) and the 0x200 hit block is
// placed after the epilogue in the original (ours before it).
void ut90::update()
{
    switch (m_motionStep) {
    case 0: {
        char* dat = (char*)m_E80;
        m_struck = 0;
        m_motionStep = 1;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[3]), NULL, 0, 1.0f, 0.0f, 0);
        FUN_1804b9c80(this);
        if (FUN_18049d810(m_item)) {
            m_motionStep = 5;
            break;
        }
    }
    case 1:
        m_motionStep = 2;
        m_sound = g_unk_180B4DFF0.FUN_18044e3c0(3, 0x1F2, this, 0, 0, 0);
        m_sensor.FUN_1801670b0(0x80000000);
        m_effectLevel = 0;
        m_effectTarget = 0;
    case 2: {
        if (distanceToPlayer() < 500.0f)
            m_effectTarget = 1;
        else
            m_effectTarget = 2;
        if (m_distance > m_drawRange)
            m_effectTarget = 0;
        else if (m_distance <= 0)
            m_effectTarget = 2;
        if (m_effectTarget != m_effectLevel) {
            switch (m_effectTarget) {
            case 0:
                FUN_180198670(this, 0, 0);
                break;
            case 1:
                FUN_180198670(this, 0, 0);
                FUN_1801989f0(0x2A8, 1, this, NULL, 0, -1);
                break;
            case 2:
                FUN_180198670(this, 0, 0);
                FUN_1801989f0(0x2A8, 2, this, NULL, 0, -1);
                break;
            }
        }
        m_effectLevel = m_effectTarget;
        FUN_1802dc7b0(this, m_worldPos, 20.0f, 0x2000, 100, 0x80, 20, 0);
        const unsigned __int64 hit = m_sensor.m_50;
        if (hit & 0xF0) {
            FUN_180199500(this, 0, 2, 20);
        } else if (hit & 0x100) {
            FUN_180199500(this, 0, 2, 20);
            m_struck = 1;
        } else if (hit & 0x200) {
            FUN_180199500(this, 0, 2, 90);
            m_struck = 1;
        } else {
            if (hit & 7) {
                m_sensor.FUN_180166fb0();
                UnkEffectParam param;
                param.m_pos = *m_worldPos;
                FUN_1801989f0(0, 0x51, NULL, &param, -1, -1);
            }
            break;
        }
        m_motionStep = 3;
        break;
    }
    case 3:
        m_E58 &= ~0x2000000;
        m_motionStep = 4;
        m_E3C = 120;
        g_unk_180B4DFF0.FUN_18044ef80(m_sound, 3);
        m_sensor.FUN_180166ef0(0x7FFFFFFF);
    case 4:
        if (m_sensor.m_50 & 7) {
            m_sensor.FUN_180166fb0();
            m_motionStep = 5;
        } else if (m_E58 & 0x2000000) {
            m_motionStep = 5;
        } else if (m_struck == 0 && --m_E3C <= 0) {
            m_motionStep = 1;
        }
        break;
    case 5: {
        if (FUN_18049d810(m_item)) {
            char* dat = (char*)m_E80;
            const unsigned short end = (unsigned short)FUN_1804b9c70(dat + DatRof64(dat)[4]);
            FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[4]), NULL, end, 1.0f, 0.0f, 0);
        } else {
            char* dat = (char*)m_E80;
            FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[4]), NULL, 0, 1.0f, 0.0f, 0);
            FUN_18049e6f0(g_unk_180B66800, m_worldPos, m_rot.y, m_item);
        }
        m_motionStep = 6;
        m_sensor.FUN_180166f40(0);
        if (g_unk_180B6B240 == 0x107)
            FUN_180170830(0x59);
        FUN_180170830(0x58);
    }
    case 6:
        if (FUN_1804b9c80(this))
            m_motionStep = 7;
        break;
    }
}

