#include "auto/d2auto.h"
#include "game/layout/esp28.h"
// Readable source of esp28: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x1801a95c0
extern "C" u64 FUN_1801a95c0(layout::esp28 *self)
{
  self->m_2c0 = 0x3f800000;
  self->m_2cc = 0;
  self->m_2c4 = 0x3f800000;
  self->m_2d8 = 2;
  return (u64)(1);
}
