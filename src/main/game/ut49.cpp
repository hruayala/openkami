// ut49: moving collision platform with five motion modes (0x18021c150..0x18021cf80).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut49) == 0x1120, "ut49 size");

// FUNCTION: MAIN 0x18021c150
ut49::ut49() { m_atariData = NULL; }

// FUNCTION: MAIN 0x18021c1b0
ut49::~ut49()
{
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
    m_sensor.FUN_180167030();
}

// FUNCTION: MAIN 0x18021c220 ??_Gut49@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x18021c260
unsigned char ut49::init() { return loadModelWithAtari(&m_atariData, 0, 0x18); }

// FUNCTION: MAIN 0x18021c280
void ut49::vf08()
{
    cObj* player = FUN_1802dbac0();
    *(unsigned int*)((char*)m_atariData + 0x64) |= 1;
    wk::math::cVec delta = *getBone(1)->m_worldPos - *player->m_worldPos;
    delta.y = 0.0f;
    if (delta.squareMag() > 22500.0f || player->m_worldPos->y - 800.0f > m_worldPos->y ||
        m_worldPos->y > player->m_worldPos->y + 150.0f)
        *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
    if (!FlagCheck(98) && (g_unk_180B66360 != 2 || FlagCheck(126)))
        FUN_1802dc3b0(1, this, (unsigned short)m_distance, 30, 60);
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
        case 0: motion0(); break;
        case 1: motion1(); break;
        case 2: motion2(); break;
        case 3: motion3(); break;
        case 4: motion4(); break;
        }
    }
    m_lastPos = *m_worldPos;
    updateBones();
    float alpha = ((float)m_D78 * (1.0f / 255.0f) * m_color.w) *
        ((float)m_alpha * (1.0f / 255.0f)) * ((float)m_D79 * (1.0f / 255.0f));
    if (alpha > 0.01f && m_ground != -20000.0f) {
        wk::math::cVec param(0.0f, 0.0f, 0.0f, 1.0f);
        wk::math::cMatrix world;
        wk::math::cMatrix::Copy(world, getBone(0)->m_world);
        world._32 = 0.0f;
        world._12 = 0.0f;
        world._22 = 0.0f;
        FUN_1803e7e70(&m_shadowA, &world, &param, NULL, m_ground + 0.5f, m_distance, 1.0f);
    }
}

// FUNCTION: MAIN 0x18021c780
void ut49::updateMotion()
{
    switch (m_motionMode) {
    case 0: motion0(); break;
    case 1: motion1(); break;
    case 2: motion2(); break;
    case 3: motion3(); break;
    case 4: motion4(); break;
    }
}

// FUNCTION: MAIN 0x18021c570
// NONMATCHING: EQUIV; loop entry jumps/zero scheduling differ. For loops and
// prechecked do/while shapes compared; model counts and texture-set calls audited.
void ut49::vf09()
{
    unsigned int kind = m_E38 & 15;
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    if (kind == 1) {
        m_state = 1;
        m_motionMode = 1;
        m_motionStep = 0;
        m_E37 = 0;
    }
    if (kind == 2) {
        m_state = 1;
        m_motionMode = 2;
        m_motionStep = 0;
        m_E37 = 0;
        for (int i = 0; i < m_modelCount; ++i)
            getModel(i)->setTextureSet(1);
    }
    kind = m_E38 & 15;
    if (kind == 3) {
        m_state = 1;
        m_motionMode = 3;
        m_motionStep = 0;
        m_E37 = 0;
    }
    if (kind == 4) {
        m_state = 1;
        m_motionMode = 4;
        m_motionStep = 0;
        m_E37 = 0;
        for (int i = 0; i < m_modelCount; ++i)
            getModel(i)->setTextureSet(2);
    }
    m_sensor.FUN_180167110(30, 0x200000, 0, -20, 0, &m_world, this);
    m_sensor.FUN_180167240(0, 40, 0, 0);
    m_sensor.m_40 |= 0x1000001;
    FUN_1803eb7a0(&m_shadowA, 60.0f, 60.0f, 0x80808080);
    FUN_1803eb7a0(&m_shadowB, 60.0f, 60.0f, 0x80808080);
    wk::math::cVec ground(*getBone(0)->m_worldPos);
    FUN_1804638b0(&ground, NULL, 0, 0, NULL, NULL);
    m_ground = ground.y;
    if (getBone(0)->m_worldPos->y == m_ground)
        m_ground = -20000.0f;
    m_E10 = *m_worldPos;
    m_start = *m_worldPos;
}

// FUNCTION: MAIN 0x18021c7c0
// NONMATCHING: EQUIV; saved-rbx home and sound-call setup. A b32 zero temporary
// added lifetime/prologue differences and was reverted; scalar signature retained.
void ut49::motion0()
{
    float speed = (float)m_E7A * 0.015625f;
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
        FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[3]), NULL, 0, speed, 0.0f, 0);
        // fall through
    case 1:
        if (FUN_18023b750(g_unk_1809C1F50))
            speed *= 0.2f;
        m_motionSpeed = speed;
        if (FUN_1804b9c80(this))
            *m_worldPos = m_start;
        break;
    }
    if ((unsigned char)inMotionWindow(1.0f) || (unsigned char)inMotionWindow(31.0f) ||
        (unsigned char)inMotionWindow(51.0f) || (unsigned char)inMotionWindow(81.0f))
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x159, this, 0, 0, 0);
    FUN_1802da3d0(this);
}

// FUNCTION: MAIN 0x18021c910
// NONMATCHING: EQUIV; saved-rbx home and sound-call setup, as in motion0.
void ut49::motion1()
{
    float speed = (float)m_E7A * 0.015625f;
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
        FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[4]), NULL, 0, speed, 0.0f, 0);
        // fall through
    case 1:
        if (FUN_18023b750(g_unk_1809C1F50))
            speed *= 0.2f;
        m_motionSpeed = speed;
        if (FUN_1804b9c80(this))
            *m_worldPos = m_start;
        break;
    }
    FUN_1802da3d0(this);
    if ((unsigned char)inMotionWindow(11.0f) || (unsigned char)inMotionWindow(71.0f) ||
        (unsigned char)inMotionWindow(101.0f) || (unsigned char)inMotionWindow(161.0f))
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x159, this, 0, 0, 0);
}

// FUNCTION: MAIN 0x18021cc80
// NONMATCHING: EQUIV; saved-rbx home and sound-call setup, as in motion1.
void ut49::motion3()
{
    float speed = (float)m_E7A * 0.015625f;
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
        FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[5]), NULL, 0, speed, 0.0f, 0);
        // fall through
    case 1:
        if (FUN_18023b750(g_unk_1809C1F50))
            speed *= 0.2f;
        m_motionSpeed = speed;
        if (FUN_1804b9c80(this))
            *m_worldPos = m_start;
        break;
    }
    FUN_1802da3d0(this);
    if ((unsigned char)inMotionWindow(11.0f) || (unsigned char)inMotionWindow(71.0f) ||
        (unsigned char)inMotionWindow(101.0f) || (unsigned char)inMotionWindow(161.0f))
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x159, this, 0, 0, 0);
}

// FUNCTION: MAIN 0x18021cdd0
// NONMATCHING: EQUIV; saved-register homes and sound-call argument scheduling.
void ut49::motion4()
{
    cObjBase* player = (cObjBase*)FUN_1802dbac0();
    float speed = (float)m_E7A * 0.015625f;
    if (*(void**)&player->m_FF0[16] == m_atariData && *(void**)&player->m_FF0[0] &&
        player->m_worldPos->y == *(float*)&player->m_FF0[8])
        speed *= 5.0f;
    short& done = *(short*)&m_E3E[0];
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
        FUN_1804ba080(this, (unsigned char*)((char*)m_E80 + DatRof64(m_E80)[3]), NULL, 0, speed, 0.0f, 0);
        done = 0;
        // fall through
    case 1:
        if (FUN_18023b750(g_unk_1809C1F50))
            speed *= 0.2f;
        m_motionSpeed = speed;
        if (done)
            *m_worldPos = m_start;
        done = 0;
        if (FUN_1804b9c80(this))
            done = 1;
        break;
    }
    FUN_1802da3d0(this);
    if ((unsigned char)inMotionWindow(1.0f) || (unsigned char)inMotionWindow(31.0f) ||
        (unsigned char)inMotionWindow(51.0f) || (unsigned char)inMotionWindow(81.0f))
        g_unk_180B4DFF0.FUN_18044e3c0(3, 0x159, this, 0, 0, 0);
}
