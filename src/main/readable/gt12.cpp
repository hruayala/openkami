#include "auto/d2auto.h"
#include "game/layout/gt12.h"
// Readable source of gt12: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806864f0[]; void FUN_1801be100(); void FUN_1802f8d40(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x1802f9e80
extern "C" u64 * FUN_1802f9e80(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806864f0);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x212]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x212]));
  ((u64(*)(u64 *))ext::FUN_1802f8d40)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10a0, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18020d770(); void FUN_180212140(); void FUN_18045ae60(); }
// FUNCTION: MAIN 0x1802f9ef0
extern "C" u64 FUN_1802f9ef0(layout::gt12 *self)
{
  u32 *puVar1;
  u64 uVar2;
  puVar1 = (u32 *)(self->m_e80);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1) +
                        (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) + (s64)puVar1), 0);
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
  puVar1 = (u32 *)(self->m_e80);
  *(u32 *)(((s64)self) + 0xe34) = 0;
  uVar2 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1) +
                        (s64)puVar1), (u64)(((s64)self) + 0x50), 3, (s64 *)(((s64)self)), (u64)(self->m_d90)));
  self->m_1090 = uVar2;
  return (u64)(1);
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b2a0[]; void FUN_180169300(); void FUN_180169bc0(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_1802dc3b0(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1802f9f90
extern "C" void FUN_1802f9f90(layout::gt12 *self)
{
  char cVar1;
  int iVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  bool bVar3;
  ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)(((s64)self)), (short)(self->m_d70), 0x5a, 0x1e);
  cVar1 = (char)(self->m_e34);
  if (cVar1 == '\0') {
    iVar2 = (int)(((u32(*)(s64, int))ext::FUN_180169300)((s64)(((u8 *)ext::DAT_1808909c0)), 0));
    bVar3 = (bool)(iVar2 == 5);
LAB_1802fa010:
    if (!bVar3) goto LAB_1802fa018;
  }
  else {
    if (cVar1 == '\x01') {
      iVar2 = (int)(((u32(*)(s64))ext::FUN_180169bc0)((s64)(((u8 *)ext::DAT_1808909c0))));
      bVar3 = (bool)(iVar2 == 0);
      goto LAB_1802fa010;
    }
    if (cVar1 != '\x02') goto LAB_1802fa018;
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 1));
    *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffe;
  }
  self->m_e34 = self->m_e34 + '\x01';
LAB_1802fa018:
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self)));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return;
  }
  return;
}
