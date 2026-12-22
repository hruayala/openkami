#include "auto/d2auto.h"
#include "game/layout/em3d.h"
// Readable source of em3d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180681208[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e310(); void FUN_180238680(); }
// FUNCTION: MAIN 0x1802852d0
extern "C" u64 * FUN_1802852d0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_180681208);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x239));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x246)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x239));
  ((u64(*)(u64 *))ext::FUN_180238680)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1270, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_18020c9d0(); void FUN_18020ed50(); void FUN_180238800(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238fd0(); void FUN_180239010(); void FUN_1802397c0(); void FUN_18023a1a0(); void FUN_1803e7e70(); }
// FUNCTION: MAIN 0x180285870
extern "C" void FUN_180285870(s64 *param_1)
{
  u8 bVar1;
  char cVar2;
  (**(code **)(*param_1 + 0x108))(param_1);
  if ((param_1[0x213] != 0) && ((*(u32 *)(param_1[0x213] + 0x24) & 0x420000) != 0)) {
    ((u64(*)(s64 *))ext::FUN_1802397c0)((s64 *)(param_1));
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    cVar2 = (char)(((u8(*)(s64))ext::FUN_18023a1a0)((s64)(param_1)));
    if ((cVar2 == '\0') || (*(char *)((s64)param_1 + 0x1135) != '\0')) {
      *(u8 *)((s64)param_1 + 0x1136) = 100;
    }
    else if (((*(u32*)ext::DAT_180b6b2bc) >> 0x15 & 1) != 0) {
      if (*(u8 *)((s64)param_1 + 0x1136) < 2) {
        *(u8 *)((s64)param_1 + 0x1136) = *(u8 *)((s64)param_1 + 0x1136) + 1;
      }
      else {
        *(u8 *)((s64)param_1 + 0x1136) = 0;
      }
    }
    *(u32 *)(param_1 + 0x211) = 0;
    (**(code **)(*param_1 + 0xd0))(param_1);
    if ((char)param_1[0x218] == '\0') {
      (**(code **)(*param_1 + 200))(param_1);
      ((u64(*)(s64))ext::FUN_180238fd0)((s64)((s64)param_1));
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
      if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
        ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ed50)((s64)((s64)param_1), (float)(0.6f), (float)(*(float *)(param_1 + 0x210)), (char)(*(char *)((s64)param_1 + 0x1137)), 0, (char)(*(char *)((s64)param_1 + 0x1137)))
        ;
      }
    }
    else {
      ((u64(*)(s64))ext::FUN_180239010)((s64)((s64)param_1));
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
    if (((*(u8 *)(param_1 + 0x1a8) & 2) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
      ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(param_1 + 0x249)), (u64)((u8 *)(param_1 + 10)), (float *)((float *)0x0), (s64)((s64)(param_1 + 0x1fc)), d2_fbits(*(float *)(param_1 + 0x1ca) + 0.5f), (int)((int)(short)param_1[0x1ae]), (float)(1.0f));
    }
    ((u64(*)(s64 *))ext::FUN_180238bc0)((s64 *)(param_1));
    return;
  }
  if (((*(u8 *)(param_1 + 0x1a8) & 2) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(param_1 + 0x249)), (u64)((u8 *)(param_1 + 10)), (float *)((float *)0x0), (s64)((s64)(param_1 + 0x1fc)), d2_fbits(*(float *)(param_1 + 0x1ca) + 0.5f), (int)((int)(short)param_1[0x1ae]), (float)(1.0f));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; void FUN_180170830(); void FUN_180199500(); void FUN_180239420(); void FUN_180239aa0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180285d80
extern "C" void FUN_180285d80(layout::em3d *self)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  u64 uVar3;
  cVar1 = (char)(self->m_e36);
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(self->m_e80);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x68 + (s64)puVar2) + (s64)puVar2), 6, (float)(1.0f), (float)(0.0f), 0);
    self->m_d40 = self->m_d40 & 0xfffffeff;
    self->m_e58 = self->m_e58 & 0xffffdfff;
    self->m_e54 = 0;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(((s64)self)), 0, 2, 5);
    self->m_e36 = self->m_e36 + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      self->m_e30 = self->m_e30 & 0xfffffffd;
      self->m_e72 = self->m_e72 | 0x10;
      (*(u8 *)&self->m_e36) = 3;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    uVar3 = (u64)(((u64(*)(s64, float, char))ext::FUN_180239aa0)((s64)(((s64)self)), 1.0f, 0));
    if ((int)uVar3 != 0) {
      self->m_e36 = self->m_e36 + '\x01';
      return;
    }
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(((s64)self))));
  if (xo_AL != '\0') {
    if ((*(u16*)ext::DAT_180b6b240) == 0x20b) {
      ((u64(*)(u32))ext::FUN_180170830)(0x2a0002);
      ((u64(*)(u32))ext::FUN_180170830)(0x49);
    }
    self->m_e30 = self->m_e30 & 0xfffffffd;
    self->m_e36 = self->m_e36 + '\x01';
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
  return;
}
