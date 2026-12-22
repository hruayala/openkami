// ut66: breakable object with pad rumble (0x180222a00..0x180222f90).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "game/cPad.h"
#include "wk/mem/Heap.h"
#include "game/F6Hand.h"

static_assert(sizeof(ut66) == 0x1100, "ut66 size");

// FUNCTION: MAIN 0x180222a00
ut66::ut66() { m_atariData = NULL; }

// FUNCTION: MAIN 0x180222a60
ut66::~ut66()
{
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
    m_sensor.FUN_180167030();
    FUN_180199eb0(g_unk_180799B50, 0x27E);
}

// FUNCTION: MAIN 0x180222af0 ??_Gut66@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180222b30
void ut66::checkHit()
{
    m_color.x = (1.0f - m_color.x) * F6HAppr(0.1f) + m_color.x;
    m_color.y = (1.0f - m_color.y) * F6HAppr(0.1f) + m_color.y;
    m_color.z = (1.0f - m_color.z) * F6HAppr(0.1f) + m_color.z;
    const unsigned short flags = *(unsigned short*)&m_E68[0x0A];
    unsigned char& delay = m_E68[0x0E];
    if (flags & 0x10)
        return;
    if (delay != 0 && (char)flags >= 0) {
        delay--;
        return;
    }
    if (flags & 0x40)
        return;
    const unsigned __int64 hit = m_sensor.m_50;
    if (hit & 0xC00) {
        m_color.x = 3.0f;
        m_color.y = 3.0f;
        m_color.z = 0.2f;
        FUN_180170830(0x27000E);
        FUN_1801989f0(0x27E, 1, this, NULL, -1, -1);
        m_motionStep = 2;
    }
    if (hit & 1)
        m_sensor.FUN_180166fb0();
}

// FUNCTION: MAIN 0x180222c70
unsigned char ut66::init()
{
    if (!cObjSimple::init())
        return false;
    FUN_180199e50(g_unk_180799B50, 0x27E, DatFindEntry2(m_E80, "EFF", 0));
    return true;
}

// FUNCTION: MAIN 0x180222cc0
void ut66::vf08()
{
    if (FlagCheck(17))
        return;
    checkHit();
    if (m_state == 1)
        think();
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x180222e10
void ut66::think()
{
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
    case 1:
        if (*(unsigned int*)(g_unk_180B205C0 + 0x83C) & 0x20000)
            m_motionStep = 4;
        break;
    case 2:
        m_motionStep = 3;
        m_E3C = 60;
        GetGlobalPad().ActSet(0x1000000, (3 << g_unk_180B6AC40) << 16);
        GetGlobalPad().ActSet(0x2640000, (8 << g_unk_180B6AC40) << 16);
    case 3:
        if (m_E3C == 0)
            m_motionStep = 4;
        if (--m_E3C == 5) {
            GetGlobalPad().ActSet(0x1000000, (2 << g_unk_180B6AC40) << 16);
            GetGlobalPad().ActSet(0x2C80000, (15 << g_unk_180B6AC40) << 16);
        }
        break;
    case 4:
        m_flags |= 2;
        FUN_180170830(0x27000E);
        FUN_18045ae30(0xF1, 1);
        FUN_1802dfe00(0xF0, false);
        break;
    }
}

// FUNCTION: MAIN 0x180222d20
// NONMATCHING: same stores and calls; this/constant register assignment (rdi/ebx vs rbx/edi) and sensor
// argument materialisation order differ.
void ut66::vf09()
{
    m_flags |= 0x800000;
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    m_sensor.FUN_180167110(0x5D, 0x200000, -23, 600, 105, &m_world, this);
    m_sensor.m_40 |= 0xC01;
    m_groundY = m_worldPos->y;
    m_hitVolume.Set_EX(this, 0xFF, 15, 40, 1, 0, 0, 0, 0);
    m_flags |= 0x340;
    *(unsigned int*)&m_objFlags |= 0x80;
    m_distance = 1;
    m_D8C = 0;
    m_renderMode = 2;
}
