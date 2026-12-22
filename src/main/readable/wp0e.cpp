#include "auto/d2auto.h"
#include "game/layout/wp0e.h"
// Readable source of wp0e: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806adc20[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_1803896a0(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1803896e0
extern "C" u64 FUN_1803896e0(layout::wp0e *self)
{
  u32 *puVar1;
  int iVar2;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 != 0) {
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_18020ea30(); void FUN_18023b750(); void FUN_180389940(); void FUN_180389a30(); void FUN_1803e7e70(); }
// FUNCTION: MAIN 0x180389730
extern "C" void FUN_180389730(layout::wp0e *self)
{
  u8 bVar1;
  char cVar2;
  float fVar3;
  cVar2 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (cVar2 == '\0') {
    fVar3 = (float)(1.0f);
  }
  else {
    fVar3 = (float)(0.25f);
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    bVar1 = (u8)((*(u8 *)&self->m_e34));
    if (bVar1 < 2) {
      if (self->m_e35 == '\0') {
        ((u64(*)(s64 *))ext::FUN_180389940)((s64 *)(((s64 *)self)));
      }
      else if (self->m_e35 == '\x01') {
        ((u64(*)(s64 *))ext::FUN_180389a30)((s64 *)(((s64 *)self)));
      }
    }
    else if (((bVar1 != 2) && (bVar1 != 3)) && (bVar1 == 4)) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) &&
       ((self->m_e34 != '\x01' ||
        (self->m_e35 != '\0')))) {
      ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)((s64 *)self)), (float)(0.6f), (float)(fVar3), '\x01', 1, '\0');
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64 *)self) + 0x206)), (u64)((u8 *)self->m_a8));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    if ((self->m_d40 & 2) != 0) {
      return;
    }
  }
  if ((self->m_e34 != '\x01') ||
     (self->m_e35 != '\0')) {
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(((s64 *)self) + 0x20e)), (u64)((u8 *)(((s64 *)self) + 10)), (float *)((float *)0x0), (s64)((s64)(((s64 *)self) + 0x1fc)), d2_fbits(self->m_e50 + 0.5f), (int)((int)(short)self->m_d70), (float)(1.0f));
  }
  return;
}
