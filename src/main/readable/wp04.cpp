#include "auto/d2auto.h"
#include "game/layout/wp04.h"
// Readable source of wp04: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806ad6d0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18037e880(); }
// FUNCTION: MAIN 0x1803842c0
extern "C" u64 * FUN_1803842c0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806ad6d0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x210));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_18037e880)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10f0, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1801674c0(); void FUN_18019c620(); }
// FUNCTION: MAIN 0x180384340
extern "C" void FUN_180384340(s64 *param_1)
{
  char cVar1;
  int iVar2;
  if ((*(u8 *)((s64)param_1 + 0xe72) & 0x10) == 0) {
    if ((*(u32 *)(param_1 + 0x21a) >> 0x19 & 1) != 0) {
      iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar2 == 0x604) {
        *(u32 *)((s64)param_1 + 0xe34) = 2;
      }
      else {
        ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(2, 0x1e, (u64)(param_1), 0, 0, 0, 0, 0x3f800000, 0xffffffff);
      }
    }
    cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x210)));
    if (cVar1 != '\0') {
      iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar2 == 0x604) {
        *(u32 *)((s64)param_1 + 0xe34) = 2;
      }
      else {
        ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(2, 0x1e, (u64)(param_1), 0, 0, 0, 0, 0x3f800000, 0xffffffff);
      }
    }
    if ((*(u32 *)(param_1 + 0x21a) & 0x3000) != 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 2;
    }
  }
  return;
}

namespace ext { void FUN_18020c9d0(); void FUN_18020d770(); void FUN_180212140(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180384450
extern "C" u64 FUN_180384450(layout::wp04 *self)
{
  u32 *puVar1;
  int iVar2;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 != 0) {
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
    puVar1 = (u32 *)(self->m_e80);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 0, 1.0f, 0.0f, 0);
    ((u64(*)(u64))ext::FUN_1804b9c80)((u64)(((s64)self)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180670d80[]; extern u8 DAT_180670df0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_18020ea30(); void FUN_18023b750(); void FUN_1802dc7b0(); void FUN_180384340(); void FUN_180384930(); void FUN_180384a80(); void FUN_180384be0(); void FUN_180384e30(); void FUN_1803e7e70(); }
// FUNCTION: MAIN 0x1803844f0
extern "C" void FUN_1803844f0(s64 *param_1)
{
  D2Buf<88> d2fr_58_b;
  u8 bVar1;
  char cVar2;
  int iVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  s64 xo_RAX_04;
  u32 uVar4;
  float fVar5;
  u8 auStackY_98 [32];
  u32 uVar6;
  u32 uVar7;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_58_b.w + 16);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_58_b.w + 32);
  cVar2 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (cVar2 == '\0') {
    fVar5 = (float)(1.0f);
  }
  else {
    fVar5 = (float)(0.25f);
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) != 0) goto LAB_1803847be;
  ((u64(*)(s64 *))ext::FUN_180384340)((s64 *)(param_1));
  bVar1 = (u8)(*(u8 *)((s64)param_1 + 0xe34));
  if (bVar1 < 2) {
    if (*(char *)((s64)param_1 + 0xe35) == '\0') {
      ((u64(*)(s64 *))ext::FUN_180384be0)((s64 *)(param_1));
    }
    else if (*(char *)((s64)param_1 + 0xe35) == '\x01') {
      ((u64(*)(s64))ext::FUN_180384e30)((s64)((s64)param_1));
    }
  }
  else if (bVar1 == 2) {
    ((u64(*)(s64 *))ext::FUN_180384930)((s64 *)(param_1));
  }
  else if (bVar1 == 3) {
    ((u64(*)(s64 *))ext::FUN_180384a80)((s64 *)(param_1));
  }
  else if (bVar1 == 4) {
    (**(code **)(*param_1 + 0x50))(param_1);
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)param_1), (float)(0.8f), (float)(fVar5), '\x01', 0, '\0');
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  cVar2 = (char)(*(char *)((s64)param_1 + 0xe34));
  if ((cVar2 == '\x01') && (*(char *)((s64)param_1 + 0xe35) == '\x01')) {
    local_58.x = 0.0f;
    local_58.y = -5.0f;
    local_58.z = 0.0f;
    local_58.w = 0.0f;
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_58), (u64)((u8 *)(xo_RAX + 0x50)), (u64)(&local_58));
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    (*(u64 *)((u8 *)&local_48 + 0)) = *(u64 *)(xo_RAX_00 + 0x80);
    (*(u64 *)((u8 *)&local_48 + 8)) = *(u64 *)(xo_RAX_00 + 0x88);
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_48), (u64)(&local_48), (u64)(&local_58));
    iVar3 = (int)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_48), (float)(40.0f), 2, 300, 0x80, 0x1e, 0));
    if (iVar3 != 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 3;
    }
  }
  else {
    if (cVar2 == '\x03') {
      local_48.x = 0.0f;
      local_48.y = -5.0f;
      local_48.z = 0.0f;
      local_48.w = 0.0f;
      xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_48), (u64)((u8 *)(xo_RAX_01 + 0x50)), (u64)(&local_48));
      xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      (*(u64 *)((u8 *)&local_58 + 0)) = *(u64 *)(xo_RAX_02 + 0x80);
      (*(u64 *)((u8 *)&local_58 + 8)) = *(u64 *)(xo_RAX_02 + 0x88);
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_58), (u64)(&local_58), (u64)(&local_48));
      fVar5 = (float)(50.0f);
      uVar7 = (u32)(0x80);
      uVar4 = (u32)(2);
      uVar6 = (u32)(300);
    }
    else {
      if (cVar2 != '\x02') goto LAB_1803847b5;
      local_48.x = 0.0f;
      local_48.y = -5.0f;
      local_48.z = 0.0f;
      local_48.w = 0.0f;
      xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_48), (u64)((u8 *)(xo_RAX_03 + 0x50)), (u64)(&local_48));
      xo_RAX_04 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      (*(u64 *)((u8 *)&local_58 + 0)) = *(u64 *)(xo_RAX_04 + 0x80);
      (*(u64 *)((u8 *)&local_58 + 8)) = *(u64 *)(xo_RAX_04 + 0x88);
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_58), (u64)(&local_58), (u64)(&local_48));
      fVar5 = (float)(100.0f);
      uVar4 = (u32)(0x40002);
      uVar7 = (u32)(0x40);
      uVar6 = (u32)(0);
    }
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_58), (float)(fVar5), (u32)(uVar4), (int)(uVar6), (u32)(uVar7), 0x1e, 0);
  }
LAB_1803847b5:
  if ((*(u8 *)(param_1 + 0x1a8) & 2) != 0) {
    return;
  }
LAB_1803847be:
  ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(param_1 + 0x20e)), (u64)((u8 *)(param_1 + 10)), (float *)((float *)0x0), (s64)((s64)(param_1 + 0x1fc)), d2_fbits(*(float *)(param_1 + 0x1ca) + 0.5f), (int)((int)(short)param_1[0x1ae]), (float)(1.0f));
  return;
}
