#include "auto/d2auto.h"
#include "game/layout/esp18.h"
// Readable source of esp18: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x1801a42b0
extern "C" u8 FUN_1801a42b0(layout::esp18 *self)
{
  u8 bVar1;
  s64 lVar2;
  u64 uVar3;
  lVar2 = (s64)(self->m_138);
  self->m_2c0 = *(float *)(lVar2 + 0x13c) * 0.01f;
  self->m_2c4 = *(float *)(lVar2 + 0x140) * 0.01f;
  self->m_2e0 = *(float *)(lVar2 + 0x144) * 0.01f;
  self->m_2d8 = *(float *)(lVar2 + 0x148) * 0.1f;
  self->m_2dc = *(float *)(lVar2 + 0x14c) * 0.1f;
  self->m_2ec = *(float *)(lVar2 + 0x150) * 0.1f;
  self->m_2f0 = *(u8 *)(lVar2 + 0x18c);
  self->m_2f1 = *(u8 *)(self->m_138 + 0x18d);
  self->m_2f2 = *(u8 *)(self->m_138 + 0x18e);
  uVar3 = (u64)((*(u64 *)&self->m_138));
  bVar1 = (u8)(*(u8 *)(uVar3 + 399));
  self->m_2f3 = bVar1;
  if (self->m_2f0 < 3) {
    uVar3 = (u64)(0);
    if ((self->m_2f2 < 3) &&
       (((self->m_2f2 != 2 || ((self->m_153 & 1) == 0)) && (bVar1 < 2)
        ))) {
      self->m_2c8 = (*(u32 *)&self->m_2c0);
      self->m_2cc = (*(u32 *)&self->m_2c4);
      self->m_2e4 = (*(u32 *)&self->m_2e0);
      return (u8)((1));
    }
  }
  return (u8)(uVar3 & 0xffffffffffffff00);
}
