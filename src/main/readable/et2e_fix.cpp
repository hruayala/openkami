#include "auto/d2auto.h"
// Readable source of et2e: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_1801baf70(); void FUN_18020e750(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802ea090
extern "C" u64 FUN_1802ea090(s64 param_1)
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(param_1)));
  if ((char)uVar1 == '\0') {
    return (u64)(uVar1);
  }
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x10a0)), (u64)(param_1), 1, (float)(4.0f));
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(param_1), 4);
  uVar1 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x412, (u64)(uVar1));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x8000;
  *(u8 *)(param_1 + 0xe35) = 0;
  *(u8 *)(param_1 + 0x1140) = 0;
  *(u64 *)(param_1 + 0x1148) = 0;
  *(u16 *)(param_1 + 0x116e) = 0;
  *(u8 *)(param_1 + 0x1170) = 0;
  *(u64 *)(param_1 + 0xf84) = 0x40e00000;
  *(u64 *)(param_1 + 0x1150) = 0xffff;
  *(u32 *)(param_1 + 0x115c) = 0x3c;
  *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
  *(u32 *)(param_1 + 0x1160) = 0x100;
  *(u16 *)(param_1 + 0x1164) = 0x100;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1220)), (u64)(*(u8 **)(param_1 + 0xa8)));
  *(u64 *)(param_1 + 0x1166) = 0x101010101010101;
  *(u32 *)(param_1 + 0xf80) = 0x41300000;
  *(u32 *)(param_1 + 0xf88) = 0x40000000;
  *(u32 *)(param_1 + 0xf84) = 0x41c80000;
  return (u64)(0x101010101010101);
}
