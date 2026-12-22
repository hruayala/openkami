#include "auto/d2auto.h"
#include "game/layout/cObjPillar.h"
// Readable source of cObjPillar: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 FUN_180353ce0(layout::cObjPillar *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180b66380[]; void FUN_1802117f0(); }
// FUNCTION: MAIN 0x180517070
extern "C" void FUN_180517070(layout::cObjPillar *self)
{
  float fVar1;
  float fVar2;
  float fVar3;
  self->m_d40 = self->m_d40 | 0x10000;
  self->m_d72 = 20000;
  ((u64(*)(s64 *))ext::FUN_1802117f0)((s64 *)(((s64 *)self)));
  fVar1 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((u8 *)&(*(u64*)ext::DAT_180b66380)), (u64)((u8 *)self->m_a8)));
  fVar3 = (float)(self->m_1070);
  if (fVar3 == 0.0f) {
    fVar3 = (float)(300.0f);
  }
  if (fVar3 <= fVar1) {
    fVar2 = (float)(255.0f);
  }
  else {
    fVar2 = (float)(75.0f);
  }
  self->m_d78 =
       (char)(s64)((fVar2 - (float)self->m_d78) * 0.2f) +
       self->m_d78;
  if (self->m_d78 < 0xfb) {
    self->m_d84 = 4;
    self->m_d8c = 1;
  }
  else {
    self->m_d84 = 2;
    self->m_d70 = 1;
    self->m_d8c = 0;
  }
  if (fVar1 < fVar3) {
    self->m_d70 = 4;
    self->m_d84 = 5;
  }
  return;
}
