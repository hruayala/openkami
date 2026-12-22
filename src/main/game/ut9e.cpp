// ut9e: lift between two points (0x18022a570..0x18022ae50).
#include "game/SetPieces.h"
#include "game/GameFlags.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut9e) == 0x1160, "ut9e size");

// FUNCTION: MAIN 0x18022a570
ut9e::ut9e() { m_atariData = NULL; }

// FUNCTION: MAIN 0x18022a5f0
ut9e::~ut9e()
{
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
    m_sensor.FUN_180167030();
}

// FUNCTION: MAIN 0x18022a660 ??_Gut9e@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x18022a6a0
unsigned char ut9e::init() { return loadModelWithAtari(&m_atariData, 0, 0x18); }

// FUNCTION: MAIN 0x18022a8c0
void ut9e::vf09()
{
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    m_sensor.FUN_180167110(0x28, 0x10000, 0, 50, 0, &m_world, this);
    m_sensor.FUN_180167240(0, -20, 0, 0);
    m_sensor.m_40 |= 0x1000001;
    FUN_1803eb7a0(&m_shadowA, 60.0f, 60.0f, 0x80808080);
    FUN_1803eb7a0(&m_shadowB, 60.0f, 60.0f, 0x80808080);
    wk::math::cVec position(*getBone(0)->m_worldPos);
    FUN_1804638b0(&position, NULL, 0, 0, NULL, NULL);
    m_ground = position.y;
    m_E10 = *m_worldPos;
    m_posA = *m_worldPos;
    m_D8C = 0;
    m_distance = 1;
    m_renderMode = 2;
}

// FUNCTION: MAIN 0x18022aa40
void ut9e::move()
{
    wk::math::cVec step;
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
    case 1:
        if (m_sensor.m_50 & 0x2000000000000000) {
            m_timerA = 5;
            m_posA = *m_worldPos;
        }
        if (m_timerA != 0 && m_timerB != 0) {
            m_motionStep = 2;
            m_from = m_posA;
            m_to = m_posB;
            m_worldPos->x = m_from.x;
            m_worldPos->y = m_from.y;
            m_worldPos->z = m_from.z;
            m_to.y += 50.0f;
        }
        break;
    case 2:
        m_motionStep = 3;
        m_timerA = 0;
        m_timerB = 0;
    case 3:
        m_rot.y = FUN_18013f2e0(FUN_1802ddf90(m_worldPos, m_rot.y, &m_to, 3.1415927f) + m_rot.y);
        step = m_to - m_from;
        if (step.x * step.x + step.z * step.z >= 4.0f) {
            step = step.normalize();
            step.x *= 2.0f;
            step.y *= 2.0f;
            step.z *= 2.0f;
        }
        *m_worldPos += step;
        if ((m_sensor.FUN_180167000() >> 10) & 1) {
            m_timerA = 5;
            m_posA = *m_worldPos;
        }
        if (m_timerA != 0 && m_timerB != 0) {
            m_motionStep = 2;
            m_from = m_posA;
            m_to = m_posB;
            m_worldPos->x = m_from.x;
            m_worldPos->y = m_from.y;
            m_worldPos->z = m_from.z;
            m_to.y += 50.0f;
        }
        step = *m_worldPos - m_to;
        if (step.x * step.x + step.z * step.z < 6.25f) {
            m_motionStep = 0;
            m_worldPos->x = m_to.x;
            m_worldPos->y = m_to.y;
            m_worldPos->z = m_to.z;
        }
        break;
    }
}

// FUNCTION: MAIN 0x18022adb0
void ut9e::idle1() {}

// FUNCTION: MAIN 0x18022adc0
void ut9e::idle2() {}

// FUNCTION: MAIN 0x18022adf0
void ut9e::setDestination(const wk::math::cVec* position)
{
    m_posB = *position;
    m_timerB = 5;
}

// FUNCTION: MAIN 0x18022ae20
void ut9e::setOrigin(const wk::math::cVec* position)
{
    m_posA = *position;
    m_timerA = 5;
}

// FUNCTION: MAIN 0x18022a6c0
// NONMATCHING: only the inlined think switch: the original keeps the tests of the empty cases 1 and 2 (see think).
void ut9e::vf08()
{
    cObj* player = FUN_1802dbac0();
    *(unsigned int*)((char*)m_atariData + 0x64) |= 1;
    wk::math::cVec delta = *getBone(1)->m_worldPos - *player->m_worldPos;
    if (delta.squareMag() > 22500.0f)
        *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
    if (FlagCheck(17))
        return;
    if (m_timerB != 0)
        m_timerB--;
    if (m_timerA != 0)
        m_timerA--;
    if (m_state == 1)
        think();
    m_lastPos = *m_worldPos;
    updateBones();
    if (m_D78 * (1.0f / 255.0f) * m_color.w * (m_alpha * (1.0f / 255.0f)) * (m_D79 * (1.0f / 255.0f)) > 0.01f) {
        wk::math::cVec offset(0.0f, 0.0f, 0.0f, 1.0f);
        wk::math::cMatrix world;
        wk::math::cMatrix::Copy(world, getBone(0)->m_world);
        world._32 = 0.0f;
        world._12 = 0.0f;
        world._22 = 0.0f;
        FUN_1803e7e70(&m_shadowA, &world, &offset, NULL, m_ground + 0.5f, m_distance, 1.0f);
    }
}
