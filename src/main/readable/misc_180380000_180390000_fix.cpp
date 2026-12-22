#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180380000_180390000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671178[]; extern u8 DAT_180671350[]; void FUN_1801bce70(); void FUN_18020cfd0(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x180389940
extern "C" void FUN_180389940(s64 *param_1)
{
  s64 xo_RAX;
  D2Buf<16> local_58_b; u8 *const local_58 = (u8 *)local_58_b.w;
  D2Buf<64> local_48_b; u8 *const local_48 = (u8 *)local_48_b.w;
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  if (param_1[0x210] != 0) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_58), (float)(3.23f), (float)(-10.19f), (float)(-2.65f), (float)(1.0f));
    *(u32 *)(param_1 + 0x16) = 0x3fc90fdb;
    *(u16 *)((s64)param_1 + 0xd72) = *(u16 *)(param_1[0x210] + 0xd72);
    if ((*(u8 *)(param_1[0x210] + 0xd40) & 2) == 0) {
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
    }
    else {
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    }
    ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)(local_48), (u32 *)((u32 *)local_58), (u64)(param_1 + 0x16), (u64)((u8 *)(param_1 + 0x18)), (u8)((char)param_1[0x1e]));
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1[0x210]), 0xb));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)((u8 *)(param_1 + 10)), (u64)((u8 *)(xo_RAX + 0x50)), (u64)(local_48))
    ;
    return;
  }
  ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1));
  return;
}
