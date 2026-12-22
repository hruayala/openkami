#include "auto/d2auto.h"
#include "game/layout/gt02.h"
// Readable source of gt02: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020d770(); void FUN_180212140(); void FUN_18045ae60(); }
// FUNCTION: MAIN 0x1802f9270
extern "C" u64 FUN_1802f9270(layout::gt02 *self)
{
  u32 *puVar1;
  u64 uVar2;
  s64 lVar3;
  puVar1 = (u32 *)(self->m_e80);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1) +
                        (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) + (s64)puVar1), 0);
  ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
  puVar1 = (u32 *)(self->m_e80);
  self->m_e34 = 0;
  uVar2 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) +
                        (s64)puVar1), (u64)(((s64)self) + 0x50), 2, (s64 *)(((s64)self)), (u64)(self->m_d90)));
  self->m_1090 = uVar2;
  puVar1 = (u32 *)(self->m_e80);
  lVar3 = (s64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1) +
                        (s64)puVar1), (u64)(((s64)self) + 0x50), 2, (s64 *)(((s64)self)), (u64)(self->m_d90)));
  self->m_1098 = lVar3;
  *(u32 *)(lVar3 + 100) = *(u32 *)(lVar3 + 100) & 0xfffffffe;
  return (u64)(1);
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169300(); void FUN_180169bc0(); void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1802f9350
extern "C" void FUN_1802f9350(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  int iVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  bool bVar4;
  cVar2 = (char)(*(char *)(param_1 + 0xe34));
  if (cVar2 == '\0') {
    iVar3 = (int)(((u32(*)(s64, int))ext::FUN_180169300)((s64)(((u8 *)ext::DAT_1808909c0)), 0));
    bVar4 = (bool)(iVar3 == 7);
  }
  else {
    if (cVar2 != '\x01') {
      if (cVar2 != '\x02') {
        return;
      }
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1090) + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1098) + 100));
      *puVar1 = *puVar1 | 1;
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
      *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffe;
      return;
    }
    iVar3 = (int)(((u32(*)(s64))ext::FUN_180169bc0)((s64)(((u8 *)ext::DAT_1808909c0))));
    bVar4 = (bool)(iVar3 == 0);
  }
  if (bVar4) {
    *(char *)(param_1 + 0xe34) = *(char *)(param_1 + 0xe34) + '\x01';
  }
  return;
}
