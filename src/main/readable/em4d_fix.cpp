#include "auto/d2auto.h"
// Readable source of em4d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_1801bd480(); void FUN_18023e190(); }
// FUNCTION: MAIN 0x18028e7e0
extern "C" void FUN_18028e7e0(s64 param_1)
{
  u8 xo_AL;
  d2cVec *pcVar1;
  float fVar2;
  d2cVec local_28;
  d2cVec local_18;
  if (*(s64 *)(param_1 + 0x1098) != 0) {
    ((float *(*)(s64 *, float *))ext::FUN_18023e190)((s64 *)(*(s64 *)(param_1 + 0x1098)), (float *)(&local_28));
    pcVar1 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_18), (u64)(&local_28)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_28), (u64)(pcVar1));
    fVar2 = (float)(sqrtf(local_28.z * local_28.z + local_28.x * local_28.x));
    if (70.0f <= fVar2) {
      return;
    }
    if (1 < *(u8 *)(param_1 + 0x10a3)) {
      xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
      *(u16 *)(param_1 + 0xe34) = 0x601;
      *(u8 *)(param_1 + 0xe37) = 0;
      *(u8 *)(param_1 + 0xe36) = (xo_AL & 1) * '\x02';
      if (*(char *)(param_1 + 0x10aa) != '\0') {
        *(u32 *)(param_1 + 0xe34) = 0x601;
      }
      if (*(char *)(param_1 + 0x10ab) == '\0') {
        return;
      }
      *(u32 *)(param_1 + 0xe34) = 0x20601;
      return;
    }
  }
  *(u32 *)(param_1 + 0xe34) = 0x301;
  return;
}

namespace ext { extern u8 DAT_180670808[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671378[]; void FUN_1803e6bc0(); void FUN_18045b640(); }
// FUNCTION: MAIN 0x18028e9a0
extern "C" void FUN_18028e9a0(s64 param_1)
{
  u64 uVar1;
  s64 lVar2;
  u8 *this_;
  D2Buf<16> local_78_b; u8 *const local_78 = (u8 *)local_78_b.w;
  D2Buf<32> local_68_b; u8 *const local_68 = (u8 *)local_68_b.w;   // two points in a row (tools/splitargcheck.py)
  u8 *const local_58 = local_68 + 0x10;
  D2Buf<64> local_48_b; u8 *const local_48 = (u8 *)local_48_b.w;
  this_ = (u8 *)(local_68);
  lVar2 = (s64)(2);
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(this_));
    this_ = (u8 *)(this_ + 0x10);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  *(u8 *)(param_1 + 0x1266) = 0;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_68), (u64)(*(u8 **)(param_1 + 0xa8)));
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(local_58), (float)(0.0f), (float)(0.0f), (float)(-70.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)(local_48));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670808))((u64)(local_48), (u64)(local_48), (float)(*(float *)(param_1 + 0xb4)));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_58), (u64)(local_48), (u64)(local_58));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(local_58), (u64)(*(u8 **)(param_1 + 0xa8)));
  uVar1 = (u64)(((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(local_78), (u64)(local_68), (u64)(local_58), 0x40000, 0, 0));
  if ((int)uVar1 == 0) {
    ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)(local_68), 2, 0xf0f0f020);
  }
  else {
    *(u8 *)(param_1 + 0x1266) = *(u8 *)(param_1 + 0x1266) | 2;
  }
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(local_58), (float)(0.0f), (float)(0.0f), (float)(70.0f));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_58), (u64)(local_48), (u64)(local_58));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(local_58), (u64)(*(u8 **)(param_1 + 0xa8)));
  uVar1 = (u64)(((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(local_78), (u64)(local_68), (u64)(local_58), 0x40000, 0, 0));
  if ((int)uVar1 == 0) {
    ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)(local_68), 2, 0xf02020f0);
  }
  else {
    *(u8 *)(param_1 + 0x1266) = *(u8 *)(param_1 + 0x1266) | 1;
  }
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(local_58), (float)(70.0f), (float)(0.0f), (float)(0.0f));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_58), (u64)(local_48), (u64)(local_58));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(local_58), (u64)(*(u8 **)(param_1 + 0xa8)));
  uVar1 = (u64)(((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(local_78), (u64)(local_68), (u64)(local_58), 0x40000, 0, 0));
  if ((int)uVar1 == 0) {
    ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)(local_68), 2, 0xf020f020);
  }
  else {
    *(u8 *)(param_1 + 0x1266) = *(u8 *)(param_1 + 0x1266) | 4;
  }
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(local_58), (float)(-70.0f), (float)(0.0f), (float)(0.0f));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_58), (u64)(local_48), (u64)(local_58));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(local_58), (u64)(*(u8 **)(param_1 + 0xa8)));
  uVar1 = (u64)(((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(local_78), (u64)(local_68), (u64)(local_58), 0x40000, 0, 0));
  if ((int)uVar1 == 0) {
    ((u64(*)(u64, u32, u32))ext::FUN_1803e6bc0)((u64)(local_68), 2, 0xf0f02020);
  }
  else {
    *(u8 *)(param_1 + 0x1266) = *(u8 *)(param_1 + 0x1266) | 8;
  }
  return;
}
