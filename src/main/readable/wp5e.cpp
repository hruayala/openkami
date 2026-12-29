#include "auto/d2auto.h"
#include "game/layout/wp5e.h"
#include "game/F6Rd.h"
// Readable source of wp5e: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806aebe8[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18037e880(); }
// FUNCTION: MAIN 0x1803a13b0
extern "C" u64 * FUN_1803a13b0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806aebe8);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x214));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x211)));
  ((u64(*)(u64 *))ext::FUN_18037e880)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1110);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1801674c0(); }
// FUNCTION: MAIN 0x1803a1410
extern "C" void FUN_1803a1410(s64 param_1)
{
  char cVar1;
  u16 uVar2;
  if ((*(char *)(param_1 + 0xe76) != '\0') && ((*(u8 *)(param_1 + 0xe72) & 0x80) == 0)) {
    *(char *)(param_1 + 0xe76) = *(char *)(param_1 + 0xe76) - F6RN30();   // F6 (hit protection): in 30 Hz frames
    return;
  }
  uVar2 = (u16)(*(u16 *)(param_1 + 0xe72));
  if ((uVar2 & 0x50) == 0) {
    if ((*(u64 *)(param_1 + 0x10f0) & 8) == 0) {
      if ((*(u64 *)(param_1 + 0x10f0) >> 0x19 & 1) == 0) {
        cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x10a0)));
        if (cVar1 != '\0') {
          *(u32 *)(param_1 + 0xe34) = 2;
          *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xff7f;
          *(u32 *)(param_1 + 0xe68) = 0;
          return;
        }
        uVar2 = (u16)(*(u16 *)(param_1 + 0xe72));
        if (-1 < (char)uVar2) {
          return;
        }
      }
      *(u32 *)(param_1 + 0xe34) = 2;
    }
    else {
      *(u32 *)(param_1 + 0xe34) = 0x102;
    }
    *(u32 *)(param_1 + 0xe68) = 0;
    *(u16 *)(param_1 + 0xe72) = uVar2 & 0xff7f;
  }
  return;
}

namespace ext { void FUN_18020c9d0(); void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1803a14e0
extern "C" u64 FUN_1803a14e0(layout::wp5e *self)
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

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801bce70(); void FUN_18020c9d0(); void FUN_18020ea30(); void FUN_18023ad90(); void FUN_18035a780(); void FUN_1803a1410(); void FUN_1803a1880(); void FUN_1803a1970(); void FUN_1803a1a30(); void FUN_1803e7e70(); }
// FUNCTION: MAIN 0x1803a1540
extern "C" void FUN_1803a1540(layout::wp5e *self)
{
  D2Buf<88> d2fr_58_b;
  u8 bVar1;
  float fVar2;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    ((u64(*)(s64))ext::FUN_1803a1410)((s64)((s64)((s64 *)self)));
    bVar1 = (u8)(self->m_e34);
    if (bVar1 < 2) {
      ((u64(*)(s64))ext::FUN_1803a1880)((s64)((s64)((s64 *)self)));
    }
    else if (bVar1 == 2) {
      if (self->m_e35 == '\0') {
        ((u64(*)(s64))ext::FUN_1803a1970)((s64)((s64)((s64 *)self)));
      }
      else if (self->m_e35 == '\x01') {
        ((u64(*)(s64))ext::FUN_1803a1a30)((s64)((s64)((s64 *)self)));
      }
    }
    else if (bVar1 == 3) {
      self->m_c0 = 0x3f800000;
      self->m_c4 = 0x3f800000;
      self->m_c8 = 0x3f800000;
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(((s64 *)self)));
    }
    else if (bVar1 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    if ((self->m_1070 == 0) || ((*(u32 *)(self->m_1070 + 0xd40) & 0xe0000000) != 0)) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(((s64 *)self)));
    }
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
      fVar2 = (float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50))));
      ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)((s64 *)self)), (float)(0.6f), (float)(fVar2), '\x01', 0, '\0');
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    bVar1 = (u8)(self->m_d40);
  }
  else {
    bVar1 = (u8)(self->m_d40);
  }
  if ((bVar1 & 2) == 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_58), (u64)((d2cVec *)(((s64 *)self) + 0x16)));
    local_58.x = 0.0f;
    local_58.z = 0.0f;
    ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)(local_48), (u32 *)((u32 *)self->m_a8), (u64)(&local_58), (u64)((d2cVec *)(((s64 *)self) + 0x18)), 4);
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(((s64 *)self) + 0x20f)), (u64)(local_48), (float *)((float *)0x0), (s64)((s64)(((s64 *)self) + 0x1fc)), d2_fbits(self->m_e50 + 0.5f), (int)((int)(short)self->m_d70), (float)(1.0f));
  }
  return;
}
