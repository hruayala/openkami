// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/utb8.cpp. Not built.

// CANDIDATE: MAIN 0x18022afc0
// NONMATCHING: EQUIV: case-0 event/query block order and eax/edx materialisation; same calls, fields and constants.
void utb8::think()
{
    switch (m_motionMode) {
    case 0:
        if (m_startFlag == -1u) return;
        if (m_startFlag == 0) {
            UnkBrushResult query;
            if (g_unk_1808909C0.FUN_1801690c0(&query, -1, NULL) != 2) return;
            if (++m_queries < 3) return;
        } else if (!EventFlag(m_startFlag)) return;
        m_motionMode = 1;
        break;
    case 1:
        if (EventFlag(m_stopFlag)) {
            FUN_1801707c0(m_startFlag);
            m_motionMode = 3;
            return;
        }
        FUN_1801989f0(0x2D0, m_effect + 1, NULL, NULL, 1, -1);
        m_motionMode = 2;
        m_E3C = 150;
    case 2:
        if (EventFlag(m_stopFlag)) {
            FUN_1801707c0(m_startFlag);
            FUN_180198670(NULL, 1, 2);
            m_motionMode = 3;
            return;
        }
        if (m_E3C != 0) { --m_E3C; return; }
        m_motionMode = 1;
        break;
    case 3:
        if (m_startFlag == 0 || !EventFlag(m_startFlag)) return;
        FUN_1801707c0(m_stopFlag);
        m_motionMode = 1;
        break;
    }
}

