#include "auto/d2auto.h"
// Readable source of cKiType033: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020aa10(); void FUN_18020cf90(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x18036b900
extern "C" void FUN_18036b900(s64 param_1)
{
  s64 xo_RAX;
  u8 *pTVar1;
  s64 xo_RAX_00;
  *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) | 0x42000;
  *(u8 *)(param_1 + 0x1155) = 0x21;
  if (*(int *)(param_1 + 0xe88) != 0xbf4) {
    if (*(int *)(param_1 + 0xe38) != 0) {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
      pTVar1 = (u8 *)((u8 *)((s64(*)(s64, u32))ext::FUN_18020aa10)((s64)(param_1), (u32)((*(u32 *)(param_1 + 0xe38) & 7) + 0xb)));
      ((void(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)(pTVar1));
    }
  }
  else {
    if (*(int *)(param_1 + 0xe38) == 1) {
      *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) | 0x40;
      *(u32 *)(param_1 + 0xd84) = 2;
      *(u16 *)(param_1 + 0xd70) = 1;
      *(u32 *)(param_1 + 0xd8c) = 0;
    }
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    if ((*(u32 *)(xo_RAX_00 + 0x5e0) & 1) == 0) {
      *(u32 *)(xo_RAX_00 + 0x5e4) = 0x3f800000;
      *(u32 *)(xo_RAX_00 + 0x5e0) = *(u32 *)(xo_RAX_00 + 0x5e0) | 1;
      *(u32 *)(xo_RAX_00 + 0x5e8) = 0x3f800000;
    }
  }
}
