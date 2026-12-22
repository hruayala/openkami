// wk::mem allocation entry points and the system heap lifetime.
#include <string.h>

#include "wk/mem/Heap.h"

namespace wk {
namespace mem {

// FUNCTION: KERNEL 0x180041640
void* _MemoryAlloc(unsigned __int64 size, unsigned int align, cHeap& heap)
{
    return heap.alloc(size, align);
}

// FUNCTION: KERNEL 0x180041660
void* _MemoryCalloc(unsigned __int64 size, unsigned int align, cHeap& heap)
{
    void* p = heap.alloc(size, align);
    if (p != NULL)
        memset(p, 0, size);
    return p;
}

// FUNCTION: KERNEL 0x1800416c0
void hxMemSystemClear()
{
    SystemHeap.clear();
}

// FUNCTION: KERNEL 0x1800416d0
void hxMemSystemInitialize(unsigned __int64 size)
{
    if (!SystemHeap.m_initialized) {
        SystemHeap.createHeap(size, NULL, (M2MemoryProtection)2);
        SystemHeap.clear();
        SystemHeap.m_initialized = true;
    }
}

// FUNCTION: KERNEL 0x180041720
void hxMemSystemRelease()
{
    SystemHeap.destroy();
}

} // namespace mem
} // namespace wk
