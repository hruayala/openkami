#include "auto/d2auto.h"
#include "game/layout/espStrip.h"
// Readable source of espStrip: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18019fc90(); void FUN_1801be100(); }
extern "C" u64 FUN_18018db30(layout::espStrip *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1806706e8[]; extern u8 DAT_180671388[]; extern u8 DAT_1809a9550[]; }
// FUNCTION: MAIN 0x18019fff0
extern "C" u64 FUN_18019fff0(layout::espStrip *self, u64 param_2, u32 param_3)
{
  void *pvVar1;
  u64 uVar2;
  void *xo_RAX;
  void *xo_RAX_00;
  u64 uVar3;
  u64 uVar4;
  s64 lVar5;
  s64 lVar6;
  uVar4 = (u64)((u64)param_3);
  pvVar1 = (void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))(0x780, 0x10, (u64)((u8 *)&(*(u64*)ext::DAT_1809a9550))));
  self->m_2e0 = pvVar1;
  if (pvVar1 == (void *)0x0) {
    return (u64)(0);
  }
  pvVar1 = (void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))((u64)(uVar4 << 4), 0x10, (u64)((u8 *)&(*(u64*)ext::DAT_1809a9550))));
  self->m_2d0 = pvVar1;
  if (pvVar1 == (void *)0x0) {
LAB_1801a008b:
    uVar2 = (u64)(0);
  }
  else {
    if ((self->m_2f4 & 4) != 0) {
      pvVar1 = (void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))((u64)(uVar4 << 4), 0x10, (u64)((u8 *)&(*(u64*)ext::DAT_1809a9550))));
      self->m_2d8 = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_1801a008b;
    }
    lVar5 = (s64)(0);
    uVar3 = (u64)(uVar4);
    lVar6 = (s64)(lVar5);
    if (param_3 != 0) {
      do {
        xo_RAX = (void *)(((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_1806706e8))((u64)((u8 *)(lVar6 + (*(s64 *)&self->m_2d0))), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
        uVar3 = (u64)(uVar3 - 1);
        pvVar1 = (void *)(xo_RAX);
        lVar6 = (s64)(lVar6 + 0x10);
      } while (uVar3 != 0);
    }
    if (((self->m_2f4 & 4) != 0) && (param_3 != 0)) {
      do {
        xo_RAX_00 = (void *)(((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_1806706e8))((u64)((u8 *)(lVar5 + (*(s64 *)&self->m_2d8))), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
        lVar5 = (s64)(lVar5 + 0x10);
        uVar4 = (u64)(uVar4 - 1);
        pvVar1 = (void *)(xo_RAX_00);
      } while (uVar4 != 0);
    }
    if (((self->m_26f != '\x01') || (self->m_270 != '\x01')) || (self->m_2f0 != 0.0f)) {
      *(u32 *)(((s64)self) + 0x2f4) = *(u32 *)(((s64)self) + 0x2f4) | 1;
    }
    uVar2 = (u64)(CONCAT71((s64)((u64)pvVar1 >> 8),1));
    self->m_2f8 = 1;
  }
  return (u64)(uVar2);
}
