// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Objects from the C heap: in the Linux program this code shares an image with the game, whose `new` is its own.
#include <new>
#include <stdlib.h>

namespace ok {

template <class T>
T* make()
{
    void* p = malloc(sizeof(T));
    return p ? new (p) T : nullptr;
}

template <class T>
void drop(T* object)
{
    if (object) {
        object->~T();
        free(object);
    }
}

}  // namespace ok
