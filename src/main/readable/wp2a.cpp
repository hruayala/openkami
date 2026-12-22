#include "auto/d2auto.h"
#include "game/layout/wp2a.h"
// Readable source of wp2a: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180393bc0(); }
extern "C" u64 FUN_180349d40(layout::wp2a *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_180166ef0(); void FUN_1801670b0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180396be0
extern "C" void FUN_180396be0(layout::wp2a *self)
{
  u8 uVar1;
  s64 lVar2;
  self->m_1111 = 4;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((self->m_1074 & 0x1000) != 0) {
    ((u64(*)(s64, u32))ext::FUN_1801670b0)((s64)(lVar2 + 0x1240), 0x20000);
    ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)(lVar2 + 0x1240), 0xfffff7ff);
  }
  self->m_d40 = self->m_d40 | 0x800;
  self->m_1c63 = 6;
  uVar1 = (u8)(self->m_1c63);
  if (0x62b < self->m_e88) {
    uVar1 = (u8)(0xc);
  }
  self->m_1c60 = 0;
  self->m_1c63 = uVar1;
  return;
}
