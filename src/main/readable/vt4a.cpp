#include "auto/d2auto.h"
#include "game/layout/vt4a.h"
// Readable source of vt4a: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_1801989f0(); void FUN_1801bd6d0(); }
// FUNCTION: MAIN 0x180373580
extern "C" void FUN_180373580(layout::vt4a *self)
{
  char cVar1;
  short sVar2;
  u32 uVar3;
  float fVar4;
  u32 in_stack_ffffffffffffffdc;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  in_stack_ffffffffffffffdc = (u32)(0);
  cVar1 = (char)((*(char *)&self->m_e36));
  if (cVar1 == '\0') {
    self->m_e36 = 1;
    uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar3 & 7) == 0) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_18), (u64)(self->m_a8));
    }
    (*(u16 *)&self->m_e3c) = 0x3c;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 3, (s64)(((s64)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      self->m_e36 = 3;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    fVar4 = (float)(self->m_d2c - 0.1f);
    self->m_d2c = fVar4;
    if (0.0f <= fVar4) {
      return;
    }
    (*(u32 *)&self->m_d2c) = 0;
    self->m_e36 = 4;
    return;
  }
  sVar2 = (short)(self->m_e3c);
  self->m_e3c = sVar2 + -1;
  if (sVar2 == 0) {
    self->m_e36 = 2;
  }
  return;
}
