#pragma once
// em40: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em40 {
    u8 pad_00[0xe34];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x48];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x3c8];
    u8 m_1250;  // +0x1250
};
}
#pragma pack(pop)
