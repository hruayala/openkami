#include "auto/d2auto.h"
// Readable source of utca: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806bb530[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805a48b0
extern "C" u64 * FUN_1805a48b0(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806bb530);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x2e2, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20e));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10f0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_18020c9d0(); void FUN_1805a4ce0(); }
// FUNCTION: MAIN 0x1805a49a0
extern "C" void FUN_1805a49a0(s64 *param_1)
{
  D2Buf<168> d2fr_a8_b;
  float fVar1;
  u8 auStackY_d8 [32];
  u32 in_stack_ffffffffffffff4c;
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_a8_b.w);
  u32 &local_68 = *(u32 *)((u8 *)d2fr_a8_b.w + 64);
  float *const local_28 = (float *)((u8 *)d2fr_a8_b.w + 128);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_a8_b.w + 144);
  in_stack_ffffffffffffff4c = (u32)(0);
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) && ((*(u32 *)(param_1 + 0x1a8) & 0x80000) == 0)) {
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) != 0) {
      fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x16))));
      *(float *)(param_1 + 0x16) = fVar1;
      fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)((s64)param_1 + 0xb4))));
      *(float *)((s64)param_1 + 0xb4) = fVar1;
      fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x17))));
      *(float *)(param_1 + 0x17) = fVar1;
    }
    if (*(char *)((s64)param_1 + 0xe35) == '\0') {
      local_28[0] = 0.0f;
      local_28[2] = 1.57f;
      local_28[1] = -1.57f;
      if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) &&
         (*(float *)(param_1 + 0x17) == local_28[*(u8 *)((s64)param_1 + 0xe7a)])) {
        if (*(char *)((s64)param_1 + 0x10e2) == '\0') {
          *(u8 *)((s64)param_1 + 0x10e2) = 6;
          ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_a8));
          local_68 = (u32)((u32)param_1[0x18]);
          ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2e2, 6, (s64)(param_1), (s64)(local_a8), (u64)(CONCAT44(in_stack_ffffffffffffff4c,0xffffffff)), 0xffffffffffffffff);
        }
        else {
          *(char *)((s64)param_1 + 0x10e2) = *(char *)((s64)param_1 + 0x10e2) + -1;
        }
      }
    }
    else if (*(u8 *)((s64)param_1 + 0xe34) < 2) {
      ((u64(*)(s64))ext::FUN_1805a4ce0)((s64)((s64)param_1));
    }
    else if (*(u8 *)((s64)param_1 + 0xe34) == 4) {
      (**(code **)(*param_1 + 0x50))(param_1);
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  }
  return;
}
