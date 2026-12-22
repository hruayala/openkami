// ut12: sensor-triggered falling object (0x180216db0..0x1802174a0).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(ut12) == 0x10F0, "ut12 size");
static_assert(sizeof(UnkBrushResult) == 0x50, "brush query result size");

// FUNCTION: MAIN 0x180216db0
ut12::ut12() {}

// FUNCTION: MAIN 0x180216df0
ut12::~ut12() {}

// FUNCTION: MAIN 0x180216e20 ??_Gut12@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180216e70
unsigned char ut12::init()
{
    char* dat = (char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0)) {
        FUN_180212140(this, 4);
        updateBones();
        m_state = 1;
        m_motionMode = 0;
        m_motionStep = 0;
        m_E37 = 0;
        m_1070 = 0;
        m_distanceBias = 0;
        m_scale.x = 1.0f;
        m_scale.y = 1.0f;
        m_scale.z = 1.0f;
        unsigned short radius = 100;
        getModel(0)->flags |= 0x2000;
        m_drawRange = 1500;
        m_sensor.FUN_180167110(20, 0x4000000, 0, radius, 0, &m_world, this);
        m_sensor.FUN_180167240(0, -50, 0, 0);
        m_sensor.m_40 |= 1;
        return true;
    }
    return false;
}

// FUNCTION: MAIN 0x180216ff0
void ut12::vf09() { m_E10 = *m_worldPos; }

// NONMATCHING: mode-zero check uses cmp byte instead of movzx/test dword. Direct if, switch and promoted local
// tried; packed-state type experiment ruled out by existing matches.
// FUNCTION: MAIN 0x180216f90
void ut12::vf08()
{
    if (FlagCheck(17))
        return;
    if (m_state <= 1) {
        unsigned int mode = m_motionMode;
        if (mode <= 0)
            think();
    }
    if ((m_flags & 0x200002) == 0)
        updateBones();
}
