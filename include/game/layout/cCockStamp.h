#pragma once
// cCockStamp: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cCockStamp {
    u8 pad_00[0x48];
    u32 m_48;  // +0x48
    u32 m_4c;  // +0x4c
    u8 pad_50[0x18];
    u32 m_68;  // +0x68
    float m_6c;  // +0x6c
    float m_70;  // +0x70
    float m_74;  // +0x74
    u32 m_78;  // +0x78
    u16 m_7c;  // +0x7c
    char m_7e;  // +0x7e
};
}
#pragma pack(pop)
