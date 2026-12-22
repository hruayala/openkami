#include "auto/d2auto.h"
#include "game/layout/an09.h"
// Readable source of an09: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1808909c0[]; int FUN_180168f50(void *, int, int); u8 FUN_1801bd480(); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }
// NONMATCHING: em state machine family (see 0x1801d7d60)
// FUNCTION: MAIN 0x1801e7a40
extern "C" void FUN_1801e7a40(layout::an09 *self)
{
  u32 *puVar1;
  u8 xo_AL;
  int iVar2;
  if (*(char *)(((s64)self) + 0xe36) == '\0') {
    puVar1 = (u32 *)(self->m_e80);
    ext::FUN_1804ba080(((s64)self), (s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1), 0, 4, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(((s64)self) + 0xe36) = *(char *)(((s64)self) + 0xe36) + '\x01';
  }
  else if (*(char *)(((s64)self) + 0xe36) != '\x01') {
    return;
  }
  ext::FUN_1804b9c80(((s64)self));
  iVar2 = ext::FUN_180168f50(ext::DAT_1808909c0, 0x10, 0);
  if (iVar2 == 0) {
    xo_AL = ext::FUN_1801bd480();
    (*(u16 *)&self->m_e34) = 1;
    *(u8 *)(((s64)self) + 0xe36) = xo_AL & 1;
    *(u8 *)(((s64)self) + 0xe37) = 0;
  }
  return;
}
