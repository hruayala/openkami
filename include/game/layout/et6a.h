#pragma once
// et6a: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et6a {
    u8 pad_00[0xd2c];
    u32 m_d2c;  // +0xd2c
    u8 pad_d30[0x10];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x4];
    u16 m_e3c;  // +0xe3c
    u8 pad_e3e[0x42];
    u32 *m_e80;  // +0xe80
};
}
#pragma pack(pop)
