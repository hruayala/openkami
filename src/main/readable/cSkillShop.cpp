#include "auto/d2auto.h"
#include "game/layout/cSkillShop.h"
// Readable source of cSkillShop: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18043b510(); }
// FUNCTION: MAIN 0x1804423c0
extern "C" void FUN_1804423c0(layout::cSkillShop *self, int param_2)
{
  ((bool(*)(u8))ext::FUN_18043b510)((u8)(*(u8 *)(self->m_98 + (s64)param_2 * 0x10)));
  return;
}
