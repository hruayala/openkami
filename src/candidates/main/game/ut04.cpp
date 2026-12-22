// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut04.cpp. Not built.

// NONMATCHING: block layout only: the original places the event-flag test of case 0 at the end and shares the
// `m_motionMode = 4` tail with case 3, and materialises -1 first for the sound call (switch, goto tail tried).
// CANDIDATE: MAIN 0x180213fb0
void ut04::think()
{
    switch (m_motionMode) {
    case 0:
        if (m_eventFlag != 0xFFFFFFFF && EventFlag(m_eventFlag)) {
            open();
            goto opened;
        }
        if ((m_E79 & 0xF) && !FUN_1802df1b0(m_E79 & 0xF)) {
            m_motionMode = 1;
            return;
        }
        break;
    case 1:
        if (!(m_E79 & 0xF))
            return;
        if (!FUN_1802df1b0(m_E79 & 0xF))
            return;
        break;
    case 2:
        if (m_1118) {
            if (m_touchTimer == 0) {
                if (!((m_sensor.m_50 >> 14) & 1))
                    return;
                m_touchTimer = 10;
                return;
            }
            if (--m_touchTimer == 0)
                return;
        }
        if (!((m_sensor.m_50 >> 14) & 1))
            return;
        if (FlagCheck(97))
            return;
        open();
        if (m_eventFlag != 0xFFFFFFFF)
            FUN_180170830(m_eventFlag);
        g_unk_180B4DFF0.FUN_18044e470(3, 0x13D, -1, -1, 0, 0, 0);
        m_motionMode = 3;
        m_E3C = 25;
        return;
    case 3:
        if (m_E3C != 0) {
            m_E3C--;
            return;
        }
        if (m_sound != 0) {
            g_unk_180B4DFF0.FUN_18044a160(m_sound, 0);
            m_motionMode = 4;
            return;
        }
    opened:
        m_motionMode = 4;
        return;
    default:
        return;
    }
    if (!m_noEffect)
        spawnEffect();
    m_motionMode = 2;
}

