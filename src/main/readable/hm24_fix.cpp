#include "auto/d2auto.h"
#include "game/layout/hm24.h"
// Readable source of hm24: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180321870(s64); void FUN_180306070(s64); }
// FUNCTION: MAIN 0x180321810
extern "C" void FUN_180321810(layout::hm24 *self)
{
  if (self->m_1258 == 0x100) ext::FUN_180321870(((s64)self));
  else ext::FUN_180306070(((s64)self));
}

namespace ext { void FUN_180321bc0(s64); void FUN_18030da50(s64); }
// FUNCTION: MAIN 0x180321ba0
extern "C" void FUN_180321ba0(layout::hm24 *self)
{
  if (self->m_1226 == '\x06') ext::FUN_180321bc0(((s64)self));
  else ext::FUN_18030da50(((s64)self));
}
