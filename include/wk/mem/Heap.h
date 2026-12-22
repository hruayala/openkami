// wk::mem heaps (flower_kernel.dll): block-chained heaps with a cache of the 32 largest free gaps.
#pragma once

#include "flower_api.h"
#include "m2/sync/SyncObject.h"

namespace wk {
namespace mem {

enum M2MemoryProtection {};

class cHeap;

// Header in front of every allocation (and of every heap's first block). The free gap of a block is
// the space between its end (this + size) and the next header.
struct cAllocHeader {
    cAllocHeader* prev;    // +0x00
    cAllocHeader* next;    // +0x08
    unsigned int size;     // +0x10 bytes used, header included
    unsigned int freeSize; // +0x14 free bytes following this block
    cHeap* heap;           // +0x18 owner
    unsigned int unk20;    // +0x20
};

// Walks a heap's block chain (unused in the kernel). TODO(names): the step functions only need to sort
// between cVirtualMemory::Release and cHeap::addAllocChainFree.
class cAllocIterator {
public:
    virtual ~cAllocIterator();
    virtual void _next() = 0;
    virtual void _prev() = 0;

protected:
    cAllocHeader* m_header; // +0x08
};

class cAllocForwardIterator : public cAllocIterator {
public:
    virtual ~cAllocForwardIterator();
    virtual void _next();
    virtual void _prev();
};

class cAllocReverseIterator : public cAllocIterator {
public:
    virtual ~cAllocReverseIterator();
    virtual void _next();
    virtual void _prev();
};

class KERNEL_API cHeapCommon {
public:
    enum eType { TYPE_HEAP = 0, TYPE_DEFINITE = 1 };

    cHeapCommon(eType type) : m_type(type) {}
    eType getHeapType() const { return m_type; }

private:
    eType m_type;
};

// Reserved + committed range of virtual memory owned by a top-level heap.
struct cVirtualMemory {
    void* Alloc(unsigned __int64 size, cHeap* owner, void* reserved, M2MemoryProtection protection);
    void Release();

    void* base;              // +0x00
    unsigned __int64 size;   // +0x08 rounded to 16 KiB
    unsigned __int64 request; // +0x10
    void* ptr;               // +0x18 committed memory
    unsigned __int64 unk20;  // +0x20
};

class KERNEL_API cHeap : public cHeapCommon {
public:
    KERNEL_INLINE cHeap() : cHeapCommon(TYPE_HEAP), m_last(NULL), m_clearCallbacks(NULL) { init(); }
    KERNEL_INLINE virtual ~cHeap() {}

    virtual void clear();
    virtual void destroy();
    virtual void* alloc(unsigned __int64 size, unsigned int align);
    virtual void free(void* p);

    void* create(unsigned int size, cHeap* parent, cHeap* next);
    void createHeap(unsigned __int64 size, cHeap* next, M2MemoryProtection protection);
    void* realloc(void* p, unsigned __int64 size, unsigned int align);
    bool registerClearCallback(void* arg, void (*func)(void*));

    KERNEL_INLINE void* getHeapAddr() const { return m_top; }
    KERNEL_INLINE bool isValid() const { return m_top != NULL; }
    static cHeap* getHeapPtr(void* p) { return ((cAllocHeader*)p - 1)->heap; }
    static void freeFromHeap(void* p)
    {
        if (p != NULL)
            getHeapPtr(p)->free(p);
    }

protected:
    struct ClearCallback {
        void (*func)(void*);
        void* arg;
        ClearCallback* next;
    };

    virtual void postCreate();
    virtual void free_(void* p);

    cAllocHeader* alloc_(cAllocHeader* block, unsigned __int64 size, unsigned int align);
    void* suballoc(cAllocHeader* last, unsigned __int64 size, unsigned int align);
    void addAllocChainFree(cAllocHeader* header);
    void removeAllocChainFree(cAllocHeader* header);
    bool containsAllocChainFree(cAllocHeader* header);
    void sortAllocChainFree();
    void callClearCallback();

private:
    void init();

protected:
    cHeap* m_parent;                     // +0x10 memory comes from (and goes back to) this heap
    cHeap* m_next;                       // +0x18 heap tried when this one is full
    cAllocHeader* m_top;                 // +0x20 first block
    cAllocHeader* m_last;                // +0x28 where the next search starts
    cAllocHeader* m_freeChain[32];       // +0x30 blocks with the largest free gaps
    unsigned int m_heapSize;             // +0x130
    cVirtualMemory m_vmem;               // +0x138
    m2::sync::SpinLockObject m_lock;     // +0x160
    ClearCallback* m_clearCallbacks;     // +0x170
    M2MemoryProtection m_protection;     // +0x178
};

// Grows by chaining another heap of m_expandSize bytes (allocated from the parent) when full.
class KERNEL_API cHeapExpandable : public cHeap {
public:
    KERNEL_INLINE cHeapExpandable(unsigned int expandSize) : m_expandSize(expandSize) {}
    KERNEL_INLINE virtual ~cHeapExpandable() {}

    virtual void clear();
    virtual void destroy();
    virtual void* alloc(unsigned __int64 size, unsigned int align);

private:
    const unsigned int m_expandSize; // +0x180 (const: the original has no copy assignment)
};

// Small requests are placed from the bottom, requests >= m_reverseThreshold from the top down.
class KERNEL_API cHeapExtended : public cHeap {
public:
    KERNEL_INLINE cHeapExtended(unsigned int reverseThreshold) : m_reverseThreshold(reverseThreshold) { m_reverseLast = NULL; }
    KERNEL_INLINE virtual ~cHeapExtended() {}

    virtual void clear();
    virtual void* alloc(unsigned __int64 size, unsigned int align);
    virtual void free(void* p);

protected:
    virtual void postCreate();
    cAllocHeader* reverse_alloc_(cAllocHeader* block, unsigned __int64 size, unsigned int align);

private:
    const unsigned int m_reverseThreshold; // +0x180 (const: the original has no copy assignment)
    cAllocHeader* m_reverseLast;     // +0x188
};

// Pool of equally sized units. Each unit is followed by a Link (free list or used list).
class KERNEL_API cDefiniteHeap : public cHeapCommon {
public:
    KERNEL_INLINE cDefiniteHeap() : cHeapCommon(TYPE_DEFINITE), m_work(NULL), m_unitSize(0), m_count(0), m_align(0), m_free(NULL), m_used(NULL)
    {
        destroy();
    }
    KERNEL_INLINE virtual ~cDefiniteHeap() {}

    void create(void* work, unsigned int unitSize, unsigned int count, unsigned int align);
    void destroy();
    void clear();
    void* alloc();
    void free(void* p);
    KERNEL_INLINE void* getHeapAddr() { return m_work; }
    void* getNextUsedWork(void* p);
    static unsigned int getNeedSize(unsigned int unitSize, unsigned int count, unsigned int align);

private:
    struct Link {
        Link* prev;
        Link* next;
        void* unk10;
    };

    // +0x08 cHeapCommon
    void* m_work;           // +0x10
    unsigned int m_unitSize; // +0x18
    unsigned int m_count;   // +0x1C
    unsigned int m_align;   // +0x20
    Link* m_free;           // +0x28
    Link* m_used;           // +0x30
};

// Top-level heap all other memory comes from (64 MiB by default, see hxMemSystemInitialize).
class cSystemHeap : public cHeap {
public:
    cSystemHeap();
    virtual ~cSystemHeap();

    bool m_initialized; // +0x180
};

KERNEL_API extern cSystemHeap SystemHeap;
KERNEL_API extern cHeap* MemDefaultHeapPtr;

KERNEL_API void* _MemoryAlloc(unsigned __int64 size, unsigned int align, cHeap& heap);
KERNEL_API void* _MemoryCalloc(unsigned __int64 size, unsigned int align, cHeap& heap);
KERNEL_INLINE KERNEL_API inline void* _MemoryRealloc(void* p, unsigned int size, unsigned int align, cHeap& heap)
{
    return heap.realloc(p, size, align);
}
KERNEL_INLINE KERNEL_API inline void _MemoryFree(void* p)
{
    cHeap::freeFromHeap(p);
}
KERNEL_INLINE KERNEL_API inline void _MemoryFreeHeap(void* p, cHeap& heap)
{
    if (p != NULL)
        heap.free(p);
}
KERNEL_INLINE KERNEL_API inline void MemClearHeap(cHeap& heap)
{
    heap.clear();
}
KERNEL_API void hxMemSystemInitialize(unsigned __int64 size);
KERNEL_API void hxMemSystemClear();
KERNEL_API void hxMemSystemRelease();
KERNEL_API void MemSetDefaultHeap(cHeap& heap);

} // namespace mem
} // namespace wk
