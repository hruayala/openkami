#pragma once
// hx::hxWirelessController: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct hx__hxWirelessController {
    u8 pad_00[0x10];
    u32 m_10;  // +0x10
    u64 m_14;  // +0x14
    u64 m_1c;  // +0x1c
    u64 m_24;  // +0x24
    u64 m_2c;  // +0x2c
    u64 m_34;  // +0x34
    u64 m_3c;  // +0x3c
    u64 m_44;  // +0x44
    u64 m_4c;  // +0x4c
    u64 m_54;  // +0x54
    u64 m_5c;  // +0x5c
    u64 m_64;  // +0x64
    u64 m_6c;  // +0x6c
    u64 m_74;  // +0x74
    u64 m_7c;  // +0x7c
    u32 m_84;  // +0x84
    u32 m_88;  // +0x88
    u32 m_8c;  // +0x8c
    u32 m_90;  // +0x90
    u32 m_94;  // +0x94
    u32 m_98;  // +0x98
    u32 m_9c;  // +0x9c
    u32 m_a0;  // +0xa0
    u32 m_a4;  // +0xa4
};
}
#pragma pack(pop)
