#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803ed1c0(); void FUN_1804561d0(); }
// FUNCTION: MAIN 0x18062c3b0
extern "C" void FUN_18062c3b0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc7c), 0x4000000);
  ((u64(*)(u64, int))ext::FUN_1803ed1c0)((u64)(((u8 *)ext::DAT_180af75a0)), 1);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

