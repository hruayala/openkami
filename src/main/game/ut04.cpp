// ut04: touch-opened object with event flag, sounds and an effect (main.dll object 0x180213bb0..0x1802144c0, see
// include/game/SetPieces.h).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/SetManager.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(ut04) == 0x1120, "ut04 size");

// FUNCTION: MAIN 0x180213bb0
ut04::ut04()
{
    m_eventFlag = 0xFFFFFFFF;
    m_10DC = -1;
    m_10E0 = -1;
    m_10E4 = -1;
    m_10F0 = -1;
    m_effectHandle = 0xEFEFEFEF;
    m_10FC = 0;
    m_effectAlpha = 1.0f;
    m_effectOwner = NULL;
    m_effectOn = 0;
    m_effectShown = 0;
    m_1118 = 0;
    m_touchTimer = 0;
}

// FUNCTION: MAIN 0x180213c50
ut04::~ut04()
{
    FUN_180199eb0(g_unk_180799B50, 0x21C);
    m_sensor.FUN_180167030();
    m_effectHandle = 0xEFEFEFEF;
}

// FUNCTION: MAIN 0x180213cc0 ??_Gut04@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180213d00
unsigned char ut04::init()
{
    if (!cObjSimple::init())
        return false;
    FUN_180199e50(g_unk_180799B50, 0x21C, DatFindEntry2(m_E80, "EFF", 0));
    return true;
}

// FUNCTION: MAIN 0x180213f00
void ut04::vf09()
{
    if (m_E7B & 0x20)
        m_sensor.FUN_180167110(15, 0x100100, 0, 0, 15, &m_world, this);
    else
        m_sensor.FUN_180167110(15, 0x100100, 0, 0, 50, &m_world, this);
    m_10DC = m_E38;
    m_10E0 = m_E7A;
    m_sensor.m_40 = 0x4000;
    m_noEffect = (m_E7B >> 4) & 1;
    m_sound = 0x13;
    getModel(0)->flags |= 1;
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
}

// FUNCTION: MAIN 0x1802141a0
void ut04::open()
{
    if (m_10DC != -1)
        FUN_1802dfe00(m_10DC, false);
    if (m_10E0 != -1)
        FUN_18045ae30(m_10E0, 1);
    if (m_10E4 != -1)
        FUN_18049f520(g_unk_180B66800, (unsigned char)m_10E4, false);
    if (!m_noEffect) {
        FUN_180198670(this, 1, 2);
        m_effectOn = 0;
        m_effectShown = 0;
    }
    if (m_10F0 != -1)
        FUN_1803edf90(g_unk_180AF75A0, (unsigned short)m_10F0);
    m_sensor.FUN_180166f40(0);
    FUN_18045aab0(g_unk_180B65A70, m_worldPos, 300.0f);
}

// FUNCTION: MAIN 0x180214260
void ut04::close()
{
    if (m_10DC != -1)
        FUN_1802dfe00(m_10DC, true);
    if (m_10E0 != -1)
        FUN_180467bc0(m_10E0, 1);
    if (m_10E4 != -1)
        FUN_18049f520(g_unk_180B66800, (unsigned char)m_10E4, false);
    m_sensor.FUN_180166f40(1);
    if (m_eventFlag != 0xFFFFFFFF)
        FUN_1801707c0(m_eventFlag);
    if (!m_noEffect)
        spawnEffect();
    m_state = 1;
    m_motionMode = 2;
    m_motionStep = 0;
    m_E37 = 0;
}

// FUNCTION: MAIN 0x180214440
void ut04::set(unsigned int eventFlag, int item, int sound, int door, int map)
{
    m_eventFlag = eventFlag;
    m_10E4 = item;
    if (door != -2)
        m_10DC = door;
    if (map != -2)
        m_10E0 = map;
    if (item != -1)
        FUN_18049f520(g_unk_180B66800, (unsigned char)m_10E4, true);
    m_sound = sound;
}

// NONMATCHING: EQUIV; the 1/255 constant load and the `or` of m_1110 are scheduled differently.
// FUNCTION: MAIN 0x180213d50
void ut04::vf08()
{
    if (FlagCheck(17))
        return;
    const int distance = m_distance + m_distanceBias + 50;
    const int range = m_drawRange;
    const unsigned char fade = m_fadeRange;
    const int fadeStart = range - fade;
    if (distance > fadeStart)
        m_alpha = (unsigned char)((1.0f - (float)(fade - range + distance) / (float)fade) * 255.0f);
    if (distance > range)
        m_alpha = 0;
    if (distance <= fadeStart)
        m_alpha = 0xFF;
    switch (m_state) {
    case 0:
        vf09();
        break;
    case 1:
        think();
        break;
    case 4:
        vf10();
        break;
    case 5:
        vf15();
        break;
    }
    if (!(m_flags & 0x10200000) && m_alpha != 0) {
        if (m_effectOn && !m_effectShown)
            spawnEffect();
        m_1110 |= 2;
        m_effectAlpha = (float)m_D78 * (1.0f / 255.0f) * m_color.w * ((float)m_alpha * (1.0f / 255.0f))
                        * ((float)m_D79 * (1.0f / 255.0f));
        return;
    }
    if (m_effectOn && m_effectShown) {
        FUN_180198670(this, 1, 2);
        m_effectShown = 0;
    }
}

// NONMATCHING: same stores and calls; the original addresses the effect block through an rbp frame (see us00::init).
// FUNCTION: MAIN 0x180214300
void ut04::spawnEffect()
{
    UnkEffectParam param;
    param.m_78 = (unsigned __int64)&m_effectHandle;
    m_effectOwner = this;
    m_effectHandle = 0xCDCDCDCD;
    param.m_flags = 0x10;
    FUN_1801989f0(0x21C, 1, this, &param, 1, -1);
    if (m_1118) {
        param.m_pos.x = -20.0f;
        param.m_10.z = 1.7453293f;
        param.m_pos.y = -34.0f;
        param.m_pos.z = 0.0f;
        param.m_10.x = 0.0f;
        param.m_10.y = 0.0f;
        FUN_1801989f0(0x21C, 1, this, &param, 1, -1);
    }
    m_effectOn = 1;
    m_effectShown = 1;
}
