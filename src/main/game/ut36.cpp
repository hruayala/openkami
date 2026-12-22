// ut36: proximity-triggered motion and player collision (0x180219c40..0x18021b120).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut36) == 0x10F0, "ut36 size");

// FUNCTION: MAIN 0x180219c40
ut36::ut36() { m_atariData = NULL; }

// FUNCTION: MAIN 0x180219c90
ut36::~ut36()
{
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
    m_sensor.FUN_180167030();
}

// FUNCTION: MAIN 0x180219d00 ??_Gut36@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180219d40
unsigned char ut36::init() { return loadModelWithAtari(&m_atariData, 0, 2); }

// FUNCTION: MAIN 0x180219d60
void ut36::vf08()
{
    *(unsigned int*)((char*)m_atariData + 0x64) |= 1;
    if (m_flags & 2) {
        *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
        return;
    }
    if (!FlagCheck(98) && (g_unk_180B66360 != 2 || FlagCheck(126)))
        FUN_1802dc3b0(1, this, (unsigned short)m_distance, 60, 60);
    else
        m_D78 = 0xFF;
    if (FlagCheck(17))
        return;
    if (m_sensor.FUN_1801674c0()) {
        FUN_18019c730(0, 0x51, 0, getBone(0)->m_worldPos, 1.0f, -1);
        m_sensor.FUN_180166fb0();
    }
    if (m_state == 1) {
        switch (m_motionMode) {
        case 0: proximityMotion(); break;
        case 1: idleMotion(); break;
        case 2: cooldownMotion(); break;
        }
    }
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x180219eb0
void ut36::vf09()
{
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    cParts* bone = getBone(0);
    m_sensor.FUN_180167110(30, 0x200000, 0, -40, 0, &bone->m_world, this);
    m_sensor.FUN_180167240(0, 40, 0, 0);
    m_sensor.m_40 |= 0x1000001;
    if (m_E38 == 2) {
        m_state = 1;
        m_motionMode = 1;
        m_motionStep = 0;
        m_E37 = 0;
    }
    if (m_E38 == 3) {
        m_state = 1;
        m_motionMode = 2;
        m_motionStep = 0;
        m_E37 = 0;
    }
}

// FUNCTION: MAIN 0x180219f60
void ut36::updateMotion()
{
    switch (m_motionMode) {
    case 0: proximityMotion(); break;
    case 1: idleMotion(); break;
    case 2: cooldownMotion(); break;
    }
}

// FUNCTION: MAIN 0x18021b0f0
bool ut36::isCulled()
{
    if (cObjBase::isCulled())
        return true;
    return (unsigned char)(g_unk_180B6B2A0[3] >> 29) & 1;
}

// FUNCTION: MAIN 0x18021a970
// NONMATCHING: EQUIV; saved-rbx home and sound-call setup differ. Explicit
// if/else speed stores remove the extra live XMM register from a conditional.
void ut36::idleMotion()
{
    cObj* player = FUN_1802dbac0();
    wk::math::cVec delta = *player->m_worldPos - *m_worldPos;
    delta.y = 0.0f;
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
        FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[6]), NULL, 0, 1.0f, 0.0f, 0);
        break;
    case 1:
        break;
    default:
        return;
    }
    if (FUN_18023b750(g_unk_1809C1F50))
        m_motionSpeed = 0.2f;
    else
        m_motionSpeed = 1.0f;
    FUN_1804b9c80(this);
    if ((m_soundTimer & 31) == 0 && !FlagCheck(98))
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0xD4, this, 0, 0, 0);
    ++m_soundTimer;
}
