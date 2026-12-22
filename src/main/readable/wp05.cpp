#include "auto/d2auto.h"
#include "game/layout/wp05.h"
// Readable source of wp05: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806ad768[]; void FUN_1801be100(); void FUN_18037e880(); }
extern "C" u64 * FUN_180384fa0(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_18020c9d0(); void FUN_18020d770(); void FUN_180212140(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180384ff0
extern "C" u64 FUN_180384ff0(layout::wp05 *self)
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

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18023b750(); void FUN_180385190(); }
// FUNCTION: MAIN 0x180385090
extern "C" void FUN_180385090(layout::wp05 *self)
{
  u8 bVar1;
  ((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50)));
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) != 0) {
    return;
  }
  bVar1 = (u8)((*(u8 *)&self->m_e34));
  if (bVar1 < 2) {
    ((u64(*)(s64 *))ext::FUN_180385190)((s64 *)(((s64 *)self)));
  }
  else if (((bVar1 != 2) && (bVar1 != 3)) && (bVar1 == 4)) {
    (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  return;
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x180385100
extern "C" void FUN_180385100(layout::wp05 *self)
{
  s64 xo_RAX;
  self->m_e38 = self->m_e38 & 0xff;
  self->m_d40 = self->m_d40 | 0x10000;
  self->m_f88 = 0x40000000;
  self->m_f84 = 0x40400000;
  self->m_f80 = 0x41200000;
  self->m_d72 = 20000;
  if ((*(int *)&self->m_e38) == 0) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 1));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  }
  self->m_e34 = 1;
  return;
}
