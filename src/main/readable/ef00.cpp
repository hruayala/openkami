#include "auto/d2auto.h"
#include "game/layout/ef00.h"
// Readable source of ef00: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180675ff8[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_18018d0d0(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x18018d160
extern "C" u64 FUN_18018d160(layout::ef00 *self)
{
  self->m_1078 = 0;
  self->m_1080 = 0;
  self->m_1088 = 0;
  return (u64)(1);
}
