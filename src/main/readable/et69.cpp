#include "auto/d2auto.h"
#include "game/layout/et69.h"
// Readable source of et69: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1804d0b80(); }
extern "C" u64 FUN_1804d0bf0(layout::et69 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180b205c0[]; void FUN_1801674c0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1804d0c30
extern "C" u8 FUN_1804d0c30(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  u32 in_stack_ffffffffffffffdc;
  u64 in_stack_ffffffffffffffe0;
  u32 uVar3;
  in_stack_ffffffffffffffdc = (u32)(0);
  in_stack_ffffffffffffffe0 = (u64)(0);
  uVar3 = (u32)((u32)((u64)in_stack_ffffffffffffffe0 >> 0x20));
  *(u8 *)(param_1 + 0x10e8) = 0;
  cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1078)));
  if (cVar2 != '\0') {
    *(u8 *)(param_1 + 0x10e8) = 1;
  }
  if ((*(u32 *)(param_1 + 0xe58) >> 0x19 & 1) != 0) {
    *(u8 *)(param_1 + 0x10e8) = 1;
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
  }
  if ((*(char *)(param_1 + 0x10e8) == '\x01') && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x400) != 0))
  {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x48 + (s64)puVar1)), 0, 0, (float)(1.0f), 0.0f, 0);
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 10, 2);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x46d, 3, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(u32 *)(param_1 + 0x10e4) = 2;
  }
  return (u8)(*(u8 *)(param_1 + 0x10e8));
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_1802dc3b0(); void FUN_1803e7e70(); void FUN_1804d1000(); void FUN_1804d1180(); void FUN_1804d1350(); }
// FUNCTION: MAIN 0x1804d0f00
extern "C" void FUN_1804d0f00(layout::et69 *self)
{
  ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)(((s64)self) + 0x1138), (u64)((u8 *)(((s64)self) + 0x50)), (float *)((float *)0x0), (s64)(((s64)self) + 0xfe0), d2_fbits(self->m_e50 + 0.5f), (int)((int)self->m_d70), (float)(1.0f));
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
      ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)(((s64)self)), (short)(self->m_d70), 0x3c, 0x1e);
      self->m_d2c = 0x3f800000;
      ((u64(*)(s64))ext::FUN_1804d1350)((s64)(((s64)self)));
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3dc) & 0x200) == 0) {
      if (self->m_e34 < 2) {
        ((u64(*)(s64))ext::FUN_1804d1000)((s64)(((s64)self)));
      }
      if ((self->m_d40 & 0x200002) == 0) {
        ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
        ((u64(*)(s64))ext::FUN_1804d1180)((s64)(((s64)self)));
        return;
      }
    }
  }
  return;
}
