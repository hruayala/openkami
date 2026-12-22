#include "auto/d2auto.h"
#include "game/layout/cKiType030.h"
// Readable source of cKiType030: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a5cc8[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x18036b240
extern "C" u64 * FUN_18036b240(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a5cc8);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

// FUNCTION: MAIN 0x18036b280
extern "C" void FUN_18036b280(s64 *param_1)
{
  s64 lVar1;
  switch(*(u8 *)((s64)param_1 + 0xe35)) {
  case 1:
    lVar1 = (s64)(*param_1);
    if ((*(u32 *)((s64)param_1 + 0x10ec) & 0x10000) == 0) {
      (**(code **)(lVar1 + 0xf0))(param_1);
      return;
    }
    break;
  case 2:
    (**(code **)(*param_1 + 0xe8))(param_1);
    return;
  case 3:
  case 4:
  case 5:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    *(u32 *)((s64)param_1 + 0xe34) = 1;
    return;
  case 6:
  case 7:
  case 8:
  case 9:
    (**(code **)(*param_1 + 0x118))(param_1);
    return;
  case 0xe:
  case 0xf:
  case 0x10:
    lVar1 = (s64)(*param_1);
    break;
  default:
    return;
  }
  (**(code **)(lVar1 + 0xf0))(param_1);
  return;
}

namespace ext { void FUN_180166f40(); void FUN_180206fb0(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18036b360
extern "C" void FUN_18036b360(layout::cKiType030 *self)
{
  u32 *puVar1;
  char cVar2;
  u8 uVar3;
  s64 xo_RAX;
  u64 uVar4;
  float fVar5;
  cVar2 = (char)(*(char *)(((s64)self) + 0xe36));
  if (cVar2 == '\0') {
    *(u8 *)(((s64)self) + 0xe36) = 1;
    uVar4 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(((s64)self)), 3));
    xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(((s64)self)), 3));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)(xo_RAX), (u64)(uVar4), 0, (float)(1.0f), (float)(0.0f), 0);
    self->m_10e0 = 1;
    if (self->m_1070 != 0) {
      puVar1 = (u32 *)((u32 *)(self->m_1070 + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    if ((self->m_10ec & 0x2000) == 0) {
      self->m_d40 = self->m_d40 & 0xfffffeff;
    }
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1078), 0);
    self->m_10ec = self->m_10ec | 0x10;
    self->m_e72 = self->m_e72 | 0x40;
    ((u64(*)(s64))ext::FUN_180206fb0)((s64)(((s64)self)));
    self->m_10e4 = self->m_10e4 | 0x10;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u8 *)(((s64)self) + 0xe36) = 3;
    }
    else if (cVar2 != '\x03') {
      if (cVar2 != '\x04') {
        return;
      }
      self->m_e72 = self->m_e72 | 0x10;
      if ((self->m_10ec >> 0x12 & 1) == 0) {
        return;
      }
      self->m_10e4 = self->m_10e4 & 0xffffffef;
      self->m_10ec = self->m_10ec & 0xffffffef;
      self->m_e34 = 0x101;
      self->m_e72 = self->m_e72 & 0xffef;
      self->m_d40 = self->m_d40 & 0xfffffffd | 0x100;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1078), 1);
      return;
    }
    fVar5 = (float)(self->m_d2c - 0.1f);
    self->m_d2c = fVar5;
    if (0.0f <= fVar5) {
      return;
    }
    *(u8 *)(((s64)self) + 0xe36) = 4;
    self->m_d40 = self->m_d40 | 2;
    (*(u32 *)&self->m_d2c) = 0;
    return;
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self))));
  if ((char)uVar4 != '\0') {
    uVar3 = (u8)(4);
    if ((self->m_10ec & 0x2000) == 0) {
      uVar3 = (u8)(2);
    }
    *(u8 *)(((s64)self) + 0xe36) = uVar3;
  }
  return;
}
