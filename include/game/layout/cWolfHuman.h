#pragma once
// cWolfHuman: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cWolfHuman {
    u8 pad_00[0xd2c];
    u32 m_d2c;  // +0xd2c
    u8 pad_d30[0x250];
    u32 m_f80;  // +0xf80
    u64 m_f84;  // +0xf84
    u8 pad_f8c[0x12c];
    u64 m_10b8;  // +0x10b8
};
}
#pragma pack(pop)
