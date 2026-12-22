// cParts: base of the actor hierarchy and of skeleton bones (main.dll object 0x180211bc0..0x180212600, see
// include/game/cParts.h), with the pool bones are allocated from (g_partsHeap, 0x120-byte units).
#include <string.h>
#include <new>

#include "game/cParts.h"
#include "wk/mem/Heap.h"

// Pool of cParts (0x120-byte units, 16-byte aligned) with usage counters (same layout as the model record pool).
class cPartsHeap : public wk::mem::cDefiniteHeap {
public:
    void init(unsigned int count);
    cParts* allocParts();
    void release();
    void freeParts(cParts* part);

    unsigned int m_count;                   // +0x38
    unsigned int m_free;                    // +0x3C
    unsigned int m_size;                    // +0x40 bytes
    unsigned int m_minFree;                 // +0x44 lowest number of free units seen
};

// GLOBAL: MAIN 0x1809c1ed0
cPartsHeap g_partsHeap;

// FUNCTION: MAIN 0x180211bc0
cParts::cParts()
    : m_localPos((wk::math::cVec*)&m_local.v[3]), m_worldPos((wk::math::cVec*)&m_world.v[3]),
      m_scale(1.0f, 1.0f, 1.0f, 1.0f), m_scale2(1.0f, 1.0f, 1.0f, 1.0f), m_rotOrder(0), m_next(NULL), m_parent(NULL)
{
    wk::math::cMatrix::Identity(m_local);
    wk::math::cMatrix::Identity(m_world);
}

// FUNCTION: MAIN 0x180211ca0
cParts::~cParts()
{
}

// FUNCTION: MAIN 0x180211cb0 ??_GcParts@@UEAAPEAXI@Z

// The bone pool (g_partsHeap): (re)creates it with room for `count` parts.
// FUNCTION: MAIN 0x180211ce0
void InitPartsHeap(unsigned int count)
{
    g_partsHeap.init(count);
}

// FUNCTION: MAIN 0x180211de0
cParts* FUN_180211de0()
{
    return g_partsHeap.allocParts();
}

// FUNCTION: MAIN 0x180211e50
void ReleasePartsHeap()
{
    g_partsHeap.release();
}

// FUNCTION: MAIN 0x180211ee0
void FUN_180211ee0(cParts* part)
{
    g_partsHeap.freeParts(part);
}

// NONMATCHING: EQUIV; esi/edi swapped for count and this (the record pool's identical init matches).
// SUPERSEDED: MAIN 0x180211f10 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
void cPartsHeap::init(unsigned int count)
{
    release();
    unsigned int size = getNeedSize(sizeof(cParts), count, 0x10);
    create(wk::mem::_MemoryAlloc(size, 0x10, *wk::mem::MemDefaultHeapPtr), sizeof(cParts), count, 0x10);
    m_size = size;
    m_count = count;
    m_free = count;
    m_minFree = count;
}

// Per-frame hook after a bone's matrices are rebuilt (empty).
// FUNCTION: MAIN 0x180211f90
void FUN_180211f90(cParts* part)
{
}

// NONMATCHING: EQUIV; the three home-slot spills (rbx, the EH copy of p, this for the ctor) are in another order
// (early return and single-exit shapes tried).
// SUPERSEDED: MAIN 0x180211fa0 (runs as lifted code, src/main/lifted; this version fails or is unchecked)
cParts* cPartsHeap::allocParts()
{
    void* p = alloc();
    if (p == NULL)
        return NULL;
    m_free--;
    if (m_free < m_minFree)
        m_minFree = m_free;
    memset(p, 0, sizeof(cParts));
    return new (p) cParts;
}

// FUNCTION: MAIN 0x180212010
void cPartsHeap::release()
{
    void* p = getNextUsedWork(NULL);
    while (p != NULL) {
        void* next = getNextUsedWork(p);
        ((cParts*)p)->~cParts();
        p = next;
    }
    void* work = getHeapAddr();
    destroy();
    if (work != NULL)
        wk::mem::_MemoryFree(work);
}

// The skinning matrix of a bone: its world matrix times the translation m_90 (the bind offset).
// FUNCTION: MAIN 0x180212090
void FUN_180212090(cParts* part, wk::math::cMatrix* skin)
{
    wk::math::cMatrix offset;
    wk::math::cMatrix::Identity(offset);
    offset._41 = part->m_90.x;
    offset._42 = part->m_90.y;
    offset._43 = part->m_90.z;
    wk::math::cMatrix::Multiply(*skin, part->m_world, offset);
}

// FUNCTION: MAIN 0x180212100
void cPartsHeap::freeParts(cParts* part)
{
    if (part != NULL) {
        m_free++;
        part->~cParts();
        free(part);
    }
}

// FUNCTION: MAIN 0x180212140
void FUN_180212140(cParts* part, unsigned char order)
{
    part->m_rotOrder = order;
}

// Rebuilds m_local from an explicit position, rotation (plus the offset m_E0) and scale.
// FUNCTION: MAIN 0x180212150
void FUN_180212150(cParts* part, const wk::math::cVec* position, const wk::math::cVec* rotation,
                   const wk::math::cVec* scale)
{
    const wk::math::cVec rot(FUN_18013f2e0(part->m_E0.x + rotation->x), FUN_18013f2e0(part->m_E0.y + rotation->y),
                             FUN_18013f2e0(part->m_E0.z + rotation->z), 1.0f);
    const wk::math::cVec twist(part->m_twist, 0.0f, 0.0f, 1.0f);
    FUN_1801bd200(&part->m_local, position);
    FUN_1801bd250(&part->m_local, &part->m_local, &rot, 0);
    FUN_1801bd290(&part->m_local, &part->m_local, scale);
    FUN_1801bd250(&part->m_local, &part->m_local, &twist, 0);
}

// Rebuilds m_local from the part's own position, rotation (+ m_E0) and scale.
// FUNCTION: MAIN 0x180212270
void FUN_180212270(cParts* part)
{
    const wk::math::cVec rot(FUN_18013f2e0(part->m_E0.x + part->m_rot.x), FUN_18013f2e0(part->m_E0.y + part->m_rot.y),
                             FUN_18013f2e0(part->m_E0.z + part->m_rot.z), 1.0f);
    const wk::math::cVec twist(part->m_twist, 0.0f, 0.0f, 1.0f);
    FUN_1801bd200(&part->m_local, part->m_localPos);
    FUN_1801bd250(&part->m_local, &part->m_local, &rot, 0);
    FUN_1801bd290(&part->m_local, &part->m_local, &part->m_scale);
    FUN_1801bd250(&part->m_local, &part->m_local, &twist, 0);
}

// Rebuilds m_world from the parent: parent world x local, or (model flag 0x40000) without inheriting the parent's
// scale; then applies the extra yaw m_yaw around the world position.
// FUNCTION: MAIN 0x180212390
void FUN_180212390(cParts* part, unsigned int modelFlags)
{
    cParts* parent = part->m_parent;
    if (!(modelFlags & 0x40000)) {
        wk::math::cMatrix::Multiply(part->m_world, parent->m_world, part->m_local);
    } else {
        const wk::math::cVec rot(FUN_18013f2e0(part->m_E0.x + part->m_rot.x),
                                 FUN_18013f2e0(part->m_E0.y + part->m_rot.y),
                                 FUN_18013f2e0(part->m_E0.z + part->m_rot.z), 1.0f);
        wk::math::cVec inverse;
        wk::math::cMatrix* world = &part->m_world;
        inverse.x = 1.0f / parent->m_scale2.x;
        inverse.y = 1.0f / parent->m_scale2.y;
        inverse.z = 1.0f / parent->m_scale2.z;
        inverse.w = 1.0f;
        part->m_scale2.x = parent->m_scale2.x * part->m_scale.x;
        part->m_scale2.y = part->m_scale.y * parent->m_scale2.y;
        part->m_scale2.z = part->m_scale.z * parent->m_scale2.z;
        part->m_scale2.w = 1.0f;
        FUN_1801bd2d0(world, &parent->m_world, part->m_localPos);
        FUN_1801bd290(world, world, &inverse);
        FUN_1801bd250(world, world, &rot, 0);
        FUN_1801bd290(world, world, &part->m_scale2);
    }
    wk::math::cMatrix* world = &part->m_world;
    const wk::math::cVec yaw(0.0f, part->m_yaw, 0.0f, 1.0f);
    wk::math::cVec position;
    position.x = world->_41;
    position.y = world->_42;
    position.z = world->_43;
    position.w = 1.0f;
    wk::math::cMatrix rotation;
    FUN_1801bcfa0(&rotation, &yaw, 0);
    wk::math::cMatrix::Multiply(*world, rotation, *world);
    wk::math::cMatrix::SetTrans(*world, position);
}

// Number of parts in use.
// FUNCTION: MAIN 0x1802125f0
unsigned int GetPartsUsed()
{
    return g_partsHeap.m_count - g_partsHeap.m_free;
}
