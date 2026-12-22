#pragma once
// cKibaShop: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cKibaShop {
    u8 pad_00[0x48];
    s64 m_48;  // +0x48
    u8 pad_50[0x36];
    short m_86;  // +0x86
};
}
#pragma pack(pop)
