#include "auto/d2auto.h"
#include "game/layout/et41.h"
#include "game/F6Bud.h"
// Readable source of et41: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180684ce8[]; void FUN_1801be100(); void FUN_1802e01d0(); }
// FUNCTION: MAIN 0x1802ec3b0
extern "C" u64 * FUN_1802ec3b0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_180684ce8);
  ((u64(*)(u64 *, u64, u64, u64))ext::FUN_1802e01d0)(param_1, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1190);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18013f2e0(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1802ec860
extern "C" void FUN_1802ec860(layout::et41 *self)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  float fVar1;
  if (F6BudSpring(self->m_e14, self->m_e54, self->m_e10)) {   // F6: half a 30 Hz step of the bounce
    fVar1 = self->m_e14;
  }
  else {
    fVar1 = (float)((((self->m_e10 - self->m_e14) * 0.06f + self->m_e54) - 0.2f) * 0.94f);
    self->m_e54 = fVar1;
    fVar1 = (float)(fVar1 + self->m_e14);
    self->m_e14 = fVar1;
  }
  if (fVar1 < 1.0f) {
    (*(u32 *)&self->m_e14) = 0x3f800000;
  }
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 3));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(xo_RAX + 0xe4) + F6RK(0.55850536f))));   // F6: spin per 30 Hz frame (cTubomi)
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 3));
  *(float *)(xo_RAX_00 + 0xe4) = fVar1;
  return;
}
