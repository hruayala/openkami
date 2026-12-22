#include "auto/d2auto.h"
#include "game/layout/an0b.h"
// Readable source of an0b: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern float DAT_180671c08; extern u8 DAT_1808909c0[]; int FUN_180168f50(void *, int, int); u8 FUN_1801bd480(); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }
// NONMATCHING: The shared constant 1 uses a register for both the byte mask and the word store
// FUNCTION: MAIN 0x1801eab70
extern "C" void FUN_1801eab70(layout::an0b *self)
{
  u8& state = *(u8*)(((s64)self) + 0xe36);
  switch (state) {
  case 0: {
    u32* data = self->m_e80;
    s64 base = (s64)data;
    ext::FUN_1804ba080(((s64)self), base + *(s64*)(base + data[*data] + 0x98),
                      0, 4, ext::DAT_180671c08, 0.0f, 0);
    ++state;
  }
  case 1:
    ext::FUN_1804b9c80(((s64)self));
    if (ext::FUN_180168f50(ext::DAT_1808909c0, 0x10, 0) == 0) {
      u8 random = ext::FUN_1801bd480();
      (*(u16 *)&self->m_e34) = 1;
      state = random & 1;
      *(u8*)(((s64)self) + 0xe37) = 0;
    }
    break;
  }
}
