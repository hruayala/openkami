// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut37.cpp. Not built.

// CANDIDATE: MAIN 0x18021b6b0
// NONMATCHING: EQUIV; alpha/target XMM registers differ. Compared direct member
// reads, a named alpha local, and compound assignment; constants checked.
void ut37::think()
{
    cObj* player = FUN_1802dbac0();
    if (m_motionMode == 0)
        updateMotion();
    wk::math::cVec position(*m_worldPos);
    position.y = player->m_worldPos->y;
    short distance = g_unk_1809CF240.FUN_1803e5f50(&position);
    float alpha = m_color.w;
    float target;
    if (distance < player->m_distance)
        target = 0.2f;
    else
        target = 1.0f;
    m_color.w = (target - alpha) * 0.3f + alpha;
}

