#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180640000_180650000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1806459a0
extern "C" void FUN_1806459a0(s64 param_1, char param_2)
{
  u8 *pcVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  *(char *)(param_1 + 0x10d8) = param_2;
  if (param_2 == '\0') {
    pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(0.4f), (float)(0.4f), (float)(0.4f), (float)(1.0f)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xc0)), (u64)(pcVar1));
    *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = 0xc26c0000;
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX_01 + 0x5c) = 0;
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
    *(u32 *)(xo_RAX_02 + 0x5c) = 0x3f800000;
  }
  else {
    if (param_2 == '\x01') {
      pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(0.8f), (float)(0.8f), (float)(0.8f), (float)(1.0f)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xc0)), (u64)(pcVar1));
      *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = 0xc2dc0000;
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
      *(u32 *)(xo_RAX + 0x5c) = 0x3f800000;
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
      *(u32 *)(xo_RAX_00 + 0x5c) = 0;
      return;
    }
    if (param_2 == '\x02') {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1070), 0);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
      *(u32 *)(param_1 + 0xe34) = 0x301;
      return;
    }
  }
  return;
}
