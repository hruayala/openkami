#include "auto/d2auto.h"
#include "game/layout/esp29.h"
// Readable source of esp29: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801a9600(); void FUN_1801be100(); }
// FUNCTION: MAIN 0x18018d8a0
extern "C" u64 FUN_18018d8a0(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801a9600)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x300);
  }
  return (u64)(param_1);
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1801bd6d0(); }
// FUNCTION: MAIN 0x1801a96a0
extern "C" u8 FUN_1801a96a0(layout::esp29 *self, s64 param_2)
{
  char cVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u8 *pcVar5;
  self->m_2cc = (short)*(char *)(self->m_138 + 0x18c);
  cVar1 = (char)(*(char *)(self->m_138 + 0x18d));
  if (cVar1 != '\0') {
    uVar4 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    self->m_2cc = self->m_2cc - (short)(uVar4 % (u32)(int)cVar1);
    if (self->m_2cc < 1) {
      (*(u16 *)&self->m_2cc) = 0;
    }
  }
  lVar3 = (s64)(self->m_138);
  self->m_2ce = *(u8 *)(lVar3 + 0x18e);
  self->m_2c4 = (float)(int)*(char *)(lVar3 + 399) * 0.025f;
  self->m_2c8 = (float)(int)*(char *)(lVar3 + 400) * 0.5f;
  self->m_2f0 = *(u8 *)(lVar3 + 0x197);
  if (*(s64 *)(param_2 + 0x50) != 0) {
    self->m_2d0 = *(s64 *)(param_2 + 0x50);
    self->m_2cf = *(u8 *)(param_2 + 0x4e);
    pcVar5 = (u8 *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x2e0)), (u64)((u8 *)(param_2 + 0x60))));
    return (u8)((1));
  }
  self->m_2e0 = *(u32 *)(lVar3 + 0x13c);
  self->m_2e4 = *(u32 *)(lVar3 + 0x140);
  uVar2 = (u32)(*(u32 *)(lVar3 + 0x144));
  self->m_2e8 = uVar2;
  return (u8)((1));
}
