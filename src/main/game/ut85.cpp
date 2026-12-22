// ut85: static object (0x1802257d0..0x1802259d0).
#include "game/SetPieces.h"
#include "game/GameFlags.h"

static_assert(sizeof(ut85) == 0x1100, "ut85 size");

// FUNCTION: MAIN 0x1802257d0
ut85::ut85() {}

// FUNCTION: MAIN 0x180225820
ut85::~ut85() { m_sensor.FUN_180167030(); }

// FUNCTION: MAIN 0x180225880 ??_Gut85@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180225900
unsigned char ut85::init() { return cObjSimple::init() != 0; }

// FUNCTION: MAIN 0x180225920
void ut85::vf08()
{
    if (FlagCheck(17))
        return;
    if (m_state == 1 && m_motionStep == 1)
        m_motionStep = 2;
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x180225980
void ut85::vf09()
{
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    m_distance = 1;
    m_renderMode = 2;
    m_D8C = 0;
}
