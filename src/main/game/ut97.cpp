// ut97: weight object for ut96 (0x1802297f0..0x180229890; ctor and ??_G inline in the set factory).
#include "game/SetPieces.h"
#include "game/GameFlags.h"

static_assert(sizeof(ut97) == 0x1070, "ut97 size");

// FUNCTION: MAIN 0x1802297f0
unsigned char ut97::init() { return loadModel() != 0; }

// FUNCTION: MAIN 0x180229810
void ut97::vf08()
{
    if (FlagCheck(17))
        return;
    switch (m_state) {
    case 1:
        think();
        break;
    case 4:
        vf10();
        break;
    }
    updateBones();
}

// FUNCTION: MAIN 0x180229850
void ut97::think() {}

// FUNCTION: MAIN 0x180229860
float ut97::weight()
{
    FUN_18035a780(this);
    return m_scale.y * m_scale.x * m_scale.z;
}
