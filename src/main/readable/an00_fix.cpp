#include "auto/d2auto.h"
#include "game/layout/an00.h"
// Readable source of an00: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern float DAT_180671c08; extern u8 DAT_1808909c0[]; int FUN_180168f50(void *, int, int); u8 FUN_1801bd480(); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }
// NONMATCHING: store scheduling of the final three state writes (constant-1 register reuse)
// FUNCTION: MAIN 0x1801d6800
extern "C" void FUN_1801d6800(layout::an00 *self)
{
  u32 *puVar1;
  switch (self->m_e36) {
  case 0:
    puVar1 = self->m_e80;
    ext::FUN_1804ba080(((s64)self), (s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xa8 + (s64)puVar1), *(s64 *)((u64)puVar1[*puVar1] + 0x150 + (s64)puVar1) + (s64)puVar1, 4, ext::DAT_180671c08, 0.0f, 0);
    self->m_e36 += 1;
  case 1:
    ext::FUN_1804b9c80(((s64)self));
    if (ext::FUN_180168f50(ext::DAT_1808909c0, 0x10, 0) == 0) {
      u8 al = ext::FUN_1801bd480();
      self->m_e34 = 1;
      self->m_e36 = al & 1;
      self->m_e37 = 0;
    }
  }
}
