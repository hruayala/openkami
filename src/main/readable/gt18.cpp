#include "auto/d2auto.h"
#include "game/layout/gt18.h"
// Readable source of gt18: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180686760[]; void FUN_1801be100(); void FUN_1802f8d40(); }
extern "C" u64 * FUN_1802faa90(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802faad0
extern "C" u64 FUN_1802faad0(layout::gt18 *self)
{
  u32 *puVar1;
  puVar1 = (u32 *)(self->m_e80);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1) +
                        (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) + (s64)puVar1), 0);
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
  *(u32 *)(((s64)self) + 0xe34) = 0;
  return (u64)(1);
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; void FUN_180169300(); void FUN_180169bc0(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1802fab30
extern "C" void FUN_1802fab30(layout::gt18 *self)
{
  char cVar1;
  int iVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  bool bVar3;
  cVar1 = (char)(self->m_e34);
  if (cVar1 == '\0') {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x720) & 0x4000) != 0) {
      (*(u8 *)&self->m_e34) = 1;
      return;
    }
    iVar2 = (int)(((u32(*)(s64, int))ext::FUN_180169300)((s64)(((u8 *)ext::DAT_1808909c0)), 0));
    bVar3 = (bool)(iVar2 == 9);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\x02') {
        return;
      }
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 1));
      *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffe;
      return;
    }
    iVar2 = (int)(((u32(*)(s64))ext::FUN_180169bc0)((s64)(((u8 *)ext::DAT_1808909c0))));
    bVar3 = (bool)(iVar2 == 0);
  }
  if (bVar3) {
    self->m_e34 = self->m_e34 + '\x01';
  }
  return;
}
