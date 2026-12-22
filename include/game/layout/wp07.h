#pragma once
// wp07: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct wp07 {
    s64 m_00;  // +0x0
    u8 pad_08[0xd38];
    u8 m_d40;  // +0xd40
    u8 pad_d41[0x2f];
    s64 m_d70;  // +0xd70
    u8 pad_d78[0xbc];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x18];
    float m_e50;  // +0xe50
    u8 pad_e54[0x1e];
    u8 m_e72;  // +0xe72
    u8 pad_e73[0xd];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x248];
    u32 m_10d0;  // +0x10d0
};
}
#pragma pack(pop)
