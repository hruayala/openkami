// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/utd0.cpp. Not built.

// NONMATCHING: switch lowering/tail layout differs (same state machine).
// CANDIDATE: MAIN 0x1805a6f60
void utd0::step()
{
    switch (m_motionMode) {
    case 0:
        if (m_E3C > 0) {
            m_E3C = m_E3C - 1;
            return;
        }
        FUN_1801989f0(0x2E8, 1, this, NULL, -1, -1);
        m_motionMode = 1;
        m_E3C = 500;
        break;
    case 1:
        break;
    case 2:
        FUN_1801989f0(0x2E8, 2, this, NULL, -1, -1);
        FUN_18044e3c0(g_unk_180B4DFF0, 3, 0x92, this, 0, 0, 0);
        m_flags |= 2;
        m_motionMode = 3;
        m_motionStep = 0x1E;
        *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
        return;
    case 3:
        if (m_motionStep == 0) {
            m_motionMode = 4;
            return;
        }
        m_motionStep = m_motionStep - 1;
        return;
    case 5:
        if (m_motionStep == 0) {
            m_motionMode = 4;
            FUN_18035a780(this);
            return;
        }
        m_motionStep = m_motionStep - 1;
        return;
    default:
        return;
    }
    if (1.0f <= m_color.w)
        m_color.w = 1.0f;
    else
        m_color.w = m_color.w + 0.05f;
    if (m_E38 != 1)
        m_E3C = m_E3C - 1;
    if (m_E3C < 1)
        m_motionMode = 2;
}

// NONMATCHING: float compare orientation and flag-word update scheduling differ.
// CANDIDATE: MAIN 0x1805a6dc0
void utd0::vf08()
{
    if (FlagCheck(17))
        return;
    if (FlagCheck(353))
        return;
    wk::math::cVec probe(*m_worldPos);
    probe.y = FUN_1802dbac0()->m_worldPos->y;
    float distance = wk::math::cVec::GetDistance(*FUN_1802dbac0()->m_worldPos, probe);
    if (distance > 70.0f) {
        float dy = FUN_1802dbac0()->m_worldPos->y - m_worldPos->y;
        if (300.0f <= dy || dy <= -100.0f)
            *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
        else
            *(unsigned int*)((char*)m_atariData + 0x64) |= 1;
    } else if (m_motionMode <= 1) {
        *(unsigned int*)((char*)m_atariData + 0x64) |= 1;
    }
    if (m_state == 0)
        vf09();
    else if (m_state == 1)
        step();
    else if (m_state == 4)
        vf10();
    else if (m_state == 5)
        vf15();
    m_lastPos = *m_worldPos;
    updateBones();
}

