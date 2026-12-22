#include "auto/d2auto.h"
// Readable source of ut6d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020cf90(); void FUN_1803de3a0(); }
// FUNCTION: MAIN 0x1802240a0
extern "C" void FUN_1802240a0(s64 param_1)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  u8 bVar1;
  u32 uVar2;
  if (*(int *)(param_1 + 0xe88) == 0x86d) {
    uVar2 = (u32)(0);
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(uVar2)));
      bVar1 = (u8)((char)uVar2 + 1);
      uVar2 = (u32)((u32)bVar1);
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
    } while (bVar1 < 4);
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(xo_RAX_00), 0, 1);
  }
  return;
}
