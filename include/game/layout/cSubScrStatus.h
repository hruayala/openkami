#pragma once
// cSubScrStatus: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cSubScrStatus {
    s64 m_00;  // +0x0
    u8 pad_08[0x44];
    u64 m_4c;  // +0x4c
    u8 pad_54[0xc];
    s64 m_60;  // +0x60
    u8 pad_68[0x80];
    s64 m_e8;  // +0xe8
    u8 pad_f0[0x190];
    u32 m_280;  // +0x280
    u16 m_284;  // +0x284
    u32 m_286;  // +0x286
    u16 m_28a;  // +0x28a
    u16 m_28c;  // +0x28c
    u32 m_28e;  // +0x28e
    u16 m_292;  // +0x292
    u16 m_294;  // +0x294
    char m_296;  // +0x296
    u16 m_297;  // +0x297
    u8 m_299;  // +0x299
    char m_29a;  // +0x29a
    u16 m_29b;  // +0x29b
    u8 pad_29d[0x1];
    u8 m_29e;  // +0x29e
    u32 m_29f;  // +0x29f
    u8 pad_2a3[0x1];
    u64 m_2a4;  // +0x2a4
    u32 m_2ac;  // +0x2ac
    u32 m_2b0;  // +0x2b0
    u32 m_2b4;  // +0x2b4
    u16 m_2b8;  // +0x2b8
    u8 pad_2ba[0x1];
    u8 m_2bb;  // +0x2bb
    u16 m_2bc;  // +0x2bc
};
}
#pragma pack(pop)
