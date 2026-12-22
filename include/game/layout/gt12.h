#pragma once
// gt12: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct gt12 {
    u8 pad_00[0xd70];
    short m_d70;  // +0xd70
    u8 pad_d72[0x1e];
    u64 m_d90;  // +0xd90
    u8 pad_d98[0x9c];
    char m_e34;  // +0xe34
    u8 pad_e35[0x4b];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x208];
    u64 m_1090;  // +0x1090
};
}
#pragma pack(pop)
