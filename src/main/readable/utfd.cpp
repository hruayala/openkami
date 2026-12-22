#include "auto/d2auto.h"
#include "game/layout/utfd.h"
// Readable source of utfd: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806bd630[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18061bf00
extern "C" u64 * FUN_18061bf00(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806bd630);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x315, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20e)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10c0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020cf90(); void FUN_18020d770(); void FUN_18020e320(); }
// FUNCTION: MAIN 0x18061bf70
extern "C" u8 FUN_18061bf70(u8 *param_1)
{
  u32 *puVar1;
  s64 lVar2;
  u64 uVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  u64 uVar4;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  uVar3 = (u64)(((u64(*)(s64, s64, u32 *, u8))ext::FUN_18020d770)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u32 *)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if ((int)uVar3 == 0) {
    return (u8)(uVar3 & 0xffffffffffffff00);
  }
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  for (lVar2 = xo_RAX; lVar2 != 0; lVar2 = *(s64 *)(lVar2 + 0x5f8)) {
    *(u32 *)(lVar2 + 0x5c) = 0;
  }
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 6));
  *(u32 *)(xo_RAX_00 + 0x5c) = 0x3f800000;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1070)), (u64)(param_1), 0xff, '\x13', '\x11', 1, 0, 5, 0, '\a');
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
  uVar4 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x315, (u64)(uVar4));
  return (u8)((1));
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1802dc3b0(); void FUN_18061c190(); }
// FUNCTION: MAIN 0x18061c070
extern "C" void FUN_18061c070(layout::utfd *self)
{
  if (((((self->m_d40 >> 0x1c & 1) == 0) && (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0)) &&
      (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0)) && ((self->m_d40 & 2) == 0)) {
    if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) {
      ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x02', (s64)((s64)((s64 *)self)), (short)((short)self->m_d70), 0x28, 0x1e);
    }
    else {
      self->m_d78 = 0xff;
    }
    if (self->m_e34 < 2) {
      ((u64(*)(s64))ext::FUN_18061c190)((s64)((s64)((s64 *)self)));
      return;
    }
    if (self->m_e34 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
      return;
    }
  }
  return;
}
