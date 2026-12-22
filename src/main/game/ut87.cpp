// ut87: rising trap (0x180226320..0x180226c50).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut87) == 0x1160, "ut87 size");

// FUNCTION: MAIN 0x180226320
ut87::ut87() { m_atariData = NULL; }

// FUNCTION: MAIN 0x180226380
ut87::~ut87()
{
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
    m_sensor.FUN_180167030();
    m_sensor2.FUN_180167030();
}

// FUNCTION: MAIN 0x180226420 ??_Gut87@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180226460
unsigned char ut87::init() { return loadModelWithAtari(&m_atariData, -1, 2); }

// FUNCTION: MAIN 0x180226480
void ut87::vf08()
{
    if (FlagCheck(17) || (m_flags & 0x10000000) || FlagCheck(226))
        return;
    if (m_state == 1)
        think();
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x1802264f0
void ut87::vf09()
{
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    m_renderMode = 2;
    m_distance = 1;
    m_D8C = 0;
    m_sensor.FUN_180167110(5, 0x200000, 0, 60, 0, &m_world, this);
    m_sensor.FUN_180167240(0, 0, 0, 0);
    m_sensor.m_40 |= 0x4001;
    m_sensor2.FUN_180167110(2, 0x200000, 0, 12, 0, &m_world, this);
    m_sensor2.FUN_180167240(0, 0, 0, 0);
    m_sensor2.m_40 |= 0x4001;
}
