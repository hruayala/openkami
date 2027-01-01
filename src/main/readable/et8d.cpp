#include "auto/d2auto.h"
// Readable source of et8d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b8028[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180548620
extern "C" u64 * FUN_180548620(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806b8028);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10e0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_180166fb0(); void FUN_1801989f0(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1805486c0
extern "C" float FUN_1805486c0(s64 param_1)
{
  D2Buf<128> d2fr_88_b;
  float dVar1;
  s64 xo_RAX;
  float xin_XO_XMM0_Da;
  float fVar2;
  float xo_XMM0_Da_00;
  float fVar3;
  u32 in_stack_ffffffffffffff6c;
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_88_b.w);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_88_b.w + 16);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  xin_XO_XMM0_Da = (float)(0);
  in_stack_ffffffffffffff6c = (u32)(0);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 4));
  fVar2 = (float)(xin_XO_XMM0_Da);
  if (xo_RAX != 0) {
    dVar1 = (float)((float)*(float *)(xo_RAX + 0x60) + 0.0025f);
    fVar2 = (float)(SUB84(dVar1,0));
    fVar3 = (float)((float)dVar1);
    *(float *)(xo_RAX + 0x60) = fVar3;
    if (1.0f < fVar3) {
      *(float *)(xo_RAX + 0x60) = fVar3 - 1.0f;
    }
  }
  if ((*(u8 *)(param_1 + 0x10c0) & 7) != 0) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_78));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_68));
    local_58 = (u64)(0x3f8000003f800000);
    uStack_50 = (u64)(0x3f8000003f800000);
    local_48 = (u64)(0x3f800000);
    local_40 = (u32)(0);
    local_3c = (u32)(0xff0000ff);
    local_38 = (u64)(0);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
    local_18 = (u32)(0);
    local_14 = (u8)(0);
    local_12 = (u16)(0);
    local_10 = (u64)(0);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_68), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(2, 0x1e, 0, (s64)(&local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0xffffffff)), 0xffffffffffffffff);
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_180166fb0)((s64)(param_1 + 0x1070)));
    fVar2 = (float)(xo_XMM0_Da_00);
  }
  return (float)(fVar2);
}
