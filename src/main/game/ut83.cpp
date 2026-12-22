// ut83: motion object with random-speed reactions (0x180225030..0x180225410).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(ut83) == 0x1100, "ut83 size");

// FUNCTION: MAIN 0x180225030
ut83::ut83() {}

// FUNCTION: MAIN 0x180225080
ut83::~ut83() {}

// FUNCTION: MAIN 0x1802250c0 ??_Gut83@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180225120
unsigned char ut83::init() { return cObjSimple::init() != 0; }

// FUNCTION: MAIN 0x180225210
void ut83::vf09()
{
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
}
