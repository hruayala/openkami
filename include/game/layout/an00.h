#pragma once
// an00: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct an00 {
    u8 pad_00[0xe34];
    u16 m_e34;  // +0xe34
    u8 m_e36;  // +0xe36
    u8 m_e37;  // +0xe37
    u8 pad_e38[0x48];
    u32 *m_e80;  // +0xe80
};
}
#pragma pack(pop)
