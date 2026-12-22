#pragma once

#include <string.h>

namespace hx {

// Clears an object (struct or fixed-size array). Not declared inline: the kernel is built with /Zc:inline,
// and the original still emits one copy per instantiation in each object that uses it.
// TODO(names): only "a template sorting after safeRelease" is known.
template <class T>
void zeroMemory(T& value)
{
    memset(&value, 0, sizeof(T));
}

} // namespace hx
