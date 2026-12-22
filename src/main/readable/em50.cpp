#include "auto/d2auto.h"
#include "game/layout/em50.h"
// Readable source of em50: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180681918[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199500(); void FUN_1801be100(); void FUN_180287c50(); }
extern "C" u64 * FUN_18028ff90(u64 *param_1, u32 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_180238c40(); }
// FUNCTION: MAIN 0x180290900
extern "C" void FUN_180290900(layout::em50 *self)
{
  u64 uVar1;
  self->m_1238 = 0;
  self->m_1130 = 0;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x11c8)));
  self->m_1238 = self->m_1238 | uVar1;
  if ((self->m_10c0 != '\0') && ((*(s64 *)&self->m_1238) != 0)) {
    (*(u8 *)&self->m_10c0) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180290d90
extern "C" void FUN_180290d90(layout::em50 *self)
{
  u32 *puVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  if (*(char *)(((s64)self) + 0xe36) == '\0') {
    puVar1 = (u32 *)(self->m_e80);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x290 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2e0 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 0x10, (s64)(((s64)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3c, (s64)(((s64)self)), 0, 0);
    self->m_e30 = self->m_e30 & 0xfffffffd;
    *(char *)(((s64)self) + 0xe36) = *(char *)(((s64)self) + 0xe36) + '\x01';
    self->m_e54 = 0;
    self->m_1240 = 1;
  }
  else if (*(char *)(((s64)self) + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
    return;
  }
  if (0.0f < self->m_126c) {
    self->m_126c = self->m_126c - self->m_1080;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(((s64)self))));
  if (xo_AL != '\0') {
    self->m_e34 = 0x20302;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
  return;
}
