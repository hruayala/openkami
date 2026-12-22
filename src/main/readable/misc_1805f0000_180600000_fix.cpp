#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1805f0000_180600000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180899fb0[]; extern u8 DAT_180b743a0[]; void FUN_180189170(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x1805f80c0
extern "C" void FUN_1805f80c0()
{
  u64 uVar1;
  D2Buf<40> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  uVar1 = (u64)(((u64(*)(u32 *, u32))ext::FUN_180189170)((u32 *)(((u8 *)ext::DAT_180899fb0)), 0x39f));
  if ((char)uVar1 != '\0') {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
    uVar1 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x39f, (u64)(local_28), (s64)(local_28), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    *(u64 *)((*(u64*)ext::DAT_180b743a0) + 0x700) = uVar1;
  }
  return;
}
