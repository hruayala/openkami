#include "auto/d2auto.h"
#include "game/layout/em56.h"
#include "game/F6Rd.h"
// Readable source of em56: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180681e58[]; void FUN_1801ba340(); void FUN_1801be100(); void FUN_18029d690(); }
extern "C" u64 * FUN_18029d330(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18029d3b0
extern "C" float FUN_18029d3b0(layout::em56 *self)
{
  char cVar1;
  float xin_XMM0_Da;
  float fVar2;
  float fVar3;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)((*(char *)&self->m_13cc));
  if (cVar1 == '\0') {
    fVar3 = (float)(self->m_15c0 - F6RK(self->m_1080));
    self->m_15c0 = fVar3;
    if (fVar3 <= 0.0f) {
      self->m_13cc = 3;
      return (float)(0.0f);
    }
    if (*(float *)(self->m_a8 + 4) <= (self->m_e50 + 70.0f) - 20.0f
       ) {
      self->m_13cc = 1;
    }
    fVar3 = (float)(*(float *)(self->m_a8 + 4));
    if (fVar3 < self->m_e50 + 90.0f) {
      return (float)(fVar3);
    }
    self->m_13cc = 2;
    return (float)(fVar3);
  }
  if (cVar1 == '\x01') {
    xin_XMM0_Da = (float)(self->m_e50 + 70.0f + 10.0f);
    fVar3 = (float)(*(float *)(self->m_a8 + 4));
    if (fVar3 < xin_XMM0_Da) {
      *(float *)(self->m_a8 + 4) = fVar3 + F6RK(self->m_1080);
      return (float)(xin_XMM0_Da);
    }
  }
  else {
    if (cVar1 != '\x02') {
      if (cVar1 == '\x03') {
        fVar2 = (float)(self->m_e50 + 20.0f);
        fVar3 = (float)(*(float *)(self->m_a8 + 4));
        if (fVar2 < fVar3) {
          fVar2 = (float)(F6RK(self->m_1080) + F6RK(self->m_1080));
          *(float *)(self->m_a8 + 4) = fVar3 - fVar2;
          return (float)(fVar2);
        }
        (*(u32 *)&self->m_15c0) = 0x43160000;
        self->m_13cc = 4;
        return (float)(fVar2);
      }
      if (cVar1 == '\x04') {
        xin_XMM0_Da = (float)(0.0f);
        fVar3 = (float)(self->m_15c0 - F6RK(self->m_1080));
        self->m_15c0 = fVar3;
        if (fVar3 <= 0.0f) {
          (*(u32 *)&self->m_15c0) = 0x43160000;
          goto LAB_18029d40d;
        }
      }
      return (float)(xin_XMM0_Da);
    }
    xin_XMM0_Da = (float)((self->m_e50 + 70.0f) - 10.0f);
    fVar3 = (float)(*(float *)(self->m_a8 + 4));
    if (xin_XMM0_Da < fVar3) {
      *(float *)(self->m_a8 + 4) = fVar3 - F6RK(self->m_1080);
      return (float)(xin_XMM0_Da);
    }
  }
LAB_18029d40d:
  self->m_13cc = 0;
  return (float)(xin_XMM0_Da);
}
