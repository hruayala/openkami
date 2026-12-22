#include "auto/d2auto.h"
#include "game/layout/cHumanChap_p4.h"
// Readable source of cHumanChap: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1803109a0(s64); void FUN_18030da50(s64); }
// FUNCTION: MAIN 0x180310980
extern "C" void FUN_180310980(layout::cHumanChap *self)
{
  if (self->m_1226 == '\x06') ext::FUN_1803109a0(((s64)self));
  else ext::FUN_18030da50(((s64)self));
}
