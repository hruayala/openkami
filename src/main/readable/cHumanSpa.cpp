#include "auto/d2auto.h"
#include "game/layout/cHumanSpa.h"
// Readable source of cHumanSpa: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2b0[]; void FUN_18020d150(); void FUN_180300080(); void FUN_180314f50(); }
// FUNCTION: MAIN 0x180314b00
extern "C" void FUN_180314b00(layout::cHumanSpa *self)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(((u8 *)self)));
  if (-1 < (*(s32*)ext::DAT_180b6b2b0)) {
    return;
  }
  D2_LOCKCAS2_OR(self->m_11e8, 0x40);
  ((u64(*)(s64))ext::FUN_180314f50)((s64)((s64)((u8 *)self)));
  ((u64(*)(s64))ext::FUN_18020d150)((s64)((s64)((u8 *)self)));
  return;
}
