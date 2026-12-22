#include "auto/d2auto.h"
#include "game/layout/esp17.h"
// Readable source of esp17: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18018c310(); void FUN_1801bd5e0(); }
// FUNCTION: MAIN 0x1801a3b50
extern "C" u8 FUN_1801a3b50(layout::esp17 *self, s64 param_2)
{
  char cVar1;
  short sVar2;
  s64 lVar3;
  u64 xo_RAX;
  float fVar4;
  float fVar5;
  lVar3 = (s64)(self->m_138);
  self->m_2c8 = *(u32 *)(lVar3 + 0x13c) ^ 0x80000000;
  self->m_2cc = *(u32 *)(lVar3 + 0x140);
  self->m_2c4 = *(u32 *)(lVar3 + 0x144);
  self->m_2d0 = 0;
  self->m_2d4 = 0;
  cVar1 = (char)(*(char *)(lVar3 + 0x18c));
  self->m_2c0 = (short)cVar1;
  if (2 < (u16)(short)cVar1) {
    xo_RAX = (u64)(((u64(*)(s64, u64, u32))ext::FUN_18018c310)((s64)(((s64)self)), (u64)(" esp17: c0[%d] invalid."), (u32)(u16)(short)cVar1));
    return (u8)(xo_RAX & 0xffffffffffffff00);
  }
  self->m_2dc = *(short *)(param_2 + 0x72) != 0;
  sVar2 = (short)(*(short *)(param_2 + 0x72));
  fVar4 = (float)(((float(*)(u32 *))ext::FUN_1801bd5e0)((u32 *)(((s64)self) + 0x25c)));
  fVar5 = (float)(((float)(int)sVar2 * 0.01 + 1.0) * 0.7);
  self->m_164 =
       self->m_164 * (fVar4 * 0.1 + 0.75) * ((float)(int)sVar2 * 0.15 + 1.0);
  self->m_168 = fVar5 * self->m_168;
  self->m_160 = fVar5 * self->m_160;
  return (u8)((1));
}
