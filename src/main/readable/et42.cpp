#include "auto/d2auto.h"
#include "game/layout/et42.h"
#include "game/F6Bud.h"
// Readable source of et42: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180684da0[]; void FUN_1801be100(); void FUN_1802e01d0(); }
// FUNCTION: MAIN 0x1802ec960
extern "C" u64 * FUN_1802ec960(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_180684da0);
  ((u64(*)(u64 *, u64, u64, u64))ext::FUN_1802e01d0)(param_1, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1190);
  }
  return (u64 *)(param_1);
}

// FUNCTION: MAIN 0x1802ece10
extern "C" float FUN_1802ece10(layout::et42 *self)
{
  float fVar1;
  if (F6BudSpring(self->m_e14, self->m_e54, self->m_e10)) {   // F6: half a 30 Hz step of the bounce
    fVar1 = self->m_e14;
  }
  else {
    fVar1 = (((self->m_e10 - self->m_e14) * 0.06f +
             self->m_e54) - 0.2f) * 0.94f;
    self->m_e54 = fVar1;
    fVar1 = (float)(fVar1 + self->m_e14);
    self->m_e14 = fVar1;
  }
  if (fVar1 < 1.0f) {
    (*(u32 *)&self->m_e14) = 0x3f800000;
  }
  return (float)(1.0f);
}
