#include "auto/d2auto.h"
#include "game/layout/utcc.h"
// Readable source of utcc: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806ba790[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x180583ac0
extern "C" u64 * FUN_180583ac0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806ba790);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x2e4, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1080);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_180134f50(); void FUN_1801989f0(); void FUN_18020c9d0(); void FUN_180583c90(); }
// FUNCTION: MAIN 0x180583ba0
extern "C" void FUN_180583ba0(layout::utcc *self)
{
  D2Buf<136> d2fr_88_b;
  u8 bVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  in_stack_ffffffffffffff6c = (u32)(0);
  if (((((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) && ((self->m_d40 & 0x10000000) == 0)) &&
     (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0)) {
    if (self->m_e34 < 2) {
      ((u64(*)(s64))ext::FUN_180583c90)((s64)((s64)((s64 *)self)));
    }
    else if (self->m_e34 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x840) >> 0x1d & 1) != 0) &&
       (-1 < (int)*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x840))) {
      bVar1 = (u8)(self->m_1078);
      self->m_1078 = bVar1 + 1;
      if ((u32)bVar1 == (((u32)bVar1 - bVar1 / 7 >> 1) + bVar1 / 7 >> 2) * 7) {
        ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
        local_40 = (u32)(0x10);
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x2e4, 1, (s64)(((s64 *)self)), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0xffffffff)), 0xffffffffffffffff);
      }
    }
  }
  return;
}
