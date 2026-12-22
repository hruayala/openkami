#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1803f0000_180400000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// NONMATCHING: Bit test encoding and early return layout differ.
// FUNCTION: MAIN 0x1803f3190
extern "C" u8 FUN_1803f3190(u8* manager, int index)
{
    const u8* entry = ((u8**)(manager + 0x358))[index];
    if (!entry || !((*(volatile const u32*)(entry + 0x24) >> 17) & 1))
        return 0;
    return entry[0x3c];
}

namespace ext { extern u8 DAT_180b6b2bc[]; }
// NONMATCHING: Bit test encoding and early return layout differ.
// FUNCTION: MAIN 0x1803f31f0
extern "C" u8 FUN_1803f31f0(u8* manager, int index)
{
    const u8* entry = ((u8**)(manager + 0x358))[index];
    if (!entry || ((*(volatile u32*)ext::DAT_180b6b2bc >> 29) & 1) || !(entry[0x26] & 1))
        return 0;
    return entry[0x3c];
}

namespace ext { u8 FUN_18020ad80(const u8*); }
// NONMATCHING: Uses a branch instead of SETAE for the boolean return.
// FUNCTION: MAIN 0x1803f3300
extern "C" bool FUN_1803f3300(u8* manager, u32 index)
{
    const u8* object = ((u8**)(manager + 0x198))[index];
    return !object || ext::FUN_18020ad80(object) >= 1;
}

namespace ext { extern u8 DAT_180b4df9c[]; }
// NONMATCHING: difftest VERIFIED with signed 16-bit input and a 32-bit return
// FUNCTION: MAIN 0x1803f6f20
extern "C" u32 FUN_1803f6f20()
{
  const short value = *reinterpret_cast<const short*>(ext::DAT_180b4df9c);
  if (value < 0x708) {
    return 1;
  }
  if (value < 0xa8c) {
    return 2;
  }
  if (value < 0xe10) {
    return 3;
  }
  return value < 0x1194 ? 4 : 5;
}
