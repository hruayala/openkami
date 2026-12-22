#include "auto/d2auto.h"
#include "game/layout/em09.h"
// Readable source of em09: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2c0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18019a000(); void FUN_1802389f0(); void FUN_180238df0(); void FUN_18023b760(); void FUN_180258c30(); void FUN_1802da3d0(); void FUN_18044a160(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180259b00
extern "C" void FUN_180259b00(layout::em09 *self)
{
  char cVar1;
  u32 *puVar2;
  u32 uVar3;
  u64 uVar4;
  float fVar5;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)((s64)((s64 *)self)));
  ((u64(*)(s64))ext::FUN_180258c30)((s64)((s64)((s64 *)self)));
  cVar1 = (char)(self->m_e36);
  if (cVar1 == '\0') {
    puVar2 = (u32 *)((u32 *)self->m_e80);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)((s64 *)self)), (s64)((s64)puVar2 +
                  *(s64 *)((u64)puVar2[*puVar2] + 0x4c0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x4c8 + (s64)puVar2) +
                  (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    uVar3 = (u32)((**(code **)(self->m_00 + 0x60))(((s64 *)self)));
    uVar3 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar3)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar3), 0x24, (s64)(((s64 *)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    self->m_e58 = self->m_e58 & 0xffffdfff;
    self->m_d40 = self->m_d40 & 0xfffffeff;
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(((s64 *)self)), 0, 0);
    self->m_e72 = self->m_e72 | 0x40;
    ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0xc0, 0);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0x1000);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64 *)self) + 0x236), 1);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64 *)self) + 0x243), 1);
    self->m_e36 = self->m_e36 + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((u64(*)(s64))ext::FUN_1802389f0)((s64)((s64)((s64 *)self)));
      if (self->m_1280 != 0) {
        *(u32 *)(self->m_1280 + 0xe34) = 3;
        self->m_1280 = 0;
      }
      self->m_e36 = self->m_e36 + '\x01';
    }
    goto LAB_180259ccb;
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64 *)self))));
  if ((char)uVar4 != '\0') {
    self->m_e36 = self->m_e36 + '\x01';
  }
  if ((80.0f <= self->m_f48) &&
     (fVar5 = self->m_115c - self->m_1080 * 0.05f,
     self->m_115c = fVar5, fVar5 <= 0.0f)) {
    self->m_d40 = self->m_d40 | 2;
    (*(u32 *)&self->m_115c) = 0;
  }
LAB_180259ccb:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)((s64 *)self)));
  return;
}

namespace ext { void FUN_1801be100(); void FUN_18024fbb0(); }
// FUNCTION: MAIN 0x180349690
extern "C" u64 FUN_180349690(layout::em09 *self, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(layout::em09 *, u64, u64, u64))ext::FUN_18024fbb0)(self, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x14e0);
  }
  return (u64)(((u64)self));
}
