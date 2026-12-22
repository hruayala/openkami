#include "auto/d2auto.h"
#include "game/layout/uta1.h"
// Readable source of uta1: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18055cd00(); }
// FUNCTION: MAIN 0x18055cd80
extern "C" u64 FUN_18055cd80(layout::uta1 *self, u64 param_2)
{
  ((u64(*)(layout::uta1 *))ext::FUN_18055cd00)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1110);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_1802df660(); void FUN_18055cdc0(); void FUN_18055d010(); }
// FUNCTION: MAIN 0x18055ce80
extern "C" void FUN_18055ce80(layout::uta1 *self)
{
  s64 lVar1;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
      self->m_d2c = 0x3f800000;
    }
    else {
      self->m_d2c = 0;
    }
    ((u64(*)(s64))ext::FUN_18055cdc0)((s64)(((s64)self)));
    if (self->m_e34 == '\x01') {
      ((u64(*)(s64))ext::FUN_18055d010)((s64)(((s64)self)));
    }
    lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0xaa, 0));
    self->m_e50 = *(u32 *)(*(s64 *)(lVar1 + 0xa8) + 4);
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x1030)), (u64)(self->m_a8));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return;
  }
  return;
}
