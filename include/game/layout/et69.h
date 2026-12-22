#pragma once
// et69: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et69 {
    u8 pad_00[0xd2c];
    u32 m_d2c;  // +0xd2c
    u8 pad_d30[0x10];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    short m_d70;  // +0xd70
    u8 pad_d72[0xc2];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x1b];
    float m_e50;  // +0xe50
};
}
#pragma pack(pop)
