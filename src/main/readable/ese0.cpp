#include "auto/d2auto.h"
#include "game/layout/ese0.h"
// Readable source of ese0: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a3a40[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180361200
extern "C" u64 * FUN_180361200(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806a3a40);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x432, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1090);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); }
// FUNCTION: MAIN 0x180361260
extern "C" u8 FUN_180361260(layout::ese0 *self)
{
  u64 uVar1;
  self->m_1070 = 0xffffffff;
  self->m_1074 = 0;
  self->m_e36 = 0;
  self->m_1078 = 0;
  self->m_107c = 0x100;
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x432, (u64)(uVar1));
  self->m_d40 = self->m_d40 | 2;
  self->m_1080 = 0;
  return (u8)(1);
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_180134f50(); void FUN_1801989f0(); void FUN_180199500(); void FUN_1803613b0(); }
// FUNCTION: MAIN 0x1803612e0
extern "C" void FUN_1803612e0(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  in_stack_ffffffffffffff6c = (u32)(0);
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    if ((*(char *)(param_1 + 0x107c) == '\0') && (*(int *)(param_1 + 0x1078) == 2)) {
      *(u8 *)(param_1 + 0x107c) = 1;
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
      local_40 = (u32)(0x10);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x432, 2, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,10)), 0xffffffffffffffff);
    }
  }
  else if (*(char *)(param_1 + 0x107c) != '\0') {
    *(u8 *)(param_1 + 0x107c) = 0;
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 10, 2, 10);
  }
  if ((((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) && (*(u8 *)(param_1 + 0xe34) < 2)) {
    ((u64(*)(s64))ext::FUN_1803613b0)((s64)(param_1));
  }
  return;
}
