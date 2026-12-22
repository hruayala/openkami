#include "auto/d2auto.h"
#include "game/layout/gtfe.h"
// Readable source of gtfe: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_180166f40(); void FUN_1802df1b0(); void FUN_1802fd970(); void FUN_1802fdc30(); void FUN_1802fddb0(); void FUN_1802fe370(); void FUN_1802fe4b0(); }
// FUNCTION: MAIN 0x1802fd6c0
extern "C" void FUN_1802fd6c0(layout::gtfe *self)
{
  char cVar1;
  u64 uVar2;
  u8 bVar3;
  if ((((self->m_d40 & 0x10000000) == 0) && (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0)) &&
     (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0)) {
    bVar3 = (u8)(self->m_e79 & 0xf);
    if (bVar3 != 0) {
      cVar1 = (char)(((u8(*)(u8))ext::FUN_1802df1b0)((u8)(bVar3)));
      if (cVar1 == '\0') {
        return;
      }
      self->m_e79 = 0;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1118), 1);
    }
    if ((self->m_11a8 != '\0') &&
       (uVar2 = ((u64(*)(s64))ext::FUN_1802fe370)((s64)(((s64)self))), (char)uVar2 == '\0')) {
      return;
    }
    ((u64(*)(s64))ext::FUN_1802fe4b0)((s64)(((s64)self)));
    if (self->m_e34 < 2) {
      cVar1 = (char)(self->m_e35);
      if (cVar1 == '\0') {
        ((u64(*)(s64))ext::FUN_1802fdc30)((s64)(((s64)self)));
        return;
      }
      if (cVar1 == '\x01') {
        ((u64(*)(s64))ext::FUN_1802fddb0)((s64)(((s64)self)));
        return;
      }
      if (cVar1 == '\x02') {
        ((u64(*)(s64))ext::FUN_1802fd970)((s64)(((s64)self)));
        return;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801690c0(); void FUN_18016a010(); void FUN_1801707c0(); void FUN_180170830(); void FUN_1801b9640(); void FUN_1802dbac0(); void FUN_1802fe8a0(); void FUN_1803f4900(); }
// FUNCTION: MAIN 0x1802fdc30
extern "C" void FUN_1802fdc30(s64 param_1)
{
  D2Buf<104> d2fr_68_b;
  char cVar1;
  int iVar2;
  s64 lVar3;
  u64 uVar4;
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_68_b.w);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_68_b.w + 16);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_68_b.w + 32);
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_68_b.w + 48);
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_68_b.w + 64);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_68_b.w + 80);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_68), (float)(*(float *)(lVar3 + 0x80)), (float)(*(float *)(lVar3 + 0x84)), (float)(*(float *)(lVar3 + 0x88)), (float)(1.0f));
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) {
    return;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    ((u64(*)(u32))ext::FUN_1801707c0)(0x26);
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x03') {
      cVar1 = (char)(((u8(*)(s64, u64))ext::FUN_1801b9640)((s64)(param_1 + 0x10b8), (u64)(&local_68)));
      if (cVar1 == '\0') {
        *(u8 *)(param_1 + 0xe36) = 0;
      }
      if ((*(u8 **)ext::DAT_1807a90b8)[0xcc] != '\0') {
        *(u8 *)(param_1 + 0x1080) = 1;
        ((u64(*)(s64))ext::FUN_1802fe8a0)((s64)(param_1));
      }
    }
    goto LAB_1802fdd0b;
  }
  cVar1 = (char)(((u8(*)(s64, u64))ext::FUN_1801b9640)((s64)(param_1 + 0x10b8), (u64)(&local_68)));
  if (cVar1 != '\0') {
    ((u64(*)(u32))ext::FUN_180170830)(0x26);
    *(u8 *)(param_1 + 0xe36) = 3;
  }
LAB_1802fdd0b:
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_48));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_18));
  uVar4 = (u64)(((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_58), 0xffffffff, 0));
  if (((int)uVar4 == 2) && (iVar2 = ((u32(*)(u64))ext::FUN_18016a010)((u64)(((u8 *)ext::DAT_1808909c0))), iVar2 == 0x2f)) {
    if (*(char *)(param_1 + 0x1080) == '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x20201;
    }
    else {
      *(u32 *)(param_1 + 0xe34) = 0x201;
    }
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    ((u64(*)(u32))ext::FUN_1801707c0)(0x26);
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180167030(); }
// FUNCTION: MAIN 0x1802fe170
extern "C" void FUN_1802fe170(layout::gtfe *self)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x1118));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x360), 0xfdffffff);
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801be100(); void FUN_1802f8d40(); }
// FUNCTION: MAIN 0x180347c80
extern "C" s64 FUN_180347c80(layout::gtfe *self, u64 param_2)
{
  self->m_1188 = 0xefefefef;
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1118));
  ((u64(*)(u64 *))ext::FUN_1802f8d40)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x11c0);
  }
  return (s64)(((s64)self));
}
