#include "auto/d2auto.h"
#include "game/layout/cKiType036.h"
// Readable source of cKiType036: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a6538[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x18036be70
extern "C" u64 * FUN_18036be70(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a6538);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180198670(); void FUN_180206fb0(); void FUN_18020b0f0(); void FUN_18020b480(); void FUN_18020cf90(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x18036bf20
extern "C" void FUN_18036bf20(layout::cKiType036 *self)
{
  u32 *puVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  if (*(char *)((s64)((s64 *)self) + 0xe36) == '\0') {
    *(u8 *)((s64)((s64 *)self) + 0xe36) = 1;
    ((u64(*)(s64 *))ext::FUN_18020b480)((s64 *)(((s64 *)self)));
    ((u64(*)(s64))ext::FUN_180206fb0)((s64)((s64)((s64 *)self)));
    self->m_10e4 = self->m_10e4 | 0x10;
  }
  else if (*(char *)((s64)((s64 *)self) + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64))ext::FUN_18020b0f0)((s64)((s64)((s64 *)self)));
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)((s64)((s64 *)self)), 0, 2);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64 *)self)), 0));
  *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 4;
  puVar1 = (u32 *)((u32 *)self->m_e80);
  ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)((u8 *)
                (*(s64 *)((u64)puVar1[*puVar1] + 0x70 + (s64)puVar1) +
                (s64)puVar1)));
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64 *)self)), 1));
  *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 4;
  puVar1 = (u32 *)((u32 *)self->m_e80);
  ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX_00), (u64)((u8 *)
                (*(s64 *)((u64)puVar1[*puVar1] + 0x68 + (s64)puVar1) +
                (s64)puVar1)));
  self->m_e34 = 0x50001;
  return;
}
