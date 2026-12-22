// ut20: two-sensor motion/vanish actor (0x180218430..0x180218f50).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut20) == 0x1150, "ut20 size");

// FUNCTION: MAIN 0x180218430
ut20::ut20()
{
    m_atariData = NULL;
    m_door = -1;
    m_event = -1;
}

// FUNCTION: MAIN 0x180218490
ut20::~ut20()
{
    FUN_180199eb0(g_unk_180799B50, 0x238);
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
    m_sensor.FUN_180167030();
    m_sensor2.FUN_180167030();
}

// FUNCTION: MAIN 0x180218530 ??_Gut20@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180218570
unsigned char ut20::init()
{
    if (loadModelWithAtari(&m_atariData, -1, 2)) {
        FUN_180199e50(g_unk_180799B50, 0x238, DatFindEntry2(m_E80, "EFF", 0));
        if (m_E38 == 1) {
            cParts* bone = getBone(1);
            bone->m_partFlags |= 0x400;
            bone->m_scale.y = 2.5f;
            m_flags |= 0x10000;
            int i = 1;
            cModelRecord* record = getModel(0);
            while (record) {
                record->flags |= 0x2000;
                record = getModel(i);
                ++i;
            }
        }
        return true;
    }
    return false;
}

// FUNCTION: MAIN 0x180218640
void ut20::vf08()
{
    if (FlagCheck(17))
        return;
    if (((m_state == 1 && m_motionMode == 1) || (m_state == 1 && m_motionMode == 2)) && m_atariData &&
        FUN_180467c50(m_atariData)) {
        *(unsigned int*)((char*)m_atariData + 0x64) &= 0x7FFFFFFF;
        m_state = 2;
        m_motionMode = 0;
        m_motionStep = 0;
        m_E37 = 0;
    }
    switch (m_state) {
    case 1: think(); break;
    case 2: react(); break;
    case 4: vf10(); break;
    case 5: vf15(); break;
    }
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x180218720
void ut20::react()
{
    switch (m_motionMode) {
    case 0: {
        char* dat = (char*)m_E80;
        void* motion2 = dat + DatRof64(dat)[10];
        FUN_1804ba080(this, (unsigned char*)DatFindEntry2(dat, "MOT", 1), motion2, 0, 1.0f, 0.0f, 0);
        m_motionMode = 1;
    }
    case 1:
        if (FUN_1804b9c80(this)) {
            m_state = 1;
            m_motionMode = 0;
            m_motionStep = 0;
            m_E37 = 0;
        }
        break;
    }
}

// FUNCTION: MAIN 0x1802187d0
void ut20::vf09()
{
    m_sensor.FUN_180167110(1, 0x100000, 0, 0, 0, &m_world, this);
    m_sensor.m_40 |= 0x101FFF7;
    m_sensor.FUN_180167240(0, 100, 0, 0);
    cParts* bone = getBone(7);
    m_sensor2.FUN_180167110(20, 0x100000, 0, 0, 0, &bone->m_world, this);
    m_sensor2.m_40 |= 0x1000000;
    m_E38 &= ~0x10u;
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
}

// FUNCTION: MAIN 0x1802188a0
void ut20::think()
{
    switch (m_motionMode) {
    case 1:
        if (playerNear(300.0f)) {
            FUN_180198670(this, 1, 2);
            FUN_1801989f0(0x238, 1, this, NULL, 1, -1);
            char* dat = (char*)m_E80;
            void* motion2 = dat + DatRof64(dat)[12];
            FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(dat, "MOT", 5), motion2, 5, 1.0f, 0.0f, 0);
        } else {
            if (!FUN_1804b9c80(this) || m_E3C-- != 0)
                break;
            FUN_180198670(this, 1, 2);
            FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 4), NULL, 0, 1.0f, 0.0f, 0);
        }
        m_motionMode = 2;
        break;
    case 2:
        if (FUN_1804b9c80(this)) {
            if (playerNear(300.0f)) {
                FUN_180198670(this, 1, 2);
                FUN_1801989f0(0x238, 1, this, NULL, 1, -1);
                char* dat = (char*)m_E80;
                void* motion2 = dat + DatRof64(dat)[12];
                FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(dat, "MOT", 5), motion2, 0, 1.0f, 0.0f, 0);
            } else {
                FUN_180198670(this, 1, 2);
                FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 0), NULL, 0, 1.0f, 0.0f, 0);
                unsigned char n = FUN_1801bd480();
                m_motionMode = 1;
                m_E3C = n % 3 + 3;
            }
        }
        break;
    case 3:
        if (FUN_1804b9c80(this)) {
            FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 3), NULL, 0, 1.0f, 0.0f, 0);
            m_motionMode = 4;
        }
        return;
    case 4:
        FUN_1804b9c80(this);
        m_color.w -= 0.03f;
        if (m_color.w < 0.0f) {
            m_color.w = 0.0f;
            FUN_18045b050(m_atariData);
            m_flags |= 2;
            m_atariData = NULL;
            if (m_door != -1)
                FUN_180467bc0(m_door, 1);
            if (m_event != -1)
                FUN_1803edf90(g_unk_180AF75A0, (unsigned short)m_event);
            m_motionMode = 5;
            cObj* player = FUN_1802dbac0();
            if (player)
                *((unsigned char*)player + 0x15C3) &= ~1u;
        }
        return;
    case 5:
        return;
    default:
        *(unsigned int*)((char*)m_atariData + 0x64) |= 0x80;
        FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 0), NULL, 0, 1.0f, 0.0f, 0);
        FUN_1804b9c80(this);
        m_motionMode = 1;
        m_E3C = 3;
        return;
    }
    void (ut20::*check)() = &ut20::checkHit;
    (this->*check)();
}

// FUNCTION: MAIN 0x180218cc0
void ut20::checkHit()
{
    unsigned __int64 flags = m_sensor.m_50;
    if (m_sensor.FUN_1801674c0() && flags != 0) {
        *(unsigned int*)((char*)m_atariData + 0x64) &= 0x7FFFFFFF;
        m_state = 2;
        m_motionMode = 0;
        m_motionStep = 0;
        m_E37 = 0;
    }
}

// FUNCTION: MAIN 0x180218d10
bool ut20::isDone()
{
    if (m_state != 1)
        return false;
    return m_motionMode == 5;
}

// FUNCTION: MAIN 0x180218de0
void ut20::forceHide()
{
    m_color.w = 0.0f;
    FUN_18045b050(m_atariData);
    m_flags |= 2;
    m_atariData = NULL;
    if (m_door != -1)
        FUN_180467bc0(m_door, 1);
    if (m_event != -1)
        FUN_1803edf90(g_unk_180AF75A0, (unsigned short)m_event);
    FUN_180198670(this, 1, 2);
    m_state = 1;
    m_motionMode = 5;
    m_motionStep = 0;
    m_E37 = 0;
    cObj* player = FUN_1802dbac0();
    if (player)
        *((unsigned char*)player + 0x15C3) &= ~1u;
}

// FUNCTION: MAIN 0x180218e80
void ut20::beginVanish()
{
    FUN_180198670(this, 1, 2);
    FUN_1801989f0(0x238, 2, this, NULL, 1, -1);
    char* dat = (char*)m_E80;
    void* motion2 = dat + DatRof64(dat)[11];
    FUN_1804b9b70(this, (unsigned char*)DatFindEntry2(dat, "MOT", 2), motion2, 0, 1.0f, 0.0f, 0);
    m_state = 1;
    m_motionMode = 3;
    m_motionStep = 0;
    m_E37 = 0;
    cObj* player = FUN_1802dbac0();
    if (player)
        *((unsigned char*)player + 0x15C3) |= 1;
}
