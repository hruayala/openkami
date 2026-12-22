#include "auto/d2auto.h"
#include "game/layout/cCockInkGauge.h"
// Readable source of cCockInkGauge: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807ab210[]; void FUN_1803f67c0(); void FUN_180496e90(); }
// FUNCTION: MAIN 0x1803fee70
extern "C" void FUN_1803fee70(layout::cCockInkGauge *self)
{
  int iVar1;
  ((u64(*)(s64))ext::FUN_1803f67c0)((s64)(((s64)self)));
  self->m_38 = 0x420c0000;
  self->m_58 = 10;
  self->m_3c = 0x42820000;
  self->m_40 = 0xc3390000;
  self->m_44 = 0x42820000;
  iVar1 = (int)(((u32(*)(u64))ext::FUN_180496e90)((u64)((*(u8 **)ext::DAT_1807ab210))));
  self->m_60 = 1;
  self->m_84 =
       ((short)(iVar1 / 0x3c00) + (short)(iVar1 >> 0x1f)) -
       (short)((s64)iVar1 * 0x88888889 >> 0x3f);
  self->m_70 = 0;
  self->m_78 = 0;
  self->m_88 = 0;
  *(u16 *)(((s64)self) + 0x8b) = 0;
  self->m_80 = 0;
  self->m_86 = 0;
  return;
}

namespace ext { void FUN_1801b36f0(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x1803fef40
extern "C" void FUN_1803fef40(s64 param_1, char param_2, int param_3)
{
  if (param_3 <= 10) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 2, (char)(param_2));
    ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 8), 2, (u8)((char)param_3 + 5));
  }
  return;
}

namespace ext { void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x1803fef90
extern "C" void FUN_1803fef90(s64 param_1, char param_2)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 1));
  puVar1 = (u32 *)((u32 *)(lVar4 + 0xa8));
  if (param_2 != '\0') {
    D2_LOCKCAS2_AND(*puVar1, 0xdfffffff);
    return;
  }
  D2_LOCKCAS2_OR(*puVar1, 0x20000000);
  return;
}

namespace ext { void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x1803ff0a0
extern "C" void FUN_1803ff0a0(s64 param_1, int param_2)
{
  int iVar1;
  if (param_2 < 0xb) {
    iVar1 = (int)(0);
    do {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), (u8)((char)iVar1 + 5), (char)(iVar1 < param_2));
      iVar1 = (int)(iVar1 + 1);
    } while (iVar1 < 10);
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180b6ac5c[]; void FUN_1801b4a00(); void FUN_1801b5380(); void FUN_1801b61a0(); void FUN_1801b6b50(); void FUN_1803f6810(); }
extern "C" void FUN_1803ff160(layout::cCockInkGauge *self);  // lifted (src/main/lifted); hand-written: src/candidates/main
