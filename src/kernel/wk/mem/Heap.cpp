// wk::mem heap implementation.
#include <windows.h>
#include <stdlib.h>
#include <string.h>
#include <intrin.h>
#include <new>

#include "wk/mem/Heap.h"

namespace wk {
namespace mem {

static const int NUM_FREE_CHAIN = 32;
static const unsigned int FREE_CHAIN_MIN_SIZE = 0x40;
static const unsigned __int64 VMEM_GRANULARITY = 0x4000;
static const unsigned char FILL_FREE = 0xEF;
static const unsigned int LINK_SIZE = 0x18; // sizeof(cDefiniteHeap::Link), as a 32-bit value

// cAllocIterator family: unused dead code. The derived destructors are defaulted out of line, so they keep
// only the base's vftable store.
// FUNCTION: KERNEL 0x18003fec0
cAllocForwardIterator::~cAllocForwardIterator() = default;

// FUNCTION: KERNEL 0x18003fed0
cAllocIterator::~cAllocIterator()
{
}

// FUNCTION: KERNEL 0x18003fee0
cAllocReverseIterator::~cAllocReverseIterator() = default;

// FUNCTION: KERNEL 0x180040120
void cAllocForwardIterator::_next()
{
    m_header = m_header->next;
}

// FUNCTION: KERNEL 0x180040130
void cAllocReverseIterator::_next()
{
    m_header = m_header->prev;
}

// FUNCTION: KERNEL 0x180040140
void cAllocForwardIterator::_prev()
{
    m_header = m_header->prev;
}

// FUNCTION: KERNEL 0x180040150
void cAllocReverseIterator::_prev()
{
    m_header = m_header->next;
}

// FUNCTION: KERNEL 0x18003ff00 ??_GcAllocForwardIterator@mem@wk@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x18003ff40 ??_GcAllocIterator@mem@wk@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x18003ff80 ??_GcAllocReverseIterator@mem@wk@@UEAAPEAXI@Z

// FUNCTION: KERNEL 0x18003ffc0
void* cVirtualMemory::Alloc(unsigned __int64 request, cHeap* owner, void* reserved, M2MemoryProtection protection)
{
    unsigned __int64 size = (request & ~(VMEM_GRANULARITY - 1)) + ((request & (VMEM_GRANULARITY - 1)) ? VMEM_GRANULARITY : 0);
    void* reservedBase = VirtualAlloc(NULL, size, MEM_RESERVE, PAGE_NOACCESS);
    if (reservedBase != NULL) {
        void* p = VirtualAlloc(reservedBase, size, MEM_COMMIT, PAGE_READWRITE);
        if (p != NULL) {
            base = reservedBase;
            this->size = size;
            this->request = request;
            ptr = p;
            unk20 = 0;
            return p;
        }
        VirtualFree(reservedBase, 0, MEM_RELEASE);
    }
    return NULL;
}

// FUNCTION: KERNEL 0x1800400b0
void cVirtualMemory::Release()
{
    if (ptr != NULL) {
        VirtualFree(ptr, size, MEM_DECOMMIT);
        ptr = NULL;
    }
    if (base != NULL) {
        VirtualFree(base, 0, MEM_RELEASE);
        base = NULL;
        size = 0;
    }
}

// Keeps the NUM_FREE_CHAIN blocks with the largest free gaps.
// FUNCTION: KERNEL 0x180040160
void cHeap::addAllocChainFree(cAllocHeader* header)
{
    if (header->freeSize <= FREE_CHAIN_MIN_SIZE)
        return;
    for (int i = 0; i < NUM_FREE_CHAIN; i++) {
        if (m_freeChain[i] == header)
            return;
    }
    for (int i = NUM_FREE_CHAIN - 1; i >= 0; i--) {
        if (m_freeChain[i] == NULL) {
            m_freeChain[i] = header;
            return;
        }
    }
    for (int i = 0; i < NUM_FREE_CHAIN; i++) {
        if (m_freeChain[i]->freeSize < header->freeSize) {
            m_freeChain[i] = header;
            return;
        }
    }
}

// FUNCTION: KERNEL 0x180040240
void* cDefiniteHeap::alloc()
{
    Link* link = m_free;
    if (link == NULL)
        return NULL;
    m_free = link->next;
    if (link->next != NULL)
        link->next->prev = NULL;
    link->prev = NULL;
    link->next = m_used;
    if (link->next != NULL)
        link->next->prev = link;
    m_used = link;
    return (char*)link - m_unitSize;
}

// FUNCTION: KERNEL 0x1800402a0
void* cHeap::alloc(unsigned __int64 size, unsigned int align)
{
    m2::sync::LockScope lock(&m_lock);
    if (size == 0)
        return NULL;

    sortAllocChainFree();
    for (int i = 0; i < NUM_FREE_CHAIN; i++) {
        if (m_freeChain[i] != NULL) {
            cAllocHeader* header = alloc_(m_freeChain[i], size, align);
            if (header != NULL) {
                m_last = header;
                return header + 1;
            }
        }
    }

    cAllocHeader* block = m_last;
    cAllocHeader* last;
    do {
        if (block == NULL)
            block = m_top;
        last = block;
        cAllocHeader* header = alloc_(block, size, align);
        if (header != NULL) {
            m_last = header;
            return header + 1;
        }
        block = block->next;
        if (block == NULL)
            block = m_top;
    } while (block != m_last);

    while (last->next != NULL)
        last = last->next;
    return suballoc(last, size, align);
}

// FUNCTION: KERNEL 0x180040490
void* cHeapExpandable::alloc(unsigned __int64 size, unsigned int align)
{
    void* p = cHeap::alloc(size, align);
    if (p == NULL) {
        void* work = m_parent->alloc(sizeof(cHeapExpandable), 16);
        if (work != NULL) {
            cHeapExpandable* heap = new (work) cHeapExpandable(m_expandSize);
            heap->create(m_expandSize, m_parent, m_next);
            m_next = heap;
            p = cHeap::alloc(size, align);
        }
    }
    return p;
}

// FUNCTION: KERNEL 0x180040570
void* cHeapExtended::alloc(unsigned __int64 size, unsigned int align)
{
    if (size == 0)
        return NULL;
    m2::sync::LockScope lock(&m_lock);
    cAllocHeader* block;
    cAllocHeader* header;
    if (size < m_reverseThreshold) {
        for (block = m_top; block != NULL; block = block->next) {
            header = alloc_(block, size, align);
            if (header != NULL)
                goto found;
        }
    } else {
        for (block = m_reverseLast; block != NULL; block = block->prev) {
            header = reverse_alloc_(block, size, align);
            if (header != NULL)
                goto found;
        }
    }
    return suballoc(m_reverseLast, size, align);

found:
    if (block == m_reverseLast)
        m_reverseLast = header;
    return header + 1;
}

// Carves an aligned allocation out of the start of `block`'s free gap.
// FUNCTION: KERNEL 0x180040700
cAllocHeader* cHeap::alloc_(cAllocHeader* block, unsigned __int64 size, unsigned int align)
{
    unsigned __int64 need = size + sizeof(cAllocHeader);
    if (block->freeSize < need)
        return NULL;
    char* freeStart = (char*)block + block->size;
    char* data = (char*)(((unsigned __int64)freeStart + sizeof(cAllocHeader) + align - 1) & ~((unsigned __int64)align - 1));
    cAllocHeader* header = (cAllocHeader*)data - 1;
    unsigned __int64 gap = (char*)header - freeStart;
    unsigned __int64 total = gap + need;
    if (block->freeSize < total)
        return NULL;

    header->next = block->next;
    header->prev = block;
    header->size = (unsigned int)need;
    header->freeSize = block->freeSize - (unsigned int)total;
    header->heap = this;
    header->unk20 = 0;
    block->next = header;
    block->freeSize = (unsigned int)gap;
    if (header->next != NULL)
        header->next->prev = header;
    memset(data, FILL_FREE, size);

    removeAllocChainFree(block);
    addAllocChainFree(header);
    return header;
}

// Runs (and frees) every registered clear callback.
// FUNCTION: KERNEL 0x180040840
void cHeap::callClearCallback()
{
    while (m_clearCallbacks != NULL) {
        ClearCallback* node;
        for (;;) {
            node = m_clearCallbacks;
            if (node == NULL)
                return;
            if (_InterlockedCompareExchangePointer((void* volatile*)&m_clearCallbacks, node->next, node) == node)
                break;
        }
        if (node->func != NULL)
            node->func(node->arg);
        free(node);
    }
}

// FUNCTION: KERNEL 0x1800408d0
void cDefiniteHeap::clear()
{
    unsigned int stride = (m_unitSize + LINK_SIZE + m_align - 1) & ~(m_align - 1);
    char* work = (char*)m_work;
    for (unsigned int n = m_count; n != 0; n--) {
        Link* link = (Link*)(work + m_unitSize);
        work += stride;
        link->prev = (Link*)((char*)link - stride);
        link->next = (Link*)((char*)link + stride);
    }
    Link* first = (Link*)((char*)m_work + m_unitSize);
    first->prev = NULL;
    ((Link*)((char*)m_work + (m_count - 1) * stride + m_unitSize))->next = NULL;
    m_free = first;
    m_used = NULL;
}

// FUNCTION: KERNEL 0x180040980
void cHeap::clear()
{
    callClearCallback();
    m2::sync::LockScope lock(&m_lock);
    if (m_heapSize != 0) {
        m_top->next = NULL;
        m_top->prev = NULL;
        m_top->size = sizeof(cAllocHeader);
        m_top->freeSize = m_heapSize - sizeof(cAllocHeader);
        m_top->heap = this;
        m_last = NULL;
        memset(m_freeChain, 0, sizeof(m_freeChain));
    }
}

// FUNCTION: KERNEL 0x180040a50
void cHeapExpandable::clear()
{
    if (m_next != NULL)
        m_next->clear();
    cHeap::clear();
}

// FUNCTION: KERNEL 0x180040a80
void cHeapExtended::clear()
{
    cHeap::clear();
    m_reverseLast = m_top;
}

// FUNCTION: KERNEL 0x180040ab0
bool cHeap::containsAllocChainFree(cAllocHeader* header)
{
    for (int i = 0; i < NUM_FREE_CHAIN; i++) {
        if (m_freeChain[i] == header)
            return true;
    }
    return false;
}

// FUNCTION: KERNEL 0x180040ae0
void cDefiniteHeap::create(void* work, unsigned int unitSize, unsigned int count, unsigned int align)
{
    m_align = align;
    m_work = work;
    m_unitSize = unitSize;
    m_count = count;
    clear();
}

// Takes `size` bytes from `parent` (default heap if NULL); `next` is used when this heap is full.
// FUNCTION: KERNEL 0x180040b00
void* cHeap::create(unsigned int size, cHeap* parent, cHeap* next)
{
    void* work = NULL;
    if (parent == NULL)
        parent = MemDefaultHeapPtr;
    m_protection = parent->m_protection;
    if (size != 0 && (work = _MemoryAlloc(size, 16, *parent)) != NULL) {
        m_top = (cAllocHeader*)work;
        m_last = (cAllocHeader*)work;
        m_heapSize = size;
        clear();
    } else {
        m_top = NULL;
        m_last = NULL;
        memset(m_freeChain, 0, sizeof(m_freeChain));
        m_heapSize = 0;
    }
    m_parent = parent;
    m_next = next;
    postCreate();
    return work;
}

// Top-level heap backed by its own virtual memory.
// FUNCTION: KERNEL 0x180040c00
void cHeap::createHeap(unsigned __int64 size, cHeap* next, M2MemoryProtection protection)
{
    if (size == 0) {
        m_top = NULL;
        m_last = NULL;
        memset(m_freeChain, 0, sizeof(m_freeChain));
        m_heapSize = (unsigned int)size;
    } else {
        m_protection = protection;
        cAllocHeader* top = (cAllocHeader*)m_vmem.Alloc(size, this, NULL, protection);
        m_top = top;
        m_last = top;
        if (m_top == NULL)
            abort();
        m_heapSize = (unsigned int)size;
        clear();
    }
    m_next = next;
    postCreate();
}

// FUNCTION: KERNEL 0x180040cc0
void cDefiniteHeap::destroy()
{
    m_work = NULL;
    m_free = NULL;
    m_used = NULL;
}

// FUNCTION: KERNEL 0x180040ce0
void cHeap::destroy()
{
    callClearCallback();
    if (m_parent == NULL)
        m_vmem.Release();
    init();
}

// FUNCTION: KERNEL 0x180040d80
void cHeapExpandable::destroy()
{
    if (m_next != NULL) {
        void* work = m_next->getHeapAddr();
        m_next->destroy();
        m_parent->free(m_next);
        m_parent->free(work);
    }
    cHeap::destroy();
}

// FUNCTION: KERNEL 0x180040df0
void cDefiniteHeap::free(void* p)
{
    if (p == NULL)
        return;
    Link* link = (Link*)((char*)p + m_unitSize);
    if (link->prev != NULL)
        link->prev->next = link->next;
    else
        m_used = link->next;
    if (link->next != NULL)
        link->next->prev = link->prev;
    link->prev = NULL;
    link->next = m_free;
    if (link->next != NULL)
        link->next->prev = link;
    m_free = link;
}

// FUNCTION: KERNEL 0x180040e50
void cHeap::free(void* p)
{
    m2::sync::LockScope lock(&m_lock);
    free_(p);
}

// FUNCTION: KERNEL 0x180040ee0
void cHeapExtended::free(void* p)
{
    m2::sync::LockScope lock(&m_lock);
    cAllocHeader* header = (cAllocHeader*)p - 1;
    if (header == m_reverseLast)
        m_reverseLast = header->prev;
    cHeap::free_(p);
}

// Merges the block into the previous one's free gap.
// FUNCTION: KERNEL 0x180040f80
void cHeap::free_(void* p)
{
    if (p == NULL)
        return;
    cAllocHeader* header = (cAllocHeader*)p - 1;
    if (header == m_last)
        m_last = header->prev;
    cAllocHeader* prev = header->prev;
    prev->next = header->next;
    prev->freeSize += header->freeSize + header->size;
    if (header->next != NULL)
        header->next->prev = prev;
    removeAllocChainFree(header);
    addAllocChainFree(prev);
    memset(header, FILL_FREE, header->size);
}

// FUNCTION: KERNEL 0x180041050
unsigned int cDefiniteHeap::getNeedSize(unsigned int unitSize, unsigned int count, unsigned int align)
{
    return ((unitSize + LINK_SIZE + align - 1) & ~(align - 1)) * count;
}

// FUNCTION: KERNEL 0x180041070
void* cDefiniteHeap::getNextUsedWork(void* p)
{
    if (p != NULL) {
        Link* next = ((Link*)((char*)p + m_unitSize))->next;
        if (next == NULL)
            return NULL;
        return (char*)next - m_unitSize;
    }
    if (m_used == NULL)
        return NULL;
    return (char*)m_used - m_unitSize;
}

// FUNCTION: KERNEL 0x1800410b0
void cHeap::init()
{
    if (m_parent != NULL && m_top != NULL && m_top != (cAllocHeader*)0xEFEFEFEFEFEFEFEF && *(unsigned int*)m_top != 0xEFEFEFEF)
        m_parent->free(m_top);
    m_parent = NULL;
    m_next = NULL;
    m_heapSize = 0;
    m_vmem.ptr = NULL;
    m_vmem.unk20 = 0;
    m_vmem.base = NULL;
    m_vmem.size = 0;
    m_top = NULL;
    m_last = NULL;
    memset(m_freeChain, 0, sizeof(m_freeChain));
}

// FUNCTION: KERNEL 0x180041160
void cHeap::postCreate()
{
}

// FUNCTION: KERNEL 0x180041170
void cHeapExtended::postCreate()
{
    m_reverseLast = m_top;
}

// Only shrinking in place is supported; the block is returned unchanged otherwise.
// FUNCTION: KERNEL 0x180041180
void* cHeap::realloc(void* p, unsigned __int64 size, unsigned int align)
{
    m2::sync::LockScope lock(&m_lock);
    cAllocHeader* header = (cAllocHeader*)p - 1;
    size += sizeof(cAllocHeader);
    if (size <= header->size) {
        unsigned int shrink = header->size - (unsigned int)size;
        header->size -= shrink;
        header->freeSize += shrink;
    }
    return p;
}

// FUNCTION: KERNEL 0x180041200
bool cHeap::registerClearCallback(void* arg, void (*func)(void*))
{
    ClearCallback* node = (ClearCallback*)alloc(sizeof(ClearCallback), 16);
    if (node == NULL)
        return false;
    node->arg = arg;
    node->func = func;
    node->next = (ClearCallback*)_InterlockedExchangePointer((void* volatile*)&m_clearCallbacks, node);
    return true;
}

// FUNCTION: KERNEL 0x180041280
void cHeap::removeAllocChainFree(cAllocHeader* header)
{
    for (int i = 0; i < NUM_FREE_CHAIN; i++) {
        if (m_freeChain[i] == header) {
            m_freeChain[i] = NULL;
            return;
        }
    }
}

// Carves an aligned allocation out of the end of `block`'s free gap.
// FUNCTION: KERNEL 0x1800412c0
cAllocHeader* cHeapExtended::reverse_alloc_(cAllocHeader* block, unsigned __int64 size, unsigned int align)
{
    unsigned __int64 need = size + sizeof(cAllocHeader);
    if (block->freeSize < need)
        return NULL;
    char* freeStart = (char*)block + block->size;
    char* freeEnd = freeStart + block->freeSize;
    cAllocHeader* header = (cAllocHeader*)(((unsigned __int64)(freeEnd - size - 1) & ~((unsigned __int64)align - 1)) - sizeof(cAllocHeader));
    if ((char*)header < freeStart || block->freeSize < (unsigned __int64)((char*)header - freeStart) + need)
        return NULL;

    header->next = block->next;
    header->prev = block;
    header->size = (unsigned int)need;
    header->freeSize = (unsigned int)(freeEnd - (char*)header) - (unsigned int)need;
    header->heap = this;
    header->unk20 = 0;
    block->freeSize = (unsigned int)((char*)header - freeStart);
    block->next = header;
    if (header->next != NULL)
        header->next->prev = header;
    memset(header + 1, FILL_FREE, size);

    removeAllocChainFree(block);
    addAllocChainFree(header);
    return header;
}

// FUNCTION: KERNEL 0x180041420
// FUNCTION: KERNEL 0x18003fe90 <lambda_*>::<lambda_invoker_cdecl>
void cHeap::sortAllocChainFree()
{
    // Ascending by address, empty slots last.
    qsort(m_freeChain, NUM_FREE_CHAIN, sizeof(m_freeChain[0]), [](const void* a, const void* b) -> int {
        cAllocHeader* x = *(cAllocHeader* const*)a;
        cAllocHeader* y = *(cAllocHeader* const*)b;
        if (x == NULL)
            return 1;
        if (y == NULL)
            return -1;
        if (x < y)
            return -1;
        return x > y;
    });
}

// Allocates from the next heap and links its blocks after `last`.
// FUNCTION: KERNEL 0x180041450
void* cHeap::suballoc(cAllocHeader* last, unsigned __int64 size, unsigned int align)
{
    if (m_next != NULL) {
        void* p = m_next->alloc(size, align);
        cAllocHeader* header = (cAllocHeader*)p - 1;
        header->heap = this;
        header->prev->heap = this;
        last->next = header->prev;
        return p;
    }
    return NULL;
}

} // namespace mem
} // namespace wk
