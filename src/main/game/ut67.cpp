// ut67: hittable object (0x180222f90..0x180223310).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut67) == 0x1100, "ut67 size");

// FUNCTION: MAIN 0x180222f90
ut67::ut67() { m_atariData = NULL; }

// FUNCTION: MAIN 0x180222ff0
ut67::~ut67()
{
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
    m_sensor.FUN_180167030();
}

// FUNCTION: MAIN 0x180223070 ??_Gut67@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180223180
unsigned char ut67::init() { return cObjSimple::init() != 0; }

// FUNCTION: MAIN 0x1802231a0
void ut67::vf08()
{
    if (FlagCheck(17))
        return;
    checkHit();
    if (m_state == 1)
        think();
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x1802232f0
void ut67::think()
{
    if (m_motionStep == 0)
        m_motionStep = 1;
}

// FUNCTION: MAIN 0x180223200
// NONMATCHING: EQUIV; this/constant registers swapped (rdi/ebx in the original), as ut63/ut65/ut66 vf09.
// A single dword state store was worse (DIFF).
void ut67::vf09()
{
    m_flags |= 0x800000;
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    m_sensor.FUN_180167110(30, 0x200000, 0, 0, 0, &m_world, this);
    m_sensor.m_40 |= 0x7001;
    m_groundY = m_worldPos->y;
    m_hitVolume.Set_EX(this, 0xFF, 15, 40, 1, 0, 0, 0, 0);
    m_flags |= 0x340;
    *(unsigned int*)&m_objFlags |= 0x80;
    m_distance = 1;
    m_D8C = 0;
    m_renderMode = 2;
}
