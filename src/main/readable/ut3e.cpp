#include "auto/d2auto.h"
#include "game/layout/ut3e.h"
// Readable source of ut3e: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020d770(); }
// FUNCTION: MAIN 0x180556860
extern "C" u32 FUN_180556860(layout::ut3e *self)
{
  u32 *puVar1;
  int iVar2;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 == 0) {
    return (u32)(0);
  }
  self->m_d40 = self->m_d40 | 0x800000;
  return (u32)(1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_180556a20(); }
// FUNCTION: MAIN 0x1805568b0
extern "C" void FUN_1805568b0(layout::ut3e *self)
{
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    self->m_d40 = self->m_d40 | 0x800000;
    if (self->m_e34 == '\0') {
      (**(code **)(self->m_00 + 0x48))(((s64 *)self));
    }
    else if (self->m_e34 == '\x01') {
      ((u64(*)(s64))ext::FUN_180556a20)((s64)((s64)((s64 *)self)));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64 *)self) + 0x206)), (u64)((u8 *)self->m_a8));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180167110(); void FUN_1801989f0(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x180556920
extern "C" void FUN_180556920(s64 param_1)
{
  s64 xo_RAX;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x17));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1070)), 0x32, 0x200000, 0, 0, 0, (u64)(xo_RAX + 0x50), (u64)(param_1));
  *(u64 *)(param_1 + 0x10b0) = 0x307;
  *(u32 *)(param_1 + 0xe34) = 1;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) & 8) != 0) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 0xb, 0, 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,1)), 0xffffffffffffffff);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 0xc, 0, 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,2)), 0xffffffffffffffff);
    *(u8 *)(param_1 + 0xe35) = 8;
    return;
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc) & 0x10) != 0) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 0xb, 0, 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,1)), 0xffffffffffffffff);
    *(u8 *)(param_1 + 0xe35) = 4;
  }
  return;
}
