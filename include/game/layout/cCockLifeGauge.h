#pragma once
// cCockLifeGauge: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cCockLifeGauge {
    u8 pad_00[0x38];
    u32 m_38;  // +0x38
    u32 m_3c;  // +0x3c
    u32 m_40;  // +0x40
    u32 m_44;  // +0x44
    u8 pad_48[0x10];
    u16 m_58;  // +0x58
    u8 pad_5a[0xe];
    int m_68;  // +0x68
    int m_6c;  // +0x6c
    int m_70;  // +0x70
    u16 m_74;  // +0x74
    u8 pad_76[0x2];
    u16 m_78;  // +0x78
    u8 pad_7a[0x2];
    u64 m_7c;  // +0x7c
    u64 m_84;  // +0x84
    u8 m_8c;  // +0x8c
    u32 m_8d;  // +0x8d
    u8 m_91;  // +0x91
};
}
#pragma pack(pop)
