#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/F6Hand.h"

static_assert(sizeof(utd7) == 0x1640, "utd7 size");

// FUNCTION: MAIN 0x180230a40
utd7::utd7() { m_1078 = NULL; }
// FUNCTION: MAIN 0x180230ae0
utd7::~utd7() { m_sensor.FUN_180167030(); }
// FUNCTION: MAIN 0x180230b40 ??_Gutd7@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180230bc0
void utd7::hit()
{
    unsigned short flags = (*(unsigned short*)&m_E68[0x0A]);
    if (flags & 0x10) return;
    if (m_E68[0x0E] != 0 && (signed char)flags >= 0) { --m_E68[0x0E]; return; }
    if (flags & 0x40) return;
    if (*(unsigned char*)&m_sensor.m_50 & 1) {
        wk::math::cVec position(-11, 0, 28, 1);
        position *= getBone(7)->m_world;
        FUN_18019c730(0, 0x51, NULL, &position, 1, -1);
        m_delay += 3;
        if (m_delay > 60) m_delay = 60;
        m_lerp = 0;
    }
    unsigned short current = *(unsigned short*)&m_E68[0x0A];
    if ((signed char)current < 0) *(unsigned short*)&m_E68[0x0A] = current & 0xFF7F;
}

// FUNCTION: MAIN 0x180230cd0
unsigned char utd7::init() { return cObjSimple::init() != 0; }

// FUNCTION: MAIN 0x180230cf0
void utd7::vf08()
{
    if (FlagCheck(17)) return;
    hit(); if (m_state == 1) think(); m_lastPos = *m_worldPos; updateBones();
}

// FUNCTION: MAIN 0x180230e20
void utd7::think()
{
    cObj* player = FUN_1802dbac0();
    {
        wk::math::cVec position(*m_worldPos); position.y = player->m_worldPos->y;
        short distance = (short)(g_unk_1809CF240.FUN_1803e5f50(&position) - 5);
        float alpha = 0;
        if (distance >= 40) { alpha = m_targetAlpha; if (distance < player->m_distance) alpha *= 0.5f; }
        m_color.w = (alpha - m_color.w) * F6HAppr(0.2f) + m_color.w;
    }
    if ((unsigned char)(m_motionMode - 2) <= 1) {
        short previous = (short)m_index - 1;
        if (previous < 0) previous += 60;
        wk::math::cVec delta = m_positions[previous] - *player->m_worldPos;
        delta.y = 0;
        if (delta.squareMag() > 1) {
            m_positions[m_index] = *player->m_worldPos;
            ++m_index; if (m_index == 60) m_index = 0;
        }
    }
    switch (m_motionMode) { case 0: idle(); break; case 1: charge(); return; case 2: pursue(); return; case 3: recoil(); return; }
}

// FUNCTION: MAIN 0x180230fc0
void utd7::idle()
{
    cObj* target = g_unk_180AF8798;
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1; m_color.x = 0.7f; m_color.y = 0.7f; m_color.z = 0.7f; m_color.w = 1;
        m_targetAlpha = 1; m_delay = 60; m_lerp = 0;
    case 1:
        if (target) {
            float yaw, pitch;
            FUN_1802de0a0(m_worldPos, m_rot.y, m_rot.x, target->m_worldPos, 0.034906585f, 0.034906585f, &yaw, &pitch);
            m_rot.y = FUN_18013f2e0(yaw + m_rot.y);
            target->getE88();
        }
    }
}

// FUNCTION: MAIN 0x1802310c0
void utd7::charge()
{
    cObj* player = FUN_1802dbac0();
    m_positions[m_index] = *player->m_worldPos;
    ++m_index; if (m_index == 60) m_index = 0;
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1; m_E3C = m_delay + 1; m_lerp = 0; m_color.w = 0.6f; m_targetAlpha = 0.6f;
    case 1:
        m_color.x += 0.05f; m_color.y += 0.05f; m_color.z += 0.05f;
        if (m_color.x >= 1.6f) { m_color.x = 1.6f; m_color.y = 1.6f; m_color.z = 1.6f; }
        m_targetAlpha = m_color.w;
        if (m_E3C-- == 0) { m_state = 1; m_motionMode = 2; m_motionStep = 0; m_E37 = 0; }
    }
}

// FUNCTION: MAIN 0x180231510
void utd7::recoil()
{
    switch (m_motionStep) {
    case 0: {
        m_motionStep = 1; m_delay = 60; m_lerp = 0; m_E3C = 60;
        m_color.x = 5.6f; m_color.y = 8.6f; m_color.z = 1.6f;
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804ba080(this, dat + DatRof64(dat)[3], NULL, 0, 1, 0, 0);
    }
    case 1:
        FUN_1804b9c80(this);
        short timer = m_E3C--;
        m_color.x = (1.6f - m_color.x) * F6HAppr(0.2f) + m_color.x;
        m_color.y = (1.6f - m_color.y) * F6HAppr(0.2f) + m_color.y;
        m_color.z = (1.6f - m_color.z) * F6HAppr(0.2f) + m_color.z;
        if (timer == 0) { m_state = 1; m_motionMode = 2; m_motionStep = 0; m_E37 = 0; }
    }
    signed char index = (signed char)(m_index - m_delay); if (index < 0) index += 60;
    m_worldPos->x = (m_positions[index].x - m_worldPos->x) * F6HAppr(0.3f) + m_worldPos->x;
    m_worldPos->y = (m_positions[index].y - m_worldPos->y) * F6HAppr(0.3f) + m_worldPos->y;
    m_worldPos->z = (m_positions[index].z - m_worldPos->z) * F6HAppr(0.3f) + m_worldPos->z;
}

// FUNCTION: MAIN 0x180230d50
// NONMATCHING: EQUIV: vf09 register family and store scheduling; same sensor parameters and reset fields.
void utd7::vf09()
{
    m_flags |= 0x800000; m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
    m_sensor.FUN_180167110(20, 0x200000, -11, 0, 28, &getBone(7)->m_world, this);
    m_sensor.m_40 |= 0xC01;
    m_groundY = m_worldPos->y; m_origin = *m_worldPos; m_savedRot = m_rot;
    m_lerp = 0; m_motionMode = 1; m_delay = 60;
}

// FUNCTION: MAIN 0x180231200
// NONMATCHING: EQUIV: sensor uint32 test materialisation/block order and home slots; signed ring index and all state/position writes reviewed.
void utd7::pursue()
{
    cObj* player = FUN_1802dbac0();
    signed char index = (signed char)(m_index - m_delay);
    if (index < 0) index += 60;
    switch (m_motionStep) {
    case 0: {
        m_motionStep = 1; m_color.w = 0.6f; m_targetAlpha = 0.6f; m_E3C = 60;
        unsigned char* dat = (unsigned char*)m_E80;
        FUN_1804ba080(this, dat + DatRof64(dat)[3], NULL, 0, 1, 0, 0);
        m_contactTimer = 0; m_color.x = 1.6f; m_color.y = 1.6f; m_color.z = 1.6f;
    }
    case 1:
        FUN_1804b9c80(this);
        if (!g_unk_180AF8798) { m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0; }
        if (g_unk_180B6B240 == 0x208 && m_E3C-- == 0) {
            --m_delay; if (m_delay < 0) m_delay = 0; m_lerp = 0; m_E3C = 60;
        }
        if (!m_contactTimer) {
            m_targetAlpha = 0.6f;
            if (FUN_1802dc7b0(this, m_worldPos, 10, 0, 0, 0x80, 30, 0)) {
                m_delay = 60; m_lerp = 0; m_E3C = 60; m_contactTimer = 60; break;
            }
        } else { m_targetAlpha = 0; --m_contactTimer; }
        if (!(*(unsigned int*)&m_sensor.m_50 & 0xC00)) {
            float yaw, pitch;
            FUN_1802de0a0(m_worldPos, m_rot.y, m_rot.x, player->m_worldPos, 3.1415927f, 0.034906585f, &yaw, &pitch);
            m_rot.y = FUN_18013f2e0(yaw + m_rot.y);
        } else { m_state = 1; m_motionMode = 3; m_motionStep = 0; m_E37 = 0; }
    }
    m_worldPos->x = (m_positions[index].x - m_worldPos->x) * m_lerp + m_worldPos->x;
    m_worldPos->y = (m_positions[index].y - m_worldPos->y) * m_lerp + m_worldPos->y;
    m_worldPos->z = (m_positions[index].z - m_worldPos->z) * m_lerp + m_worldPos->z;
    m_lerp += 0.02f; if (m_lerp > 1) m_lerp = 1;
}
