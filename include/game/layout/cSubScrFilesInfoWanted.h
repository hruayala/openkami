#pragma once
// cSubScrFilesInfoWanted: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cSubScrFilesInfoWanted {
    u8 pad_00[0x8];
    u64 m_08;  // +0x8
    u8 pad_10[0x38];
    int m_48;  // +0x48
    u8 pad_4c[0x4];
    char m_50;  // +0x50
    char m_51;  // +0x51
    u16 m_52;  // +0x52
    u8 pad_54[0xc];
    u8 m_60;  // +0x60
    u16 m_61;  // +0x61
    u8 m_63;  // +0x63
    u8 m_64;  // +0x64
    u8 m_65;  // +0x65
    u8 pad_66[0x14];
    u8 m_7a;  // +0x7a
    u8 pad_7b[0x1];
    u32 m_7c;  // +0x7c
    s32 m_80;  // +0x80
};
}
#pragma pack(pop)
