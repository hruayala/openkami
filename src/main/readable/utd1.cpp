#include "auto/d2auto.h"
// Readable source of utd1: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180b6b240[]; void FUN_18020f9f0(); }
// FUNCTION: MAIN 0x18022fcd0
extern "C" void FUN_18022fcd0(s64 param_1)
{
  u8 *pcVar1;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  ((u64(*)(s64))ext::FUN_18020f9f0)((s64)(param_1));
  *(u32 *)(param_1 + 0xd2c) = 0;
  if ((*(u16*)ext::DAT_180b6b240) == 0xf0a) {
    *(u32 *)(param_1 + 0x1220) = 0x29;
    *(u8 *)(param_1 + 0x1224) = 2;
    pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(-4215.39f), (float)(115.0f), (float)(8178.52f), (float)(1.0f)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1210)), (u64)(pcVar1));
    *(u32 *)(param_1 + 0x11f4) = 0x40f00000;
    return;
  }
  *(u32 *)(param_1 + 0x1220) = 0x33;
  *(u8 *)(param_1 + 0x1224) = 0x10;
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(3478.31f), (float)(-370.5f), (float)(-10389.99f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1210)), (u64)(pcVar1));
  *(u32 *)(param_1 + 0x11f4) = 0x41400000;
  return;
}
