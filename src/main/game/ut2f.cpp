// ut2f: motion actor with switchable bone-attached collision (0x180219970..0x180219c40).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut2f) == 0x1080, "ut2f size");

// FUNCTION: MAIN 0x180219970
ut2f::ut2f() { m_atariData = NULL; }

// FUNCTION: MAIN 0x1802199a0
ut2f::~ut2f()
{
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
}

// FUNCTION: MAIN 0x1802199f0 ??_Gut2f@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180219a60
void ut2f::vf08()
{
    m_lastPos = *m_worldPos;
    m_done = FUN_1804b9c80(this);
    updateBones();
}

// FUNCTION: MAIN 0x180219aa0
void ut2f::vf09()
{
    m_flags |= 0x802000;
    void* ak = DatFindEntry(m_E80, "AK", 0);
    if (ak) {
        cParts* bone = getBone(1);
        m_atariData = FUN_18045ae60(ak, &bone->m_world, 0x18, this, m_D90);
    }
    m_renderMode = 2;
    m_D8C = 0;
    m_distance = 1;
    FUN_1804ba080(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", 0), NULL, 5, 1.0f, 0.0f, 0);
}

// FUNCTION: MAIN 0x180219b80
void ut2f::setCollision(int enabled)
{
    if (m_atariData) {
        if (enabled == 1)
            *(unsigned int*)((char*)m_atariData + 0x64) |= 1;
        else
            *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
    }
}

// FUNCTION: MAIN 0x180219ba0
void ut2f::playMotion(int index)
{
    FUN_1804ba080(this, (unsigned char*)DatFindEntry2(m_E80, "MOT", index), NULL, 5, 1.0f, 0.0f, 0);
}

// FUNCTION: MAIN 0x180219c00
void ut2f::hide()
{
    m_flags |= 2;
    if (m_atariData)
        *(unsigned int*)((char*)m_atariData + 0x64) &= ~1u;
}

// FUNCTION: MAIN 0x180219c20
void ut2f::show()
{
    m_flags &= ~2u;
    if (m_atariData)
        *(unsigned int*)((char*)m_atariData + 0x64) |= 1;
}
