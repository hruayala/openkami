#include "auto/d2auto.h"
#include "game/layout/hmc7.h"
// Readable source of hmc7: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180300080(); void FUN_18030e6b0(); void FUN_18030ec30(); void FUN_1804a7b30(); }
// FUNCTION: MAIN 0x1803368d0
extern "C" void FUN_1803368d0(layout::hmc7 *self)
{
  D2Buf<184> d2fr_b8_b;
  int iVar1;
  u8 auStack_d8 [32];
  u64 &local_b8 = *(u64 *)((u8 *)d2fr_b8_b.w);
  u64 &uStack_b0 = *(u64 *)((u8 *)d2fr_b8_b.w + 8);
  u64 &local_a8 = *(u64 *)((u8 *)d2fr_b8_b.w + 16);
  u64 &uStack_a0 = *(u64 *)((u8 *)d2fr_b8_b.w + 24);
  u64 &local_98 = *(u64 *)((u8 *)d2fr_b8_b.w + 32);
  u64 &uStack_90 = *(u64 *)((u8 *)d2fr_b8_b.w + 40);
  u64 &local_88 = *(u64 *)((u8 *)d2fr_b8_b.w + 48);
  u64 &uStack_80 = *(u64 *)((u8 *)d2fr_b8_b.w + 56);
  u32 &local_78 = *(u32 *)((u8 *)d2fr_b8_b.w + 64);
  u64 &local_68 = *(u64 *)((u8 *)d2fr_b8_b.w + 80);
  u64 &uStack_60 = *(u64 *)((u8 *)d2fr_b8_b.w + 88);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_b8_b.w + 96);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_b8_b.w + 104);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_b8_b.w + 112);
  u64 &uStack_40 = *(u64 *)((u8 *)d2fr_b8_b.w + 120);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_b8_b.w + 128);
  u64 &uStack_30 = *(u64 *)((u8 *)d2fr_b8_b.w + 136);
  u32 &local_28 = *(u32 *)((u8 *)d2fr_b8_b.w + 144);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_b8_b.w + 160);
  ((u64(*)(u64))ext::FUN_180300080)((u64)((u8 *)((s64 *)self)));
  iVar1 = (int)((**(code **)(self->m_00 + 0x60))(((s64 *)self)));
  if (iVar1 == 0x4c7) {
    iVar1 = (int)(0x443);
  }
  else if (iVar1 == 0x4c8) {
    iVar1 = (int)(0x444);
  }
  else {
    if (iVar1 != 0x4c9) goto LAB_180336928;
    iVar1 = (int)(0x445);
  }
  ((u64(*)(s64, int))ext::FUN_18030e6b0)((s64)((s64)((s64 *)self)), (int)(iVar1));
LAB_180336928:
  ((u64(*)(s64))ext::FUN_18030ec30)((s64)((s64)((s64 *)self)));
  local_b8 = (u64)(0x3f7ae1483f800000);
  uStack_b0 = (u64)(0x41200000c1200000);
  local_a8 = (u64)(0x41200000c1200000);
  uStack_a0 = (u64)(0x41200000c1200000);
  local_98 = (u64)(0xbf00000040000000);
  uStack_90 = (u64)(0x3a83126f3e4ccccd);
  local_88 = (u64)(0x4120000041200000);
  uStack_80 = (u64)(0x3f80000041200000);
  local_68 = (u64)(0x3f7333333f800000);
  uStack_60 = (u64)(0x41200000c1200000);
  local_58 = (u64)(0x41200000c1200000);
  uStack_50 = (u64)(0x4120000000000000);
  local_48 = (u64)(0x3ecccccd41200000);
  uStack_40 = (u64)(0x3a83126f3f733333);
  local_38 = (u64)(0x3f8000003f800000);
  uStack_30 = (u64)(0x4000000000000000);
  local_78 = (u32)(1);
  local_28 = (u32)(1);
  ((u64(*)(u64 *, u64, int, u64 *))ext::FUN_1804a7b30)((u64 *)(((s64 *)self) + 0x262), (u64)(((s64 *)self)), 0x12, (u64 *)(&local_b8));
  ((u64(*)(u64 *, u64, int, u64 *))ext::FUN_1804a7b30)((u64 *)(((s64 *)self) + 0x276), (u64)(((s64 *)self)), 0x13, (u64 *)(&local_b8));
  ((u64(*)(u64 *, u64, int, u64 *))ext::FUN_1804a7b30)((u64 *)(((s64 *)self) + 0x28a), (u64)(((s64 *)self)), 0x14, (u64 *)(&local_68));
  return;
}
