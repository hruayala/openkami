#include "auto/d2auto.h"
#include "game/layout/cElevator.h"
// Readable source of cElevator: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b39e0[]; void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x180489a70
extern "C" u64 * FUN_180489a70(u64 *param_1, u32 param_2)
{
  *param_1 = ((u64)ext::DAT_1806b39e0);
  if ((u64 *)param_1[0x20e] != (u64 *)0x0) {
    ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  }
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10c0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1807aa108[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x180489ae0
extern "C" void FUN_180489ae0(layout::cElevator *self)
{
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x1030)), (u64)(self->m_a8));
    if ((self->m_1078 != 0) && (-1 < self->m_10a8)) {
      self->m_d40 = self->m_d40 & 0xffffffbf;
      (*(code *)(((u64 *)ext::DAT_1807aa108))[self->m_10a4])(((s64)self));
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return;
  }
  return;
}
