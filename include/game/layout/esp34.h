#pragma once
// esp34: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct esp34 {
    u8 pad_00[0x160];
    float m_160;  // +0x160
    float m_164;  // +0x164
    float m_168;  // +0x168
    u8 pad_16c[0x154];
    float m_2c0;  // +0x2c0
    u8 m_2c4;  // +0x2c4
};
}
#pragma pack(pop)
