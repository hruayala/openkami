#pragma once
// et8c: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct et8c {
    s64 m_00;  // +0x0
    u8 pad_08[0xd24];
    float m_d2c;  // +0xd2c
    u8 pad_d30[0x104];
    char m_e34;  // +0xe34
    u8 pad_e35[0x4b];
    s64 m_e80;  // +0xe80
    u8 pad_e88[0x1f0];
    s64 m_1078;  // +0x1078
};
}
#pragma pack(pop)
