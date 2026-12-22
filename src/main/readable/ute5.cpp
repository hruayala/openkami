#include "auto/d2auto.h"
#include "game/layout/ute5.h"
// Readable source of ute5: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806bde70[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18063ae30
extern "C" u64 * FUN_18063ae30(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806bde70);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x212));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20e)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1100);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1802dc3b0(); void FUN_18063b080(); }
// FUNCTION: MAIN 0x18063afe0
extern "C" void FUN_18063afe0(layout::ute5 *self)
{
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) != 0) {
    return;
  }
  ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x02', (s64)((s64)((s64 *)self)), (short)((short)self->m_d70), 0x3c, 0x1e);
  if (self->m_e34 < 2) {
    ((u64(*)(s64))ext::FUN_18063b080)((s64)((s64)((s64 *)self)));
  }
  else if (self->m_e34 == 4) {
    (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  return;
}

// FUNCTION: MAIN 0x18063b060
extern "C" void FUN_18063b060(layout::ute5 *self)
{
  self->m_10d0 = 0xf;
  self->m_10e8 = self->m_10e8 | 8;
  return;
}
