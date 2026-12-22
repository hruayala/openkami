// ut86: model with bone trails, drop shadow and a scripted fade-out (0x1802259d0..0x180226320).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "game/F6Hand.h"

static_assert(sizeof(ut86) == 0x1250, "ut86 size");

// FUNCTION: MAIN 0x1802259d0
ut86::ut86() {}

// FUNCTION: MAIN 0x180225a50
ut86::~ut86()
{
    m_sensor.FUN_180167030();
    FUN_180199eb0(g_unk_180799B50, 0x29E);
}

// FUNCTION: MAIN 0x180225ae0 ??_Gut86@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180225b20
unsigned char ut86::init()
{
    if (!cObjSimple::init())
        return false;
    FUN_180199e50(g_unk_180799B50, 0x29E, DatFindEntry2(m_E80, "EFF", 0));
    return true;
}

// FUNCTION: MAIN 0x180225b70
void ut86::vf08()
{
    if (FlagCheck(17))
        return;
    if (m_motionStep < 3) {
        wk::math::cVec position(*getBone(0)->m_worldPos);
        position.y = FUN_1802dbac0()->m_worldPos->y;
        const short limit = g_unk_1809CF240.FUN_1803e5f50(&position) - 5;
        if (limit < FUN_1802dbac0()->m_distance)
            m_color.w = (0.2f - m_color.w) * F6HAppr(0.2f) + m_color.w;
        else
            m_color.w = (1.0f - m_color.w) * F6HAppr(0.2f) + m_color.w;
    }
    if (m_state == 1)
        think();
    m_lastPos = *m_worldPos;
    updateBones();
    if (m_motionStep < 3) {
        m_trails[0].FUN_1801ba350(0, 0.0f);
        m_trails[1].FUN_1801ba350(0, 0.0f);
    } else {
        getBone(1)->m_partFlags &= ~0x18;
        getBone(2)->m_partFlags &= ~0x18;
    }
    if (m_flags & 0x10000000)
        return;
    if (m_motionStep < 3 && !(m_flags & 2)) {
        wk::math::cVec offset(0.0f, 0.0f, 0.0f, 1.0f);
        wk::math::cMatrix world;
        wk::math::cMatrix::Copy(world, getBone(0)->m_world);
        world._32 = 0.0f;
        world._12 = 0.0f;
        world._22 = 0.0f;
        wk::math::cVec position(*getBone(0)->m_worldPos);
        FUN_1804638b0(&position, NULL, 0, 0, NULL, NULL);
        FUN_1803e7e70(&m_shadowRect, &world, &offset, NULL, position.y + 0.5f, FUN_1802dbac0()->m_distance, 1.0f);
    }
    if (m_motionStep < 5 && !(m_flags & 2)) {
        if (m_counter++ % 7 == 0) {
            UnkEffectParam param;
            param.m_flags = 0x10;
            param.m_30.w = m_D78 * (1.0f / 255.0f) * m_color.w * (m_alpha * (1.0f / 255.0f)) *
                           (m_D79 * (1.0f / 255.0f));
            FUN_1801989f0(0x29E, 1, this, &param, -1, -1);
        }
    }
}

// FUNCTION: MAIN 0x180225eb0
void ut86::hide()
{
    if (!(m_flags & 2)) {
        m_motionStep = 0;
        m_flags |= 2;
        FUN_1801989f0(0x29E, 2, this, NULL, -1, -1);
    }
}

// FUNCTION: MAIN 0x180225f00
void ut86::vf09()
{
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    setFlag2000();
    m_trails[0].FUN_1801baf70(this, 1, 4.0f);
    m_trails[1].FUN_1801baf70(this, 2, 4.0f);
    FUN_1803eb7a0(&m_shadowRect, 15.0f, 20.0f, 0x80C0C0C0);
    m_renderMode = 5;
    m_distance = 9;
}

// FUNCTION: MAIN 0x180226290
bool ut86::isShown() { return (unsigned char)~(*(const unsigned char*)&m_flags >> 1) & 1; }

// FUNCTION: MAIN 0x1802262a0
void ut86::play(unsigned char index, short frames)
{
    m_motionStep = 2;
    char* dat = (char*)m_E80;
    FUN_1804ba080(this, (unsigned char*)(dat + ((unsigned int*)dat)[index + 3]), NULL, 0, 150.0f / frames, 0.0f, 0);
    m_flags &= ~2;
    m_counter = 1;
}
