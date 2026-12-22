#pragma once
// cTobira: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cTobira {
    s64 m_00;  // +0x0
    u8 pad_08[0xd38];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0xf0];
    char m_e34;  // +0xe34
    u8 pad_e35[0x24b];
    u32 m_1080;  // +0x1080
    u32 m_1084;  // +0x1084
    u16 m_1088;  // +0x1088
    u16 m_108a;  // +0x108a
    u8 pad_108c[0x6];
    u8 m_1092;  // +0x1092
};
}
#pragma pack(pop)
