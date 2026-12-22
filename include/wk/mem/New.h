#pragma once

#include <stddef.h>

namespace wk {
namespace mem {
class cHeap;
}
} // namespace wk

// Kernel-internal operator new/delete overloads (src/kernel/wk/mem/New.cpp); not exported.
void* operator new(size_t size, const char* file, int line);
void* operator new(size_t size, wk::mem::cHeap& heap);
void* operator new(size_t size, unsigned int align);
void operator delete(void* p, wk::mem::cHeap& heap);
void operator delete(void* p, const char* file, int line);
void* operator new[](size_t size, const char* file, int line);
void* operator new[](size_t size, wk::mem::cHeap& heap);
void* operator new[](size_t size, unsigned int align);
void operator delete[](void* p, wk::mem::cHeap& heap);
void operator delete[](void* p, const char* file, int line);

// Allocation with (no) source location, as used by the release build.
#define HX_NEW new (NULL, 0)

namespace hx {

// Deletes an object and clears the pointer. TODO(names): sorts before safeDeleteArray.
template <class T>
void safeDelete(T*& p)
{
    if (p != NULL) {
        delete p;
        p = NULL;
    }
}

template <class T>
void safeDeleteArray(T*& p)
{
    if (p != NULL) {
        delete[] p;
        p = NULL;
    }
}

} // namespace hx
