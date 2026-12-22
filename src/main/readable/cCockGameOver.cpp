#include "auto/d2auto.h"
#include "game/layout/cCockGameOver.h"
#include "game/F6Rd.h"
// Readable source of cCockGameOver: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x1803fcf50
extern "C" float FUN_1803fcf50(s64 param_1)
{
  short *psVar1;
  float xin_XMM0_Da;
  float fVar2;
  float fVar3;
  xin_XMM0_Da = (float)(0);
  psVar1 = (short *)((short *)(param_1 + 0x7c));
  *psVar1 = *psVar1 - (short)F6RN30();   // F6: Game Over slide countdown at 30 Hz
  if (*psVar1 < 0) {
    *(char *)(param_1 + 0x61) = *(char *)(param_1 + 0x61) + '\x01';
    *(u16 *)(param_1 + 0x7c) = 0x3c;
    return (float)(xin_XMM0_Da);
  }
  *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) - F6RK(17.0f);
  fVar3 = (float)(*(float *)(param_1 + 0x70) + F6RK(0.07f));
  *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x74) - F6RK(0.076f);
  fVar2 = (float)(*(float *)(param_1 + 0x6c) - F6RK(19.0f));
  *(float *)(param_1 + 0x6c) = fVar2;
  *(float *)(param_1 + 0x70) = fVar3;
  if (1.0f < fVar3) {
    *(u32 *)(param_1 + 0x70) = 0x3f800000;
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_1809ced58[]; void FUN_1803e2a60(); }
// FUNCTION: MAIN 0x1803fd2b0
extern "C" void FUN_1803fd2b0(layout::cCockGameOver *self)
{
  self->m_74 = 0x3f800000;
  self->m_68 = 0;
  self->m_70 = 0;
  self->m_80 = 0;
  self->m_7c = 0x1e0000;
  ((u64(*)(u64))ext::FUN_1803e2a60)((u64)(((u8 *)ext::DAT_1809ced58)));
  self->m_61 = 0;
  return;
}
