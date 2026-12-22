#include "auto/d2auto.h"
#include "game/layout/ut54.h"
// Readable source of ut54: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_180523460(); }
// FUNCTION: MAIN 0x180523320
extern "C" void FUN_180523320(layout::ut54 *self)
{
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) != 0) {
    return;
  }
  if (self->m_e34 < 2) {
    ((u64(*)(s64))ext::FUN_180523460)((s64)((s64)((s64 *)self)));
  }
  else if (self->m_e34 == 4) {
    (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  return;
}

namespace ext { extern u8 DAT_1806b7400[]; void FUN_180496360(); }
namespace ext { extern u8 DAT_1806b6200[]; }
// FUNCTION: MAIN 0x180523370
extern "C" void FUN_180523370(layout::ut54 *self)
{
  u16 *puVar1;
  u8 *puVar2;
  int *piVar3;
  s64 lVar4;
  self->m_d40 = self->m_d40 | 0x810000;
  piVar3 = (int *)(((u8 *)ext::DAT_1806b7400));
  puVar2 = (u8 *)((u8 *)(((s64)self) + 0x1135));
  puVar1 = (u16 *)((u16 *)(((s64)self) + 0x1080));
  lVar4 = (s64)(2);
  do {
    ((u64(*)(u16 *, int, u64, u32, int, int, int, u32, u32, s64, u32))ext::FUN_180496360)((u16 *)(puVar1), (int)(*piVar3), (u64)(((s64)self)), 0x19, 0, 0, 0, 2, 0x4b, 0, 0);
    *puVar2 = 1;
    puVar1 = (u16 *)(puVar1 + 0x60);
    *(u32 *)(((s64)self) + -((s64)ext::DAT_1806b6200) + (s64)piVar3) = 0;
    piVar3 = (int *)(piVar3 + 1);
    puVar2 = (u8 *)(puVar2 + 0xc0);
    lVar4 = (s64)(lVar4 + -1);
  } while (lVar4 != 0);
  self->m_1208 = 1;
  *(u32 *)(((s64)self) + 0xe34) = 1;
  return;
}
