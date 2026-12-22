#include "auto/d2auto.h"
#include "game/layout/em0f.h"
// Readable source of em0f: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern float DAT_180675ac0; void FUN_18025a310(s64); void FUN_18025a510(s64); }
// NONMATCHING: Compiler puts state 1 after the state 0 path and uses the known zero state for the byte comparison.
// FUNCTION: MAIN 0x18025a2d0
extern "C" void FUN_18025a2d0(layout::em0f *self)
{
  const unsigned state = *(u8 *)(((s64)self) + 0xe35);
  if (state == 0) {
    if (self->m_10a4 < ext::DAT_180675ac0 && self->m_10a2 != 0) {
      self->m_e34 = 0x101;
      ext::FUN_18025a310(((s64)self));
    }
  } else if (state == 1) {
    ext::FUN_18025a510(((s64)self));
  }
}
