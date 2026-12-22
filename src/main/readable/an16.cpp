#include "auto/d2auto.h"
#include "game/layout/an16.h"
// Readable source of an16: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801efbc0
extern "C" void FUN_1801efbc0(layout::an16 *self)
{
  u32 uVar1;
  u32 *puVar2;
  u8 xo_AL;
  u8 xo_AL_00;
  u64 uVar3;
  float fVar4;
  if (*(char *)(((s64)self) + 0xe36) == '\0') {
    puVar2 = (u32 *)(self->m_e80);
    uVar1 = (u32)(puVar2[*puVar2]);
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    fVar4 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(((s64)self))));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)(*(s64 *)((u64)uVar1 + 0x30 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar1 + 0x50 + (s64)puVar2) + (s64)puVar2), 8, (float)(fVar4 * 0.3f + 1.0f), (float)((float)(xo_AL & 3)), 0);
    xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(char *)(((s64)self) + 0xe36) = *(char *)(((s64)self) + 0xe36) + '\x01';
    (*(u16 *)&self->m_e3c) = (u16)(xo_AL_00 & 3);
  }
  else if (*(char *)(((s64)self) + 0xe36) != '\x01') {
    return;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self))));
  if ((char)uVar3 != '\0') {
    if (self->m_e3c != 0) {
      self->m_e3c = self->m_e3c + -1;
      return;
    }
    self->m_e34 = 1;
  }
  return;
}

namespace ext { void FUN_1801be100(); void FUN_180202860(); }
extern "C" u64 FUN_1803530c0(layout::an16 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main
