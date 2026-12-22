// ut88: timed pressing object (0x180226c50..0x180227170).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut88) == 0x1100, "ut88 size");

// FUNCTION: MAIN 0x180226c50
ut88::ut88() { m_atariData = NULL; }

// FUNCTION: MAIN 0x180226cb0
ut88::~ut88()
{
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
}

// FUNCTION: MAIN 0x180226d10 ??_Gut88@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180226da0
unsigned char ut88::init() { return loadModelWithAtari(&m_atariData, 1, 2); }

// FUNCTION: MAIN 0x180226dc0
void ut88::vf08()
{
    if (FlagCheck(17) || (m_flags & 0x10000000) || FlagCheck(226))
        return;
    if (m_state == 1)
        think();
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x180226e30
void ut88::vf09()
{
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
}
