#include "wk/mem/Heap.h"

namespace wk {
namespace mem {

// GLOBAL: KERNEL 0x18011c330
// Dynamic initializer (.text$di) and atexit destructor (end of .text):
// FUNCTION: KERNEL 0x180005ff0 ??__ESystemHeap@mem@wk@@YAXXZ
// FUNCTION: KERNEL 0x18004cdb0 ??__FSystemHeap@mem@wk@@YAXXZ
cSystemHeap SystemHeap;

// FUNCTION: KERNEL 0x1800414c0
cSystemHeap::cSystemHeap() : m_initialized(false)
{
}

// FUNCTION: KERNEL 0x180041550
cSystemHeap::~cSystemHeap()
{
    SystemHeap.destroy();
}

// FUNCTION: KERNEL 0x1800415b0 wk::mem::cSystemHeap::`scalar deleting destructor'

} // namespace mem
} // namespace wk
