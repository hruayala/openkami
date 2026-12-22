#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1802a0000_1802b0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1802da050(); s64 *FUN_1802da050(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64); }
// FUNCTION: MAIN 0x1802a6b10
extern "C" void FUN_1802a6b10(s64 param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((s64 *(*)(u32, u64, s64, u32, float, float, float, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x648, (u64)(*(u64 *)(param_1 + 0xa8)), (s64)(param_1 + 0xb0), 0, 1.0f, 1.0f, 1.0f, 0, 0, 0, 0, 0, 1000, 0, 0));
  if (lVar1 != 0) {
    *(s64 *)(lVar1 + 0x10e8) = param_1;
  }
  *(u8 *)(param_1 + 0x13c6) = 0;
  *(s64 *)(param_1 + 0x11b8) = lVar1;
  return;
}
