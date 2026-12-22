// ut8e: spinning object (0x1802274c0..0x180227650).
#include "game/SetPieces.h"
#include "game/GameFlags.h"

static_assert(sizeof(ut8e) == 0x1080, "ut8e size");

// FUNCTION: MAIN 0x1802274c0
ut8e::ut8e() {}

// FUNCTION: MAIN 0x1802274f0
ut8e::~ut8e() {}

// FUNCTION: MAIN 0x180227500 ??_Gut8e@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180227540
unsigned char ut8e::init()
{
    if (!loadModel())
        return false;
    m_speedMode = 0;
    updateBones();
    return true;
}

// FUNCTION: MAIN 0x180227570
void ut8e::vf08()
{
    if (FlagCheck(17))
        return;
    if (m_state > 1) {
        if (m_state == 4)
            vf10();
    } else {
        rotate();
    }
    updateBones();
}

// FUNCTION: MAIN 0x1802275c0
void ut8e::vf09() {}

// FUNCTION: MAIN 0x180227640
void ut8e::setSpeedMode(unsigned char mode) { m_speedMode = mode; }

// FUNCTION: MAIN 0x1802275d0
// NONMATCHING: same operations; the original multiplies speed in xmm0 by a memory constant in each branch, ours
// loads the constant into xmm1 and multiplies (one extra movaps). Tried: ternary product, product inside the call,
// explicit `speed = speed * k` with a separate add. `case 0: speed = 1.0f` keeps the original's zero test.
void ut8e::rotate()
{
    float speed = 1.0f;
    switch (m_speedMode) {
    case 0:
        speed = 1.0f;
        break;
    case 1:
        speed = 3.0f;
        break;
    case 2:
        speed = 0.0f;
        break;
    }
    if (m_E38 == 0)
        speed *= 0.03f;
    else
        speed *= 0.01f;
    m_rot.y = FUN_18013f2e0(speed + m_rot.y);
}
