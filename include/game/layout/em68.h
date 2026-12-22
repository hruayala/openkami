#pragma once
// em68: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct em68 {
    u8 pad_00[0xd90];
    u64 m_d90;  // +0xd90
    u8 pad_d98[0xe8];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x238];
    char m_10c0;  // +0x10c0
    u8 pad_10c1[0x6f];
    u8 m_1130;  // +0x1130
    u8 pad_1131[0xef];
    u64 m_1220;  // +0x1220
    u64 m_1228;  // +0x1228
    u64 m_1230;  // +0x1230
};
}
#pragma pack(pop)
