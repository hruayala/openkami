#pragma once
// ef00: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ef00 {
    u8 pad_00[0x1078];
    u8 m_1078;  // +0x1078
    u8 pad_1079[0x7];
    u64 m_1080;  // +0x1080
    u64 m_1088;  // +0x1088
};
}
#pragma pack(pop)
