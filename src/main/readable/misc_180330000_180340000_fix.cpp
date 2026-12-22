#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180330000_180340000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// NONMATCHING: flag update scheduling (RMW and/or vs load-modify-store), constant 1 stores
// FUNCTION: MAIN 0x18033c700
extern "C" void FUN_18033c700(s64 *param_1)
{
  int iVar1;
  u32 f = *(u32 *)(param_1 + 0x1cb) & 0xffffffbf;
  *(u32 *)(param_1 + 0x1cb) = f | 8;
  *(u32 *)(param_1 + 0x1c4) = 0;
  *(u32 *)(param_1 + 0x1c5) = 0;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x39e) {
    *(u32 *)(param_1 + 0x1cb) = *(u32 *)(param_1 + 0x1cb) & 0xffffff9f;
    *(u32 *)(param_1 + 0x1cb) = *(u32 *)(param_1 + 0x1cb) | 8;
    *(u16 *)((s64)param_1 + 0xe35) = 1;
    *(u8 *)((s64)param_1 + 0xe76) = 1;
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_1801be000(); void FUN_18033e900(); }
// FUNCTION: MAIN 0x18033f550
extern "C" void FUN_18033f550(s64 param_1, u8 *param_2, float param_3, float param_4, float param_5)
{
  D2Buf<16> local_58_b; u8 *const local_58 = (u8 *)local_58_b.w;
  D2Buf<64> local_48_b; u8 *const local_48 = (u8 *)local_48_b.w;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(param_2));
  *(float *)(param_1 + 0xb4) = param_3;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x11a0)), (u64)(param_2));
  *(float *)(param_1 + 0x11b0) = param_3;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_58), (float)(param_4), (float)(param_3), (float)(0.0f), (float)(1.0f));
  ((u64(*)(s64))ext::FUN_18033e900)((s64)(param_1));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(0.0f), (float)(0.0f), (float)(param_5), (float)(1.0f));
  ((u64(*)(u64, u64, u64, u8))ext::FUN_1801be000)((u64)((u8 *)(param_1 + 0xe10)), (u64)(local_48), (u64)(local_58), 4);
  *(u32 *)(param_1 + 0xe54) = *(u32 *)(param_1 + 0xe14);
  *(u32 *)(param_1 + 0xe14) = 0;
  return;
}
