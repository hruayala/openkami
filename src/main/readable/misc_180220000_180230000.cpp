#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180220000_180230000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b240[]; void FUN_1804379a0(); }
// FUNCTION: MAIN 0x180229740
extern "C" float FUN_180229740(s64 param_1, float param_2)
{
  u32 *puVar1;
  float fVar2;
  float xin_XO_XMM0_Da;
  float fVar3;
  xin_XO_XMM0_Da = (float)(0);
  *(float *)(param_1 + 0xc0) = param_2;
  if (3.0f < param_2) {
    *(u32 *)(param_1 + 0xc0) = 0x40400000;
  }
  fVar3 = (float)(*(float *)(param_1 + 0xc0));
  *(float *)(param_1 + 0xc4) = fVar3;
  *(float *)(param_1 + 200) = fVar3;
  fVar3 = (float)(fVar3 * 15.9f);
  *(u32 *)(param_1 + 0xf88) = 0;
  *(float *)(param_1 + 0x1120) = fVar3;
  fVar2 = (float)(fVar3 + 2.0f);
  *(char *)(param_1 + 0x1078) = (char)(s64)fVar3;
  *(char *)(param_1 + 0x1079) = (char)(s64)fVar3;
  *(float *)(param_1 + 0xf80) = fVar2;
  *(float *)(param_1 + 0xf84) = fVar2;
  if ((*(u16*)ext::DAT_180b6b240) == 0x313) {
    puVar1 = (u32 *)((u32 *)((u64(*)(u64 *))ext::FUN_1804379a0)((u64 *)(((u8 *)ext::DAT_180b321c0))));
    *puVar1 = *(u32 *)(param_1 + 0xc0);
    fVar2 = (float)(xin_XO_XMM0_Da);
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_18067d590[]; extern u8 DAT_18067d594[]; extern u8 DAT_18067d598[]; extern u8 DAT_18067d59c[]; extern u8 DAT_18079e384[]; extern u8 DAT_18079e390[]; extern u8 DAT_18079e3ac[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_180481a10(); }
// FUNCTION: MAIN 0x18022f640
extern "C" void FUN_18022f640(s64 param_1)
{
  float *pfVar1;
  int *piVar2;
  u32 uVar3;
  u32 uVar4;
  u64 xo_RAX;
  u64 xo_RAX_00;
  u64 xo_RAX_01;
  u8 *puVar5;
  u64 uVar6;
  piVar2 = (int *)((int *)(param_1 + 0x1090));
  *piVar2 = *piVar2 + -1;
  if (*piVar2 == 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x1080)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    uVar6 = (u64)((u64)*(u8 *)(param_1 + 0x107e));
    *(u32 *)(param_1 + 0x1094) = 0;
    pfVar1 = (float *)((float *)(*(s64 *)(param_1 + 0xa8) + 4));
    if (*(float *)(((u8 *)ext::DAT_18079e390) + uVar6 * 0x14) < *pfVar1 || *(float *)(((u8 *)ext::DAT_18079e390) + uVar6 * 0x14) == *pfVar1) {
      *(u32 *)(param_1 + 0x1078) = 3;
      *(u32 *)(param_1 + 0x10a4) = *(u32 *)(((u8 *)ext::DAT_18079e390) + uVar6 * 0x14);
    }
    else {
      *(u32 *)(param_1 + 0x1078) = 2;
    }
    uVar3 = (u32)(*(u32 *)(((u8 *)ext::DAT_18079e384) + uVar6 * 0x14));
    if (uVar3 != 0xffffffff) {
      uVar4 = (u32)(*(u32 *)(param_1 + 0x1078));
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c + ((((u64)uVar3 & 0xffff) >> 5) + (u64)(uVar3 >> 0x10) * 8) * 4) & 0x80000000U >> ((u8)((u64)uVar3 & 0xffff) & 0x1f)) == 0) {
        uVar4 = (u32)(3);
      }
      *(u32 *)(param_1 + 0x1078) = uVar4;
    }
    if (*(u8 *)(param_1 + 0x107e) == 0) {
      xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_18067d590))));
      ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
    }
    if (*(char *)(param_1 + 0x107e) == '\x01') {
      xo_RAX_00 = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_18067d594))));
      ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX_00), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
    }
    if (*(char *)(param_1 + 0x107e) == '\x02') {
      puVar5 = (u8 *)(((u8 *)ext::DAT_18067d598));
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c + ((u64)(((*(u32*)ext::DAT_18079e3ac) & 0xffff) >> 5) + (u64)((*(u32*)ext::DAT_18079e3ac) >> 0x10) * 8) * 4) & 0x80000000U >> ((u8)((*(u32*)ext::DAT_18079e3ac) & 0xffff) & 0x1f)) != 0) {
        puVar5 = (u8 *)(((u8 *)ext::DAT_18067d59c));
      }
      xo_RAX_01 = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(puVar5)));
      ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX_01), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
    }
  }
  return;
}
