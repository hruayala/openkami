#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803ed1c0(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1805c2b90
extern "C" void FUN_1805c2b90()
{
  s64 lVar1;
  ((u64(*)(u64, int))ext::FUN_1803ed1c0)((u64)(((u8 *)ext::DAT_180af75a0)), 3);
  if ((int)(*(u32*)ext::DAT_180b6b2c4) < 0) {
    ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  }
  else {
    ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x7fffffff);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar1 + 0xe48) = 0;
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

