#include "auto/d2auto.h"
#include "game/layout/wp12.h"
#include "game/F6Rd.h"
// Readable source of wp12: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806adff0[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18037e880(); }
// FUNCTION: MAIN 0x18038c6f0
extern "C" u64 * FUN_18038c6f0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806adff0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x213));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x213));
  ((u64(*)(u64 *))ext::FUN_18037e880)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1100, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1801674c0(); }
// FUNCTION: MAIN 0x18038c770
extern "C" void FUN_18038c770(s64 param_1)
{
  char cVar1;
  if ((*(char *)(param_1 + 0xe76) != '\0') && ((*(u8 *)(param_1 + 0xe72) & 0x80) == 0)) {
    *(char *)(param_1 + 0xe76) = *(char *)(param_1 + 0xe76) - F6RN30();   // F6 (hit protection): in 30 Hz frames
    return;
  }
  if ((*(u16 *)(param_1 + 0xe72) & 0x50) == 0) {
    if ((*(u32 *)(param_1 + 0x10e8) >> 0x19 & 1) == 0) {
      cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1098)));
      if (cVar1 == '\0') {
        return;
      }
      *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x80;
    }
    else {
      *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x80;
    }
    *(u32 *)(param_1 + 0xe34) = 0x101;
    *(u32 *)(param_1 + 0xe68) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_18020ea30(); void FUN_18023b750(); void FUN_18035a780(); void FUN_18038c770(); void FUN_18038cb10(); void FUN_18038cb60(); void FUN_18038cf10(); void FUN_1803e7e70(); }
// FUNCTION: MAIN 0x18038c810
extern "C" void FUN_18038c810(layout::wp12 *self)
{
  u8 bVar1;
  s64 lVar2;
  char cVar3;
  float fVar4;
  cVar3 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (cVar3 == '\0') {
    fVar4 = (float)(1.0f);
  }
  else {
    fVar4 = (float)(0.25f);
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    ((u64(*)(s64))ext::FUN_18038c770)((s64)((s64)((s64 *)self)));
    bVar1 = (u8)(self->m_e34);
    if (bVar1 < 2) {
      if (self->m_e35 == '\0') {
        ((u64(*)(s64 *))ext::FUN_18038cb60)((s64 *)(((s64 *)self)));
      }
      else if (self->m_e35 == '\x01') {
        ((u64(*)(s64 *))ext::FUN_18038cf10)((s64 *)(((s64 *)self)));
      }
    }
    else if (bVar1 != 2) {
      if (bVar1 == 3) {
        ((u64(*)(s64 *))ext::FUN_18038cb10)((s64 *)(((s64 *)self)));
      }
      else if (bVar1 == 4) {
        (**(code **)(self->m_00 + 0x50))(((s64 *)self));
      }
    }
    lVar2 = (s64)(self->m_1070);
    if (((lVar2 == 0) || ((*(u32 *)(lVar2 + 0xd40) & 0xe0000000) != 0)) ||
       (*(int *)(lVar2 + 0xe44) < 1)) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(((s64 *)self)));
    }
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
      if (self->m_e54 <= -1.5f &&
          self->m_e54 != -1.5f) {
        (*(u32 *)&self->m_e54) = 0xbfc00000;
      }
      ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)((s64 *)self)), (float)(0.6f), (float)(fVar4), '\x01', 0, '\0');
      if (*(float *)(self->m_a8 + 4) <= self->m_e50 + 4.0f) {
        *(float *)(self->m_a8 + 4) = self->m_e50 + 4.0f;
      }
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  }
  if (((self->m_d40 & 2) == 0) && ((self->m_e38 & 0x7f) == 0)) {
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)((s64 *)self) + 0x1084), (u64)((u8 *)(((s64 *)self) + 10)), (float *)((float *)0x0), (s64)((s64)(((s64 *)self) + 0x1fc)), d2_fbits(self->m_e50 + 0.5f), (int)((int)(short)self->m_d70), (float)(1.0f));
  }
  return;
}
