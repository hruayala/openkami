// ut01: struck set piece (main.dll object 0x180212e70..0x1802133e0, see include/game/SetPieces.h).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/us00.h"

static_assert(sizeof(ut01) == 0x1100, "ut01 size");

// FUNCTION: MAIN 0x180212e70
ut01::ut01()
{
}

// FUNCTION: MAIN 0x180212ec0
ut01::~ut01()
{
}

// FUNCTION: MAIN 0x180212f00 ??_Gut01@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180213080
void ut01::vf08()
{
    if (FlagCheck(17) || (m_flags & 2))
        return;
    FUN_1802dc3b0(2, this, (unsigned short)m_distance, 60, 30);
    if (m_state > 1) {
        if (m_state == 4) {
            vf10();
            updateBones();
            return;
        }
    } else {
        updateMotion();
    }
    updateBones();
}

// FUNCTION: MAIN 0x180213380
bool ut01::wasHit()
{
    return (unsigned char)(m_E58 >> 25) & 1;
}

// FUNCTION: MAIN 0x180213390
void ut01::setSubMotion(unsigned char on)
{
    m_withSub = on;
    m_frames = 100.0f;
    m_restart = 1;
}

// FUNCTION: MAIN 0x1802133b0
void ut01::setVisible(bool visible)
{
    if (!visible)
        m_flags |= 2;
    else
        m_flags &= ~2;
    m_sensor.FUN_180166f40(visible != false);
}

// NONMATCHING: scheduling only; the original materialises 15 with `lea esi,[rbp+0xF]` before the sensor calls and does
// the `or` of m_58 after `mov rcx,rdi` (store order swapped and if/early-return shapes tried).
// FUNCTION: MAIN 0x180212f60
unsigned char ut01::init()
{
    char* dat = (char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0) != 0) {
        m_flags |= 0x100;
        m_atari.Set_EX(this, 0xFF, 15, 15, 1, 0, 0, 0, 40);
        m_sensor.FUN_180167110(10, 0x200000, 0, 15, 0, &m_world, this);
        m_sensor.FUN_180167240(0, 40, 0, 0);
        m_sensor.m_40 = 15;
        m_sensor.m_58 |= 8;
        m_frames = 0.0f;
        m_withSub = 1;
        m_restart = 1;
        updateBones();
        return true;
    }
    return false;
}

// NONMATCHING: EQUIV; the two stores are emitted in the other order (both source orders give the same).
// FUNCTION: MAIN 0x180213100
void ut01::vf09()
{
    m_sensor.m_40 = 15;
    m_sensor.m_58 |= 8;
}
