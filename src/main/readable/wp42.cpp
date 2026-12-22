#include "auto/d2auto.h"
#include "game/layout/wp42.h"
// Readable source of wp42: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806ae5c0[]; void FUN_1801be100(); void FUN_18037e880(); }
extern "C" u64 * FUN_18039a490(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x18039a4d0
extern "C" u64 FUN_18039a4d0(layout::wp42 *self)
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

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_18020ea30(); void FUN_18023ad90(); void FUN_18035a780(); void FUN_18039a630(); }
// FUNCTION: MAIN 0x18039a520
extern "C" void FUN_18039a520(layout::wp42 *self)
{
  s64 lVar1;
  float fVar2;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    if (self->m_e34 < 2) {
      ((u64(*)(s64 *))ext::FUN_18039a630)((s64 *)(((s64 *)self)));
    }
    else if (self->m_e34 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    lVar1 = (s64)(self->m_1070);
    if (((lVar1 == 0) || ((*(u32 *)(lVar1 + 0xd40) & 0xe0000000) != 0)) ||
       (*(int *)(lVar1 + 0xe44) < 1)) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(((s64 *)self)));
    }
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
      fVar2 = (float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50))));
      ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)((s64 *)self)), (float)(0.6f), (float)(fVar2), '\x01', 1, '\0');
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  return;
}

// FUNCTION: MAIN 0x18039a5d0
extern "C" void FUN_18039a5d0(layout::wp42 *self)
{
  self->m_f88 = 0x40000000;
  self->m_f84 = 0x40400000;
  self->m_f80 = 0x41200000;
  self->m_e50 = 0xc59c4000;
  if ((self->m_e38 & 1) != 0) {
    self->m_c0 = 0x40000000;
    self->m_c4 = 0x40000000;
    self->m_c8 = 0x40000000;
  }
  *(u32 *)(((s64)self) + 0xe34) = 1;
  return;
}
