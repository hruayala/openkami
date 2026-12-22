#include "auto/d2auto.h"
#include "game/layout/et6a.h"
// Readable source of et6a: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180685930[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_1802f2560(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_18020c9d0(); void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802f25a0
extern "C" u64 FUN_1802f25a0(layout::et6a *self)
{
  u32 *puVar1;
  int iVar2;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 != 0) {
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1802f2660
extern "C" void FUN_1802f2660(layout::et6a *self)
{
  u32 *puVar1;
  s64 xo_RAX;
  self->m_d40 = self->m_d40 | 0x10000;
  puVar1 = (u32 *)((u32 *)(((s64)self) + 0xe38));
  *puVar1 = *puVar1 & 0xff;
  self->m_d2c = 0x3dcccccd;
  self->m_e3c = 0;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), (int)((u32)(*puVar1 == 0))));
  *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  self->m_e34 = 1;
  return;
}
