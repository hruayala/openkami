// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/utbc.cpp. Not built.

// CANDIDATE: MAIN 0x18022cc00
// NONMATCHING: EQUIV: xmm0/xmm1 assignment for vertical rebound.
void utbc::landBounce()
{
    float oldY = m_E10.y;
    if (oldY == 0) {
        m_state = 1; m_motionMode = 2; m_motionStep = 0; m_E37 = 0;
        m_E10.y = m_E20.y * -0.2f * m_shadow.y;
        m_E10.x = oldY * 0.8f * m_shadow.x + m_E10.x;
        m_E10.z = m_E10.y * 0.8f * m_shadow.z + m_E10.z;
    }
}

// CANDIDATE: MAIN 0x18022cca0
// NONMATCHING: Residual: x/z/y update scheduling, scale-pointer materialisation and brush countdown placement. Direct fields and named scale/z tried; all components/calls reviewed.
void utbc::hits()
{
    if (m_sensor.m_50 & 0x7000) disable();
    else if (m_sensor.m_50 & 0xF0) brush();
    else if (m_wasHit) {
        cObj* player = FUN_1802dbac0();
        wk::math::cVec normal;
        wk::math::cVec::SubtractXYZ(normal, *m_worldPos, *player->m_worldPos); normal.w = 1;
        wk::math::cVec::Normalize(normal, normal);
        wk::math::cVec* scale = &m_scale;
        float mass = scale->x * m_scale.y * m_scale.z;
        m_E10.x = normal.x * 3.0f / mass + m_E10.x;
        float z = normal.z * 3.0f / mass + m_E10.z;
        m_E10.z = z;
        m_E10.y = normal.y * 3.0f / mass + m_E10.y;
        if (scale->x > 1) { wk::math::cVec::ScaleXYZ(*scale, *scale, 0.95f); scale->w = 1; }
        FUN_18019c730(2, 30, NULL, m_worldPos, 1, -1);
    }
    unsigned char timer = m_brushTimer;
    if (timer) {
        float mass = m_scale.y * m_scale.x * m_scale.z;
        m_E10.x = sinf(m_brushAngle) * 0.099999994f / mass + m_E10.x;
        float z = cosf(m_brushAngle);
        m_brushTimer = timer - 1;
        m_E10.z = z * 0.099999994f / mass + m_E10.z;
    }
}

// CANDIDATE: MAIN 0x18022d1d0
// NONMATCHING: EQUIV: x/z square calculation scheduling (same operation order for the sum).
bool utbc::facing()
{
    if (m_E38) return false;
    cObj* player = FUN_1802dbac0();
    float z = player->m_worldPos->z - m_worldPos->z, x = player->m_worldPos->x - m_worldPos->x;
    float distance = sqrtf(z * z + x * x);
    if (distance > 600) return false;
    float ramp = 0.0f > distance - 300.0f ? 0.0f : distance - 300.0f;
    ramp /= 300.0f;
    float angle = (float)fabs((double)angleTo(player));
    if (angle > (1.0f - ramp) * 1.0471976f + ramp * 0.17453292f) return false;
    launch();
    m_state = 1; m_motionMode = 1; m_motionStep = 0; m_E37 = 0;
    return true;
}

// CANDIDATE: MAIN 0x18022db40
// NONMATCHING: Residual: xmm10 eliminated by reusing x, x/z arithmetic scheduling and reserved home slot. Direct member and named velocity-pointer shapes tried; calls/constants/fields reviewed.
void utbc::rolling()
{
    hits(); reflect();
    wk::math::cVec* velocity = &m_E10;
    float x = velocity->x;
    float friction;
    if (x == 0 && m_E10.z == 0) friction = 0.1f;
    else friction = 0.02f;
    float slope = sqrtf(0.16000001f - m_shadow.y * -0.4f);
    float z = slope * m_shadow.z * 0.9f + m_E10.z;
    x = slope * m_shadow.x * 0.9f + x;
    velocity->x = x; m_E10.z = z;
    m_E10.y = ((m_worldPos->y - m_lastPos.y) - 0.4f) + m_E10.y;
    float speed = sqrtf(x * x + z * z);
    if (speed != 0) {
        float newX = x - x * friction / speed, newZ = z - z * friction / speed;
        velocity->x = newX; m_E10.z = newZ;
        if (newX * x < 0) velocity->x = 0;
        if (newZ * z < 0) m_E10.z = 0;
        if (!m_soundTimer) { g_unk_180B4DFF0.FUN_18044e3c0(3, 0x8A, this, 0, 0, 0); m_soundTimer = 15; }
    }
    wk::math::cVec* position = m_worldPos;
    wk::math::cVec::AddXYZ(*position, *position, *velocity); position->w = 1;
}

// CANDIDATE: MAIN 0x18022d960
// NONMATCHING: EQUIV: x/z load and square scheduling.
void utbc::grow()
{
    if (m_state != 1 || m_motionMode != 2) return;
    float z = m_worldPos->z - m_lastPos.z, x = m_worldPos->x - m_lastPos.x;
    float distance = sqrtf(z * z + x * x);
    if (distance == 0) return;
    m_scale.x = distance * 0.5f / (m_scale.x * 24.0f * 6.2831855f) + m_scale.x;
    if (m_scale.x > 2.5f) m_scale.x = 2.5f;
    m_scale.y = m_scale.x; m_scale.z = m_scale.x;
    m_F88 = 0; m_F80 = m_scale.y * 24.0f; m_F84 = m_scale.x * 24.0f;
    m_hit.m_r = (unsigned char)(__int64)(m_scale.x * 24.0f);
    m_hit.m_atR = (unsigned char)(__int64)(m_scale.x * 24.0f);
}

