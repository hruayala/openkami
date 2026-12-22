#include "auto/d2auto.h"
#include "game/layout/em65.h"
// Readable source of em65: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a9040[]; void FUN_1803fc240(); }
// NONMATCHING: Damage conversion is shared across branches
// FUNCTION: MAIN 0x1802bfb10
extern "C" int FUN_1802bfb10(layout::em65 *self, int param_2, int param_3)
{
  float fVar1;
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18)), (s64 *)(((s64 *)self)), '\0');
  if ((int)((s64 *)self)[0x1d1] == 0x211) {
    fVar1 = (float)((float)param_2);
    if (((char)self->m_1730 == '\0') || ((char)self->m_1740 != '\0')) {
      fVar1 = (float)(fVar1 * 0.0f);
    }
  }
  else {
    fVar1 = (float)((float)param_2);
  }
  int amount = (int)fVar1;
  self->m_e44 -= (u32)amount;
  self->m_1148 += (u32)param_3;
  self->m_173c += (float)amount;
  return 1;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180b6b240[]; void FUN_18023a920(); }
// FUNCTION: MAIN 0x1802ca610
extern "C" void FUN_1802ca610(s64 *param_1)
{
  u8 *pcVar1;
  s64 lVar2;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  if ((int)param_1[0x1d1] == 0x211) {
    ((u64(*)(s64 *))ext::FUN_18023a920)((s64 *)(param_1));
    if (*(char *)((s64)param_1 + 0xe34) != '\x03') {
      if ((char)param_1[0x2e6] == '\0') {
        if (param_1[0x2e5] != 0) {
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1[0x2e5] + 0xd20)), (u64)((u8 *)(param_1 + 0x1a4)));
          *(u32 *)(param_1[0x2e5] + 0xd2c) = *(u32 *)((s64)param_1 + 0xd2c);
        }
        pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f)));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1a4)), (u64)(pcVar1));
        return;
      }
      if (param_1[0x2e5] == 0) {
        return;
      }
      pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1[0x2e5] + 0xd20)), (u64)(pcVar1));
      return;
    }
    if (((*(u16*)ext::DAT_180b6b240) == 0x30c) && (*(char *)((s64)param_1 + 0x1761) == '\x01')) {
      return;
    }
    lVar2 = (s64)(param_1[0x2e5]);
  }
  else {
    ((u64(*)(s64 *))ext::FUN_18023a920)((s64 *)(param_1));
    lVar2 = (s64)(param_1[0x2e5]);
    if (lVar2 == 0) {
      return;
    }
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar2 + 0xd20)), (u64)((u8 *)(param_1 + 0x1a4)));
  *(u32 *)(param_1[0x2e5] + 0xd2c) = *(u32 *)((s64)param_1 + 0xd2c);
  return;
}
