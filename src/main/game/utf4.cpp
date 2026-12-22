#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(utf4) == 0x1150, "utf4 size");
// FUNCTION: MAIN 0x180235040
utf4::utf4() { m_atariData = NULL; }
// FUNCTION: MAIN 0x1802350a0
utf4::~utf4() { m_sensor.FUN_180167030(); }
// FUNCTION: MAIN 0x180235100 ??_Gutf4@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180235180
void utf4::hit()
{
    unsigned short flags = *(unsigned short*)&m_E68[0x0A];
    if (flags & 0x10) return;
    if (m_E68[0x0E] != 0 && (signed char)flags >= 0) { --m_E68[0x0E]; return; }
    if (flags & 0x40) return;
    if (*(unsigned char*)&m_sensor.m_50 & 1) { m_sensor.FUN_180166fb0(); m_motionStep = 2; }
    unsigned short current = *(unsigned short*)&m_E68[0x0A];
    if ((signed char)current < 0) *(unsigned short*)&m_E68[0x0A] = current & 0xFF7F;
}
// FUNCTION: MAIN 0x180235200
void utf4::reset() { m_motionStep = 0; }
// FUNCTION: MAIN 0x180235210
unsigned char utf4::init()
{
    if (loadDat(m_E80, 1, 0)) {
    m_atariData = FUN_18045ae60(DatFindEntry(m_E80, "AK", 0), &m_world, 8, this, m_D90);
    wk::math::cMatrix::Copy(m_secondaryWorld, m_world);
    m_secondary = FUN_18045ae60(DatFindEntry(m_E80, "AK", 1), &m_secondaryWorld, 2, this, m_D90); return 1;
    }
    return 0;
}
// FUNCTION: MAIN 0x1802352f0
void utf4::vf08()
{
    if (FlagCheck(17)) return;
    hit(); if (m_state == 1) think(); m_lastPos = *m_worldPos; updateBones();
}
// FUNCTION: MAIN 0x180235570
void utf4::trigger() { m_motionStep = 2; }

// FUNCTION: MAIN 0x180235350
// NONMATCHING: Residual: vf09 register family; sensor/ground/matrix-copy operations agree.
void utf4::vf09()
{
    m_flags |= 0x800000; m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
    m_sensor.FUN_180167110(20, 0x10000, 0, 20, 0, &m_world, this); m_sensor.m_40 |= 1;
    m_groundY = m_worldPos->y; m_distance = 1; m_renderMode = 2; m_D8C = 0;
    wk::math::cMatrix::Copy(m_secondaryWorld, m_world);
}
