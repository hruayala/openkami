#pragma once
// cDogMakimono: the fields its readable functions use (tools/readable_types.py). Offsets and widths are the
// original's; names are the offsets until someone knows the meaning. Generated: do not edit by hand.
#include "auto/d2auto.h"
#pragma pack(push, 1)
namespace layout {
struct cDogMakimono {
    u8 pad_00[0xd40];
    u32 m_d40;  // +0xd40
    u8 pad_d44[0x2c];
    u16 m_d70;  // +0xd70
    u8 pad_d72[0x3];
    char m_d75;  // +0xd75
    u8 pad_d76[0xe];
    u32 m_d84;  // +0xd84
    u8 pad_d88[0x4];
    u32 m_d8c;  // +0xd8c
    u8 pad_d90[0xa4];
    u8 m_e34;  // +0xe34
    u8 pad_e35[0x1];
    u8 m_e36;  // +0xe36
    u8 pad_e37[0x239];
    u32 m_1070;  // +0x1070
};
}
#pragma pack(pop)
