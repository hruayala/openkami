#pragma once
// ute7: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct ute7 {
    u8 pad_00[0xa8];
    u8 *m_a8;  // +0xa8
    u8 pad_b0[0xcc0];
    short m_d70;  // +0xd70
    u8 pad_d72[0x6];
    u8 m_d78;  // +0xd78
    u8 pad_d79[0xbb];
    char m_e34;  // +0xe34
    u8 pad_e35[0x1];
    char m_e36;  // +0xe36
};
}
#pragma pack(pop)
