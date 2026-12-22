#include "auto/d2auto.h"
#include "game/layout/em62.h"
// Readable source of em62: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_180238800(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238fd0(); void FUN_18023a1a0(); void FUN_1802bd710(); }
// FUNCTION: MAIN 0x1802bdae0
extern "C" void FUN_1802bdae0(layout::em62 *self)
{
  u8 bVar1;
  s64 lVar2;
  (**(code **)(self->m_00 + 0x108))(((s64 *)self));
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    ((u8(*)(s64))ext::FUN_18023a1a0)((s64)(((s64 *)self)));
    self->m_1088 = 0;
    (**(code **)(self->m_00 + 200))(((s64 *)self));
    ((u64(*)(s64))ext::FUN_180238fd0)((s64)((s64)((s64 *)self)));
    bVar1 = (u8)(self->m_e34);
    if (bVar1 < 2) {
      (**(code **)(self->m_00 + 0x80))(((s64 *)self));
    }
    else if (bVar1 == 2) {
      (**(code **)(self->m_00 + 0x88))(((s64 *)self));
    }
    else if (bVar1 == 3) {
      (**(code **)(self->m_00 + 0xc0))(((s64 *)self));
    }
    else if (bVar1 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    ((u64(*)(s64 *))ext::FUN_180238d80)((s64 *)(((s64 *)self)));
    ((u64(*)(s64))ext::FUN_180238800)((s64)((s64)((s64 *)self)));
    lVar2 = (s64)(self->m_1090);
    if (lVar2 != 0) {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)self->m_a8), (u64)(*(u8 **)(lVar2 + 0xa8)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64 *)self) + 0x16)), (u64)((u8 *)(lVar2 + 0xb0)));
      self->m_115c = *(u32 *)(lVar2 + 0x115c);
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    ((u64(*)(s64))ext::FUN_1802bd710)((s64)((s64)((s64 *)self)));
    ((u64(*)(s64 *))ext::FUN_180238bc0)((s64 *)(((s64 *)self)));
  }
  return;
}

namespace ext { extern u8 DAT_18079fef0[]; void FUN_180167110(); void FUN_18020cfd0(); void FUN_180239590(); void FUN_1804ba4f0(); }
// FUNCTION: MAIN 0x1802bdbf0
extern "C" void FUN_1802bdbf0(s64 param_1)
{
  s64 xo_RAX;
  u16 *puVar1;
  u64 *puVar2;
  int iVar3;
  ((u64(*)(s64))ext::FUN_180239590)((s64)(param_1));
  puVar2 = (u64 *)((u64 *)(param_1 + 0x11f8));
  *(u16 *)(param_1 + 0xd72) = 2000;
  puVar1 = (u16 *)((u16 *)(param_1 + 0x11b8));
  iVar3 = (int)(5);
  do {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(iVar3)));
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(puVar1), 0x13, 0x80800, 0, 0, 0, (u64)(xo_RAX + 0x50), (u64)(param_1));
    iVar3 = (int)(iVar3 + 5);
    *puVar2 = 0x3000;
    puVar1 = (u16 *)(puVar1 + 0x34);
    puVar2 = (u64 *)(puVar2 + 0xd);
  } while (iVar3 < 0x2d);
  ((u64(*)(s64, u64))ext::FUN_1804ba4f0)((s64)(param_1), (u64)(((u8 *)ext::DAT_18079fef0)));
  *(u32 *)(param_1 + 0xe34) = 1;
  return;
}
