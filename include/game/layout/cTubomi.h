#pragma once
// cTubomi: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cTubomi {
    s64 m_00;  // +0x0
    u8 pad_08[0xe08];
    u32 m_e10;  // +0xe10
    u32 m_e14;  // +0xe14
    u8 pad_e18[0x1e];
    char m_e36;  // +0xe36
    u8 pad_e37[0x1d];
    u32 m_e54;  // +0xe54
    u8 pad_e58[0x2e8];
    s64 m_1140;  // +0x1140
    u32 m_1148;  // +0x1148
};
}
#pragma pack(pop)
