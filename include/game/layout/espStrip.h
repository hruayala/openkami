#pragma once
// espStrip: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct espStrip {
    u8 pad_00[0x26f];
    char m_26f;  // +0x26f
    char m_270;  // +0x270
    u8 pad_271[0x5f];
    void *m_2d0;  // +0x2d0
    void *m_2d8;  // +0x2d8
    void *m_2e0;  // +0x2e0
    u8 pad_2e8[0x8];
    float m_2f0;  // +0x2f0
    u8 m_2f4;  // +0x2f4
    u8 pad_2f5[0x3];
    u32 m_2f8;  // +0x2f8
};
}
#pragma pack(pop)
