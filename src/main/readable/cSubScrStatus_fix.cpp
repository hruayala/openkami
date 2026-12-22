#include "auto/d2auto.h"
#include "game/layout/cSubScrStatus.h"
// Readable source of cSubScrStatus: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180417db0(); }
// NONMATCHING: store scheduling / register sharing of the zero and 0x301 constants in the field-init block
// FUNCTION: MAIN 0x180435ee0
extern "C" void FUN_180435ee0(layout::cSubScrStatus *self)
{
  char cVar1;
  ((u64(*)(s64 *))ext::FUN_180417db0)((s64 *)(((s64 *)self)));
  self->m_2ac = 0;
  self->m_2a4 = 0;
  self->m_2b4 = 0;
  self->m_29f = 0x1010101;
  self->m_2b0 = 0x80808080;
  cVar1 = (char)(*(char *)((*(u64*)ext::DAT_180b205c0) + 0x15) + '\x03');
  self->m_286 = 0;
  self->m_296 = cVar1;
  self->m_29a = cVar1;
  self->m_28e = 0;
  self->m_297 = 0x301;
  self->m_29b = 0x301;
  self->m_28a = 0;
  self->m_292 = 0;
  self->m_299 = *(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x14);
  self->m_28c = 0;
  self->m_294 = 0;
  *(u16 *)((s64)((s64 *)self) + 0x29d) = 0;
  self->m_280 = 0;
  self->m_284 = 0;
  *(u16 *)((s64)((s64 *)self) + 0x2b9) = 0;
  self->m_2bc = 0;
  (*(u8 *)&self->m_2b8) = 0;
  self->m_2bb = 0;
  (**(code **)(self->m_00 + 0x18))(((s64 *)self));
  return;
}
