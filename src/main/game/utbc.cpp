#include <math.h>
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(utbc) == 0x1120, "utbc size");

// FUNCTION: MAIN 0x18022c5a0
unsigned char utbc::init()
{
    unsigned char result = loadModel();
    if (!result) return result;
    m_quaternion.w = 1; m_quaternion.x = 0; m_quaternion.y = 0; m_quaternion.z = 0;
    getBone(0)->m_partFlags |= 0x18;
    getBone(1)->m_partFlags |= 0x18;
    getBone(2)->m_partFlags |= 0x18;
    return 1;
}

// FUNCTION: MAIN 0x18022c620
void utbc::vf08()
{
    FUN_1802dc3b0(1, this, (unsigned short)m_distance, 100, 30);
    if (FlagCheck(17)) return;
    m_wasHit = m_sensor.FUN_1801674c0();
    m_outOfRange = outOfRange();
    switch (m_state) { case 1: think(); break; case 4: vf10(); break; case 5: vf15(); break; }
    neighbours(); grow();
    m_velocityY = m_E10.y;
    m_E20.v = m_E10.v;
    landWithWalls(0, m_scale.x * 24.0f);
    m_E10.y = m_velocityY;
    fade(); rollBones(); updateBones(); collide();
    m_lastPos.v = m_worldPos->v;
}

// FUNCTION: MAIN 0x18022c880
void utbc::think()
{
    switch (m_motionMode) { case 0: idle(); break; case 1: landBounce(); break; case 2: leaveGround(); break; }
    switch (m_motionMode) { case 0: empty(); break; case 1: airborne(); break; case 2: rolling(); break; }
    if (m_soundTimer) --m_soundTimer;
}

// FUNCTION: MAIN 0x18022c910
void utbc::vf07() { if (m_sensorReady) m_sensor.FUN_180167030(); }

// FUNCTION: MAIN 0x18022c930
void utbc::neighbours()
{
    for (cObj** it = g_unk_1809C6DB0->begin; it != g_unk_1809C6DB0->end; ++it) {
        cObj* obj = *it;
        if (obj->getE88() == 0x8BC && !(obj->m_flags & 0xE0000000)) bounce((utbc*)obj);
    }
}

// FUNCTION: MAIN 0x18022cc80
void utbc::leaveGround() { if (m_E10.y != 0) { m_state = 1; m_motionMode = 1; m_motionStep = 0; m_E37 = 0; } }

// FUNCTION: MAIN 0x18022ced0
void utbc::idle()
{
    if (FlagCheck(226) || FlagCheck(97) || FlagCheck(98)) return;
    if (FlagCheck(102)) m_delay = 5;
    if (hitStart() || moving()) return;
    if (m_delay) { --m_delay; return; }
    if (intercept() || facing()) return;
    proximity();
}

// FUNCTION: MAIN 0x18022d3f0
bool utbc::moving()
{
    if (m_E10.x == 0 && m_E10.z == 0) return false;
    if (m_E10.y > 0) { m_state = 1; m_motionMode = 1; m_motionStep = 0; m_E37 = 0; }
    else { m_state = 1; m_motionMode = 2; m_motionStep = 0; m_E37 = 0; }
    return true;
}

// FUNCTION: MAIN 0x18022d440
unsigned char utbc::countdown() { unsigned char delay = m_delay; if (!delay) return delay; m_delay = delay - 1; return 1; }

// FUNCTION: MAIN 0x18022d500
void utbc::reflect()
{
    if (!(*(unsigned short*)(m_F8C + 4) & 0x80)) return;
    float x = m_E10.x, z = m_E10.z;
    float yaw = atan2f(x, z);
    float wall = *(float*)m_F8C;
    float delta = FUN_18013f2e0(wall - yaw);
    if (!(delta > 1.5707964f) && !(-1.5707964f > delta)) {
        float target = FUN_18013f2e0(wall + wall + (3.1415927f - yaw));
        float speed = sqrtf(z * z + x * x);
        m_E10.x = (sinf(target) * speed * 0.6f + x * 0.39999998f) * 0.95f;
        m_E10.z = (cosf(target) * speed * 0.6f + z * 0.39999998f) * 0.95f;
    }
}

// FUNCTION: MAIN 0x18022d670
void utbc::fade()
{
    if ((m_disabled || m_outOfRange) && m_color.w > 0) {
        m_color.w -= 0.05f;
        if (m_color.w < 0) m_color.w = 0;
    } else if (!m_disabled && !m_outOfRange && m_color.w < 1) {
        m_color.w += 0.05f;
        if (m_color.w > 1) m_color.w = 1;
    }
}

// FUNCTION: MAIN 0x18022d700
void utbc::collide()
{
    if (!m_disabled && !m_outOfRange && !(0.5f > m_color.w))
        FUN_1802dc7b0(NULL, m_worldPos, m_scale.x * 33.0f, 0x80000, 150, 0x80, 0x23, 0);
}

// FUNCTION: MAIN 0x18022da90
bool utbc::outOfRange() { return !FUN_180493980(g_unk_180B65F60, &m_origin, (float)m_drawRange + 120.0f); }

// FUNCTION: MAIN 0x18022dad0
void utbc::airborne()
{
    hits(); reflect();
    m_E10.y = (m_E10.y - 0.4f) * 0.99f;
    wk::math::cVec* position = m_worldPos;
    wk::math::cVec::AddXYZ(*position, *position, m_E10); position->w = 1;
}

// FUNCTION: MAIN 0x18022dd40
void utbc::empty() {}

// FUNCTION: MAIN 0x18022dd50
void utbc::disable() { m_sensor.FUN_180166f40(0); m_flags &= ~0x100u; m_disabled = 1; }

// FUNCTION: MAIN 0x18022dd80
void utbc::launch() { m_E10.x = sinf(m_rot.y) * 5.0f; m_E10.y = 2; m_E10.z = cosf(m_rot.y) * 5.0f; }

// FUNCTION: MAIN 0x18022dde0
void utbc::brush() { m_brushTimer = 45; m_brushAngle = g_unk_1808909C0.FUN_180168cf0(-1); }

// FUNCTION: MAIN 0x18022c760
// NONMATCHING: EQUIV: vf09 register family, merged radius multiplies and saved-register allocation.
void utbc::vf09()
{
    unsigned char radius = (unsigned char)(__int64)(m_scale.x * 24.0f);
    m_hit.Set_EX(this, 0xFF, radius, radius, 1, 0, 0, 0, 0);
    m_flags |= 0x100;
    m_sensor.FUN_180167110((unsigned char)(__int64)(m_scale.x * 24.0f), 0x200000, 0, 0, 0, &m_world, this);
    m_sensor.m_40 |= 0x70F7;
    m_F88 = 0; m_F80 = m_scale.x * 24.0f; m_F84 = m_scale.x * 24.0f;
    m_lastPos.v = m_worldPos->v; m_origin.v = m_worldPos->v;
    m_delay = 5;
    m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
}

// FUNCTION: MAIN 0x18022c9a0
// NONMATCHING: EQUIV: mass xmm6/xmm7 roles and pointer-setup scheduling; named velocity pointers tried.
void utbc::bounce(utbc* other)
{
    wk::math::cVec normal;
    wk::math::cVec::SubtractXYZ(normal, *other->m_worldPos, *m_worldPos); normal.w = 1;
    float distance = normal.magnitude();
    if (distance > (m_scale.x + other->m_scale.x) * 23.0f) return;
    if (distance != 0) {
        normal.x /= distance; normal.y /= distance; normal.z /= distance;
        wk::math::cVec delta;
        wk::math::cVec* a = &m_E10;
        wk::math::cVec* b = &other->m_E10;
        wk::math::cVec::SubtractXYZ(delta, *a, *b); delta.w = 1;
        float speed = wk::math::cVec::Dot(normal, delta);
        if (speed > 0) {
            float massB = other->m_scale.y * other->m_scale.x * other->m_scale.z;
            float massA = m_scale.y * m_scale.x * m_scale.z;
            wk::math::cVec impulseB, impulseA;
            wk::math::cVec::ScaleXYZ(impulseB, normal, sqrtf(massA / massB) * speed); impulseB.w = 1;
            wk::math::cVec::ScaleXYZ(impulseA, normal, -(sqrtf(massB / massA) * speed)); impulseA.w = 1;
            wk::math::cVec::AddXYZ(*a, *a, impulseA); a->w = 1;
            wk::math::cVec::AddXYZ(*b, *b, impulseB); b->w = 1;
            wk::math::cVec::ScaleXYZ(*a, *a, 0.95f); a->w = 1;
            wk::math::cVec::ScaleXYZ(*b, *b, 0.95f); b->w = 1;
        }
    }
}

// FUNCTION: MAIN 0x18022cf70
// NONMATCHING: EQUIV: merged failure epilogues/branch distances; negated comparisons preserve the asm unordered paths.
bool utbc::intercept()
{
    if (m_E38) return false;
    cObj* player = FUN_1802dbac0();
    wk::math::cVec delta;
    wk::math::cVec::SubtractXYZ(delta, *player->m_worldPos, *m_worldPos); delta.w = 1; delta.y = 0;
    if (wk::math::cVec::DotSame(delta) > 640000.0f) return false;
    wk::math::cVec speed, playerSpeed;
    float yaw = m_rot.y;
    speed.x = sinf(yaw) * 5.0f; speed.y = 0; speed.z = cosf(yaw) * 5.0f;
    playerSpeed.x = player->m_worldPos->x - *(float*)((char*)player + 0x1070);
    playerSpeed.y = 0;
    playerSpeed.z = player->m_worldPos->z - *(float*)((char*)player + 0x1078);
    wk::math::cVec relative;
    wk::math::cVec::SubtractXYZ(relative, playerSpeed, speed); relative.w = 1;
    float square = wk::math::cVec::DotSame(relative);
    if (square != 0) {
        float time = -(wk::math::cVec::Dot(delta, relative) / square);
        if (!(0 > time)) {
            wk::math::cVec closest;
            wk::math::cVec::ScaleXYZ(closest, relative, time); closest.w = 1;
            wk::math::cVec::AddXYZ(closest, delta, closest); closest.w = 1;
            if (!(wk::math::cVec::GetLength(closest) > 10.0f)) {
                float yaw2 = m_rot.y;
                m_E10.x = sinf(yaw2) * 5.0f; m_E10.y = 2; m_E10.z = cosf(yaw2) * 5.0f;
                m_state = 1; m_motionMode = 1; m_motionStep = 0; m_E37 = 0;
                return true;
            }
        }
    }
    return false;
}

// FUNCTION: MAIN 0x18022d320
// NONMATCHING: Residual: branch-tail merge loads yaw after the two hit paths rather than in each path; fields/calls reviewed.
bool utbc::hitStart()
{
    if (m_sensor.m_50 & 0x7000) { disable(); return false; }
    if (m_sensor.m_50 & 0xF0) brush();
    else if (!m_wasHit) return false;
    launch();
    m_state = 1; m_motionMode = 1; m_motionStep = 0; m_E37 = 0;
    return true;
}

// FUNCTION: MAIN 0x18022d460
// NONMATCHING: Residual: compiler sinks uint-to-float conversion after distanceToPlayer and merges zero return. Named converted limit/current distance tried.
bool utbc::proximity()
{
    unsigned int range = m_E38;
    if (!range) return false;
    float distance = (float)(range * 10);
    float currentDistance = distanceToPlayer();
    if (currentDistance > distance) return false;
    launch();
    m_state = 1; m_motionMode = 1; m_motionStep = 0; m_E37 = 0;
    return true;
}

// FUNCTION: MAIN 0x18022d780
// NONMATCHING: Residual: compiler retains the bone pointer rather than bone+0x50; identical quaternion and matrix calls/fields.
void utbc::rollBones()
{
    float x = m_worldPos->x - m_lastPos.x, z = m_worldPos->z - m_lastPos.z;
    float distance = sqrtf(z * z + x * x);
    if (distance != 0) {
        float angle = distance / (m_scale.x * 24.0f);
        wk::math::cVec axis(z / distance, 0, -(x / distance), 1);
        wk::math::cVec rotation;
        FUN_1801bdc30(&rotation, &axis, angle);
        FUN_1801bdca0(&m_quaternion, &rotation, &m_quaternion);
        FUN_1801bdde0(&m_quaternion, &m_quaternion);
    }
    wk::math::cMatrix* world = &getBone(0)->m_world;
    FUN_1801bd340(world, &m_quaternion); FUN_1801bd290(world, world, &m_scale);
    wk::math::cMatrix::SetTrans(*world, *m_worldPos);
    world = &getBone(1)->m_world;
    FUN_1801bd340(world, &m_quaternion); FUN_1801bd290(world, world, &m_scale);
    wk::math::cMatrix::SetTrans(*world, *m_worldPos);
    world = &getBone(2)->m_world;
    wk::math::cMatrix::MakeScaling(*world, m_scale); wk::math::cMatrix::SetTrans(*world, *m_worldPos);
}
