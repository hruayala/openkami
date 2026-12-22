#include "auto/d2auto.h"
#include "game/layout/ut91.h"
// Readable source of ut91: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b83a8[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805532b0
extern "C" u64 * FUN_1805532b0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806b83a8);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x211));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10f0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_180167110(); void FUN_1801b1770(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020e750(); void FUN_1804b9b70(); void FUN_1804b9c70(); }
// FUNCTION: MAIN 0x180553300
extern "C" u8 FUN_180553300(layout::ut91 *self)
{
  u64 uVar1;
  s64 lVar2;
  s64 xo_RAX;
  float fVar3;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(((s64)self))));
  if ((char)uVar1 == '\0') {
    return (u8)(uVar1);
  }
  self->m_1074 = 0;
  lVar2 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(((s64)self)), (s64)(lVar2), 0, 0, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), (int)((u32)(self->m_e38 != 0))));
  *(u32 *)(xo_RAX + 0x5c) = 0;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1088)), 0x14, 0x100000, 0, 5, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  self->m_10c8 = 7;
  uVar1 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_180679ee8)), (int)((*(u32 *)&self->m_1074))));
  fVar3 = (float)(((float(*)(s64))ext::FUN_1804b9c70)((s64)(uVar1)));
  self->m_1080 = 0;
  self->m_1070 = 0;
  self->m_107c = fVar3;
  return (u8)((1));
}

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1805534a0(); }
// FUNCTION: MAIN 0x180553420
extern "C" void FUN_180553420(layout::ut91 *self)
{
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) != 0) {
    return;
  }
  if (self->m_e34 < 2) {
    ((u64(*)(s64))ext::FUN_1805534a0)((s64)((s64)((s64 *)self)));
  }
  else if (self->m_e34 == 4) {
    (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  return;
}
