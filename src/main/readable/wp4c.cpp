#include "auto/d2auto.h"
#include "game/layout/wp4c.h"
// Readable source of wp4c: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806ae8d0[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18037e880(); }
// FUNCTION: MAIN 0x18039d8d0
extern "C" u64 * FUN_18039d8d0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806ae8d0);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_18037e880)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10f0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18020c9d0(); void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x18039d930
extern "C" u64 FUN_18039d930(layout::wp4c *self)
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

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_18020ea30(); void FUN_18023b750(); void FUN_18035a780(); void FUN_18039db30(); void FUN_18039ddb0(); }
// FUNCTION: MAIN 0x18039d990
extern "C" void FUN_18039d990(layout::wp4c *self)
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
    bVar1 = (u8)(self->m_e34);
    if (bVar1 < 2) {
      if (self->m_e35 == '\0') {
        ((u64(*)(s64))ext::FUN_18039db30)((s64)((s64)((s64 *)self)));
      }
      else if (self->m_e35 == '\x01') {
        ((u64(*)(s64))ext::FUN_18039ddb0)((s64)((s64)((s64 *)self)));
      }
    }
    else if (bVar1 != 2) {
      if (bVar1 == 3) {
        ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(((s64 *)self)));
      }
      else if (bVar1 == 4) {
        (**(code **)(self->m_00 + 0x50))(((s64 *)self));
      }
    }
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
      ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)((s64 *)self)), (float)(0.6f), (float)(fVar3), '\x01', 0, '\0');
      if (*(float *)(self->m_a8 + 4) <= self->m_e50 + 1.0f) {
        *(float *)(self->m_a8 + 4) = self->m_e50 + 1.0f;
      }
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  }
  return;
}

// FUNCTION: MAIN 0x18039da90
extern "C" void FUN_18039da90(layout::wp4c *self)
{
  self->m_e38 = self->m_e38 & 0xff;
  self->m_d40 = self->m_d40 | 2;
  (*(u8 *)&self->m_e35) = (*(u8 *)&self->m_e38);
  self->m_e44 = 1000;
  self->m_f88 = 0x40000000;
  self->m_f84 = 0x40400000;
  self->m_f80 = 0x41700000;
  self->m_e34 = 1;
  self->m_e36 = 0;
  return;
}
