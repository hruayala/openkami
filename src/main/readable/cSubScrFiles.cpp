#include "auto/d2auto.h"
#include "game/layout/cSubScrFiles.h"
// Readable source of cSubScrFiles: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x180418550
extern "C" void FUN_180418550(layout::cSubScrFiles *self)
{
  (**(code **)(*self->m_90 + 8))(self->m_90);
  (**(code **)(*self->m_68 + 8))(self->m_68);
  (**(code **)(*self->m_88 + 8))(self->m_88);
  (**(code **)(*self->m_80 + 8))(self->m_80);
  (**(code **)(*self->m_70 + 8))(self->m_70);
  (**(code **)(*self->m_78 + 8))(self->m_78);
  (**(code **)(*self->m_98 + 8))(self->m_98);
  (**(code **)(*self->m_60 + 8))(self->m_60);
  self->m_d0 = 0;
  self->m_50 = 0;
  return;
}

// FUNCTION: MAIN 0x1804185d0
extern "C" u8 FUN_1804185d0(layout::cSubScrFiles *self)
{
  s64 lVar1;
  lVar1 = (s64)((*(s64 *)&self->m_90));
  if ((((D2Bit((u32)(*(u32 *)(lVar1 + 0x4c)), 0x1e) == 0) &&
       (lVar1 = (*(s64 *)&self->m_68), D2Bit((u32)(*(u32 *)(lVar1 + 0x4c)), 0x1e) == 0)) &&
      (lVar1 = (*(s64 *)&self->m_88), D2Bit((u32)(*(u32 *)(lVar1 + 0x4c)), 0x1e) == 0)) &&
     (((lVar1 = (*(s64 *)&self->m_80), D2Bit((u32)(*(u32 *)(lVar1 + 0x4c)), 0x1e) == 0 &&
       (lVar1 = (*(s64 *)&self->m_70), D2Bit((u32)(*(u32 *)(lVar1 + 0x4c)), 0x1e) == 0)) &&
      ((lVar1 = (*(s64 *)&self->m_78), D2Bit((u32)(*(u32 *)(lVar1 + 0x4c)), 0x1e) == 0 &&
       (lVar1 = (*(s64 *)&self->m_98), D2Bit((u32)(*(u32 *)(lVar1 + 0x4c)), 0x1e) == 0)))))) {
    return (u8)((u64)(*(u32 *)((*(s64 *)&self->m_60) + 0x4c) >> 0x1e) & 0xffffffffffffff01
    );
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b55a0(); void FUN_180417bf0(); }
// FUNCTION: MAIN 0x180418830
extern "C" void FUN_180418830(s64 param_1)
{
  u8 *puVar1;
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0xa0));
  puVar1 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
  *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0x88) = 0;
  *(u64 *)(puVar1 + 0x80) = 0;
  ((u64(*)(s64))ext::FUN_180417bf0)((s64)(param_1));
  switch(*(u8 *)(param_1 + 0xd0)) {
  case 0:
    *(u32 *)(param_1 + 0x50) = 9;
    return;
  case 1:
    *(u32 *)(param_1 + 0x50) = 5;
    (**(code **)(**(s64 **)(param_1 + 0x70) + 0x18))(*(s64 **)(param_1 + 0x70));
    return;
  case 2:
    *(u32 *)(param_1 + 0x50) = 3;
    (**(code **)(**(s64 **)(param_1 + 0x68) + 0x18))(*(s64 **)(param_1 + 0x68));
    return;
  case 3:
    *(u32 *)(param_1 + 0x50) = 6;
    (**(code **)(**(s64 **)(param_1 + 0x78) + 0x18))(*(s64 **)(param_1 + 0x78));
    return;
  case 4:
    *(u32 *)(param_1 + 0x50) = 2;
    (**(code **)(**(s64 **)(param_1 + 0x90) + 0x18))(*(s64 **)(param_1 + 0x90));
    return;
  case 5:
    *(u32 *)(param_1 + 0x50) = 4;
    (**(code **)(**(s64 **)(param_1 + 0x88) + 0x18))(*(s64 **)(param_1 + 0x88));
    return;
  case 6:
    *(u32 *)(param_1 + 0x50) = 8;
    (**(code **)(**(s64 **)(param_1 + 0x98) + 0x18))(*(s64 **)(param_1 + 0x98));
    return;
  case 7:
    *(u32 *)(param_1 + 0x50) = 7;
    (**(code **)(**(s64 **)(param_1 + 0x80) + 0x18))(*(s64 **)(param_1 + 0x80));
    return;
  default:
    return;
  }
}
