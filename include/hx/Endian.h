#pragma once

#include "flower_api.h"

namespace hx {
namespace endian {

// Little-endian value as stored in a file (PC is little-endian, so this is a plain wrapper).
template <class T>
struct LE {
    LE() {}

    operator T() const { return value; }

    T value;
};

} // namespace endian
} // namespace hx
