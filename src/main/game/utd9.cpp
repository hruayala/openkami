#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(utd9) == 0x1100, "utd9 size");

// FUNCTION: MAIN 0x1802316e0
utd9::utd9() { m_atariData = NULL; }
// FUNCTION: MAIN 0x180231740
utd9::~utd9() { FUN_18045b050(m_atariData); wk::mem::_MemoryFree(m_atariData); m_sensor.FUN_180167030(); }
// FUNCTION: MAIN 0x1802317c0 ??_Gutd9@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180231940
unsigned char utd9::init() { return loadModelWithAtari(&m_atariData, -1, 0x402); }

// FUNCTION: MAIN 0x180231960
void utd9::vf08()
{
    if (FlagCheck(17) || (m_flags & 0x10000000) || FlagCheck(226)) return;
    hit(); if (m_state == 1) think(); m_lastPos = *m_worldPos; updateBones();
}

// FUNCTION: MAIN 0x180231e10
unsigned __int64 utd9::hitBits() { return m_sensor.m_50; }

// FUNCTION: MAIN 0x1802319d0
// NONMATCHING: Residual: vf09 register family; ground height moves through xmm rather than integer register. Same sensor constants, flags and fields.
void utd9::vf09()
{
    m_flags |= 0x800000; m_state = 1; m_motionMode = 0; m_motionStep = 0; m_E37 = 0;
    m_sensor.FUN_180167110(20, 0x200000, 33, 42, 12, &m_world, this);
    m_sensor.m_40 |= 0xC00;
    float ground = m_worldPos->y;
    m_flags |= 0x2000; m_distance = 1; m_groundY = ground; m_renderMode = 2; m_D8C = 0;
}

// FUNCTION: MAIN 0x180231dd0
// NONMATCHING: CAS residual: mask/address registers, retry comparison and gap-leaf size inference. b32/intrinsic and casFlag with indexed word tried; input explicitly narrowed to 16 bits.
void utd9::setBrushFlag(unsigned int input)
{
    unsigned short flag = (unsigned short)input;
    unsigned int index = flag >> 5;
    unsigned int mask = 0x80000000u >> (flag & 31);
    unsigned int old;
    do { old = g_unk_180B6B2C4[index]; } while (!casFlag(&g_unk_180B6B2C4[index], old, old | mask));
}
