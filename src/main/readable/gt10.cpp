#include "auto/d2auto.h"
#include "game/layout/gt10.h"
// Readable source of gt10: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802f98b0
extern "C" u64 FUN_1802f98b0(layout::gt10 *self)
{
  u32 *puVar1;
  int iVar2;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 != 0) {
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
    self->m_e34 = 0;
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; void FUN_180169300(); void FUN_180169bc0(); void FUN_1801989f0(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_1802dc3b0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802f9920
extern "C" void FUN_1802f9920(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  int iVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  bool bVar4;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)(param_1), (short)(*(short *)(param_1 + 0xd70)), 0x3c, 0);
  cVar1 = (char)(*(char *)(param_1 + 0xe34));
  if (cVar1 == '\0') {
    iVar3 = (int)(((u32(*)(s64, int))ext::FUN_180169300)((s64)(((u8 *)ext::DAT_1808909c0)), 0));
    bVar4 = (bool)(iVar3 == 4);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 == '\x02') {
        *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
        xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
        *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
        *(char *)(param_1 + 0xe34) = *(char *)(param_1 + 0xe34) + '\x01';
      }
      else if (cVar1 != '\x03') {
        if (cVar1 != '\x04') {
          return;
        }
        if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) != 0) {
          return;
        }
        ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
        ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
        return;
      }
      if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) != 0) {
        return;
      }
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c0) & 0x1000) == 0) {
        return;
      }
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
      *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffe;
      if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c0) & 0x400) != 0) {
        puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
        *(char *)(param_1 + 0xe34) = *(char *)(param_1 + 0xe34) + '\x01';
        return;
      }
      if (0 < *(short *)(param_1 + 0xe3c)) {
        *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
        return;
      }
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 4, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff)
      ;
      *(u16 *)(param_1 + 0xe3c) = 0x1e;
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
