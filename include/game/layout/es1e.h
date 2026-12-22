#pragma once
// es1e: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct es1e {
    u8 pad_00[0xc8];
    float m_c8;  // +0xc8
    u8 pad_cc[0xc60];
    float m_d2c;  // +0xd2c
    u8 pad_d30[0x10];
    u8 m_d40;  // +0xd40
    u8 pad_d41[0x2f];
    s64 m_d70;  // +0xd70
    u8 m_d78;  // +0xd78
    u8 m_d79;  // +0xd79
    u8 m_d7a;  // +0xd7a
    u8 pad_d7b[0xd5];
    float m_e50;  // +0xe50
    u8 pad_e54[0x26c];
    u8 m_10c0;  // +0x10c0
};
}
#pragma pack(pop)
