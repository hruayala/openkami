#include "auto/d2auto.h"
#include "game/layout/ut9c.h"
// Readable source of ut9c: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b66394[]; void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x1805fc850
extern "C" void FUN_1805fc850(layout::ut9c *self)
{
  char cVar1;
  cVar1 = (char)(self->m_e34);
  if (cVar1 == '\x01') {
    if ((char)self->m_1088 != '\0') {
      (*(char *)&self->m_1088) = (char)self->m_1088 + -1;
    }
    self->m_f70 = 0;
  }
  else if (cVar1 == '\x04') {
    (**(code **)(self->m_00 + 0x50))(((s64 *)self));
  }
  else if (cVar1 == '\x05') {
    (**(code **)(self->m_00 + 0x78))(((s64 *)self));
  }
  self->m_b4 = (*(float*)ext::DAT_180b66394);
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  return;
}
