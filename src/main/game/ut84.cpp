// ut84: motion object with random-speed reactions (0x180225410..0x1802257d0).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"

static_assert(sizeof(ut84) == 0x1100, "ut84 size");

// FUNCTION: MAIN 0x180225410
ut84::ut84() {}

// FUNCTION: MAIN 0x180225460
ut84::~ut84() { m_sensor.FUN_180167030(); }

// FUNCTION: MAIN 0x1802254c0 ??_Gut84@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180225540
unsigned char ut84::init() { return cObjSimple::init() != 0; }

// FUNCTION: MAIN 0x180225560
void ut84::vf08()
{
    if (FlagCheck(17) || (m_flags & 0x10000000) || FlagCheck(226))
        return;
    if (m_state == 1)
        think();
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x1802255d0
void ut84::vf09()
{
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    m_distance = 1;
    m_renderMode = 2;
    m_D8C = 0;
}

// FUNCTION: MAIN 0x180225600
// NONMATCHING: EQUIV; home-slot residual as ut83::think (rbx/rsi one slot lower, zero register set after the
// random call).
void ut84::think()
{
    switch (m_motionStep) {
    case 0: {
        char* dat = (char*)m_E80;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[3]), NULL, 0, 1.0f, 0.0f, 0);
        FUN_1804b9c80(this);
        break;
    }
    case 1: {
        char* dat = (char*)m_E80;
        const float speed = FUN_1801bd590() * 0.2f + 1.0f;
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[4]), NULL, 0, speed, 0.0f, 0);
        m_motionStep = 2;
        if (m_E88 == 0x884)
            g_unk_180B4DFF0.FUN_18044e3c0(3, 0xA9, this, 0, 0, 0);
    }
    case 2:
        if (FUN_1804b9c80(this))
            m_motionStep = 3;
        break;
    case 4: {
        char* dat = (char*)m_E80;
        const float speed = (float)(FUN_1801bd590() * 0.2 + 5.0);   // double in the original
        FUN_1804ba080(this, (unsigned char*)(dat + DatRof64(dat)[5]), NULL, 0, speed, 0.0f, 0);
        m_motionStep = 5;
    }
    case 5:
        if (FUN_1804b9c80(this))
            m_motionStep = 0;
        break;
    }
}
