#include "auto/d2auto.h"
#include "game/layout/ut10.h"
// Readable source of ut10: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806b4c68[]; void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x1804dc1a0
extern "C" u64 * FUN_1804dc1a0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806b4c68);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1080, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1804dc210
extern "C" u64 FUN_1804dc210(layout::ut10 *self)
{
  u32 *puVar1;
  int iVar2;
  s64 lVar3;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 != 0) {
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    self->m_e34 = 1;
    lVar3 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
    *(u32 *)(lVar3 + 0x5c) = 0;
    lVar3 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 1));
    *(u32 *)(lVar3 + 0x5c) = 0;
    return (u64)(1);
  }
  return (u64)(0);
}
