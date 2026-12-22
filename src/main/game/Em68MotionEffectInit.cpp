#include "auto/d2auto.h"
namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2c0[]; void FUN_1801989f0(); }

extern "C" void FUN_1802ca8e0(s64 param_1);

// NONMATCHING: ushort constant is zero-extended instead of sign-extended.
// FUNCTION: MAIN 0x1802ca8e0
extern "C" void FUN_1802ca8e0(s64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  *(u16 *)(param_1 + 0x11aa) = *(u16 *)(param_1 + 0x11aa) | 8;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
  *(u16 *)(param_1 + 0x11ba) = 0xffc4;
  *(u8 *)(param_1 + 0x11c9) = 0x32;
  *(u32 *)(param_1 + 0x11cc) = 0x80000000;
  *(u64 *)(param_1 + 0x11f8) = 0;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0x800000);
  lVar3 = (s64)(*(u64*)ext::DAT_180b205c0);
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x364), 0x100);
  ((u64(*)(u32, int, s64, s64, u32, s64))ext::FUN_1801989f0)(0xc1, 0x1b, (s64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
  *(u32 *)(param_1 + 0xe34) = 0x102;
  return;
}
