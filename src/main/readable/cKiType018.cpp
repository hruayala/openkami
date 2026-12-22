#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/cKiType018.h"
// Readable source of cKiType018: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a52e8[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x1803694e0
extern "C" u64 * FUN_1803694e0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a52e8);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

// FUNCTION: MAIN 0x180369520
extern "C" void FUN_180369520(s64 *param_1)
{
  switch(*(u8 *)((s64)param_1 + 0xe35)) {
  case 1:
  case 0x10:
    break;
  case 2:
    (**(code **)(*param_1 + 0xe8))(param_1);
    return;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    *(u32 *)((s64)param_1 + 0xe34) = 1;
    return;
  case 0xe:
  case 0xf:
    (**(code **)(*param_1 + 0x110))(param_1);
    return;
  default:
    return;
  }
  if ((*(u32 *)((s64)param_1 + 0x10ec) & 0x10000) == 0) {
    (**(code **)(*param_1 + 0xf0))(param_1);
    return;
  }
  (**(code **)(*param_1 + 0xf8))(param_1);
  return;
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; extern u8 DAT_180671370[]; void FUN_1802dbac0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x1803695e0
extern "C" void FUN_1803695e0(layout::cKiType018 *self)
{
  D2Buf<40> d2fr_28_b;
  s64 lVar1;
  float fVar2;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(&local_18), (u64)(self->m_a8));
  fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(&local_18)));
  if ((fVar2 < 6400.0f) && (((*(u8 *)&self->m_e72) & 0x10) == 0)) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_28), (u64)(self->m_a8));
    local_28.y = local_28.y + 10.0f;
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)(0, (u64)(&local_28), (float)(self->m_c4 * 25.0f), 0x80000, 0, 0x80, 0x23, 0);
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_180206fb0(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_18020b480(); void FUN_18020f270(); void FUN_18049cde0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803698a0
extern "C" void FUN_1803698a0(s64 *param_1)
{
  u32 *puVar1;
  char cVar2;
  s64 xo_RAX;
  u64 uVar3;
  float fVar4;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  cVar2 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar2 == '\0') {
    *(u8 *)((s64)param_1 + 0xe36) = 1;
    uVar3 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(param_1), 4));
    xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)((s64)param_1), 4));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(xo_RAX), (u64)(uVar3), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0x21c) = 1;
    if ((param_1[0x224] != 0) && (uVar3 = ((u64(*)(s64))ext::FUN_18049cde0)((s64)(param_1[0x224])), (char)uVar3 == '\x01')) {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xf6, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    }
    if (param_1[0x20e] != 0) {
      puVar1 = (u32 *)((u32 *)(param_1[0x20e] + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    if ((*(u32 *)((s64)param_1 + 0x10ec) >> 0xd & 1) == 0) {
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffeff;
    }
    *(u32 *)((s64)param_1 + 0x10ec) = *(u32 *)((s64)param_1 + 0x10ec) | 0x10;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x20f), 0);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 0x40;
    ((u64(*)(s64))ext::FUN_180206fb0)((s64)((s64)param_1));
    *(u32 *)((s64)param_1 + 0x10e4) = *(u32 *)((s64)param_1 + 0x10e4) | 0x10;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u8 *)((s64)param_1 + 0xe36) = 3;
    }
    else if (cVar2 != '\x03') {
      if (cVar2 != '\x04') {
        return;
      }
      *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 0x10;
      return;
    }
    fVar4 = (float)(*(float *)((s64)param_1 + 0xd2c) - F6RK(0.1f));
    *(float *)((s64)param_1 + 0xd2c) = fVar4;
    if (0.0f <= fVar4) {
      return;
    }
    *(u8 *)((s64)param_1 + 0xe36) = 4;
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    *(u32 *)((s64)param_1 + 0xd2c) = 0;
    return;
  }
  uVar3 = (u64)(((u64(*)(s64, float))ext::FUN_18020f270)((s64)(param_1), 62.0f));
  if (((char)uVar3 != '\0') && ((*(u8 *)((s64)param_1 + 0xe77) & 1) == 0)) {
    ((u64(*)(s64 *))ext::FUN_18020b480)((s64 *)(param_1));
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    *(u8 *)((s64)param_1 + 0xe36) = 4;
  }
  return;
}
