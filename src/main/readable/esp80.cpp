#include "auto/d2auto.h"
#include "game/layout/esp80.h"
// Readable source of esp80: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x1801ad280
extern "C" u64 FUN_1801ad280(layout::esp80 *self)
{
  self->m_2c0 = *(u32 *)(self->m_138 + 0x16c);
  self->m_2c4 = (u32)*(u8 *)(self->m_138 + 0x170);
  return (u64)(1);
}
