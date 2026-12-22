#include "auto/d2auto.h"
#include "game/layout/wp10.h"
#include "game/F6Rd.h"
// Readable source of wp10: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806adde0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18037e880(); }
// FUNCTION: MAIN 0x18038b0d0
extern "C" u64 * FUN_18038b0d0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806adde0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x216));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x216));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x213)));
  ((u64(*)(u64 *))ext::FUN_18037e880)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1120, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1801674c0(); void FUN_1804a6c30(); }
// FUNCTION: MAIN 0x18038b150
extern "C" void FUN_18038b150(s64 param_1)
{
  char cVar1;
  if ((*(char *)(param_1 + 0xe76) != '\0') && ((*(u8 *)(param_1 + 0xe72) & 0x80) == 0)) {
    if (F6RTick30()) {
      *(char *)(param_1 + 0xe76) = *(char *)(param_1 + 0xe76) + -1;
    }
    return;
  }
  if ((*(u16 *)(param_1 + 0xe72) & 0x50) == 0) {
    if ((*(u32 *)(param_1 + 0x1100) >> 0x19 & 1) != 0) {
      *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x80;
      *(u32 *)(param_1 + 0xe68) = 0;
      ((u64(*)(u32, u64))ext::FUN_1804a6c30)(0x20f, (u64)(*(u64 *)(param_1 + 0xa8)));
      *(u32 *)(param_1 + 0xe34) = 2;
    }
    cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x10b0)));
    if (cVar1 != '\0') {
      *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x80;
      *(u32 *)(param_1 + 0xe68) = 0;
      ((u64(*)(u32, u64))ext::FUN_1804a6c30)(0x20f, (u64)(*(u64 *)(param_1 + 0xa8)));
      *(u32 *)(param_1 + 0xe34) = 2;
    }
  }
  return;
}

namespace ext { void FUN_18020c9d0(); void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x18038b220
extern "C" u64 FUN_18038b220(layout::wp10 *self)
{
  u32 *puVar1;
  int iVar2;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 != 0) {
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_18020ea30(); void FUN_18023b750(); void FUN_18035a780(); void FUN_18038b150(); void FUN_18038b520(); void FUN_18038b5e0(); void FUN_18038b650(); void FUN_18038b710(); void FUN_18038ba10(); void FUN_1803e7e70(); }
// FUNCTION: MAIN 0x18038b280
extern "C" void FUN_18038b280(layout::wp10 *self)
{
  u8 bVar1;
  s64 lVar2;
  char cVar3;
  float fVar4;
  cVar3 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (cVar3 == '\0') {
    self->m_e30 = self->m_e30 & 0xffefffff;
    fVar4 = (float)(1.0f);
  }
  else {
    fVar4 = (float)(0.25f);
    self->m_e30 = self->m_e30 | 0x100000;
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    ((u64(*)(s64))ext::FUN_18038b150)((s64)((s64)((s64 *)self)));
    bVar1 = (u8)(self->m_e34);
    if (bVar1 < 2) {
      cVar3 = (char)(self->m_e35);
      if (cVar3 == '\0') {
        ((u64(*)(s64 *))ext::FUN_18038b650)((s64 *)(((s64 *)self)));
      }
      else if (cVar3 == '\x01') {
        ((u64(*)(s64))ext::FUN_18038b710)((s64)((s64)((s64 *)self)));
      }
      else if (cVar3 == '\x02') {
        ((u64(*)(s64))ext::FUN_18038ba10)((s64)((s64)((s64 *)self)));
      }
    }
    else if (bVar1 == 2) {
      ((u64(*)(s64))ext::FUN_18038b520)((s64)((s64)((s64 *)self)));
    }
    else if (bVar1 == 3) {
      ((u64(*)(s64 *))ext::FUN_18038b5e0)((s64 *)(((s64 *)self)));
    }
    else if (bVar1 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    lVar2 = (s64)(self->m_1070);
    if (((lVar2 == 0) || ((*(u32 *)(lVar2 + 0xd40) & 0xe0000000) != 0)) ||
       (*(int *)(lVar2 + 0xe44) < 1)) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(((s64 *)self)));
    }
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
      if (((*(char *)&self->m_e34) != '\x01') ||
         (self->m_e35 != '\x02')) {
        ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)((s64 *)self)), (float)(0.6f), (float)(fVar4), '\x01', 0, '\x01');
      }
      if (*(float *)(self->m_a8 + 4) <= self->m_e50 + 15.0f) {
        *(float *)(self->m_a8 + 4) = self->m_e50 + 15.0f;
      }
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  }
  if ((self->m_d40 & 2) == 0) {
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)((s64 *)self) + 0x1084), (u64)((u8 *)(((s64 *)self) + 10)), (float *)((float *)0x0), (s64)((s64)(((s64 *)self) + 0x1fc)), d2_fbits(self->m_e50 + 0.5f), (int)((int)(short)self->m_d70), (float)(1.0f));
  }
  return;
}
