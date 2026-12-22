#include "auto/d2auto.h"
#include <xmmintrin.h>

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2c4[]; void FUN_1803ed010(); void FUN_1803ed1c0(); void FUN_1803f48d0(); }
// FUNCTION: MAIN 0x180546360
extern "C" void FUN_180546360()
{
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 1);
  if (((*(u32*)ext::DAT_180b6b2c4) & 0x40000000) != 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
  }
  ((u64(*)(u64, int))ext::FUN_1803ed1c0)((u64)(((u8 *)ext::DAT_180af75a0)), 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

