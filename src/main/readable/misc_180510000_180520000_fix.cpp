#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180510000_180520000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_180b6b2bc[]; void FUN_1801989f0(); void FUN_18020a280(); void FUN_18023b790(); void FUN_180403b50(); }
// FUNCTION: MAIN 0x180516200
extern "C" void FUN_180516200()
{
  s64 lVar1;
  s64 lVar2;
  u32 in_stack_ffffffffffffff9c;
  D2Buf<16> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  in_stack_ffffffffffffff9c = (u32)(0);
  lVar1 = (s64)(0x218);
  lVar2 = (s64)(10);
  do {
    ((u64(*)(s64))ext::FUN_18020a280)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + lVar1)));
    lVar1 = (s64)(lVar1 + 8);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 1, 0, 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
  ((u64(*)(s64, int))ext::FUN_180403b50)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 0);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(-4389.0f), (float)(205.0f), (float)(-1267.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(1.5707964f), (float)(0.0f), (float)(1.0f));
  ((s64(*)(int, u64, s64, u32, u8, s64, char, u32, u32, u32))ext::FUN_18023b790)(0x211, (u64)(local_28), (s64)(local_38), 0x80000000, 0, 0, 0, 0x3f800000, 0x3f800000, 0x3f800000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x20000000);
  return;
}
