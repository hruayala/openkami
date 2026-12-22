#include "auto/d2auto.h"
#include "game/layout/cKiType003.h"
// Readable source of cKiType003: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a3f30[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x1803651a0
extern "C" u64 * FUN_1803651a0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a3f30);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180365c40(); }
// FUNCTION: MAIN 0x1803651e0
extern "C" void FUN_1803651e0(s64 *param_1)
{
  switch(*(u8 *)((s64)param_1 + 0xe35)) {
  case 1:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 10:
  case 0xb:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    *(u32 *)((s64)param_1 + 0xe34) = 1;
    break;
  case 2:
    (**(code **)(*param_1 + 0xe8))(param_1);
    return;
  case 9:
    (**(code **)(*param_1 + 0x120))(param_1);
    return;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    ((u64(*)(s64))ext::FUN_180365c40)((s64)((s64)param_1));
    return;
  }
  return;
}

namespace ext { void FUN_1801670f0(); void FUN_18020cf90(); void FUN_1803de510(); }
// FUNCTION: MAIN 0x1803659b0
extern "C" void FUN_1803659b0(layout::cKiType003 *self)
{
  u8 bVar1;
  s64 lVar2;
  self->m_1155 = 3;
  ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)(((s64)self) + 0x1078), 0x100000);
  bVar1 = (u8)(self->m_e38);
  for (lVar2 = ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0); lVar2 != 0; lVar2 = *(s64 *)(lVar2 + 0x5f8)) {
    ((u64(*)(s64, char))ext::FUN_1803de510)((s64)(lVar2), (char)(bVar1 & 3));
  }
  self->m_d40 = self->m_d40 & 0xffffefff;
  return;
}

namespace ext { void FUN_180166f40(); void FUN_18020aa10(); void FUN_18020cf90(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x180365b40
extern "C" void FUN_180365b40(layout::cKiType003 *self)
{
  char cVar1;
  short sVar2;
  s64 xo_RAX;
  u8 *pTVar3;
  float fVar4;
  cVar1 = (char)((*(char *)&self->m_e36));
  if (cVar1 == '\0') {
    self->m_e36 = 1;
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
    pTVar3 = (u8 *)((u8 *)((s64(*)(s64, u32))ext::FUN_18020aa10)((s64)(((s64)self)), 0xc));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)(pTVar3));
    self->m_10ec = self->m_10ec | 0x10;
    (*(u16 *)&self->m_e3c) = 0x3c;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1078), 0);
    self->m_e72 = self->m_e72 | 0x40;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      self->m_e36 = 3;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    fVar4 = (float)(self->m_d2c - 0.1f);
    self->m_d2c = fVar4;
    if (0.0f <= fVar4) {
      return;
    }
    (*(u32 *)&self->m_d2c) = 0;
    self->m_e36 = 4;
    return;
  }
  sVar2 = (short)(self->m_e3c);
  self->m_e3c = sVar2 + -1;
  if (sVar2 == 0) {
    self->m_e36 = 2;
  }
  return;
}
