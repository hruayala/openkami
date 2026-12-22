#pragma once

#include "flower_api.h"
#include "hx/b32.h"

namespace hx {

// 2D integer size; also used for window positions. Exported from flower_kernel.dll.
struct KERNEL_API Size {
    int w;
    int h;

    Size() = default;
    KERNEL_INLINE Size(int w, int h) : w(w), h(h) {}

    b32 operator==(const Size& other)
    {
        if (w != other.w)
            return false;
        if (h != other.h)
            return false;
        return true;
    }
};

} // namespace hx
