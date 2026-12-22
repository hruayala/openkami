// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut05.cpp. Not built.

// NONMATCHING: EQUIV; block layout of the switch (the original keeps case 2 and case 1 out of line).
// CANDIDATE: MAIN 0x180214690
void ut05::think()
{
    switch (m_motionMode) {
    case 0:
        if (m_E38 == 2) {
            m_offset = -12.0f;
            m_motionMode = 4;
            goto apply;
        }
        break;
    case 1:
        m_offset -= 2.0f;
        if (m_offset < -12.0f) {
            m_offset = -12.0f;
            m_motionMode = 2;
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0x125, this, 0, 0, 0);
        }
        if (!isPressed())
            m_motionMode = 3;
        goto apply;
    case 2:
        if (!isPressed()) {
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0x126, this, 0, 0, 0);
            m_motionMode = 3;
        }
        goto apply;
    case 3:
        m_offset += 2.0f;
        if (m_offset > 0.0f) {
            m_offset = 0.0f;
            m_motionMode = 0;
        }
        break;
    default:
        goto apply;
    }
    if (isPressed())
        m_motionMode = 1;
apply:
    m_worldPos->y = m_baseY + m_offset;
}

// True when a watched object stands on the plate (within 12 units in x/z and below its height limit).
// NONMATCHING: EQUIV; the three hoisted constants (12, 22, 36) get xmm6/7/8 in another order (local-limit and
// per-case compare shapes tried).
// CANDIDATE: MAIN 0x180214800
bool ut05::isPressed()
{
    for (unsigned int i = 0; i < 6; i++) {
        if (m_watch[i] == NULL)
            continue;
        wk::math::cVec position(*m_watch[i]->m_worldPos);
        wk::math::cVec plate(*m_worldPos);
        switch (m_watch[i]->getE88()) {
        case 0x100:
            if (!(position.y - plate.y < 22.0f))
                continue;
            break;
        case 0x307:
            if (*(int*)((char*)m_watch[i] + 0x2268) == 0)
                continue;
            if (!(position.y - plate.y < 36.0f))
                continue;
            break;
        case 0x36C:
        case 0x39E:
            if (!(position.y - plate.y < *(float*)((char*)m_watch[i] + 0x1120) + 22.0f))
                continue;
            break;
        default:
            continue;
        }
        plate.y = 0.0f;
        position.y = 0.0f;
        if (wk::math::cVec::GetDistance(position, plate) <= 12.0f) {
            m_pressedBy = m_watch[i]->getE88();
            return true;
        }
    }
    m_pressedBy = 0xFFFF;
    return false;
}

