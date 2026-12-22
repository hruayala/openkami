#include "auto/d2auto.h"
#include "game/layout/ut3f.h"
// Readable source of ut3f: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b8538[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1805570b0
extern "C" u64 * FUN_1805570b0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806b8538);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10f0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18020d770(); }
// FUNCTION: MAIN 0x180557100
extern "C" u32 FUN_180557100(layout::ut3f *self)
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

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_1805572c0(); }
// FUNCTION: MAIN 0x180557150
extern "C" void FUN_180557150(layout::ut3f *self)
{
  if ((!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1a))) {
    self->m_d40 = self->m_d40 | 0x800000;
    if (self->m_e34 == '\0') {
      (**(code **)(self->m_00 + 0x48))(((s64 *)self));
    }
    else if (self->m_e34 == '\x01') {
      ((u64(*)(s64))ext::FUN_1805572c0)((s64)((s64)((s64 *)self)));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64 *)self) + 0x206)), (u64)((u8 *)self->m_a8));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180167110(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1805571d0
extern "C" void FUN_1805571d0(layout::ut3f *self)
{
  u32 uVar1;
  u32 in_stack_ffffffffffffffd8;
  u64 in_stack_ffffffffffffffe0;
  in_stack_ffffffffffffffd8 = (u32)(0);
  in_stack_ffffffffffffffe0 = (u64)(0);
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(((s64)self) + 0x1070), 0x41, 0x200000, 0, (u16)(in_stack_ffffffffffffffd8 & 0xffff0000), (u16)(in_stack_ffffffffffffffe0 & 0xffffffffffff0000), (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  self->m_10b0 = 0x307;
  *(u32 *)(((s64)self) + 0xe34) = 1;
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7bc));
  if ((uVar1 >> 0x1d & 1) == 0) {
    if ((uVar1 & 0x20) != 0) {
      ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(1, 0xe, 0, 0, 4, 0xffffffffffffffff);
      self->m_10e0 = 1;
      return;
    }
    if ((uVar1 & 0x40) != 0) {
      ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(1, 0xe, 0, 0, 4, 0xffffffffffffffff);
      self->m_10e0 = 2;
      return;
    }
    self->m_10e0 = 3;
  }
  return;
}
