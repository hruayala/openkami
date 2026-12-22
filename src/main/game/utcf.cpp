// utcf: timed bomb set piece (main.dll object 0x1805a61a0..0x1805a6c40, see include/game/SetPieces.h).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"

static_assert(sizeof(utcf) == 0x1110, "utcf size");

// FUNCTION: MAIN 0x1805a61a0
utcf::utcf() {}

// FUNCTION: MAIN 0x1805a61f0
utcf::~utcf() { FUN_180199eb0(g_unk_180799B50, 0x2E7); }

// FUNCTION: MAIN 0x1805a6250 ??_Gutcf@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x1805a62d0
unsigned char utcf::init()
{
    if (!loadModel())
        return 0;
    FUN_180199e50(g_unk_180799B50, 0x2E7, DatFindEntry2(m_E80, "EFF", 0));
    float scale = 1.75f;
    if (m_E38 == 1)
        scale = 1.0f;
    m_sensor.FUN_180167110((unsigned char)(__int64)((6.0f / scale) * 10.0f), 0x20000, 0, (short)(int)((4.0f / scale) * 10.0f),
                           0, &m_world, this);
    m_sensor.m_40 = 0x3007;
    m_phase = 0;
    FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 0), NULL, 0, 1.0f, 0.0f, 0);
    m_timer = FUN_1804b9c70(DatFindEntry2(m_E80, "MOT", m_phase));
    float scale2 = 1.75f;
    if (m_E38 != 1)
        scale2 = 1.0f;
    unsigned char radius = (unsigned char)(__int64)((scale2 * 4.0f) * 10.0f);
    m_atari.Set_EX(this, 0xFF, radius, radius, 1, 0, 40, 0, 0);
    m_flags |= 0x100;
    m_F88 = 0.0f;
    m_F80 = 11.0f;
    m_falling = 1;
    m_F84 = (20.0f / scale2) * 10.0f;
    return 1;
}

// FUNCTION: MAIN 0x1805a6700
void utcf::vf09()
{
    m_scale.setXYZ(1.0f, 1.0f, 1.0f);
    if (m_E38 == 1)
        m_scale.setXYZ(1.75f, 1.75f, 1.75f);
}

// FUNCTION: MAIN 0x1805a68f0
void utcf::trigger()
{
    if (m_sensor.FUN_1801674c0() && m_phase == 0) {
        m_phase = 1;
        FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 1), NULL, 5, 1.0f, 0.0f, 0);
        m_timer = FUN_1804b9c70(DatFindEntry2(m_E80, "MOT", m_phase));
    }
    if (m_sensor.m_50 & 0x3000)
        explode();
}

// FUNCTION: MAIN 0x1805a69c0
bool utcf::isExploding() { return m_phase == 2; }

// FUNCTION: MAIN 0x1805a6a80
void utcf::arm() { m_falling = 1; }

// FUNCTION: MAIN 0x1805a6a90
void utcf::explode()
{
    FUN_1801989f0(0x2E7, 1, this, NULL, -1, -1);
    m_phase = 2;
    FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 2), NULL, 5, 1.0f, 0.0f, 0);
    m_timer = FUN_1804b9c70(DatFindEntry2(m_E80, "MOT", m_phase));
    m_sensor.FUN_180166f40(0);
    m_flags &= ~0x100u;
}

// FUNCTION: MAIN 0x1805a6b60
void utcf::disarm()
{
    m_flags |= 0x8000;
    m_atari.offFlag(1);
}

// NONMATCHING: EQUIV; the step/vf10 branches are laid out in the other order.
// FUNCTION: MAIN 0x1805a64f0
void utcf::vf08()
{
    if (FlagCheck(17) || (m_flags & 0x80000))
        return;
    if (FlagCheck(226)) {
        m_flags |= 2;
        return;
    }
    wk::math::cVec* pos = m_worldPos;
    m_flags &= ~2u;
    float distance = wk::math::cVec::GetDistance(*FUN_1802dbac0()->m_worldPos, *pos);
    if (1200.0f <= distance) {
        m_flags |= 2;
        return;
    }
    m_flags &= ~2u;
    if (m_state <= 1)
        step();
    else if (m_state == 4)
        vf10();
    if (m_falling) {
        m_velocityY = m_velocityY - g_unk_180B6AC38 * 0.3f;
        m_worldPos->y = m_velocityY + m_worldPos->y;
        wk::math::cVec hit;
        wk::math::cVec fix;
        FUN_18045fc40(this, &hit, &fix, 0, 0x20000);
        m_groundY = hit.y;
        if (m_worldPos->y < hit.y) {
            m_worldPos->y = hit.y;
            m_falling = 0;
            m_velocityY = 0.0f;
        }
    }
    cModelRecord* record = getModel(2);
    float yaw, pitch;
    FUN_1802de0a0(&g_unk_180B66380, g_unk_180B66390.x, *(float*)((char*)&g_unk_180B66390 + 4), m_worldPos, 3.1415927f, 3.1415927f, &yaw, &pitch);
    record->scrollV = pitch / -3.1415927f;
    record->scrollU = yaw / 3.1415927f;
    updateBones();
}

// NONMATCHING: timer countdown branch compiles as comiss t,0/jbe instead of comiss 0,t/jb (same behaviour).
// FUNCTION: MAIN 0x1805a6760
void utcf::step()
{
    if (m_phase == 1 && m_timer <= 0.0f) {
        m_phase = 0;
        FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 0), NULL, 5, 1.0f, 0.0f, 0);
    }
    if (m_phase == 2) {
        FUN_1804b9c80(this);
        m_timer = m_timer - 1.0f;
        if (m_timer <= 0.0f)
            FUN_18035a780(this);
    }
    trigger();
    if (0.0f < m_timer)
        m_timer = m_timer - 1.0f;
    else
        m_timer = 0.0f;
    float scale = 1.75f;
    wk::math::cVec position(*m_worldPos);
    position.y = position.y + 70.0f;
    if (m_E38 != 1) {
        position.y = position.y + -30.0f;
        scale = 1.0f;
    }
    if (m_phase != 2)
        FUN_1802dc7b0(NULL, &position, scale * 4.5f * 10.0f, 0x80000, 0x96, 0x80, 0xF, 0);
    FUN_1804b9c80(this);
}
