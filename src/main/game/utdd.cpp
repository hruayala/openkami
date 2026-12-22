#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(utdd) == 0x1100, "utdd size");
// FUNCTION: MAIN 0x180232e60
utdd::utdd() { m_1078 = NULL; }
// FUNCTION: MAIN 0x180232ec0
utdd::~utdd() { m_sensor.FUN_180167030(); }
// FUNCTION: MAIN 0x180232f20 ??_Gutdd@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180232fa0
void utdd::hit()
{
    unsigned short flags = *(unsigned short*)&m_E68[0x0A];
    if (flags & 0x10) return;
    if (m_E68[0x0E] != 0 && (signed char)flags >= 0) { --m_E68[0x0E]; return; }
    if (flags & 0x40) return;
    if (*(unsigned char*)&m_sensor.m_50 & 1) m_sensor.FUN_180166fb0();
    unsigned short current = *(unsigned short*)&m_E68[0x0A];
    if ((signed char)current < 0) *(unsigned short*)&m_E68[0x0A] = current & 0xFF7F;
}
// FUNCTION: MAIN 0x180233010
unsigned char utdd::init() { return cObjSimple::init() != 0; }
// FUNCTION: MAIN 0x180233030
void utdd::vf08()
{
    if (FlagCheck(17)) return;
    if (m_state == 1) think(); m_lastPos = *m_worldPos; updateBones();
}
