#pragma once
// hm24: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct hm24 {
    u8 pad_00[0x1226];
    char m_1226;  // +0x1226
    u8 pad_1227[0x31];
    int m_1258;  // +0x1258
};
}
#pragma pack(pop)
