// ut96: growing ball (virtuals and helpers 0x180229060..0x1802297f0; ctor and ??_G inline in the set factory).
#include <math.h>

#include "game/SetPieces.h"
#include "game/GameFlags.h"
#include "game/F6Hand.h"

static_assert(sizeof(ut96) == 0x11A0, "ut96 size");

// FUNCTION: MAIN 0x180229140
unsigned char ut96::init() { return cBallObj::init() != 0; }

// FUNCTION: MAIN 0x180229160
void ut96::vf08()
{
    if (!FlagCheck(17)) {
        m_prevPos = *m_worldPos;
        cObj* player = FUN_1802dbac0();
        const float vx = m_E20.x;
        const float vz = m_E20.z;
        if (FUN_1803ce890(player) && vz * vz + vx * vx > 0.5f) {
            const float radius = m_scale.x * 15.9f;
            wk::math::cVec offset(0.0f, 0.0f, sqrtf(radius * radius - (radius - 7.0f) * (radius - 7.0f)) + 7.0f, 1.0f);
            wk::math::cVec target;
            FUN_1801bde90(&offset, &offset, player->m_rot.y);
            wk::math::cVec::AddXYZ(target, offset, *player->m_worldPos);
            target.w = 1.0f;
            const float x = m_worldPos->x;
            const float z = m_worldPos->z;
            const float dx = target.x - x;
            const float dz = target.z - z;
            if (dz * dz + dx * dx < 100.0f) {
                const float px = player->m_worldPos->x - x;
                const float pz = player->m_worldPos->z - z;
                offset.setXYZ(0.0f, 0.0f, sqrtf(pz * pz + px * px));
                FUN_1801bde90(&offset, &offset, player->m_rot.y);
                wk::math::cVec::AddXYZ(target, offset, *player->m_worldPos);
                target.w = 1.0f;
                m_worldPos->x = (target.x - m_worldPos->x) * F6HAppr(0.2f) + m_worldPos->x;
                m_worldPos->z = (target.z - m_worldPos->z) * F6HAppr(0.2f) + m_worldPos->z;
            }
        }
    }
    cBallObj::vf08();
}

// FUNCTION: MAIN 0x180229390
void ut96::vf09()
{
    cBallObj::vf09();
    getBone(2)->m_partFlags |= 0x10;
    m_1124 = 0.8f;
    m_radius = 15.9f;
    m_1128 = 0.8f;
    m_112C = 0.0f;
    m_1130 = 1.0f;
    m_1134 = 0.0f;
    m_1138 = 1.0f;
    if (g_unk_180B6B240 == 0x313) {
        float* saved = FUN_1804379a0(g_unk_180B321C0);
        if (*saved < 0.5f)
            *saved = 0.5f;
        const float value = *saved;
        m_scale.x = value;
        m_size = value;
        setScale(*saved);
        return;
    }
    m_size = m_scale.x;
    setScale(m_scale.x);
}

// FUNCTION: MAIN 0x1802294a0
float ut96::rollGrowth()
{
    wk::math::cVec delta;
    wk::math::cVec::SubtractXYZ(delta, m_prevPos, *m_worldPos);
    delta.w = 1.0f;
    delta.y = 0.0f;
    float distance = delta.magnitude();
    if (distance < 0.1f)
        distance = 0.0f;
    return distance * 0.0f / m_scale.x;
}

// FUNCTION: MAIN 0x1802296c0
float ut96::melt()
{
    if (!(m_1010 & 0x4000))
        return 0.0f;
    return m_scale.x * -0.001f;
}

// FUNCTION: MAIN 0x1802296f0
float ut96::moved()
{
    wk::math::cVec delta;
    wk::math::cVec::SubtractXYZ(delta, m_prevPos, *m_worldPos);
    delta.w = 1.0f;
    return delta.magnitude();
}
