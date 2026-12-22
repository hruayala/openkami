#include "auto/d2auto.h"
#include "game/layout/cTobira.h"
// Readable source of cTobira: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180687be0[]; void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x180344cd0
extern "C" u64 * FUN_180344cd0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_180687be0);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if (((u32)param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10a0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_180345070(); }
// FUNCTION: MAIN 0x180344ee0
extern "C" void FUN_180344ee0(layout::cTobira *self)
{
  char cVar1;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) != 0) {
    return;
  }
  cVar1 = (char)(self->m_e34);
  if (cVar1 == '\0') {
    (**(code **)(self->m_00 + 0x48))(((s64 *)self));
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x04') {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    else if (cVar1 == '\x05') {
      (**(code **)(self->m_00 + 0x78))(((s64 *)self));
    }
    goto LAB_180344f37;
  }
  ((u64(*)(s64 *))ext::FUN_180345070)((s64 *)(((s64 *)self)));
LAB_180344f37:
  if ((self->m_d40 & 0x200002) != 0) {
    return;
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; extern u8 DAT_180687c60[]; extern u8 DAT_180687d00[]; extern u8 DAT_180687d02[]; void FUN_1801b1770(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x180344f60
extern "C" void FUN_180344f60(layout::cTobira *self)
{
  u16 uVar1;
  u64 uVar2;
  s64 lVar3;
  u64 uVar4;
  u32 in_stack_ffffffffffffffe4;
  in_stack_ffffffffffffffe4 = (u32)(0);
  uVar4 = (u64)((u64)self->m_1092);
  self->m_1080 = 0x45610000;
  self->m_1084 = 0x45c80000;
  self->m_1088 = *(u16 *)(((u8 *)ext::DAT_180687d00) + uVar4 * 4);
  self->m_108a = *(u16 *)(((u8 *)ext::DAT_180687d02) + uVar4 * 4);
  uVar1 = (u16)(*(u16 *)(((u8 *)ext::DAT_180687c60) + uVar4 * 2));
  if ((uVar1 & 0x400) != 0) {
    self->m_1080 = 0x45c80000;
    self->m_1084 = 0x461c4000;
  }
  if ((uVar1 & 0x200) != 0) {
    self->m_1080 = 0x461c4000;
    self->m_1084 = 0x46610000;
  }
  if ((uVar1 & 0x100) != 0) {
    self->m_1080 = 0x46610000;
    self->m_1084 = 0x46992000;
  }
  uVar2 = (u64)((**(code **)(self->m_00 + 0x70))(((s64 *)self)));
  lVar3 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(uVar2), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
  ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)((s64)((s64 *)self)), (s64)(lVar3), 0, 0, (float)(1.0f), 0.0f, 0);
  *(u32 *)((s64)((s64 *)self) + 0xe34) = 1;
  return;
}
