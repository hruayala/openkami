#include "auto/d2auto.h"
#include "game/layout/et67.h"
// Readable source of et67: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180685808[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x1802f0df0
extern "C" u64 * FUN_1802f0df0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_180685808);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20f));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1160, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18067a448[]; extern u8 DAT_180b6b240[]; void FUN_1801b1760(); void FUN_18020cf90(); void FUN_1803de3a0(); void FUN_18045ae60(); void FUN_1805480a0(); }
// FUNCTION: MAIN 0x1802f11c0
extern "C" void FUN_1802f11c0(layout::et67 *self)
{
  u64 uVar1;
  s64 lVar2;
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1760)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_18067a448)), 0));
  lVar2 = (s64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(uVar1), (u64)(((s64)self) + 0x50), 0x1218, (s64 *)(((s64)self)), (u64)(self->m_d90)));
  self->m_1070 = lVar2;
  *(u32 *)(lVar2 + 100) = *(u32 *)(lVar2 + 100) & 0xfffffffe;
  self->m_d40 = self->m_d40 | 2;
  self->m_f80 = 0x41c80000;
  self->m_f88 = 0xc0000000;
  self->m_f84 = 0x40400000;
  if ((*(u16*)ext::DAT_180b6b240) == 0x201) {
    uVar1 = (u64)(((u8 *(*)(u32 *))ext::FUN_1805480a0)((u32 *)(((s64)self) + 0x1148)));
    self->m_1140 = uVar1;
  }
  self->m_1150 = 0;
  uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
  ((u64(*)(s64, u32, u32))ext::FUN_1803de3a0)((s64)(uVar1), 0, 1);
  return;
}
