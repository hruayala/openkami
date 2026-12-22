#pragma once
// et0f: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et0f {
    u8 pad_00[0xe80];
    u64 m_e80;  // +0xe80
    u8 pad_e88[0x278];
    u64 m_1100;  // +0x1100
};
}
#pragma pack(pop)
