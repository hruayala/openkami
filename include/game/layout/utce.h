#pragma once
// utce: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct utce {
    u8 pad_00[0xe36];
    u8 m_e36;  // +0xe36
    u8 pad_e37[0x239];
    u8 m_1070;  // +0x1070
    u8 m_1071;  // +0x1071
    u8 m_1072;  // +0x1072
    u8 pad_1073[0x1];
    u32 m_1074;  // +0x1074
    u16 m_1078;  // +0x1078
    u8 m_107a;  // +0x107a
    u8 pad_107b[0x45];
    u64 m_10c0;  // +0x10c0
};
}
#pragma pack(pop)
