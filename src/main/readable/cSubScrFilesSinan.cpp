#include "auto/d2auto.h"
#include "game/layout/cSubScrFilesSinan.h"
// Readable source of cSubScrFilesSinan: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180417e30(); }
// FUNCTION: MAIN 0x18041814c
extern "C" void FUN_18041814c(s64 param_1, u64 param_2)
{
  ((u64 *(*)(u64 *, u64))ext::FUN_180417e30)((u64 *)(param_1 + -0x60), (u64)(param_2));
  return;
}

namespace ext { extern u8 DAT_180b20604[]; }
// FUNCTION: MAIN 0x180421850
extern "C" void FUN_180421850(layout::cSubScrFilesSinan *self, u64 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  puVar1 = (u32 *)((u32 *)&(*(u64*)ext::DAT_180b20604) + ((param_2 & 0xffffffff) >> 5));
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar2, uVar2));
  return;
}
