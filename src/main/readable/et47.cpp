#include "auto/d2auto.h"
#include "game/layout/et47.h"
// Readable source of et47: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_1802ee520(); }
// FUNCTION: MAIN 0x1802ee3c0
extern "C" void FUN_1802ee3c0(layout::et47 *self)
{
  s64 xo_RAX;
  float fVar1;
  if ((((self->m_d40 & 0x10000000) == 0) && (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0)) && (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0)) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64 *)self)), 2));
    fVar1 = (float)(*(float *)(xo_RAX + 100) + 0.01f);
    *(float *)(xo_RAX + 100) = fVar1;
    if (1.0f < fVar1) {
      *(float *)(xo_RAX + 100) = fVar1 - 1.0f;
    }
    if (self->m_e34 < 2) {
      ((u64(*)(s64))ext::FUN_1802ee520)((s64)((s64)((s64 *)self)));
    }
    else if (self->m_e34 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
      return;
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_1803de3a0(); void FUN_1804ba050(); }
// FUNCTION: MAIN 0x1802ee470
extern "C" void FUN_1802ee470(layout::et47 *self)
{
  u32 *puVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  self->m_d77 = 0x78;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 4));
  *(u32 *)(xo_RAX + 0x5c) = 0;
  puVar1 = (u32 *)(self->m_e80);
  if (self->m_1100 == '\0') {
    ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(((s64)self)), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 1.0f, 0);
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 2));
    *(u32 *)(xo_RAX_00 + 0x5c) = 0;
    ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(xo_RAX_00), 0, 1);
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 3));
    *(u32 *)(xo_RAX_01 + 0x5c) = 0;
    ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(xo_RAX_01), 0, 1);
    return;
  }
  ((u64(*)(s64, s64, int, float, u16))ext::FUN_1804ba050)((s64)(((s64)self)), (s64)((s64)puVar1 +
                        *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, 1.0f, 0);
  return;
}
