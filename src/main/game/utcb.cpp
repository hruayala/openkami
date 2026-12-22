#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(utcb) == 0x10B0, "utcb size");
static_assert(sizeof(UnkLiftStop) == 0x14, "lift stop size");

// FUNCTION: MAIN 0x18022ee10
utcb::utcb() {}

// FUNCTION: MAIN 0x18022ee50
utcb::~utcb()
{
    *(unsigned int*)((char*)m_atariData + 0x64) |= 8;
    FUN_18045b050(m_atariData); wk::mem::_MemoryFree(m_atariData);
}

// FUNCTION: MAIN 0x18022eea0 ??_Gutcb@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x18022ef20
unsigned char utcb::init()
{
    unsigned char result = loadModel(); if (!result) return result;
    m_atariData = FUN_18045ae60(DatFindEntry(m_E80, "AK", 0), &m_world, 0x18, this, m_D90);
    m_flags |= 0x802000; m_distance = 4; m_renderMode = 3; m_D8C = 1;
    return 1;
}

// FUNCTION: MAIN 0x18022f1c0
void utcb::think()
{
    dispatch();
    if (!(m_direction & ~3u) && m_direction != 1) rotate();
}

// FUNCTION: MAIN 0x18022f330
void utcb::finish()
{
    m_ready = 1; m_direction = 1;
    cObj* player = FUN_1802dbac0();
    wk::math::cVec a(player->m_worldPos->x, 0, player->m_worldPos->z, 1);
    wk::math::cVec b(m_worldPos->x, 0, m_worldPos->z, 1);
    if (!(280.0f > wk::math::cVec::GetDistance(a, b))) { m_motionStep = 0; m_color.setXYZ(1, 1, 1); }
}

// FUNCTION: MAIN 0x18022f520
int utcb::region() { if (m_motionStep != 0 && m_motionStep != 3) return g_unk_18079E380[m_stop].region; return 0; }

// FUNCTION: MAIN 0x18022f550
unsigned char utcb::ready() { return m_ready; }

// FUNCTION: MAIN 0x18022f560
bool utcb::travelling() { return m_motionStep != 0 && m_motionStep != 3; }

// FUNCTION: MAIN 0x18022f580
void utcb::goTo(unsigned char stop, unsigned char carryPlayer)
{
    if (m_worldPos->y != g_unk_18079E380[stop].height) {
        m_stop = stop; m_motionStep = 1; m_wait = 5; m_from = *m_worldPos;
        m_ready = 0; m_carryPlayer = carryPlayer;
    }
}

// FUNCTION: MAIN 0x18022f600
void utcb::dispatch()
{
    if (g_unk_180B6B240 == 0x303) {
        switch (m_motionStep) { case 0: detect(); break; case 1: wait(); break; case 2: move(); break; case 3: finish(); break; }
    }
}

// FUNCTION: MAIN 0x18022f920
void utcb::setMode(unsigned char mode) { m_motionMode = mode; }

// FUNCTION: MAIN 0x18022f230
// NONMATCHING: Residual: table address formed earlier and base/index registers differ. Whole-entry reference and delayed reference tried; same fields and region calls.
void utcb::detect()
{
    for (unsigned char i = 0; i < 2; ++i) {
        if (g_unk_18079E380[i].kind == m_E38 && !EventFlag(g_unk_18079E380[i].eventFlag)) {
            const UnkLiftStop& stop = g_unk_18079E380[i];
            if (FUN_1803f3360(g_unk_1807A8CB0, FUN_1802dbac0(), stop.region) &&
                FUN_1803f3360(g_unk_1807A8CB0, this, stop.region)) {
                ++m_motionStep; m_stop = i; m_wait = 5; m_from = *m_worldPos;
                m_ready = 0; m_carryPlayer = 1;
                return;
            }
        }
    }
}

// FUNCTION: MAIN 0x18022f3f0
// NONMATCHING: EQUIV: xmm7 versus xmm0 arithmetic destination and save scheduling.
void utcb::rotate()
{
    float rate = 1; if (m_motionMode == 1) rate = 5; if (m_motionMode == 2) rate = 0;
    float angle, second;
    if (m_E38 == 0) {
        angle = FUN_18013f2e0(getBone(1)->m_rot.y - rate * 0.0025f);
        getBone(1)->m_rot.y = angle;
        second = getBone(2)->m_rot.y - rate * 0.03f;
    } else {
        angle = FUN_18013f2e0(rate * 0.0025f + getBone(1)->m_rot.y);
        getBone(1)->m_rot.y = angle;
        second = rate * 0.03f + getBone(2)->m_rot.y;
    }
    angle = FUN_18013f2e0(second);
    getBone(2)->m_rot.y = angle;
}

// FUNCTION: MAIN 0x18022f820
// NONMATCHING: EQUIV: height table versus position pointer load scheduling/registers; positive and negated end comparisons tried.
void utcb::move()
{
    if (m_direction == 2) m_worldPos->y += m_speed; else m_worldPos->y -= m_speed;
    if (m_speed < 9.5f) m_speed += 0.5f; else m_speed = 9.5f;
    if (m_E38 == 1) m_speed = 6;
    if (m_direction == 2) {
        float height = g_unk_18079E380[m_stop].height;
        if (height <= m_worldPos->y) { m_worldPos->y = height; ++m_motionStep; }
    } else if (m_worldPos->y <= m_bottom) { m_worldPos->y = m_bottom; ++m_motionStep; }
    if (m_carryPlayer) {
        wk::math::cVec* position = m_worldPos;
        FUN_1802dbac0()->m_worldPos->y = position->y;
    }
}
