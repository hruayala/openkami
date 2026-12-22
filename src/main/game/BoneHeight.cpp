#include "auto/d2auto.h"

namespace ext { void FUN_18020cfd0(); }

// FUNCTION: MAIN 0x1805a3310
extern "C" float FUN_1805a3310(u64 param_1)
{
  s64 xo_RAX;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 2));
  return *(float *)(xo_RAX + 0xb8);
}
