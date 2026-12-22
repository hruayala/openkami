#pragma once
// cCockSgInkGauge: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cCockSgInkGauge {
    u8 pad_00[0x68];
    u32 m_68;  // +0x68
    u32 m_6c;  // +0x6c
    int m_70;  // +0x70
    int m_74;  // +0x74
    int m_78;  // +0x78
    float m_7c;  // +0x7c
    u64 m_80;  // +0x80
    short m_88;  // +0x88
    u8 pad_8a[0x2];
    u8 m_8c;  // +0x8c
};
}
#pragma pack(pop)
