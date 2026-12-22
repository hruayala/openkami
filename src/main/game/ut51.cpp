// ut51: hit-counting motion actor (0x18021cf80..0x18021d4d0).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(ut51) == 0x1100, "ut51 size");

// FUNCTION: MAIN 0x18021cf80
ut51::ut51() { m_sensor.FUN_180167030(); }

// FUNCTION: MAIN 0x18021cfe0
ut51::~ut51() { m_sensor.FUN_180167030(); }

// FUNCTION: MAIN 0x18021d040 ??_Gut51@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x18021d0c0
unsigned char ut51::init() { return cObjSimple::init() != 0; }

// FUNCTION: MAIN 0x18021d0e0
void ut51::vf08()
{
    if (FlagCheck(17))
        return;
    m_E58 |= 8;
    if (m_state > 1) {
        if (m_state == 4)
            vf10();
    } else {
        void (ut51::*update)() = &ut51::think;
        (this->*update)();
    }
    updateBones();
}

// FUNCTION: MAIN 0x18021d140
void ut51::vf09()
{
    m_sensor.FUN_180167110(1, 0x100000, 0, 0, 0, &m_world, this);
    m_sensor.m_40 |= 7;
    m_sensor.FUN_180167240(0, -50, 0, 0);
    if (g_unk_180B6B240 == 0x110)
        m_hitVolume.Set_EX(this, 0, 30, 30, 1, 0, -30, 0, 0);
    else
        m_hitVolume.Set_EX(this, 0, 48, 48, 1, 0, -30, 0, 0);
    m_flags |= 0x100;
    m_hitCount = 0;
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
}

// FUNCTION: MAIN 0x18021d470
void ut51::checkHit()
{
    if (m_sensor.FUN_1801674c0()) {
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0xEC, this, 0, 0, 0);
        ++m_hitCount;
        m_state = 1;
        m_motionMode = 2;
        m_motionStep = 0;
        m_E37 = 0;
    }
}
