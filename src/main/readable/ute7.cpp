#include "auto/d2auto.h"
#include "game/layout/ute7.h"
// Readable source of ute7: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806ba5e0[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_18057fd20(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_1802dbac0(); void FUN_1802dc3b0(); }
// FUNCTION: MAIN 0x18057fd80
extern "C" void FUN_18057fd80(layout::ute7 *self)
{
  float *pfVar1;
  s64 lVar2;
  short sVar3;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) != 0) {
    return;
  }
  if (((*(u8*)ext::DAT_180b66360) != '\x02') || (((*(u32*)ext::DAT_180b6b2ac) >> 1 & 1) != 0)) {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    pfVar1 = (float *)((float *)(*(s64 *)(lVar2 + 0xa8) + 4));
    if (*pfVar1 <= 139.0f && *pfVar1 != 139.0f) {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      sVar3 = (short)(*(short *)(lVar2 + 0xd70) + -0x32);
      if (sVar3 < 0x14) {
        sVar3 = (short)(0x14);
      }
      ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x03', (s64)(((s64)self)), (short)(self->m_d70), (short)(sVar3), 0x3c);
      goto LAB_18057fe0d;
    }
  }
  self->m_d78 = 0xff;
LAB_18057fe0d:
  if ((self->m_e34 == '\x01') && (self->m_e36 == '\0')) {
    (*(u8 *)&self->m_e36) = 1;
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x1030)), (u64)(self->m_a8));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  return;
}
