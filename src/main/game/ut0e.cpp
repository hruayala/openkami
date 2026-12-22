// ut0e: motion-driven set piece (0x1802169d0..0x180216c20).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut0e) == 0x1080, "ut0e size");

// FUNCTION: MAIN 0x1802169d0
ut0e::ut0e() { m_atariData = NULL; }

// FUNCTION: MAIN 0x180216a00
ut0e::~ut0e()
{
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
}

// FUNCTION: MAIN 0x180216a50 ??_Gut0e@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180216ac0
void ut0e::vf08()
{
    if (FlagCheck(17))
        return;
    m_lastPos = *m_worldPos;
    FUN_1804b9c80(this);
    updateBones();
}

// FUNCTION: MAIN 0x180216b10
void ut0e::vf09()
{
    m_flags |= 0x800000;
    void* ak = DatFindEntry(m_E80, "AK", 0);
    if (ak)
        m_atariData = FUN_18045ae60(ak, &m_world, 2, this, (unsigned __int64)m_D90);
    FUN_1804ba080(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 1), NULL, 5, 1.0f, 0.0f, 0);
}

// FUNCTION: MAIN 0x180216bc0
void ut0e::playMotion(int index)
{
    FUN_1804ba080(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", index), NULL, 5, 1.0f, 0.0f, 0);
}
