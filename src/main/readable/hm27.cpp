#include "auto/d2auto.h"
// Readable source of hm27: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x180322d30
extern "C" u64 FUN_180322d30(s64 param_1)
{
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) &&
     (*(int *)(param_1 + 0x1258) == 0x101)) {
    return (u64)((u64)((u8)(*(char *)(param_1 + 0xe36) - 2U) <= 1));
  }
  return (u64)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { void FUN_18030f230(); void FUN_180322c30(); }
// FUNCTION: MAIN 0x180323060
extern "C" void FUN_180323060(s64 param_1)
{
  u32 uVar1;
  char xo_AL;
  u32 uVar2;
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x40000);
  switch (*(u8 *)(param_1 + 0xe37)) {
  case '\0':
    *(u8 *)(param_1 + 0xe37) += 1;
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_180322c30)((s64)(param_1));
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x83, 0, (float)(1.0), 0.0f, 0));
  if (xo_AL != '\0') {
    *(u16 *)(param_1 + 0xe36) = 5;
  }
  ((u64(*)(s64))ext::FUN_180322c30)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806710d0[]; extern u8 DAT_180671378[]; void FUN_18013f2e0(); void FUN_1801bde90(); void FUN_1802da510(); void FUN_18030f230(); void FUN_180322c30(); }
// FUNCTION: MAIN 0x180323240
extern "C" void FUN_180323240(s64 param_1)
{
  u32 uVar1;
  float *pfVar2;
  s64 lVar3;
  u64 *puVar4;
  char xo_AL;
  u32 uVar5;
  float fVar6;
  float fVar7;
  d2cVec local_28 [2];
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x40000);
  if (*(char *)(param_1 + 0xe37) == '\0') {
    *(u16 *)(param_1 + 0xe3c) = 10;
    *(u8 *)(param_1 + 0xe37) = 1;
  }
  else if (*(char *)(param_1 + 0xe37) != '\x01') goto LAB_1803232dd;
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x81, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    *(u16 *)(param_1 + 0xe36) = 3;
  }
LAB_1803232dd:
  ((u64(*)(s64))ext::FUN_180322c30)((s64)(param_1));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  ((u64(*)(u64, u64, float))ext::FUN_1801bde90)((u64)(local_28), (u64)((d2cVec *)(param_1 + 0xea0)), (float)(*(float *)(*(s64 *)(param_1 + 0x1380) + 0xb4)));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(local_28), (u64)(local_28), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1380) + 0xa8)));
  local_28[0].w = 1.0f;
  fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(*(s64 *)(param_1 + 0x1380) + 0xb4) + *(float *)(param_1 + 0xed4))));
  if (*(short *)(param_1 + 0xe3c) == 0) {
    puVar4 = (u64 *)(*(u64 **)(param_1 + 0xa8));
    *puVar4 = CONCAT44(local_28[0].y,local_28[0].x);
    puVar4[1] = CONCAT44(local_28[0].w,local_28[0].z);
    *(float *)(param_1 + 0xb4) = fVar6;
    return;
  }
  pfVar2 = (float *)(*(float **)(param_1 + 0xa8));
  fVar7 = (float)(1.0f / (float)(*(short *)(param_1 + 0xe3c) + 1));
  *pfVar2 = (local_28[0].x - *pfVar2) * fVar7 + *pfVar2;
  lVar3 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(float *)(lVar3 + 4) = (local_28[0].y - *(float *)(lVar3 + 4)) * fVar7 + *(float *)(lVar3 + 4);
  lVar3 = (s64)(*(s64 *)(param_1 + 0xa8));
  *(float *)(lVar3 + 8) = (local_28[0].z - *(float *)(lVar3 + 8)) * fVar7 + *(float *)(lVar3 + 8);
  fVar6 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)(fVar6), (float)(*(float *)(param_1 + 0xb4)), (float)(fVar7)));
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  *(float *)(param_1 + 0xb4) = fVar6;
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671248[]; void FUN_18020e210(); void FUN_18030f230(); }
// FUNCTION: MAIN 0x180323430
extern "C" void FUN_180323430(s64 param_1)
{
  s64 lVar1;
  d2cVec *this_;
  float fVar2;
  d2cVec local_18;
  lVar1 = (s64)(*(s64 *)(param_1 + 0x1268));
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x80, 5, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((d2cVec *)(lVar1 + 0x30)), (float)(0.2617994f));
  this_ = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(lVar1 + 0x30)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(this_)));
  if (fVar2 < 5.0f) {
    *(u16 *)(param_1 + 0xe36) = 0;
  }
  return;
}
