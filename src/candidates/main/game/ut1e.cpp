// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut1e.cpp. Not built.

// CANDIDATE: MAIN 0x180217f20
// NONMATCHING: EQUIV; saved-register homes, b32 temporary flow and timer
// increment scheduling differ after trying equivalent state/timer shapes.
void ut1e::think()
{
    typedef wk::math::cVec::Array4 Position;
    switch (m_cycle) {
    case 0:
        if (((unsigned int)m_sensor.m_50 & 0x300) == 0)
            return;
        m_sensor.FUN_180166f40(0);
        ++m_cycle;
        m_timer = 0;
        break;
    case 1:
        ++m_timer;
        if (m_timer < 30)
            return;
        playMotion(2);
        g_unk_180B4DFF0.FUN_18044e530(3, 0x156,
            reinterpret_cast<const wk::math::cVec*>(&m_worldPos->operator Position&()), 0, 0, hx::b32(0));
        ++m_cycle;
        m_timer = 0;
        break;
    case 2:
        if (m_done) {
            m_cycle = 3;
            m_timer = 0;
            return;
        }
        ++m_timer;
        if (m_timer % 30 == 0)
            g_unk_180B4DFF0.FUN_18044e530(3, 0x156,
                reinterpret_cast<const wk::math::cVec*>(&m_worldPos->operator Position&()), 0, 0, hx::b32(0));
        break;
    case 3:
        ++m_timer;
        if (m_timer < 15)
            return;
        FUN_1804ba080(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 4), NULL, 5, 1.0f, 0.0f, 0);
        m_done = 0;
        ++m_cycle;
        break;
    case 4:
        if ((int)m_frame == 50)
            g_unk_180B4DFF0.FUN_18044e530(3, 0x157,
                reinterpret_cast<const wk::math::cVec*>(&m_worldPos->operator Position&()), 0, 0, hx::b32(0));
        if (!m_done)
            return;
        m_sensor.FUN_180166f40(1);
        m_cycle = 0;
        break;
    }
}

// CANDIDATE: MAIN 0x1802182d0
// NONMATCHING: original loads the low dword then tests RAX; MSVC folds the
// load into a memory test with both a 32-bit mask and explicit widening.
bool ut1e::isTouched() { return ((unsigned __int64)(unsigned int)m_sensor.m_50 & 0x300ULL) != 0; }

