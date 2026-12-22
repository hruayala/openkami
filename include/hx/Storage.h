#pragma once

#include "flower_api.h"
#include "hx/b32.h"

namespace hx {
namespace storage {

// Root directory prepended to storage paths ("" until setRootPath is called).
KERNEL_API const char* getRootPath();
// Sets the root directory (a trailing '/' is appended when missing); NULL restores the default.
KERNEL_API b32 setRootPath(const char* path);

} // namespace storage
} // namespace hx
