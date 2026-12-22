#pragma once
// em4d: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em4d {
    u8 pad_00[0x10c0];
    char m_10c0;  // +0x10c0
    u8 pad_10c1[0x6f];
    u8 m_1130;  // +0x1130
    u8 pad_1131[0xe7];
    u8 m_1218;  // +0x1218
    u8 pad_1219[0x1f];
    u64 m_1238;  // +0x1238
};
}
#pragma pack(pop)
