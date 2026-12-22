#pragma once
// cKiType028: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cKiType028 {
    u8 pad_00[0xd90];
    u64 m_d90;  // +0xd90
    u8 pad_d98[0xe8];
    u64 m_e80;  // +0xe80
    u8 pad_e88[0x1e8];
    u64 m_1070;  // +0x1070
    u8 pad_1078[0x74];
    u32 m_10ec;  // +0x10ec
    u8 pad_10f0[0x65];
    u8 m_1155;  // +0x1155
};
}
#pragma pack(pop)
