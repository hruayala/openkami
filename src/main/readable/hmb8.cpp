#include "auto/d2auto.h"
#include "game/layout/hmb8.h"
// Readable source of hmb8: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x180334b30
extern "C" float FUN_180334b30(layout::hmb8 *self)
{
  s64 xo_RAX;
  float xin_XO_XMM0_Da;
  float fVar1;
  xin_XO_XMM0_Da = (float)(0);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
  if (self->m_1340 == '\0') {
    *(u32 *)(xo_RAX + 0x5c) = 0;
    fVar1 = (float)(xin_XO_XMM0_Da);
  }
  else {
    fVar1 = (float)(*(float *)(xo_RAX + 0x5c) + 0.05f);
    *(float *)(xo_RAX + 0x5c) = fVar1;
    if (1.0f < fVar1) {
      *(u32 *)(xo_RAX + 0x5c) = 0x3f800000;
      return (float)(fVar1);
    }
  }
  return (float)(fVar1);
}
