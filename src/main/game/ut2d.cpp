// ut2d: interactive effect actor with optional hit volume (0x180219250..0x180219970).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"

static_assert(sizeof(ut2d) == 0x1100, "ut2d size");

// FUNCTION: MAIN 0x180219250
ut2d::ut2d() {}

// FUNCTION: MAIN 0x1802192a0
ut2d::~ut2d()
{
    FUN_180199eb0(g_unk_180799B50, m_effectBank);
}

// FUNCTION: MAIN 0x180219300 ??_Gut2d@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180219380
void ut2d::checkHit()
{
    if (getE88() != 0x84D && getE88() != 0x84E)
        return;
    if ((m_sensor.m_50 & 7) != 0 || (m_E58 & 0x2000000) != 0) {
        m_state = 2;
        m_motionMode = 0;
        m_motionStep = 0;
        m_E37 = 0;
    }
}

// FUNCTION: MAIN 0x1802193d0
void ut2d::react()
{
    switch (m_motionStep) {
    case 0: {
        unsigned char* motion = (unsigned char*)DatFindEntry2(m_E80, "MOT", 1);
        if (motion)
            FUN_1804ba080(this, motion, NULL, 5, 1.0f, 0.0f, 0);
        ++m_motionStep;
        break;
    }
    case 1:
        break;
    default:
        return;
    }
    if (FUN_1804b9c80(this)) {
        m_state = 1;
        m_motionMode = 0;
        m_motionStep = 0;
        m_E37 = 0;
        m_sensor.FUN_180166fb0();
        m_E58 &= ~0x2000000u;
    }
}

// FUNCTION: MAIN 0x180219480
void ut2d::vf08()
{
    if (FlagCheck(17))
        return;
    m_lastPos = *m_worldPos;
    switch (m_state) {
    case 1: think(); break;
    case 2:
        if (m_motionMode) {
            m_state = 1;
            m_motionMode = 0;
            m_motionStep = 0;
            m_E37 = 0;
        } else {
            react();
        }
        break;
    case 4: vf10(); break;
    case 5: vf15(); break;
    }
    updateBones();
}

// FUNCTION: MAIN 0x1802197e0
void ut2d::think()
{
    if (!FlagCheck(98) && (g_unk_180B66360 != 2 || FlagCheck(126)))
        FUN_1802dc3b0(1, this, (unsigned short)m_distance, 60, 60);
    else
        m_D78 = 0xFF;
    if (m_E38 == 1) {
        if (FUN_1804af380(g_unk_180B6A9B0, g_unk_180B20830) == 1) {
            if (m_effectOn) {
                FUN_180199500(this, 10, 2, 10);
                m_effectOn = 0;
            }
        } else if (!m_effectOn) {
            UnkEffectParam param;
            param.m_flags = 0x10;
            FUN_1801989f0(m_effectBank, 1, this, &param, 10, -1);
            m_effectOn = 1;
        }
    }
    checkHit();
}

// FUNCTION: MAIN 0x180219910
void ut2d::playMotion(int index)
{
    unsigned char* motion = (unsigned char*)DatFindEntry2(m_E80, "MOT", index);
    if (motion)
        FUN_1804ba080(this, motion, NULL, 5, 1.0f, 0.0f, 0);
}
