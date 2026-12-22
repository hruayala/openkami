// ut69: sensor switch with three modes (0x180223690..0x180223bb0).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/F6Hand.h"

static_assert(sizeof(ut69) == 0x10E0, "ut69 size");

// FUNCTION: MAIN 0x180223690
ut69::ut69() {}

// FUNCTION: MAIN 0x1802236d0
ut69::~ut69() { m_sensor.FUN_180167030(); }

// FUNCTION: MAIN 0x180223720 ??_Gut69@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x1802237a0
unsigned char ut69::init() { return cObjSimple::init() != 0; }

// FUNCTION: MAIN 0x180223900
void ut69::relayMotion()
{
    cObj* target = FUN_1802dbca0(0x89E);
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
    case 1:
        if ((m_sensor.m_50 & 0x2000000000000400) == 0x400 && target != NULL)
            ((ut9e*)target)->setDestination(m_worldPos);
        break;
    }
}

// FUNCTION: MAIN 0x180223a60
void ut69::eventMotion()
{
    m_sensor.FUN_180166f40(0);
    if (*(unsigned int*)(g_unk_180B205C0 + 0x8DC) & 0x200000)
        m_sensor.FUN_180166f40(1);
    if (*(unsigned int*)(g_unk_180B205C0 + 0x8DC) & 0x100000)
        m_sensor.FUN_180166f40(0);
    m_color.x = (1.0f - m_color.x) * F6HAppr(0.1f) + m_color.x;
    m_color.y = (1.0f - m_color.y) * F6HAppr(0.1f) + m_color.y;
    m_color.z = (1.0f - m_color.z) * F6HAppr(0.1f) + m_color.z;
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
        break;
    case 1:
        if (m_sensor.m_50 & 0x400) {
            FUN_180170830(0x2C000B);
            m_color.x = 3.0f;
            m_color.y = 3.0f;
            m_color.z = 0.2f;
        }
        break;
    }
}

// FUNCTION: MAIN 0x180223830
// NONMATCHING: same stores and calls; the original keeps `this` in rdi, zero in rsi, saves an unused rbx and
// derives the shared 30 (kind and range) from rsi; ours uses rbx/rdi. Same family as ut63-ut68 vf09.
void ut69::vf09()
{
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    m_sensor.FUN_180167110(30, 0x200000, 0, 30, 0, &m_world, this);
    m_sensor.m_40 |= 0x401;
    m_distance = 1;
    m_D8C = 0;
    m_triggered = 0;
    m_motionMode = (unsigned char)m_E38;
    m_renderMode = 2;
}

// FUNCTION: MAIN 0x180223970
// NONMATCHING: the bit-31 CAS loop: the original keeps `this` in r8, the old value in edx, sets the bit with bts
// and compares edx with eax after cmpxchg (FlagOff's shape); ours tests the cmpxchg flags. casFlag, an explicit
// hx::b32 compare and a shifted mask variable were tried.
void ut69::flagMotion()
{
    m_color.x = (1.0f - m_color.x) * F6HAppr(0.1f) + m_color.x;
    m_color.y = (1.0f - m_color.y) * F6HAppr(0.1f) + m_color.y;
    m_color.z = (1.0f - m_color.z) * F6HAppr(0.1f) + m_color.z;
    switch (m_motionStep) {
    case 0:
        m_motionStep = 1;
        break;
    case 1:
        if (m_sensor.m_50 & 0x400) {
            volatile unsigned int* word = &m_triggered;
            unsigned int old;
            do {
                old = *word;
            } while (!casFlag(word, old, old | 0x80000000u));
            m_color.x = 3.0f;
            m_color.y = 3.0f;
            m_color.z = 0.2f;
        }
        break;
    }
}
