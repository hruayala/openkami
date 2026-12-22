#pragma once
// hm25: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct hm25 {
    s64 m_00;  // +0x0
    u8 pad_08[0x121d];
    char m_1225;  // +0x1225
    u8 pad_1226[0x32];
    s64 m_1258;  // +0x1258
    u8 pad_1260[0x60];
    u8 m_12c0;  // +0x12c0
};
}
#pragma pack(pop)
