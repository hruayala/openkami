#include "auto/d2auto.h"
#include "game/layout/objCock.h"
// Readable source of objCock: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180687e50[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_180345ae0(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180345ba0
extern "C" u64 FUN_180345ba0(layout::objCock *self)
{
  self->m_d40 = self->m_d40 | 0x80000;
  self->m_e44 = 0;
  *(u32 *)(((s64)self) + 0xe34) = 0;
  (*(u64 *)&self->m_1070) = 0;
  self->m_1078 = 0;
  return (u64)(1);
}

namespace ext { void FUN_18020cb60(); void FUN_180345b20(); }
// FUNCTION: MAIN 0x180345bd0
extern "C" void FUN_180345bd0(layout::objCock *self)
{
  char cVar1;
  short sVar2;
  cVar1 = (char)((*(char *)&self->m_e34));
  if (cVar1 == '\x01') {
    (*(u16 *)&self->m_e3c) = 300;
    self->m_e34 = 2;
    *(*(u32 * *)&self->m_a8) = 0;
    *(u32 *)(self->m_a8 + 4) = 0;
    *(u32 *)(self->m_a8 + 8) = 0xc3160000;
    self->m_e0 = 0xc3340000;
    self->m_e4 = 0xc1f00000;
    self->m_e8 = 0;
LAB_180345c4b:
    sVar2 = (short)(self->m_e3c);
    self->m_e3c = sVar2 + -1;
    if (sVar2 != 0) goto LAB_180345c6f;
    self->m_e34 = 3;
  }
  else {
    if (cVar1 == '\x02') goto LAB_180345c4b;
    if (cVar1 != '\x03') goto LAB_180345c6f;
    self->m_e34 = 4;
  }
  self->m_d40 = self->m_d40 | 2;
LAB_180345c6f:
  if (self->m_1070 != 0) {
    ((u64(*)(s64, s64))ext::FUN_180345b20)((s64)(((s64)self)), (s64)(self->m_1070));
    ((u64(*)(s64))ext::FUN_18020cb60)((s64)(((s64)self)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2bc[]; }
// FUNCTION: MAIN 0x180345cd0
extern "C" u8 FUN_180345cd0(layout::objCock *self)
{
  if (D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d)) {
    return (u8)(1);
  }
  return (u8)((*(u8 *)&self->m_d40) >> 1 & 1);
}
