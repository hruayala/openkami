#include "auto/d2auto.h"
#include "game/layout/cOptionSoundSetting.h"
// Readable source of cOptionSoundSetting: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18079ba28[]; extern u8 DAT_180b205c8[]; void FUN_18015ee80(); void FUN_1801b55a0(s64); }
// FUNCTION: MAIN 0x18015e750
extern "C" u8 FUN_18015e750(layout::cOptionSoundSetting *self)
{
  u64 *puVar1;
  u8 *puVar2;
  s64 lVar3;
  self->m_50 = 0;
  if (self->m_a5 == '\0') {
    *(short *)((*(u64*)ext::DAT_180b205c8) + 0x4c) = (short)(int)self->m_8c;
    *(short *)((*(u64*)ext::DAT_180b205c8) + 0x4e) = (short)(int)self->m_94;
    *(short *)((*(u64*)ext::DAT_180b205c8) + 0x50) = (short)(int)self->m_9c;
  }
  else {
    ((u64(*)(s64))ext::FUN_18015ee80)((s64)(((s64)self)));
    (*(u8 *)&self->m_a5) = 0;
  }
  ext::FUN_1801b55a0(((s64)self) + 0x18);
  puVar2 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
  lVar3 = (s64)((s64)self->m_08 * 0x10);
  *(u64 *)(puVar2 + lVar3 + 8) = 0;
  *(u64 *)(puVar2 + lVar3) = 0;
  puVar1 = (u64 *)(self->m_a8);
  if (puVar1 != (u64 *)0x0) {
    lVar3 = (s64)((**(code **)*puVar1)(puVar1,1));
    (*(u64 *)&self->m_a8) = 0;
  }
  return (u8)((1));
}
