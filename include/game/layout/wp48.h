#pragma once
// wp48: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct wp48 {
    s64 m_00;  // +0x0
    u8 pad_08[0xa0];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u8 m_d40;  // +0xd40
    u8 pad_d41[0x2f];
    s64 m_d70;  // +0xd70
    u8 pad_d78[0xbc];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x18];
    float m_e50;  // +0xe50
    float m_e54;  // +0xe54
    u8 pad_e58[0x28];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x260];
    s64 m_10e8;  // +0x10e8
    float m_10f0;  // +0x10f0
};
}
#pragma pack(pop)
