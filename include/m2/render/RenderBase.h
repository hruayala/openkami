#pragma once

#include "flower_api.h"
#include "hx/Core.h"

namespace m2 {
namespace render {

// Base of the reference-counted render objects.
class KERNEL_API RenderBase : public hx::Core {
public:
    RenderBase();
    virtual ~RenderBase();
};

// Releases a COM interface and clears the pointer.
template <class T>
void safeRelease(T*& p)
{
    if (p != NULL) {
        p->Release();
        p = NULL;
    }
}

} // namespace render
} // namespace m2
