#pragma once
// utf0: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct utf0 {
    u8 pad_00[0xa8];
    u8 *m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    short m_d70;  // +0xd70
    u8 pad_d72[0x6];
    u8 m_d78;  // +0xd78
    u8 pad_d79[0xbb];
    char m_e34;  // +0xe34
};
}
#pragma pack(pop)
