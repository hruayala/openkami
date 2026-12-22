#pragma once
// utf9: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct utf9 {
    u8 pad_00[0xe36];
    u8 m_e36;  // +0xe36
    u8 pad_e37[0x1];
    int m_e38;  // +0xe38
};
}
#pragma pack(pop)
