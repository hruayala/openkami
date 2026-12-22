// ut0c: sixteen-target set piece (0x1802155a0..0x1802169d0).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/SetManager.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut0c) == 0x17C0, "ut0c size");

// FUNCTION: MAIN 0x1802155a0
ut0c::ut0c() { m_atariData = NULL; }

// FUNCTION: MAIN 0x180215610
ut0c::~ut0c()
{
    FUN_180199eb0(g_unk_180799B50, 0x224);
    for (int i = 0; i < 16; ++i)
        m_sensors[i].FUN_180167030();
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
}

// FUNCTION: MAIN 0x1802156d0 ??_Gut0c@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180215710
unsigned char ut0c::init()
{
    if (loadModelWithAtari(&m_atariData, 0, 2)) {
        FUN_180199e50(g_unk_180799B50, 0x224, DatFindEntry2(m_E80, "EFF", 0));
        *(unsigned int*)((char*)m_atariData + 0x64) |= 0x80;
        m_flags |= 0x800000;
        return true;
    }
    return false;
}

// FUNCTION: MAIN 0x1802157a0
void ut0c::vf08()
{
    if (FlagCheck(17))
        return;
    if (m_state == 1 && m_motionMode == 0 && m_atariData != NULL) {
        if (FUN_180467c50(m_atariData)) {
            *(unsigned int*)((char*)m_atariData + 0x64) &= 0x7FFFFFFF;
            m_state = 2;
            m_motionMode = 0;
            m_motionStep = 0;
            m_E37 = 0;
        }
    }
    switch (m_state) {
    case 0: vf09(); break;
    case 1: think(); break;
    case 2: react(); break;
    case 4: vf10(); break;
    case 5: vf15(); break;
    }
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x180215880
void ut0c::react()
{
    switch (m_motionMode) {
    case 0: {
        char* dat = (char*)m_E80;
        FUN_1804ba050(this, (unsigned char*)(dat + DatRof64(dat)[5]), 4, 1.0f, 0);
        m_motionMode = 1;
    }
    case 1:
        if (FUN_1804b9c80(this)) {
            m_state = 1;
            m_motionMode = 0;
            m_motionStep = 0;
            m_E37 = 0;
        }
    }
}

// FUNCTION: MAIN 0x180215a40
void ut0c::think()
{
    switch (m_motionMode) {
    case 0: idle(); break;
    case 1: sequence(); break;
    case 2: motion2(); break;
    case 3: motion3(); break;
    case 4: burst(); break;
    case 5: disappear(); break;
    case 6: reward(); break;
    case 7: delayedBurst(); break;
    case 8: hideAll(); break;
    }
}

// FUNCTION: MAIN 0x180216060
void ut0c::motion2()
{
    switch (m_motionStep) {
    case 0: {
        char* dat = (char*)m_E80;
        FUN_1804ba050(this, (unsigned char*)(dat + DatRof64(dat)[6]), 4, 1.0f, 0);
        m_motionStep = 1;
    }
    case 1: FUN_1804b9c80(this); break;
    }
}

// FUNCTION: MAIN 0x1802160d0
void ut0c::motion3()
{
    switch (m_motionStep) {
    case 0: {
        char* dat = (char*)m_E80;
        FUN_1804ba050(this, (unsigned char*)(dat + DatRof64(dat)[9]), 4, 1.0f, 0);
        m_motionStep = 1;
    }
    case 1: FUN_1804b9c80(this); break;
    }
}

// FUNCTION: MAIN 0x1802162b0
void ut0c::hideAll()
{
    if (m_motionStep == 0) {
        m_flags |= 2;
        m_color.w = 0.0f;
        if (m_atariData)
            *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
        for (int i = 0; i < 16; ++i)
            m_sensors[i].FUN_180167030();
        ++m_motionStep;
    }
}

// FUNCTION: MAIN 0x180216460
void ut0c::idle()
{
    switch (m_motionStep) {
    case 0: {
        char* dat = (char*)m_E80;
        FUN_1804ba050(this, (unsigned char*)(dat + DatRof64(dat)[4]), 4, 1.0f, 0);
        m_motionStep = 1;
    }
    case 1: FUN_1804b9c80(this); break;
    }
}

// FUNCTION: MAIN 0x1802164d0
bool ut0c::sensorsSelected()
{
    int count = m_targetCount;
    if (count != g_unk_1808909C0.FUN_180169df0())
        return false;
    int i = 0;
    if (count > 0) {
        do {
            if (g_unk_1808909C0.FUN_180169de0(i) != &m_sensors[i])
                return false;
            ++i;
        } while (i < m_targetCount);
    }
    return true;
}

// FUNCTION: MAIN 0x180216570
bool ut0c::playerOutside()
{
    if (m_state != 2)
        return false;
    cObj* player = FUN_1802dbac0();
    return FUN_1802dacb0(m_worldPos, m_rot.y, player->m_worldPos, 1.8325957f) == 0;
}

// FUNCTION: MAIN 0x1802165c0
bool ut0c::playerInside()
{
    if (m_state != 2)
        return false;
    cObj* player = FUN_1802dbac0();
    return FUN_1802dacb0(m_worldPos, m_rot.y, player->m_worldPos, 1.3089969f) != 0;
}

// FUNCTION: MAIN 0x180216610
void ut0c::restoreCamera() { FUN_180481cc0(&g_unk_180B661E0, 0); }

// FUNCTION: MAIN 0x180216620
void ut0c::disableCollision()
{
    if (m_atariData)
        *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
}

// FUNCTION: MAIN 0x180216640
void ut0c::setupCamera()
{
    wk::math::cVec eye, target;
    wk::math::cMatrix::Apply(eye, m_world, g_unk_1809C1F20);
    wk::math::cMatrix::Apply(target, m_world, g_unk_1809C1F30);
    FUN_1804819b0(&g_unk_180B661E0, 3);
    g_unk_180B66490 = eye;
    g_unk_180B66480 = target;
    g_unk_180B66380 = eye;
    g_unk_180B66370 = target;
}

// FUNCTION: MAIN 0x180216750
void ut0c::spawnReward(unsigned char scatter)
{
    wk::math::cVec pos(*FUN_1802dbac0()->m_worldPos);
    wk::math::cVec rot(0.0f, 0.0f, 0.0f, 1.0f);
    pos.y += FUN_1801bd580() * 200.0f + 200.0f;
    if (scatter) {
        pos.x += FUN_1801bd590() * 80.0f;
        pos.z += FUN_1801bd590() * 80.0f;
    }
    rot.y = (FUN_1801bd590() * 3.1415927f) * 0.017453292f;
    FUN_1802da050(0x60B, &pos, &rot, 0, 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, NULL);
}

// FUNCTION: MAIN 0x1802168a0
void ut0c::setTargetCount(int count)
{
    m_targetCount = count <= 16 ? count : 16;
    shuffleSensors();
}

// NONMATCHING: EQUIV; unused rbx save and argument register scheduling differ. Named AK local retained (the helper is called through a member pointer in reward to preserve the original call boundary).
// FUNCTION: MAIN 0x1802166f0
void ut0c::createCollision()
{
    void* ak = DatFindEntry(m_E80, "AK", 0);
    m_atariData = FUN_18045ae60(ak, &m_world, 2, this, (unsigned __int64)m_D90);
    *(unsigned int*)((char*)m_atariData + 0x64) |= 0x80;
}
