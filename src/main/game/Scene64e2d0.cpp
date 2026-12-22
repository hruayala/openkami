#include "auto/d2auto.h"
#include <xmmintrin.h>

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b759a8[]; extern u8 DAT_180b759b0[]; void FUN_18043a730(); void FUN_18043b570(); void FUN_1804561d0(); }
extern "C" void FUN_18064e2d0();

// FUNCTION: MAIN 0x18064e2d0
extern "C" void FUN_18064e2d0()
{
  s64 lVar1;
  int iVar2;
  D2Buf<24> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  lVar1 = (s64)((*(u64*)ext::DAT_180b759a8));
  *(*(u8 **)ext::DAT_180b759b0) = *(u8 *)(*(s64 *)((*(u64*)ext::DAT_180b759a8) + 0x10) + 0x10d8);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(*(u8 **)(*(s64 *)(lVar1 + 0x10) + 0xa8)));
  iVar2 = (int)(((u32(*)(short))ext::FUN_18043a730)(0x1e));
  ((u64(*)(u64, int, int))ext::FUN_18043b570)((u64)(local_18), 0, (int)(iVar2));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}
