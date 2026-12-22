#pragma once
// et42: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et42 {
    u8 pad_00[0xe10];
    float m_e10;  // +0xe10
    float m_e14;  // +0xe14
    u8 pad_e18[0x3c];
    float m_e54;  // +0xe54
};
}
#pragma pack(pop)
