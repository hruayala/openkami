// ut1a: scripted motion/collision/effects (0x180217a20..0x180217d90).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut1a) == 0x1090, "ut1a size");

// FUNCTION: MAIN 0x180217a20
ut1a::ut1a()
{
    m_atariData = NULL;
    m_effectLoaded = 0;
    m_soundEnabled = 0;
}

// FUNCTION: MAIN 0x180217a60
ut1a::~ut1a()
{
    if (m_atariData) {
        FUN_18045b050(m_atariData);
        wk::mem::_MemoryFree(m_atariData);
    }
    if (m_effectLoaded)
        FUN_180199eb0(g_unk_180799B50, m_effectId);
}

// FUNCTION: MAIN 0x180217ad0 ??_Gut1a@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180217b10
void ut1a::vf08()
{
    if (FlagCheck(17))
        return;
    m_lastPos = *m_worldPos;
    if (m_playing == 1) {
        m_done = FUN_1804b9c80(this);
        if (m_done == 1)
            m_playing = 0;
    }
    updateBones();
}

// FUNCTION: MAIN 0x180217c60
void ut1a::setCollision(unsigned char on)
{
    unsigned int* flags = (unsigned int*)((char*)m_atariData + 0x64);
    if (on)
        *flags |= 1;
    else
        *flags &= ~1u;
}

// NONMATCHING: EQUIV; collision-call and bank-setup argument scheduling differ.
// FUNCTION: MAIN 0x180217b70
void ut1a::vf09()
{
    void* ak = DatFindEntry(m_E80, "AK", 0);
    if (ak)
        m_atariData = FUN_18045ae60(ak, &m_world, 0x18, this, m_D90);
    m_flags |= 0x800000;
    int id = getE88();
    m_soundEnabled = 1;
    m_sound = 0x16C;
    if (id == 0x81A)
        m_effectId = 0x232;
    else
        m_effectId = 0x259;
    updateBones();
    m_playing = 0;
    m_done = 0;
    void* eff = DatFindEntry2(m_E80, "EFF", 0);
    if (eff) {
        FUN_180199e50(g_unk_180799B50, m_effectId, eff);
        m_effectLoaded = 1;
    }
}
