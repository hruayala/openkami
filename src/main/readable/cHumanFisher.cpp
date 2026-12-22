#include "auto/d2auto.h"
// Readable source of cHumanFisher: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1809c4920[]; extern u8 DAT_180b6b238[]; void FUN_18018eb20(); void FUN_1801a1820(); void FUN_1803438e0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803111c0
extern "C" void FUN_1803111c0(s64 param_1)
{
  float fVar1;
  switch (*(u8 *)(param_1 + 0xe37)) {
  case '\0':
    fVar1 = (float)(1.0);
    *(u8 *)(param_1 + 0xe37) += 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)(*(u32 **)ext::DAT_180b6b238) +
                          *(s64 *)
                           ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x78 +
                           (s64)(*(u32 **)ext::DAT_180b6b238))), 0, 5, (float)(1.0), (float)(0.0), 0);
    ((u64(*)(s64, u32, u16))ext::FUN_1803438e0)((s64)(*(s64 *)(param_1 + 0x1310)), 6, 0);
    (*(u64*)ext::DAT_1809c4920) = ((u64(*)())ext::FUN_18018eb20)();
    if ((*(u64*)ext::DAT_1809c4920) != 0) {
      *(u8 *)((*(u64*)ext::DAT_1809c4920) + 0x273) = 0x10;
      ((u64(*)(s64, float))ext::FUN_1801a1820)((s64)((*(u64*)ext::DAT_1809c4920)), (float)(fVar1));
      return;
    }
    break;
  case '\x01':
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x1310)));
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    return;
    break;
  }
  return;
}

namespace ext { extern u8 DAT_180670da0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180b6b308[]; void FUN_18020cfd0(); void FUN_18048f110(); }
// FUNCTION: MAIN 0x180311810
extern "C" u8 * FUN_180311810(s64 param_1, u8 *param_2)
{
  D2Buf<120> d2fr_78_b;
  s64 lVar1;
  s64 xo_RAX;
  d2cVec *pcVar2;
  float fVar3;
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_78_b.w);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_78_b.w + 16);
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_78_b.w + 32);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_78_b.w + 48);
  d2cVec *const local_38 = (d2cVec *)((u8 *)d2fr_78_b.w + 64);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(param_2));
  lVar1 = (s64)(*(s64 *)((*(u64*)ext::DAT_180b6b308) + 0xf0));
  if (lVar1 != 0) {
    fVar3 = (float)(((float(*)(u64))ext::FUN_18048f110)((u64)((*(u64*)ext::DAT_180b6b308))));
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(u64 *)(param_1 + 0x1310)), 4));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_68), (float)(*(float *)(xo_RAX + 0x80)), (float)(*(float *)(xo_RAX + 0x84)), (float)(*(float *)(xo_RAX + 0x88)), (float)(1.0f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_58), (float)(*(float *)(lVar1 + 0x80)), (float)(*(float *)(lVar1 + 0x84)), (float)(*(float *)(lVar1 + 0x88)), (float)(1.0f));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_58), (u64)(&local_78), (u64)(&local_68));
    pcVar2 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(&local_78), (u64)(&local_48)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_78), (u64)(pcVar2));
    pcVar2 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_78), (u64)(&local_48), (float)(local_68.y - fVar3)));
    pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670da0))((u64)(&local_68), (u64)(local_38), (u64)(pcVar2)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_2), (u64)(pcVar2));
  }
  return (u8 *)(param_2);
}

namespace ext { extern u8 DAT_1809c4920[]; extern u8 DAT_180b6b238[]; void FUN_18018eb20(); void FUN_1801a1820(); void FUN_1803438e0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180311960
extern "C" void FUN_180311960(s64 param_1)
{
  float fVar1;
  switch (*(u8 *)(param_1 + 0xe37)) {
  case '\0':
    fVar1 = (float)(1.0);
    *(u8 *)(param_1 + 0xe37) += 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)(*(u32 **)ext::DAT_180b6b238) +
                          *(s64 *)
                           ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x48 +
                           (s64)(*(u32 **)ext::DAT_180b6b238))), 0, 5, (float)(1.0), (float)(0.0), 0);
    ((u64(*)(s64, u32, u16))ext::FUN_1803438e0)((s64)(*(s64 *)(param_1 + 0x1310)), 3, 0);
    (*(u64*)ext::DAT_1809c4920) = ((u64(*)())ext::FUN_18018eb20)();
    if ((*(u64*)ext::DAT_1809c4920) != 0) {
      *(u8 *)((*(u64*)ext::DAT_1809c4920) + 0x273) = 2;
      ((u64(*)(s64, float))ext::FUN_1801a1820)((s64)((*(u64*)ext::DAT_1809c4920)), (float)(fVar1));
      return;
    }
    break;
  case '\x01':
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x1310)));
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    return;
    break;
  }
  return;
}

namespace ext { extern u8 DAT_1809c4920[]; extern u8 DAT_180b6b238[]; void FUN_18018eb20(); void FUN_1803438e0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180311a20
extern "C" void FUN_180311a20(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  u32 uVar3;
  u64 uVar4;
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x80000000);
  cVar1 = (char)(*(char *)(param_1 + 0xe37));
  if (cVar1 == '\0') {
    *(u8 *)(param_1 + 0xe37) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)(*(u32 **)ext::DAT_180b6b238) +
                          *(s64 *)
                           ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x70 +
                           (s64)(*(u32 **)ext::DAT_180b6b238))), 0, 5, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, u32, u16))ext::FUN_1803438e0)((s64)(*(s64 *)(param_1 + 0x1310)), 2, 0);
    return;
  }
  if (cVar1 == '\x01') {
    *(u8 *)(param_1 + 0xe37) = 2;
    (*(u64*)ext::DAT_1809c4920) = ((u64(*)())ext::FUN_18018eb20)();
    if ((*(u64*)ext::DAT_1809c4920) != 0) {
      *(u8 *)((*(u64*)ext::DAT_1809c4920) + 0x273) = 2;
    }
  }
  else if (cVar1 != '*') {
    *(char *)(param_1 + 0xe37) = cVar1 + '\x01';
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(*(u64 *)(param_1 + 0x1310)));
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 == '\0') {
    return;
  }
  *(u32 *)(param_1 + 0x1318) = 3;
  *(u8 *)(param_1 + 0xe37) = 0;
  return;
}

namespace ext { extern u8 DAT_180b6ae6a[]; extern u8 DAT_180b6b308[]; }
// FUNCTION: MAIN 0x180311b30
extern "C" void FUN_180311b30(s64 param_1)
{
  int iVar1;
  iVar1 = (int)(*(int *)(param_1 + 0x1318));
  if (2 < iVar1) {
    if ((u8)((*(u8*)ext::DAT_180b6ae6a) ^ (char)(*(u8*)ext::DAT_180b6ae6a) >> 0x1f) == (char)(*(u8*)ext::DAT_180b6ae6a) >> 0x1f) {
      if (iVar1 != 3) {
        *(u32 *)(param_1 + 0x1318) = 3;
        *(u8 *)(param_1 + 0xe37) = 0;
      }
    }
    else {
      if ((char)(*(u8*)ext::DAT_180b6ae6a) < '\x01') {
        if ('\0' < *(char *)(*(s64 *)((*(u64*)ext::DAT_180b6b308) + 0xf0) + 0x1100)) {
          if (iVar1 == 4) {
            return;
          }
          *(u32 *)(param_1 + 0x1318) = 4;
          *(u8 *)(param_1 + 0xe37) = 0;
          return;
        }
      }
      else if (*(char *)(*(s64 *)((*(u64*)ext::DAT_180b6b308) + 0xf0) + 0x1100) < '\x01') {
        if (iVar1 == 5) {
          return;
        }
        *(u32 *)(param_1 + 0x1318) = 5;
        *(u8 *)(param_1 + 0xe37) = 0;
        return;
      }
      if (iVar1 != 6) {
        *(u32 *)(param_1 + 0x1318) = 6;
        *(u8 *)(param_1 + 0xe37) = 0;
        return;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180b6b278[]; extern u8 DAT_180b6b308[]; }
// FUNCTION: MAIN 0x180311d00
extern "C" void FUN_180311d00(s64 param_1)
{
  D2Buf<72> d2fr_48_b;
  s64 lVar1;
  float fVar2;
  float fVar3;
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_48_b.w);
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_48_b.w + 16);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_48_b.w + 32);
  if ((1 < *(int *)(param_1 + 0x1318) - 7U) &&
     (lVar1 = *(s64 *)((*(u64*)ext::DAT_180b6b308) + 0xf0), lVar1 != 0)) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_38), (float)(*(float *)((*(u64*)ext::DAT_180b6b278) + 0x80)), (float)(*(float *)((*(u64*)ext::DAT_180b6b278) + 0x84)), (float)(*(float *)((*(u64*)ext::DAT_180b6b278) + 0x88)), (float)(1.0f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*(float *)(lVar1 + 0x80)), (float)(*(float *)(lVar1 + 0x84)), (float)(*(float *)(lVar1 + 0x88)), (float)(1.0f));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(local_28), (u64)(&local_48), (u64)(&local_38));
    fVar2 = (float)(atan2f(local_48.x,local_48.z));
    fVar3 = (fVar2 <= 0.7853982f) ? ((float)(fVar2)) : ((float)(0.7853982f));
    fVar2 = (-0.7853982f <= fVar3) ? ((float)(fVar3)) : ((float)(-0.7853982f));
    *(float *)(param_1 + 0xb4) = fVar2;
  }
  return;
}
