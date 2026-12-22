#include "auto/d2auto.h"
#include "game/layout/et70.h"
// Readable source of et70: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020d770(); }
// FUNCTION: MAIN 0x1802f4090
extern "C" u64 FUN_1802f4090(layout::et70 *self)
{
  u32 *puVar1;
  int iVar2;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 != 0) {
    self->m_d40 = self->m_d40 | 0x800;
    self->m_1070 = 0;
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { void FUN_1802f4280(); }
// FUNCTION: MAIN 0x1802f41d0
extern "C" float FUN_1802f41d0(s64 param_1)
{
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float fVar1;
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe35) == '\0') {
    xin_XMM0_Da = (float)(0.0f);
    fVar1 = (float)(*(float *)(param_1 + 0x1070) - 0.2f);
    *(float *)(param_1 + 0x1070) = fVar1;
    if (fVar1 < 0.0f) {
      *(u32 *)(param_1 + 0x1070) = 0;
    }
  }
  else if (*(char *)(param_1 + 0xe35) == '\x01') {
    xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_1802f4280)((s64)(param_1)));
    return (float)(xo_XMM0_Da);
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 FUN_1803555a0(layout::et70 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main
