#include "auto/d2auto.h"
#include "game/layout/et8c.h"
// Readable source of et8c: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_1801989f0(); void FUN_18020c9d0(); void FUN_18020f270(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1802f7b10
extern "C" void FUN_1802f7b10(layout::et8c *self)
{
  u32 *puVar1;
  u64 uVar2;
  float fVar3;
  u32 in_stack_ffffffffffffffbc;
  u64 in_stack_ffffffffffffffc0;
  u32 uVar4;
  in_stack_ffffffffffffffbc = (u32)(0);
  in_stack_ffffffffffffffc0 = (u64)(0);
  uVar4 = (u32)((u32)((u64)in_stack_ffffffffffffffc0 >> 0x20));
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x16 & 1) == 0) {
    if (self->m_e34 == '\x04') {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    else if (self->m_e34 == '\x05') {
      (**(code **)(self->m_00 + 0x78))(((s64 *)self));
    }
    if ((char)self->m_1078 != '\0') {
      puVar1 = (u32 *)((u32 *)self->m_e80);
      ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)((s64)((s64 *)self)), (s64)((s64)puVar1 +
                    *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, 5, (float)(1.0f), 0.0f, 0);
      uVar2 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(((s64 *)self)), 0.0f));
      if ((char)uVar2 != '\0') {
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x411, 1, (s64)(((s64 *)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
      }
      fVar3 = (float)(self->m_d2c + 0.05f);
      self->m_d2c = fVar3;
      if (1.0f < fVar3) {
        (*(u32 *)&self->m_d2c) = 0x3f800000;
      }
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
      return;
    }
  }
  return;
}

namespace ext { void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 FUN_18034c9b0(layout::et8c *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main
