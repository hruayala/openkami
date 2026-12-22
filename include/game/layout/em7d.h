#pragma once
// em7d: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em7d {
    s64 m_00;  // +0x0
    u8 pad_08[0xe2d];
    char m_e35;  // +0xe35
};
}
#pragma pack(pop)
