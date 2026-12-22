#include "auto/d2auto.h"
// Readable source of hm2e: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1803247b0
extern "C" float FUN_1803247b0(s64 param_1)
{
  u32 *puVar1;
  s64 xo_RAX;
  float xin_XO_XMM0_Da;
  float fVar2;
  xin_XO_XMM0_Da = (float)(0);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  if ((*(s64 *)(param_1 + 0xf38) !=
       *(s64 *)((u64)puVar1[*puVar1] + 0xc0 + (s64)puVar1) + (s64)puVar1) && (*(s64 *)(param_1 + 0xf38) !=
      *(s64 *)((u64)puVar1[*puVar1] + 0xd0 + (s64)puVar1) + (s64)puVar1)) {
    *(u32 *)(xo_RAX + 0x5c) = 0;
    return (float)(xin_XO_XMM0_Da);
  }
  fVar2 = (float)(*(float *)(xo_RAX + 0x5c) + 0.05f);
  *(float *)(xo_RAX + 0x5c) = fVar2;
  if (1.0f < fVar2) {
    *(u32 *)(xo_RAX + 0x5c) = 0x3f800000;
  }
  return (float)(fVar2);
}
