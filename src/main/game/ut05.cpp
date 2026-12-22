// ut05: pressure plate (main.dll object 0x1802144c0..0x180214960, see include/game/SetPieces.h).
#include "game/SetPieces.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut05) == 0x10C0, "ut05 size");

// FUNCTION: MAIN 0x1802144c0
ut05::ut05()
{
    m_atariData = NULL;
    m_watch[1] = NULL;
    m_watch[0] = NULL;
    m_offset = 0.0f;
    m_pressedBy = 0xFFFF;
}

// FUNCTION: MAIN 0x180214510
ut05::~ut05()
{
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
}

// FUNCTION: MAIN 0x180214560 ??_Gut05@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x1802145d0
unsigned char ut05::init()
{
    return loadModelWithAtari(&m_atariData, -1, 2);
}

// FUNCTION: MAIN 0x1802145f0
void ut05::vf08()
{
    if (FlagCheck(17))
        return;
    switch (m_state) {
    case 0:
        vf09();
        break;
    case 1:
        think();
        break;
    case 4:
        vf10();
        break;
    case 5:
        vf15();
        break;
    }
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x180214670
void ut05::vf09()
{
    m_state = 1;
    m_baseY = m_worldPos->y;
}
