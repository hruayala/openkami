// ut63: object lit by the nearby object 0x397 (0x180220870..0x180220de0).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut63) == 0x10F0, "ut63 size");

// FUNCTION: MAIN 0x180220870
ut63::ut63() { m_atariData = NULL; }

// FUNCTION: MAIN 0x1802208c0
ut63::~ut63()
{
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
    m_sensor.FUN_180167030();
}

// FUNCTION: MAIN 0x180220930 ??_Gut63@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180220970
unsigned char ut63::init() { return loadModelWithAtari(&m_atariData, -1, 2); }

// FUNCTION: MAIN 0x180220990
void ut63::vf08()
{
    if (FlagCheck(17))
        return;
    m_lastPos = *m_worldPos;
    if (m_state == 1)
        think();
    updateBones();
}

// FUNCTION: MAIN 0x180220d10
// NONMATCHING: EQUIV; this/zero register assignment (rdi/rsi vs rbx/rdi) and the m_state store order.
void ut63::vf09()
{
    m_flags |= 0x800000;
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    m_sensor.FUN_180167110(10, 0x200000, 0, 0, 0, &m_world, this);
    m_sensor.m_40 |= 1;
    cModelRecord* record = getModel(0);
    record->color2.x = 0.0f;
    record->color2.y = 0.0f;
    record->color2.z = 0.0f;
    record->color2.w = 0.0f;
    record = getModel(1);
    record->color2.x = 0.0f;
    record->color2.y = 0.0f;
    record->color2.z = 0.0f;
    record->color2.w = 0.0f;
    record = getModel(2);
    record->color2.x = 0.0f;
    record->color2.y = 0.0f;
    record->color2.z = 0.0f;
    record->color2.w = 0.0f;
    record = getModel(4);
    record->color2.x = 0.0f;
    record->color2.y = 0.0f;
    record->color2.z = 0.0f;
    record->color2.w = 0.0f;
    *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
    updateBones();
}
