#include "game/SetPieces.h"
#include "game/GameFlags.h"

static_assert(sizeof(utd2) == 0x10A0, "utd2 size");

// FUNCTION: MAIN 0x180230600
utd2::utd2() {}
// FUNCTION: MAIN 0x180230650
utd2::~utd2() {}
// FUNCTION: MAIN 0x180230660 ??_Gutd2@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x1802306a0
unsigned char utd2::init() { unsigned char result = loadModel(); if (!result) return result; m_phase = 0; m_follow = NULL; m_motionMode = 0; return 1; }

// FUNCTION: MAIN 0x1802306e0
void utd2::vf08()
{
    if (FlagCheck(17)) return;
    if (m_state > 1) { if (m_state == 4) { vf10(); updateBones(); return; } } else think();
    updateBones();
}

// FUNCTION: MAIN 0x180230730
void utd2::vf09() { m_origin = *m_worldPos; m_flags |= 0x800000; }

// FUNCTION: MAIN 0x180230760
void utd2::think()
{
    follow();
    float rate = 1; if (m_motionMode == 1) rate = 5; if (m_motionMode == 2) rate = 0;
    float angle = FUN_18013f2e0(getBone(1)->m_rot.z - rate * 0.015f); getBone(1)->m_rot.z = angle;
    angle = FUN_18013f2e0(getBone(2)->m_rot.z - rate * 0.03f); getBone(2)->m_rot.z = angle;
    angle = sinf(m_phase); getBone(3)->m_rot.z = angle;
    m_phase = rate * 0.1f + m_phase;
    if (m_phase > 3.14) m_phase -= 6.28f;
    angle = FUN_18013f2e0(getBone(4)->m_rot.z - rate * 0.05f); getBone(4)->m_rot.z = angle;
    angle = FUN_18013f2e0(rate * 0.025f + getBone(5)->m_rot.z); getBone(5)->m_rot.z = angle;
    if (getE88() == 0x8D3) { angle = FUN_18013f2e0(getBone(6)->m_rot.z - rate * 0.1f); getBone(6)->m_rot.z = angle; }
}

// FUNCTION: MAIN 0x1802309b0
void utd2::attach(cObj* obj) { m_follow = obj; m_followOrigin = *obj->m_worldPos; }
// FUNCTION: MAIN 0x1802309d0
void utd2::setMode(unsigned char mode) { m_motionMode = mode; }
// FUNCTION: MAIN 0x1802309e0
void utd2::follow() { if (m_follow) *m_worldPos = m_origin + (*m_follow->m_worldPos - m_followOrigin); }
