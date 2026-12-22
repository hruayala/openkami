#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/cKiType023.h"
// Readable source of cKiType023: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a5728[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x18036a5c0
extern "C" u64 * FUN_18036a5c0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a5728);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11c0);
  }
  return (u64 *)(param_1);
}

// FUNCTION: MAIN 0x18036a990
extern "C" void FUN_18036a990(s64 *param_1)
{
  switch(*(u8 *)((s64)param_1 + 0xe35)) {
  case 1:
  case 2:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    (**(code **)(*param_1 + 0xe8))(param_1);
    return;
  case 3:
  case 4:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    *(u32 *)((s64)param_1 + 0xe34) = 1;
    break;
  case 5:
    (**(code **)(*param_1 + 0xf0))(param_1);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180b6b240[]; void FUN_18036a600(); void FUN_18045fc40(); }
// FUNCTION: MAIN 0x18036aa30
extern "C" void FUN_18036aa30(s64 *param_1)
{
  D2Buf<40> d2fr_28_b;
  int iVar1;
  float fVar2;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  float &local_24 = *(float *)((u8 *)d2fr_28_b.w + 4);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0xb4f) {
    ((u64(*)(s64))ext::FUN_18036a600)((s64)((s64)param_1));
    if ((*(u16*)ext::DAT_180b6b240) == 0x10b) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
      ((u64(*)(s64, u64, u64, u32, u32))ext::FUN_18045fc40)((s64)((s64)param_1), (u64)(local_28), (u64)(local_18), 0, 0);
      fVar2 = (float)(*(float *)((s64)param_1 + 0xe54) - F6RK(0.2f));
      *(float *)(param_1 + 0x1ca) = local_24 + 0.5f;
      *(float *)((s64)param_1 + 0xe54) = fVar2;
      *(float *)(param_1[0x15] + 4) = fVar2 * F6RStep() + *(float *)(param_1[0x15] + 4);
      if (*(float *)(param_1[0x15] + 4) <= *(float *)(param_1 + 0x1ca)) {
        *(float *)(param_1[0x15] + 4) = *(float *)(param_1 + 0x1ca);
        *(u32 *)((s64)param_1 + 0xe54) = 0;
      }
    }
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18036ab20
extern "C" void FUN_18036ab20(layout::cKiType023 *self)
{
  s64 xo_RAX;
  u64 uVar1;
  if (*(char *)(((s64)self) + 0xe36) == '\0') {
    *(u8 *)(((s64)self) + 0xe36) = 1;
    uVar1 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(((s64)self)), 1));
    xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(((s64)self)), 1));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)(xo_RAX), (u64)(uVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    self->m_10ec = self->m_10ec | 0x10;
    self->m_10e0 = 1;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1078), 0);
  }
  else if (*(char *)(((s64)self) + 0xe36) != '\x01') {
    return;
  }
  uVar1 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self))));
  if ((char)uVar1 != '\0') {
    self->m_10ec = self->m_10ec & 0xffffffef;
    self->m_e34 = 1;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1078), 1);
    return;
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_18020b480(); void FUN_18020cf90(); void FUN_18020f270(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18036ac00
extern "C" void FUN_18036ac00(s64 *param_1)
{
  s64 xo_RAX;
  u64 uVar1;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    *(u8 *)((s64)param_1 + 0xe36) = 1;
    uVar1 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(param_1), 3));
    xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)((s64)param_1), 3));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(xo_RAX), (u64)(uVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)((s64)param_1 + 0x10ec) = *(u32 *)((s64)param_1 + 0x10ec) | 0x10;
    *(u8 *)(param_1 + 0x21c) = 1;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x20f), 0);
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffeff;
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    return;
  }
  uVar1 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 39.0f));
  if ((char)uVar1 != '\0') {
    ((u64(*)(s64 *))ext::FUN_18020b480)((s64 *)(param_1));
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 4));
    *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
    xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 5));
    *(u32 *)(xo_RAX_01 + 0x70) = *(u32 *)(xo_RAX_01 + 0x70) | 1;
  }
  uVar1 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar1 != '\0') {
    *(u8 *)((s64)param_1 + 0xe36) = 2;
  }
  return;
}
