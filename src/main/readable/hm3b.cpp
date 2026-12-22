#include "auto/d2auto.h"
#include "game/layout/hm3b.h"
// Readable source of hm3b: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801baf70(); void FUN_180300080(); void FUN_18030e6b0(); void FUN_18030ec30(); void FUN_1804a7b30(); }
// FUNCTION: MAIN 0x180326b70
extern "C" void FUN_180326b70(layout::hm3b *self)
{
  D2Buf<120> d2fr_78_b;
  u32 uVar1;
  u32 uVar2;
  u8 auStack_98 [32];
  u64 &local_78 = *(u64 *)((u8 *)d2fr_78_b.w);
  u64 &uStack_70 = *(u64 *)((u8 *)d2fr_78_b.w + 8);
  u64 &local_68 = *(u64 *)((u8 *)d2fr_78_b.w + 16);
  u64 &uStack_60 = *(u64 *)((u8 *)d2fr_78_b.w + 24);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_78_b.w + 32);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_78_b.w + 40);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_78_b.w + 48);
  u64 &uStack_40 = *(u64 *)((u8 *)d2fr_78_b.w + 56);
  u32 &local_38 = *(u32 *)((u8 *)d2fr_78_b.w + 64);
  u64 &local_28 = *(u64 *)((u8 *)d2fr_78_b.w + 80);
  ((u64(*)(u64))ext::FUN_180300080)((u64)(((u8 *)self)));
  D2_LOCKCAS2_OR(self->m_11e8, 0x200000);
  D2_LOCKCAS2_OR(self->m_11e8, 0x100);
  ((u64(*)(s64, int))ext::FUN_18030e6b0)((s64)((s64)((u8 *)self)), 0x43d);
  ((u64(*)(s64))ext::FUN_18030ec30)((s64)((s64)((u8 *)self)));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(((u8 *)self) + 0x1310)), (u64)(((u8 *)self)), 0x14, (float)(2.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(((u8 *)self) + 0x13b0)), (u64)(((u8 *)self)), 0x15, (float)(2.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(((u8 *)self) + 0x1450)), (u64)(((u8 *)self)), 0x16, (float)(2.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(((u8 *)self) + 0x14f0)), (u64)(((u8 *)self)), 0x17, (float)(2.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(((u8 *)self) + 0x1590)), (u64)(((u8 *)self)), 0x18, (float)(2.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(((u8 *)self) + 0x1630)), (u64)(((u8 *)self)), 0x19, (float)(2.0f));
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(((u8 *)self) + 0x16d0)), (u64)(((u8 *)self)), 0x25, (float)(2.0f));
  local_78 = (u64)(0x3f0000003f800000);
  uStack_70 = (u64)(0x3e99999abe99999a);
  local_68 = (u64)(0x3ecccccdbecccccd);
  uStack_60 = (u64)(0x3e4ccccdbe4ccccd);
  local_58 = (u64)(0xbf80000040000000);
  uStack_50 = (u64)(0x3f0000003f800000);
  local_48 = (u64)(0x4120000041200000);
  uStack_40 = (u64)(0x4000000041200000);
  local_38 = (u32)(1);
  ((u64(*)(u64 *, u64, int, u64 *))ext::FUN_1804a7b30)((u64 *)((u64 *)(((u8 *)self) + 6000)), (u64)(((u8 *)self)), 0x24, (u64 *)(&local_78));
  return;
}

namespace ext { void FUN_1801be100(); void FUN_1803592d0(); }
// FUNCTION: MAIN 0x180350340
extern "C" u64 FUN_180350340(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1803592d0)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1820);
  }
  return (u64)(param_1);
}
