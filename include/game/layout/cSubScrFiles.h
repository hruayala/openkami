#pragma once
// cSubScrFiles: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cSubScrFiles {
    u8 pad_00[0x50];
    u32 m_50;  // +0x50
    u8 pad_54[0xc];
    s64 *m_60;  // +0x60
    s64 *m_68;  // +0x68
    s64 *m_70;  // +0x70
    s64 *m_78;  // +0x78
    s64 *m_80;  // +0x80
    s64 *m_88;  // +0x88
    s64 *m_90;  // +0x90
    s64 *m_98;  // +0x98
    u8 pad_a0[0x30];
    u16 m_d0;  // +0xd0
};
}
#pragma pack(pop)
