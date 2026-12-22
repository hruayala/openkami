#include "auto/d2auto.h"
#include "game/layout/cKiType004.h"
// Readable source of cKiType004: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a40a0[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x180365d50
extern "C" u64 * FUN_180365d50(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a40a0);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802095c0(); }
// FUNCTION: MAIN 0x180365d90
extern "C" void FUN_180365d90(s64 *param_1)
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
    ((u64(*)(s64))ext::FUN_1802095c0)((s64)((s64)param_1));
    return;
  }
  return;
}

namespace ext { void FUN_1801670f0(); void FUN_18020cf90(); void FUN_18020d4e0(); void FUN_1803de510(); }
// FUNCTION: MAIN 0x1803663c0
extern "C" void FUN_1803663c0(layout::cKiType004 *self)
{
  u8 bVar1;
  s64 lVar2;
  self->m_1155 = 4;
  ((u64(*)(s64, u32))ext::FUN_1801670f0)((s64)(((s64)self) + 0x1078), 0x100000);
  bVar1 = (u8)(self->m_e38);
  for (lVar2 = ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0); lVar2 != 0; lVar2 = *(s64 *)(lVar2 + 0x5f8)) {
    ((u64(*)(s64, char))ext::FUN_1803de510)((s64)(lVar2), (char)(bVar1 & 3));
  }
  self->m_d40 = self->m_d40 & 0xffffefff;
  ((u64(*)(u64, u64))ext::FUN_18020d4e0)((u64)(((s64)self)), 1);
  return;
}
