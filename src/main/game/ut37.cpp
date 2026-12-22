// ut37: moving hit volume with two shadow pairs (0x18021b120..0x18021ba10).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(ut37) == 0x1140, "ut37 size");
static_assert(sizeof(UnkShadowRect) == 0x10, "shadow rectangle size");

// FUNCTION: MAIN 0x18021b120
ut37::ut37() { m_1070 = NULL; }

// FUNCTION: MAIN 0x18021b180
ut37::~ut37() { m_sensor.FUN_180167030(); }

// FUNCTION: MAIN 0x18021b1e0 ??_Gut37@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x18021b260
unsigned char ut37::init() { return cObjSimple::init() != 0; }

// FUNCTION: MAIN 0x18021b530
void ut37::vf09()
{
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    m_sensor.FUN_180167110(10, 0x200000, 0, -100, 0, &m_world, this);
    m_sensor.FUN_180167240(0, 0, 0, 0);
    m_sensor.m_40 |= 0x1000001;
    m_hitVolume.Set_EX(this, 2, 20, 20, 1, 0, 0, 0, 80);
    m_flags |= 0x100;
    FUN_1803eb7a0(&m_shadowA, 50.0f, 50.0f, 0x80808080);
    FUN_1803eb7a0(&m_shadowA2, 50.0f, 50.0f, 0x80808080);
    FUN_1803eb7a0(&m_shadowB, 40.0f, 40.0f, 0x60808080);
    FUN_1803eb7a0(&m_shadowB2, 40.0f, 40.0f, 0x60808080);
    wk::math::cVec ground(*m_worldPos);
    FUN_1804638b0(&ground, NULL, 0, 0, NULL, NULL);
    m_ground = ground.y;
}

// FUNCTION: MAIN 0x18021b280
// NONMATCHING: MSVC combines the two pause-flag tests into one memory mask.
// Bool-chain, b32-wrapper and narrow shifted-byte forms tried; the wrapper added
// temporary lifetime code. Shadow math/fields and float grouping match the raw code.
void ut37::vf08()
{
    if (!FlagCheck(98) && (g_unk_180B66360 != 2 || FlagCheck(126)))
        FUN_1802dc3b0(1, this, (unsigned short)m_distance, 30, 60);
    else
        m_D78 = 0xFF;
    if (((unsigned char)(g_unk_180B6B2A0[0] >> 14) & 1) ||
        ((unsigned char)(g_unk_180B6B2A0[0] >> 23) & 1))
        return;
    if (m_sensor.FUN_1801674c0()) {
        FUN_18019c730(0, 0x51, 0, getBone(0)->m_worldPos, 1.0f, -1);
        m_sensor.FUN_180166fb0();
    }
    if (m_state == 1)
        think();
    m_lastPos = *m_worldPos;
    updateBones();
    const float alpha = ((float)m_D78 * (1.0f / 255.0f) * m_color.w) *
        ((float)m_alpha * (1.0f / 255.0f)) * ((float)m_D79 * (1.0f / 255.0f));
    if (alpha > 0.01f) {
        wk::math::cVec param(0.0f, 0.0f, 0.0f, 1.0f);
        wk::math::cMatrix world;
        wk::math::cMatrix::Copy(world, getBone(2)->m_world);
        world._32 = 0.0f;
        world._12 = 0.0f;
        world._22 = 0.0f;
        wk::math::cVec ground(*getBone(2)->m_worldPos);
        FUN_1804638b0(&ground, NULL, 0, 0, NULL, NULL);
        FUN_1803e7e70(&m_shadowA, &world, &param, NULL, ground.y + 0.5f, m_distance, 1.0f);
        wk::math::cMatrix::Copy(world, m_world);
        world._32 = 0.0f;
        world._12 = 0.0f;
        world._22 = 0.0f;
        FUN_1803e7e70(&m_shadowB, &world, &param, NULL, m_ground + 0.5f, m_distance, 1.0f);
    }
}
