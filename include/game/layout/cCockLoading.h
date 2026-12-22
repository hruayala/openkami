#pragma once
// cCockLoading: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cCockLoading {
    u8 pad_00[0x68];
    int m_68;  // +0x68
    float m_6c;  // +0x6c
    u64 m_70;  // +0x70
    u32 m_78;  // +0x78
    u8 pad_7c[0x320];
    u8 m_39c;  // +0x39c
};
}
#pragma pack(pop)
