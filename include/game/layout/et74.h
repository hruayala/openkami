#pragma once
// et74: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et74 {
    u8 pad_00[0xb4];
    float m_b4;  // +0xb4
    u8 pad_b8[0xd7c];
    u32 m_e34;  // +0xe34
    u8 pad_e38[0x48];
    u32 *m_e80;  // +0xe80
    u8 pad_e88[0x1e8];
    float m_1070;  // +0x1070
    u8 pad_1074[0x4];
    float m_1078;  // +0x1078
    u8 pad_107c[0x6];
    u8 m_1082;  // +0x1082
    u32 m_1083;  // +0x1083
    u8 m_1087;  // +0x1087
};
}
#pragma pack(pop)
