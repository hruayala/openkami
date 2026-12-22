#pragma once
// em17: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em17 {
    u8 pad_00[0xe72];
    u8 m_e72;  // +0xe72
    u8 pad_e73[0x3];
    char m_e76;  // +0xe76
    u8 pad_e77[0x3a1];
    u32 m_1218;  // +0x1218
};
}
#pragma pack(pop)
