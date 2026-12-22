#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"

static_assert(sizeof(utb9) == 0x1140, "utb9 size");

// FUNCTION: MAIN 0x18022b3a0
void utb9::vf08()
{
    if (!FlagCheck(98) && (g_unk_180B66360 != 2 || FlagCheck(126))) {
        if (m_distance <= 150) m_D78 = 0;
        else if (m_distance < 240) m_D78 = (unsigned char)((m_distance - 150) * 255 / 90);
        else m_D78 = 255;
    } else m_D78 = 255;
    if (FlagCheck(17)) return;
    switch (m_state) {
    case 1: FUN_1804b9c80(this); break;
    case 4: vf10(); break;
    case 5: vf15(); break;
    }
    updateBones();
    collide();
}

// FUNCTION: MAIN 0x18022b480
void utb9::vf09()
{
    FUN_1801bce70(&m_world, m_worldPos, &m_rot, &m_scale, 0);
    FUN_1801bd240(&m_inverse, &m_world);
    m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
}

// FUNCTION: MAIN 0x18022b4e0
void utb9::think() { FUN_1804b9c80(this); }

// FUNCTION: MAIN 0x18022b4f0
void utb9::vf07() {}

// FUNCTION: MAIN 0x18022b680
void utb9::collide()
{
    if (!FlagCheck(97) && !FlagCheck(98)) {
        wk::math::cVec point;
        if (contact(&point)) {
            m_flags |= 0x100;
            m_hit.m_z = 0;
            m_hit.m_x = (short)(int)point.x;
            m_hit.m_y = (short)(int)point.y;
            wk::math::cMatrix::Apply(point, m_world, point);
            FUN_1802dc7b0(NULL, &point, 15.0f, 0, 100, 0x80, 0x23, 0);
        } else m_flags &= ~0x100u;
    }
}

// FUNCTION: MAIN 0x18022b500
// NONMATCHING: Three shapes: positive/negative bounds and named bounds/distance; register roles, clamp/return scheduling remain. Calls, bounds, fields and radius reviewed against asm.
bool utb9::contact(wk::math::cVec* point)
{
    cObj* player = FUN_1802dbac0();
    point->x = *(short*)((char*)player + 0x1242);
    point->y = *(short*)((char*)player + 0x1244);
    point->z = *(short*)((char*)player + 0x1246);
    wk::math::cMatrix::Apply(*point, player->m_world, *point);
    wk::math::cMatrix::Apply(*point, m_inverse, *point);
    float width = m_scale.x * 100.0f;
    float height = m_scale.y * 80.0f;
    float boundX = width + 15.0f, boundY = height + 15.0f;
    if (-boundX > point->x || point->x > boundX || -boundY > point->y || point->y > boundY) return false;
    point->x = -width > point->x ? -width : (width < point->x ? width : point->x);
    point->y = -height > point->y ? -height : (height < point->y ? height : point->y);
    point->z = 0;
    cParts* bone = getBone(1);
    float radius = m_scale.x * 35.0f * bone->m_scale.x;
    float square = wk::math::cVec::GetSquareDistance(*point, *bone->m_localPos);
    return radius * radius < square;
}
