#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(utdb) == 0x1110, "utdb size");
// FUNCTION: MAIN 0x180232320
utdb::utdb() { m_1078 = NULL; }
// FUNCTION: MAIN 0x180232380
utdb::~utdb() { m_sensor.FUN_180167030(); FUN_180199eb0(&g_unk_180799B50, 0x2F3); }
// FUNCTION: MAIN 0x1802323f0 ??_Gutdb@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180232430
void utdb::hit()
{
    unsigned short flags = *(unsigned short*)&m_E68[0x0A];
    if (flags & 0x10) return;
    if (m_E68[0x0E] != 0 && (signed char)flags >= 0) { --m_E68[0x0E]; return; }
    if (flags & 0x40) return;
    if (*(unsigned char*)&m_sensor.m_50 & 1) m_sensor.FUN_180166fb0();
    unsigned short current = *(unsigned short*)&m_E68[0x0A];
    if ((signed char)current < 0) *(unsigned short*)&m_E68[0x0A] = current & 0xFF7F;
}
// FUNCTION: MAIN 0x1802324a0
void utdb::trigger() { m_motionStep = 2; }
// FUNCTION: MAIN 0x1802324b0
unsigned char utdb::init()
{
    if (!cObjSimple::init()) return 0;
    FUN_180199e50(&g_unk_180799B50, 0x2F3, DatFindEntry2(m_E80, "EFF", 0)); return 1;
}
// FUNCTION: MAIN 0x180232500
void utdb::vf08()
{
    if (FlagCheck(17)) return;
    hit();
    if (g_unk_180B66360 == 2 && !FlagCheck(126)) m_D78 = 0xFF;
    else FUN_1802dc3b0(1, this, m_distance, 60, 30);
    if (m_state == 1) think(); m_lastPos = *m_worldPos; updateBones();
}
// FUNCTION: MAIN 0x180232900
void utdb::open() { m_motionStep = 4; }

// FUNCTION: MAIN 0x1802325a0
// NONMATCHING: Residual: flag RMW folded to memory and/or rather than btr/bts in a register; same bits and store order.
void utdb::vf09()
{
    m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
    m_sensor.FUN_180167110(15, 0x10000, 0, 20, 0, &m_world, this);
    m_sensor.FUN_180166f40(0); m_groundY = m_worldPos->y;
    m_hit.Set_EX(this, 0xFF, 15, 15, 1, 0, 10, 0, 10);
    unsigned int flags = m_flags; flags &= ~0x1000; flags |= 0x100; m_flags = flags;
    getModel(1)->flags |= 1;
}
