// ut65: two-beam turret (0x180220de0..0x180222a00).
#include <math.h>

#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"
#include "game/F6Hand.h"

static_assert(sizeof(ut65) == 0x1140, "ut65 size");

// FUNCTION: MAIN 0x180220de0
ut65::ut65() { m_atariData = NULL; }

// FUNCTION: MAIN 0x180220e70
ut65::~ut65()
{
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
    m_sensor.FUN_180167030();
    FUN_180199eb0(g_unk_180799B50, 0x27D);
}

// FUNCTION: MAIN 0x180220f00 ??_Gut65@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180221020
unsigned char ut65::init()
{
    if (!cObjSimple::init())
        return false;
    FUN_180199e50(g_unk_180799B50, 0x27D, DatFindEntry2(m_E80, "EFF", 0));
    return true;
}

// FUNCTION: MAIN 0x180221ed0
void ut65::hitReaction()
{
    switch (m_motionMode) {
    case 0:
        hitMotion();
        break;
    case 1:
        deathMotion();
        break;
    }
    beam(2, &m_beamState[0], &m_beamTimer[0], 8.0f);
    beam(3, &m_beamState[1], &m_beamTimer[1], 8.0f);
}

// FUNCTION: MAIN 0x180221f50
void ut65::think()
{
    switch (m_E38 & 0xF) {
    case 0:
        think0();
        break;
    case 1:
        think1();
        break;
    case 2:
        think2();
        break;
    case 3:
        think3();
        break;
    }
}

// FUNCTION: MAIN 0x180221f80
void ut65::hitMotion()
{
    switch (m_motionStep) {
    case 0: {
        m_motionStep = 1;
        m_beamState[0] = 2;
        m_beamState[1] = 2;
        char* dat = (char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[4]), NULL, 0, 1.2f, 0.0f, 0);
        m_sensor.FUN_180166f40(0);
    }
    case 1:
        if (FUN_1804b9c80(this)) {
            m_state = 1;
            m_motionStep = 0;
            m_sensor.FUN_180166f40(1);
            m_frame = 40;
        }
        break;
    }
}

// Sensor hits: 0xC00 starts the death motion, 0x7000 or bit 0 the hit motion; bit 7 of +0xE72 stuns.
// FUNCTION: MAIN 0x180220f40
// NONMATCHING: EQUIV; the final +0xE72 store is scheduled one instruction later.
void ut65::checkHit()
{
    unsigned short& flags = *(unsigned short*)&m_E68[0x0A];
    unsigned char& delay = m_E68[0x0E];
    const unsigned short f = flags;
    if (f & 0x10)
        return;
    if (delay != 0 && (char)f >= 0) {
        delay--;
        return;
    }
    if (f & 0x40)
        return;
    const unsigned __int64 hit = m_sensor.m_50;
    if (hit & 0xC00) {
        m_state = 2;
        m_motionMode = 1;
        m_motionStep = 0;
    }
    if (hit & 0x7000) {
        m_state = 2;
        m_motionMode = 0;
        m_motionStep = 0;
    }
    if (hit & 1) {
        m_sensor.FUN_180166fb0();
        m_state = 2;
        m_motionMode = 0;
        m_motionStep = 0;
    }
    const unsigned short last = flags;
    if ((char)last < 0) {
        flags = last & 0xFF7F;
        if (m_state == 1) {
            m_motionStep = 5;
            m_E3C = 15;
        }
    }
}

// FUNCTION: MAIN 0x180221070
// NONMATCHING: EQUIV; xmm0/xmm1 swapped in the alpha fade (same residual as ut60/ut61::vf08).
void ut65::vf08()
{
    if (FlagCheck(17) || (m_flags & 0x10000000) || FlagCheck(226))
        return;
    {
        cObj* player = FUN_1802dbac0();
        wk::math::cVec position(*m_worldPos);
        position.y = player->m_worldPos->y;
        const short distance = g_unk_1809CF240.FUN_1803e5f50(&position);
        const float alpha = m_color.w;
        const float target = (short)(distance - 5) < player->m_distance ? 0.3f : 1.0f;
        m_color.w = (target - alpha) * F6HAppr(0.2f) + alpha;
    }
    checkHit();
    switch (m_state) {
    case 1:
        think();
        break;
    case 2:
        hitReaction();
        break;
    }
    m_frame++;
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x180221dc0
// NONMATCHING: EQUIV; the world-pointer load and the 1 constant are scheduled differently.
void ut65::vf09()
{
    m_flags |= 0x800000;
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    m_sensor.FUN_180167110(30, 0x200000, 0, 50, 0, &m_world, this);
    m_sensor.FUN_180167240(0, 0, 0, 0);
    m_sensor.m_40 |= 0x7C01;
    m_groundY = m_worldPos->y;
    m_hitVolume.Set_EX(this, 0xFF, 15, 40, 1, 0, 0, 0, 0);
    m_flags |= 0x100;
    setFlag2000();
    getModel(1)->flags |= 0x800000;
    getModel(2)->flags |= 0x800000;
}

// Type 0: alternate beams every 60 frames while the player is in front (80 degrees) within 800 units.
// FUNCTION: MAIN 0x180222130
// NONMATCHING: rbx saved in home slot +0x08 (original +0x10), and the second sound call rematerialises
// edx=3 and r8d=0xA3 from the remainder register (ours: mov edx,3 and a different register).
void ut65::think0()
{
    wk::math::cVec position(getBone(1)->m_world.v[3]);
    cObj* player = FUN_1802dbac0();
    wk::math::cVec delta = position - *player->m_worldPos;
    const float distanceSq = delta.squareMag();
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
    case 1:
        if (g_unk_180B6B240 == 0x208 && m_worldPos->z < -1500.0f && player->m_worldPos->z > -1550.0f)
            break;
        if (FUN_1802dacb0(m_worldPos, m_rot.y, player->m_worldPos, 1.3962634f) && distanceSq < 640000.0f) {
            if (m_frame == (m_frame / 120) * 120 && !m_beamState[0]) {
                m_beamState[0] = 1;
                g_unk_180B4DFF0.FUN_18044e3c0(3, 0xA3, this, 0, 0, 0);
            }
            if (m_frame % 120 == 60 && !m_beamState[1]) {
                m_beamState[1] = 1;
                g_unk_180B4DFF0.FUN_18044e3c0(3, 0xA3, this, 0, 0, 0);
            }
        }
        break;
    }
    beam(2, &m_beamState[0], &m_beamTimer[0], 8.0f);
    beam(3, &m_beamState[1], &m_beamTimer[1], 8.0f);
}

// Type 1: sweeping beams every 70 frames (100 degrees, 500 units).
// FUNCTION: MAIN 0x180222330
// NONMATCHING: as think0 (home slot, remainder register).
void ut65::think1()
{
    wk::math::cVec position(getBone(1)->m_world.v[3]);
    cObj* player = FUN_1802dbac0();
    wk::math::cVec delta = position - *player->m_worldPos;
    const float distanceSq = delta.squareMag();
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
    case 1:
        break;
    default:
        return;
    }
    if (FUN_1802dacb0(m_worldPos, m_rot.y, player->m_worldPos, 1.7453293f) && distanceSq < 250000.0f) {
        if (m_frame == (m_frame / 140) * 140 && !m_beamState[0]) {
            m_beamState[0] = 1;
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0xA3, this, 0, 0, 0);
        }
        if (m_frame % 140 == 70 && !m_beamState[1]) {
            m_beamState[1] = 1;
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0xA3, this, 0, 0, 0);
        }
    }
    sweepBeam(2, &m_beamState[0], &m_beamTimer[0], &m_beamAngle[0]);
    sweepBeam(3, &m_beamState[1], &m_beamTimer[1], &m_beamAngle[1]);
}

// Type 3: as type 0 with short beams and two more height checks in stage 0x208.
// FUNCTION: MAIN 0x1802227e0
// NONMATCHING: as think0 (home slot, remainder register).
void ut65::think3()
{
    wk::math::cVec position(getBone(1)->m_world.v[3]);
    cObj* player = FUN_1802dbac0();
    wk::math::cVec delta = position - *player->m_worldPos;
    const float distanceSq = delta.squareMag();
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
    case 1:
        if (g_unk_180B6B240 == 0x208) {
            if (m_worldPos->z < -1500.0f && player->m_worldPos->z > -1550.0f)
                break;
            const unsigned int kind = m_E38 >> 4;
            if ((kind == 4 || kind == 7) && player->m_worldPos->z < -1600.0f)
                break;
        }
        if (FUN_1802dacb0(m_worldPos, m_rot.y, player->m_worldPos, 1.3962634f) && distanceSq < 640000.0f) {
            if (m_frame == (m_frame / 120) * 120 && !m_beamState[0]) {
                m_beamState[0] = 1;
                g_unk_180B4DFF0.FUN_18044e3c0(3, 0xA3, this, 0, 0, 0);
            }
            if (m_frame % 120 == 60 && !m_beamState[1]) {
                m_beamState[1] = 1;
                g_unk_180B4DFF0.FUN_18044e3c0(3, 0xA3, this, 0, 0, 0);
            }
        }
        break;
    }
    beam(2, &m_beamState[0], &m_beamTimer[0], 4.0f);
    beam(3, &m_beamState[1], &m_beamTimer[1], 4.0f);
}
