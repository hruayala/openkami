#include "auto/d2auto.h"
#include "game/F6Hand.h"

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b6acc4[]; void FUN_1801710e0(); }
extern "C" void FUN_1803fd0e0(s64 param_1);

// NONMATCHING: Signed counter comparison reverses the operands and branch.
// FUNCTION: MAIN 0x1803fd0e0
extern "C" void FUN_1803fd0e0(s64 param_1)
{
#if defined(OPENKAMI_F6) || defined(__clang__)
  *(short *)(param_1 + 0x7e) = *(short *)(param_1 + 0x7e) + (short)F6CN30();   // F6: Game Over fade-out timer at 30 Hz
#else
  *(short *)(param_1 + 0x7e) = *(short *)(param_1 + 0x7e) + 1;
#endif
  if (0x1e < *(short *)(param_1 + 0x7e)) {
    ((u64(*)(s64, int))ext::FUN_1801710e0)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x8000);
    *(char *)(param_1 + 0x61) = *(char *)(param_1 + 0x61) + '\x01';
  }
  return;
}
