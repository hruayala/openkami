#pragma once

#include "flower_api.h"
#include "hx/RefCounter.h"

namespace hx {

// Base of reference-counted engine objects. The ctor/dtor are header inlines (emitted from run #10); when
// inlined into a derived ctor only the RefCounter vftable store survives next to the derived one.
class KERNEL_API Core : public RefCounter {
public:
    Core() {}
    virtual ~Core() {}
};

// Defined here rather than in RefCounter.h: the original emits it from run #10 (hx/Core.cpp), not from
// run #8 (hx/RefCounter.cpp).
inline RefCounter::RefCounter() : m_refCount(1)
{
}

} // namespace hx
