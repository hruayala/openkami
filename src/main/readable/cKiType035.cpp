#include "auto/d2auto.h"
#include "game/layout/cKiType035.h"
// Readable source of cKiType035: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a63d0[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x18036bba0
extern "C" u64 * FUN_18036bba0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a63d0);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180166f40(); void FUN_180206fb0(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18036bcc0
extern "C" void FUN_18036bcc0(layout::cKiType035 *self)
{
  u32 *puVar1;
  char cVar2;
  s64 xo_RAX;
  u64 uVar3;
  float fVar4;
  cVar2 = (char)((*(char *)&self->m_e36));
  if (cVar2 == '\0') {
    self->m_e36 = 1;
    uVar3 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(((s64)self)), 1));
    xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(((s64)self)), 1));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)(xo_RAX), (u64)(uVar3), 0, (float)(1.0f), (float)(0.0f), 0);
    self->m_10e0 = 1;
    if (self->m_1070 != 0) {
      puVar1 = (u32 *)((u32 *)(self->m_1070 + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    if ((self->m_10ec >> 0xd & 1) == 0) {
      self->m_d40 = self->m_d40 & 0xfffffeff;
    }
    self->m_10ec = self->m_10ec | 0x10;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1078), 0);
    self->m_e72 = self->m_e72 | 0x40;
    ((u64(*)(s64))ext::FUN_180206fb0)((s64)(((s64)self)));
    self->m_10e4 = self->m_10e4 | 0x10;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      self->m_e36 = 3;
    }
    else if (cVar2 != '\x03') {
      if (cVar2 != '\x04') {
        return;
      }
      self->m_e72 = self->m_e72 | 0x10;
      return;
    }
    fVar4 = (float)(self->m_d2c - 0.1f);
    self->m_d2c = fVar4;
    if (0.0f <= fVar4) {
      return;
    }
    self->m_e36 = 4;
    self->m_d40 = self->m_d40 | 2;
    (*(u32 *)&self->m_d2c) = 0;
    return;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self))));
  if ((char)uVar3 != '\0') {
    self->m_e36 = 2;
  }
  return;
}
