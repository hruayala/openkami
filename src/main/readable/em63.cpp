#include "auto/d2auto.h"
#include "game/layout/em63.h"
// Readable source of em63: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180682c20[]; void FUN_1801ba340(); void FUN_1801be100(); void FUN_180238680(); }
// FUNCTION: MAIN 0x1802be3c0
extern "C" u64 * FUN_1802be3c0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180682c20);
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x234));
  ((u64(*)(u64 *))ext::FUN_180238680)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1240);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180670d80[]; extern u8 DAT_180670df0[]; void FUN_18020cfd0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x1802be410
extern "C" void FUN_1802be410(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  s64 lVar1;
  u32 uVar2;
  u32 uVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  s64 xo_RAX_04;
  s64 xo_RAX_05;
  s64 xo_RAX_06;
  s64 xo_RAX_07;
  s64 xo_RAX_08;
  s64 xo_RAX_09;
  s64 xo_RAX_10;
  s64 xo_RAX_11;
  s64 xo_RAX_12;
  s64 xo_RAX_13;
  u8 auStackY_98 [32];
  u64 &local_58 = *(u64 *)((u8 *)d2fr_58_b.w);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_58_b.w + 8);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_58_b.w + 16);
  u64 &uStack_40 = *(u64 *)((u8 *)d2fr_58_b.w + 24);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_58_b.w + 32);
  lVar1 = (s64)(*(s64 *)(param_1 + 0x1090));
  if ((lVar1 != 0) && (*(char *)(lVar1 + 0xe34) == '\x01')) {
    uVar3 = (u32)(300);
    if ((*(u8 *)(lVar1 + 0x1418) & 1) != 0) {
      uVar3 = (u32)(0x1c2);
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    local_58 = (u64)(*(u64 *)(xo_RAX + 0x80));
    uStack_50 = (u64)(*(u64 *)(xo_RAX + 0x88));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_58), 19.5f, 2, (int)(uVar3), 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar2;
    local_48 = (u64)(0);
    uStack_40 = (u64)(0x41200000);
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_48), (u64)((u8 *)(xo_RAX_00 + 0x50)), (u64)((u8 *)&local_48));
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    local_58 = (u64)(*(u64 *)(xo_RAX_01 + 0x80));
    uStack_50 = (u64)(*(u64 *)(xo_RAX_01 + 0x88));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)((u8 *)&local_58), (u64)((u8 *)&local_58), (u64)((u8 *)&local_48));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_58), 13.0f, 2, (int)(uVar3), 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar2;
    local_48 = (u64)(0);
    uStack_40 = (u64)(0xc2480000);
    xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_48), (u64)((u8 *)(xo_RAX_02 + 0x50)), (u64)((u8 *)&local_48));
    xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    local_58 = (u64)(*(u64 *)(xo_RAX_03 + 0x80));
    uStack_50 = (u64)(*(u64 *)(xo_RAX_03 + 0x88));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)((u8 *)&local_58), (u64)((u8 *)&local_58), (u64)((u8 *)&local_48));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_58), 7.799999713897705f, 2, (int)(uVar3), 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar2;
    local_48 = (u64)(0);
    uStack_40 = (u64)(0xc2340000);
    xo_RAX_04 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_48), (u64)((u8 *)(xo_RAX_04 + 0x50)), (u64)((u8 *)&local_48));
    xo_RAX_05 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    local_58 = (u64)(*(u64 *)(xo_RAX_05 + 0x80));
    uStack_50 = (u64)(*(u64 *)(xo_RAX_05 + 0x88));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)((u8 *)&local_58), (u64)((u8 *)&local_58), (u64)((u8 *)&local_48));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_58), 10.399999618530273f, 2, (int)(uVar3), 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar2;
    local_48 = (u64)(0);
    uStack_40 = (u64)(0xc2140000);
    xo_RAX_06 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_48), (u64)((u8 *)(xo_RAX_06 + 0x50)), (u64)((u8 *)&local_48));
    xo_RAX_07 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    local_58 = (u64)(*(u64 *)(xo_RAX_07 + 0x80));
    uStack_50 = (u64)(*(u64 *)(xo_RAX_07 + 0x88));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)((u8 *)&local_58), (u64)((u8 *)&local_58), (u64)((u8 *)&local_48));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_58), 13.0f, 2, (int)(uVar3), 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar2;
    local_48 = (u64)(0);
    uStack_40 = (u64)(0xc1d80000);
    xo_RAX_08 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_48), (u64)((u8 *)(xo_RAX_08 + 0x50)), (u64)((u8 *)&local_48));
    xo_RAX_09 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    local_58 = (u64)(*(u64 *)(xo_RAX_09 + 0x80));
    uStack_50 = (u64)(*(u64 *)(xo_RAX_09 + 0x88));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)((u8 *)&local_58), (u64)((u8 *)&local_58), (u64)((u8 *)&local_48));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_58), 13.0f, 2, (int)(uVar3), 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar2;
    local_48 = (u64)(0);
    uStack_40 = (u64)(0xc1880000);
    xo_RAX_10 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_48), (u64)((u8 *)(xo_RAX_10 + 0x50)), (u64)((u8 *)&local_48));
    xo_RAX_11 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    local_58 = (u64)(*(u64 *)(xo_RAX_11 + 0x80));
    uStack_50 = (u64)(*(u64 *)(xo_RAX_11 + 0x88));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)((u8 *)&local_58), (u64)((u8 *)&local_58), (u64)((u8 *)&local_48));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_58), 13.0f, 2, (int)(uVar3), 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar2;
    local_48 = (u64)(0);
    uStack_40 = (u64)(0xc0e00000);
    xo_RAX_12 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)((u8 *)&local_48), (u64)((u8 *)(xo_RAX_12 + 0x50)), (u64)((u8 *)&local_48));
    xo_RAX_13 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    local_58 = (u64)(*(u64 *)(xo_RAX_13 + 0x80));
    uStack_50 = (u64)(*(u64 *)(xo_RAX_13 + 0x88));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)((u8 *)&local_58), (u64)((u8 *)&local_58), (u64)((u8 *)&local_48));
    uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_58), 13.0f, 2, (int)(uVar3), 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar3;
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1802be880
extern "C" void FUN_1802be880(layout::em63 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xb9, 0x25, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1802be8b0
extern "C" void FUN_1802be8b0(layout::em63 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xb9, 0x24, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180671368[]; extern u8 DAT_180b6b2a0[]; void FUN_1801ba350(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_180238800(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_18023a1a0(); void FUN_1802be410(); }
// FUNCTION: MAIN 0x1802be8f0
extern "C" void FUN_1802be8f0(s64 *param_1)
{
  u8 bVar1;
  s64 lVar2;
  s64 xo_RAX;
  int iVar3;
  (**(code **)(*param_1 + 0x108))(param_1);
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    ((u8(*)(s64))ext::FUN_18023a1a0)((s64)(param_1));
    *(u32 *)(param_1 + 0x211) = 0;
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0x216)), (float)(0.0f), (float)(0.0f), (float)(0.0f));
    bVar1 = (u8)(*(u8 *)((s64)param_1 + 0xe34));
    if (bVar1 < 2) {
      (**(code **)(*param_1 + 0x80))(param_1);
    }
    else if (bVar1 == 2) {
      (**(code **)(*param_1 + 0x88))(param_1);
    }
    else if (bVar1 == 3) {
      (**(code **)(*param_1 + 0xc0))(param_1);
    }
    else if (bVar1 == 4) {
      (**(code **)(*param_1 + 0x50))(param_1);
    }
    ((u64(*)(s64 *))ext::FUN_180238d80)((s64 *)(param_1));
    ((u64(*)(s64))ext::FUN_180238800)((s64)((s64)param_1));
    lVar2 = (s64)(param_1[0x212]);
    if (lVar2 != 0) {
      iVar3 = (int)(0x12);
      if ((*(u8 *)(param_1 + 0x1c7) & 0x80) == 0) {
        iVar3 = (int)(0x1c);
      }
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar2), (int)(iVar3)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 10)), (u64)((u8 *)(xo_RAX + 0x50)));
      if ((*(u8 *)(param_1 + 0x1c7) & 1) == 0) {
        *(u32 *)((s64)param_1 + 0x115c) = *(u32 *)(lVar2 + 0x115c);
      }
      else {
        *(float *)((s64)param_1 + 0x115c) = *(float *)(lVar2 + 0x115c) * 0.5f;
      }
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
    ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x234)), (u64)((u8 *)0x0), (float)(0.0f));
    ((u64(*)(s64))ext::FUN_1802be410)((s64)((s64)param_1));
    ((u64(*)(s64 *))ext::FUN_180238bc0)((s64 *)(param_1));
  }
  return;
}

namespace ext { void FUN_1801baf70(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_180239590(); void FUN_180239e70(); }
// FUNCTION: MAIN 0x1802bea40
extern "C" void FUN_1802bea40(layout::em63 *self)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  int iVar1;
  ((u64(*)(s64))ext::FUN_180239590)((s64)(((s64)self)));
  if ((self->m_e38 & 0x80) == 0) {
    self->m_d40 = self->m_d40 | 0x800;
  }
  else {
    self->m_c8 = 0x3f000000;
    self->m_c4 = 0x3f000000;
    self->m_c0 = 0x3f000000;
  }
  self->m_d72 = 2000;
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(((s64)self) + 0x11a0)), (u64)(((s64)self)), 1, (float)(2.0f));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 1));
  *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 8;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 1));
  *(u32 *)(xo_RAX_00 + 0x110) = *(u32 *)(xo_RAX_00 + 0x110) | 0x10;
  self->m_1218 = 0x3f000000;
  self->m_1214 = 0x3d4ccccd;
  self->m_121c = 0x40490fdb;
  self->m_1224 = 0x3fc90fdb;
  if ((self->m_e38 & 1) == 0) {
    iVar1 = (int)(2);
  }
  else {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 0, '\0');
    iVar1 = (int)(1);
  }
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), (int)(iVar1), '\0');
  self->m_e34 = 1;
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 2));
  *(u32 *)(xo_RAX_01 + 0x5e0) = *(u32 *)(xo_RAX_01 + 0x5e0) | 3;
  *(u32 *)(xo_RAX_01 + 0x5e4) = 0x3f800000;
  *(u32 *)(xo_RAX_01 + 0x5e8) = 0x3f800000;
  return;
}

namespace ext { void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802bed00
extern "C" void FUN_1802bed00(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    if ((*(u8 *)(param_1 + 0xe38) & 1) == 0) {
      lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1));
    }
    else {
      lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + lVar2), 0, 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  return;
}

namespace ext { void FUN_18020c620(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1802bed80
extern "C" float FUN_1802bed80(layout::em63 *self)
{
  u8 bVar1;
  s64 xo_RAX;
  float fVar2;
  float fVar3;
  ((float(*)(s64 *))ext::FUN_18020c620)((s64 *)(((s64 *)self)));
  bVar1 = (u8)(self->m_d7c);
  fVar3 = (float)((float)bVar1 * 1.01f);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64 *)self)), 2));
  *(u32 *)(xo_RAX + 0x5e0) = *(u32 *)(xo_RAX + 0x5e0) | 2;
  fVar2 = (float)((float)(int)self->m_d98);
  if (fVar3 <= fVar2) {
    *(u32 *)(xo_RAX + 0x5e4) = 0x3f800000;
  }
  else {
    fVar3 = (float)((fVar3 - fVar2) / (fVar3 - (float)bVar1));
    fVar2 = (float)(fVar3 * 3.0f);
    *(float *)(xo_RAX + 0x5e4) = fVar2;
    if (fVar2 < 1.0f) {
      *(u32 *)(xo_RAX + 0x5e4) = 0x3f800000;
    }
    fVar3 = (float)(fVar3 * 5500.0f);
    *(float *)(xo_RAX + 0x5e8) = fVar3;
    if (1.0f <= fVar3) {
      return (float)(fVar2);
    }
  }
  *(u32 *)(xo_RAX + 0x5e8) = 0x3f800000;
  return (float)(fVar2);
}
