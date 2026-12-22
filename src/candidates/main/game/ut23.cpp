// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut23.cpp. Not built.

// NONMATCHING: vector temporary, state branch order and final call layout differ.
// CANDIDATE: MAIN 0x1804f0b50
void ut23::vf08()
{
    if (FlagCheck(17)) return;
    wk::math::cVec delta = *FUN_1802dbac0()->m_worldPos - *m_worldPos;
    if (300000.0f > delta.squareMag()) field<unsigned int>(m_collision, 0x64) |= 1;
    else field<unsigned int>(m_collision, 0x64) &= 0xfffffffe;
    if (m_state == 0) vf09();
    else if (m_state == 1) updateTurn();
    m_lastPos = *m_worldPos;
    updateBones();
}

// NONMATCHING: turn-state dispatch, vector temporaries and merged rotation paths differ.
// CANDIDATE: MAIN 0x1804f0cd0
void ut23::updateTurn()
{
    unsigned char& state = field<unsigned char>(this, 0xe35);
    if (state == 1) {
        wk::math::cVec facing, other;
        wk::math::cVec forward(0, 0, 1, 1);
        float angle = FUN_18013f2e0(FUN_180168cf0(g_unk_1808909C0, 6) + 3.1415927410125732f);
        wk::math::cVec reverse(0, angle, 0, 1);
        angle = FUN_18013f2e0(FUN_180168cf0(g_unk_1808909C0, 6) + 1.5707963705062866f);
        wk::math::cVec side(0, angle, 0, 1);
        wk::math::cMatrix matrix;
        FUN_1801bcfa0(&matrix, &m_rot, 0);
        wk::math::cMatrix::Apply(facing, matrix, forward);
        bool guide = false;
        if (field<unsigned char>(this, 0x10c0) & 0xf0) {
            FUN_1801bcfa0(&matrix, &reverse, 0);
            wk::math::cMatrix::Apply(other, matrix, forward);
            if (wk::math::cVec::Dot(facing, other) > 0.5f) {
                state = 4;
                FUN_180170830(0x80049);
            } else guide = true;
        }
        if (field<unsigned char>(this, 0x1128) & 0xf0) {
            FUN_1801bcfa0(&matrix, &side, 0);
            wk::math::cMatrix::Apply(other, matrix, forward);
            if (wk::math::cVec::Dot(facing, other) > 0.5f) {
                state = 2;
                FUN_180170830(0x80049);
            } else guide = true;
        }
        if (guide && 200.0f > FUN_1802dbac0()->m_worldPos->y &&
            !(field<unsigned int>(g_unk_180B205C0, 0x464) & 0x400000) &&
            !(field<unsigned int>(g_unk_180B205C0, 0x464) & 0x200000))
            FUN_180170830(0x8004a);
    } else if (state == 2 || state == 3 || state == 4 || state == 5) {
        if (state == 2 || state == 4) {
            bool reverseTurn = state == 2;
            sound(0x15e); sound(0x160); sound(0x161);
            m_startAngle = m_angle;
            m_targetAngle = reverseTurn ? m_angle - 1.5707963705062866f : m_angle + 1.5707963705062866f;
            m_turnSpeed = 0;
            field<unsigned int>(this, 0xe3c) = 0x1e0000;
            state = reverseTurn ? 3 : 5;
        }
        if (field<short>(this, 0xe3e) > 0) --field<short>(this, 0xe3e);
        else {
            short time = field<short>(this, 0xe3c);
            const float step = bits(0x3a18825b);
            if (time < 30) {
                m_turnSpeed += step;
                if (m_turnSpeed > bits(0x3c8efa35)) m_turnSpeed = bits(0x3c8efa35);
            } else if (time < 90) m_turnSpeed = bits(0x3c8efa35);
            else if (time > 119) m_turnSpeed = step;
            else {
                m_turnSpeed -= step;
                if (m_turnSpeed < step) m_turnSpeed = step;
            }
            ++field<unsigned short>(this, 0xe3c);
            bool finished;
            if (state == 3) {
                m_angle -= m_turnSpeed;
                finished = m_angle <= m_targetAngle;
            } else {
                m_angle += m_turnSpeed;
                finished = m_targetAngle <= m_angle;
            }
            if (finished) {
                sound(0x15f);
                m_angle = m_targetAngle;
                m_turnSpeed = 0;
                state = 1;
            }
            m_rot.y = FUN_18013f2e0(m_angle);
        }
    } else {
        field<unsigned int>(this, 0xd84) = 2;
        field<unsigned short>(this, 0xd70) = 1;
        field<unsigned int>(this, 0xd8c) = 0;
        field<unsigned __int64>(this, 0x1158) = 0;
        field<unsigned __int64>(this, 0x1164) = 0;
        field<unsigned int>(this, 0x1160) = 0;
        field<unsigned int>(this, 0x116c) = 0;
        field<unsigned __int64>(this, 0x1144) = 0;
        m_angle = 0;
        state = 1;
    }
    updateSway();
}

// NONMATCHING: sway state branches, operand registers and float-add order differ.
// CANDIDATE: MAIN 0x1804f12c0
void ut23::updateSway()
{
    unsigned char state = field<unsigned char>(this, 0xe35);
    if (state == 1) {
        field<unsigned __int64>(this, 0x1160) = 0x3c23d70a;
        m_swayBase = 0.01f;
        m_swayStep1 = 0.01f;
        if (m_sway1 > 0) {
            m_sway1 -= 0.01f;
            if (m_sway1 < 0) m_sway1 = 0;
            getBone(1)->m_rot.x += m_sway1;
        }
        if (m_sway0 > 0) {
            m_sway0 -= m_swayStep0;
            if (m_sway0 < 0) m_sway0 = 0;
            getBone(0)->m_rot.z += m_sway0;
        }
    } else if (state == 3) {
        m_sway1 = m_swayStep1 + m_sway1;
        if (m_sway1 > 0.5f) m_sway1 = 0.5f;
        cParts* bone = getBone(1);
        bone->m_rot.x = m_sway1 + bone->m_rot.x;
    } else if (state == 5) {
        m_sway0 = m_swayStep0 + m_sway0;
        if (m_sway0 > 0.5f) m_sway0 = 0.5f;
        cParts* bone = getBone(0);
        bone->m_rot.z = m_sway0 + bone->m_rot.z;
    }
}

// CANDIDATE: MAIN 0x1804f1470
float ut23::alignBone(int direction)
{
    cParts* bone = getBone(0);
    float angle = FUN_18013f2e0(bone->m_rot.y);
    float snapped = 0;
    if (angle > -3.1416926f && angle < -3.1414928f) snapped = -3.1415927f;
    else if (angle > -1.5708964f && angle < -1.5706964f) snapped = -1.5707964f;
    else if (angle > -0.0001f && angle < 0.0001f) {}
    else if (angle > 1.5706964f && angle < 1.5708964f) snapped = 1.5707964f;
    else if (angle > 3.1414928f && angle < 3.1416926f) snapped = 3.1415927f;
    bone->m_rot.y = snapped;
    float delta = direction == 0 ? -1.5707964f : 1.5707964f;
    return delta + snapped;
}

