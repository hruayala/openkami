#pragma once
// cOptionHelp: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cOptionHelp {
    u8 pad_00[0x10];
    s64 m_10;  // +0x10
    u8 pad_18[0xd0];
    u8 m_e8;  // +0xe8
    u8 pad_e9[0x3];
    short m_ec;  // +0xec
    u16 m_ee;  // +0xee
    int m_f0;  // +0xf0
};
}
#pragma pack(pop)
