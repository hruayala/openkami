#pragma once
// em3d: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em3d {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xec];
    u32 m_e30;  // +0xe30
    u8 pad_e34[0x2];
    char m_e36;  // +0xe36
    u8 pad_e37[0x1d];
    u32 m_e54;  // +0xe54
    u32 m_e58;  // +0xe58
    u8 pad_e5c[0x16];
    u16 m_e72;  // +0xe72
    u8 pad_e74[0xc];
    u32 *m_e80;  // +0xe80
};
}
#pragma pack(pop)
