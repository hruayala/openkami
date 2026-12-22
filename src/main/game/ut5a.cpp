// ut5a: effect object with a looping sound (0x18021dfd0..0x18021e630).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(ut5a) == 0x1120, "ut5a size");

// FUNCTION: MAIN 0x18021dfd0
ut5a::ut5a()
{
    m_effect.handle = 0xEFEFEFEF;
    m_effect.m_04 = 0;
    m_effect.alpha = 1.0f;
    m_effect.owner = NULL;
    m_effectOn = 0;
}

// FUNCTION: MAIN 0x18021e050
ut5a::~ut5a()
{
    FUN_180199eb0(g_unk_180799B50, 0x272);
    m_effect.handle = 0xEFEFEFEF;
}

// FUNCTION: MAIN 0x18021e0b0 ??_Gut5a@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x18021e140
unsigned char ut5a::init()
{
    if (loadModel()) {
        FUN_180199e50(g_unk_180799B50, 0x272, DatFindEntry2(m_E80, "EFF", 0));
        return true;
    }
    return false;
}

// FUNCTION: MAIN 0x18021e190
void ut5a::vf08()
{
    if (!FlagCheck(98))
        FUN_1802dc3b0(1, this, (unsigned short)m_distance, 95, 50);
    if (FlagCheck(17))
        return;
    if (m_state > 1) {
        if (m_state == 4)
            vf10();
    } else {
        think();
    }
    updateBones();
    checkSensor();
}

// FUNCTION: MAIN 0x18021e210
void ut5a::vf09()
{
    m_sensor.FUN_180167110(10, 0x80000000, 0, 45, 0, &m_world, this);
    m_sensor.FUN_180166f40(1);
    m_sensor.FUN_180167240(0, -10, 0, 0);
    m_sensor.m_40 = 7;
    m_hitVolume.Set_EX(this, 0xFF, 15, 10, 1, 0, 20, 0, 20);
    m_flags |= 0x100;
    m_sound = 0;
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
}

// FUNCTION: MAIN 0x18021e590
void ut5a::start()
{
    spawnEffect();
    m_effectOn = 1;
}

// FUNCTION: MAIN 0x18021e5b0
void ut5a::checkSensor()
{
    if (m_sensor.FUN_1801674c0()) {
        const wk::math::cVec* pos = m_worldPos;
        wk::math::cVec at(pos->x, pos->y + 40.0f, pos->z, 1.0f);
        FUN_18019c730(0, 0x51, 0, &at, 1.0f, -1);
    }
}

// FUNCTION: MAIN 0x18021e300
// NONMATCHING: EQUIV; the `or` of the effect flags is scheduled one instruction earlier (as in ut04::vf08).
void ut5a::think()
{
    if (m_motionMode == 0) {
        start();
        m_motionMode = 1;
    }
    if ((float)m_D78 * (1.0f / 255.0f) * m_color.w * ((float)m_alpha * (1.0f / 255.0f)) *
                ((float)m_D79 * (1.0f / 255.0f)) != 0.0f &&
        !(m_flags & 0x10200002)) {
        if (!m_effectShown)
            spawnEffect();
        m_effect.flags |= 2;
        m_effect.alpha = (float)m_D78 * (1.0f / 255.0f) * m_color.w * ((float)m_alpha * (1.0f / 255.0f)) *
                        ((float)m_D79 * (1.0f / 255.0f));
        return;
    }
    if (m_effectShown) {
        m_effectShown = 0;
        FUN_180198670(this, 1, 2);
        if (m_sound != 0) {
            g_unk_180B4DFF0.FUN_18044ef80(m_sound, 10);
            m_sound = 0;
        }
    }
}

// FUNCTION: MAIN 0x18021e460
// NONMATCHING: EQUIV; rbx is saved in home slot +0x10 (ours +0x08) and the argument/slot stores are scheduled
// differently. Addressing the owner through the slot pointer matches the original [rax+0x10] store.
void ut5a::spawnEffect()
{
    UnkEffectParam param;
    UnkEffectSlot* slot = &m_effect;
    param.m_78 = (unsigned __int64)slot;
    slot->owner = this;
    slot->handle = 0xCDCDCDCD;
    param.m_flags = 0x10;
    FUN_1801989f0(0x272, 1, this, &param, 1, -1);
    m_effectShown = 1;
    m_sound = g_unk_180B4DFF0.FUN_18044e3c0(3, 0x1F2, this, 0, 0, 0);
}
