#pragma once
// cObjPillar: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cObjPillar {
    u8 pad_00[0xa8];
    s64 m_a8;  // +0xa8
    u8 pad_b0[0xc90];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    u16 m_d70;  // +0xd70
    u16 m_d72;  // +0xd72
    u8 pad_d74[0x4];
    u8 m_d78;  // +0xd78
    u8 pad_d79[0xb];
    u32 m_d84;  // +0xd84
    u8 pad_d88[0x4];
    u32 m_d8c;  // +0xd8c
    u8 pad_d90[0x2e0];
    float m_1070;  // +0x1070
};
}
#pragma pack(pop)
