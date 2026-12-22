#include "auto/d2auto.h"
#include "game/layout/esf1.h"
// Readable source of esf1: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806be290[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180645190
extern "C" u64 * FUN_180645190(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806be290);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10e0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_180167110(); void FUN_18020cf90(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x1806451e0
extern "C" u8 FUN_1806451e0(layout::esf1 *self)
{
  u64 uVar1;
  u8 *pcVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(((s64)self))));
  if ((char)uVar1 == '\0') {
    return (u8)(uVar1);
  }
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1070)), 0x14, 0x4000000, 0, 100, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  self->m_10b0 = self->m_10b0 | 7;
  if ((self->m_e38 & 1) != 0) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1070), 0);
    self->m_d40 = self->m_d40 | 2;
    self->m_10d8 = 0;
    self->m_e34 = 0x301;
    return (u8)((1));
  }
  self->m_e34 = 1;
  pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(0.4f), (float)(0.4f), (float)(0.4f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0xc0)), (u64)(pcVar2));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
  *(u32 *)(xo_RAX + 0x5c) = 0;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 1));
  *(u32 *)(xo_RAX_00 + 0x5c) = 0x3f800000;
  return (u8)((1));
}
