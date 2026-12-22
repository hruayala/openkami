#include "auto/d2auto.h"
#include "game/layout/cOption.h"
// Readable source of cOption: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_180b6ac48[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b54e0(); void FUN_1801b8260(); }
// FUNCTION: MAIN 0x180408a30
extern "C" void FUN_180408a30(layout::cOption *self)
{
  D2Buf<24> d2fr_18_b;
  s64 lVar1;
  s32 MVar2;
  u8 *this_;
  u8 *pcVar3;
  u32 uVar4;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  s64 &local_10 = *(s64 *)((u8 *)d2fr_18_b.w + 8);
  lVar1 = (s64)(((s64)self) + 0x18);
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(lVar1));
  ((u64(*)(s64))ext::FUN_1801b8260)((s64)(lVar1));
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar2 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  if (MVar2 != self->m_68) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_14 = (u32)((u32)*(u16 *)(pcVar3 + 0x20c));
    local_10 = (s64)(lVar1);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0x55, 0x16);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0x56, 0x20);
    self->m_68 = MVar2;
  }
  pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (self->m_64 != (u32)*(u16 *)(pcVar3 + 0x20c)) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_14 = (u32)((u32)*(u16 *)(pcVar3 + 0x20c));
    if (self->m_08 == 0x25) {
      uVar4 = (u32)(0x55);
      local_10 = (s64)(lVar1);
    }
    else {
      local_10 = (s64)(lVar1);
      if (self->m_08 == 0x27) {
        ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x20);
      }
      ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0x55, 0x16);
      uVar4 = (u32)(0x56);
    }
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), (int)(uVar4), 0x20);
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    self->m_64 = (u32)*(u16 *)(pcVar3 + 0x20c);
  }
  return;
}

namespace ext { extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; void FUN_18014a690(); void FUN_1801b36f0(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x180408f90
extern "C" void FUN_180408f90(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x4a));
  local_18 = (u64)((*(u64*)ext::DAT_180b6ad20) & local_28);
  local_10 = (u64)((*(u64*)ext::DAT_180b6ad28) & local_20);
  bVar1 = (bool)(d2_lbv_bool((u8 *)&local_18));
  if (bVar1) {
    ((u64(*)(s64, u32))ext::FUN_18014a690)((s64)(*(s64 *)(param_1 + 0x10)), 1);
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 4, '\x01');
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 0x18), 4, 0xb);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; void FUN_18014a690(); void FUN_1801b36f0(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x180409ac0
extern "C" void FUN_180409ac0(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x4a));
  local_18 = (u64)((*(u64*)ext::DAT_180b6ad20) & local_28);
  local_10 = (u64)((*(u64*)ext::DAT_180b6ad28) & local_20);
  bVar1 = (bool)(d2_lbv_bool((u8 *)&local_18));
  if (bVar1) {
    ((u64(*)(s64, u32))ext::FUN_18014a690)((s64)(*(s64 *)(param_1 + 0x10)), 1);
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 4, '\x01');
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 0x18), 4, 10);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; void FUN_18014a690(); void FUN_1801b36f0(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x180409b60
extern "C" void FUN_180409b60(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x4a));
  local_18 = (u64)((*(u64*)ext::DAT_180b6ad20) & local_28);
  local_10 = (u64)((*(u64*)ext::DAT_180b6ad28) & local_20);
  bVar1 = (bool)(d2_lbv_bool((u8 *)&local_18));
  if (bVar1) {
    ((u64(*)(s64, u32))ext::FUN_18014a690)((s64)(*(s64 *)(param_1 + 0x10)), 10);
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 4, '\x01');
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 0x18), 4, 8);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; void FUN_18014a690(); void FUN_1801b36f0(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x18040a200
extern "C" void FUN_18040a200(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x4a));
  local_18 = (u64)((*(u64*)ext::DAT_180b6ad20) & local_28);
  local_10 = (u64)((*(u64*)ext::DAT_180b6ad28) & local_20);
  bVar1 = (bool)(d2_lbv_bool((u8 *)&local_18));
  if (bVar1) {
    ((u64(*)(s64, u32))ext::FUN_18014a690)((s64)(*(s64 *)(param_1 + 0x10)), 5);
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 4, '\x01');
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 0x18), 4, 9);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; void FUN_18014a690(); void FUN_1801b36f0(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x18040a2a0
extern "C" void FUN_18040a2a0(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x4a));
  local_18 = (u64)((*(u64*)ext::DAT_180b6ad20) & local_28);
  local_10 = (u64)((*(u64*)ext::DAT_180b6ad28) & local_20);
  bVar1 = (bool)(d2_lbv_bool((u8 *)&local_18));
  if (bVar1) {
    ((u64(*)(s64, u32))ext::FUN_18014a690)((s64)(*(s64 *)(param_1 + 0x10)), 9);
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 4, '\x01');
  }
  if ((*(u32 *)(param_1 + 0x48) >> 0x1c & 1) != 0) {
    ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 0x18), 4, 7);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; extern u8 DAT_180b65eb8[]; void FUN_1801b55a0(); }
// FUNCTION: MAIN 0x18040ac80
extern "C" u8 FUN_18040ac80(layout::cOption *self)
{
  u64 *puVar1;
  u8 *puVar2;
  s64 lVar3;
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(((s64)self) + 0x18));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
  lVar3 = (s64)((s64)self->m_08 * 0x10);
  *(u64 *)((*(u8 **)ext::DAT_18079ba28) + lVar3 + 8) = 0;
  *(u64 *)(puVar2 + lVar3) = 0;
  puVar1 = (u64 *)(self->m_70);
  if (puVar1 != (u64 *)0x0) {
    lVar3 = (s64)((**(code **)*puVar1)(puVar1,1));
    (*(u64 *)&self->m_70) = 0;
  }
  if ((*(u8*)ext::DAT_180b65eb8) != '\0') {
    self->m_48 = self->m_48 & 0xb9ffffff;
    self->m_50 = 4;
    self->m_60 = 0;
  }
  return (u8)((1));
}
