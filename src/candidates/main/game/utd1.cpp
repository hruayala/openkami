// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/utd1.cpp. Not built.

// CANDIDATE: MAIN 0x18022fba0
// NONMATCHING: Residual: signed flag compare rather than shr/test al. think/fade kept noinline to preserve original calls; body fields/constants reviewed.
void utd1::vf08()
{
    if (FlagCheck(17) || (*(unsigned char*)&m_flags & 2)) return;
    if ((FlagCheck(98) && (int)m_flags1204 >= 0) || FlagCheck(117)) { m_color.w = 0; return; }
    fade();
    wk::math::cVec bonePos(*getBone(27)->m_worldPos);
    cObj* player = FUN_1802dbac0();
    wk::math::cVec playerPos(player->m_world._41, player->m_world._42, player->m_world._43, 1);
    float x = playerPos.x - bonePos.x, z = playerPos.z - bonePos.z;
    m_playerDistance = sqrtf(z * z + x * x);
    if (m_state > 1) { if (m_state == 4) vf10(); } else think();
    updateBones(); m_lastPos = *m_worldPos;
}

