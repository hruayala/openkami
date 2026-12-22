// Global operator new/delete: everything goes through the wk::mem heaps. Blocks know their heap
// (cAllocHeader::heap), so delete never needs to be told where memory came from.
#include "wk/mem/Heap.h"

using wk::mem::cHeap;

static inline cHeap& systemHeap()
{
    return wk::mem::SystemHeap;
}

// FUNCTION: KERNEL 0x180041730
void* operator new(size_t size, const char* file, int line)
{
    return wk::mem::_MemoryAlloc(size, 16, systemHeap());
}

// FUNCTION: KERNEL 0x180041750
void* operator new(size_t size)
{
    return wk::mem::_MemoryAlloc(size, 16, *wk::mem::MemDefaultHeapPtr);
}

// FUNCTION: KERNEL 0x180041770
void* operator new(size_t size, cHeap& heap)
{
    return wk::mem::_MemoryAlloc(size, 16, heap);
}

// FUNCTION: KERNEL 0x180041780
void* operator new(size_t size, unsigned int align)
{
    return wk::mem::_MemoryAlloc(size, align, *wk::mem::MemDefaultHeapPtr);
}

// FUNCTION: KERNEL 0x180041790
void operator delete(void* p) throw()
{
    if (p != NULL)
        cHeap::freeFromHeap(p);
}

// FUNCTION: KERNEL 0x1800417b0
void operator delete(void* p, cHeap& heap)
{
    if (p != NULL)
        cHeap::freeFromHeap(p);
}

// FUNCTION: KERNEL 0x1800417e0
void operator delete(void* p, const char* file, int line)
{
    if (p != NULL)
        systemHeap().free(p);
}

// FUNCTION: KERNEL 0x180041820
void operator delete(void* p, size_t size)
{
    if (p != NULL)
        cHeap::freeFromHeap(p);
}

// FUNCTION: KERNEL 0x180041850
void* operator new[](size_t size, const char* file, int line)
{
    return wk::mem::_MemoryAlloc(size, 16, systemHeap());
}

// FUNCTION: KERNEL 0x180041870
void* operator new[](size_t size)
{
    return wk::mem::_MemoryAlloc(size, 16, *wk::mem::MemDefaultHeapPtr);
}

// FUNCTION: KERNEL 0x180041890
void* operator new[](size_t size, cHeap& heap)
{
    return wk::mem::_MemoryAlloc(size, 16, heap);
}

// FUNCTION: KERNEL 0x1800418a0
void* operator new[](size_t size, unsigned int align)
{
    return wk::mem::_MemoryAlloc(size, align, *wk::mem::MemDefaultHeapPtr);
}

// FUNCTION: KERNEL 0x1800418b0
void operator delete[](void* p) throw()
{
    if (p != NULL)
        cHeap::freeFromHeap(p);
}

// FUNCTION: KERNEL 0x1800418d0
void operator delete[](void* p, cHeap& heap)
{
    if (p != NULL)
        cHeap::freeFromHeap(p);
}

// FUNCTION: KERNEL 0x180041900
void operator delete[](void* p, const char* file, int line)
{
    if (p != NULL)
        systemHeap().free(p);
}

// FUNCTION: KERNEL 0x180041940
void operator delete[](void* p, size_t size)
{
    if (p != NULL)
        cHeap::freeFromHeap(p);
}
