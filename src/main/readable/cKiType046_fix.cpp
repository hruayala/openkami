#include "auto/d2auto.h"
#include "game/layout/cKiType046.h"
// Readable source of cKiType046: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern float DAT_180671c08; void FUN_180166f40(); void FUN_180166fc0(); void FUN_18020a990(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_1802df1b0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18036e710
extern "C" void FUN_18036e710(layout::cKiType046 *self)
{
  char cVar1;
  u64 uVar2;
  s64 xo_RAX;
  u8 bVar3;
  bVar3 = (u8)(self->m_e79 & 0xf);
  if (bVar3 != 0) {
    if ((self->m_e79 & 0x40) == 0) {
      cVar1 = (char)(((u8(*)(u8))ext::FUN_1802df1b0)((u8)(bVar3)));
      if (cVar1 == '\0') {
        return;
      }
    }
    else {
      cVar1 = (char)(((u8(*)(u8))ext::FUN_1802df1b0)((u8)(bVar3)));
      if (cVar1 != '\0') {
        return;
      }
    }
  }
  self->m_10ec = self->m_10ec & 0xffffffef;
  self->m_d40 = self->m_d40 | 0x100;
  self->m_e72 = self->m_e72 & 0xffbf;
  self->m_e34 = 1;
  self->m_d20 = 0x3f800000;
  self->m_d24 = 0x3f800000;
  self->m_d28 = 0x3f800000;
  (*(u32 *)&self->m_d2c) = 0x3f800000;
  ((void(*)(s64, int))ext::FUN_180166fc0)(((s64)self) + 0x1078, 1);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1078), 1);
  self->m_10ec = self->m_10ec & 0xffdfffff;
  self->m_e72 = self->m_e72 & 0xffef;
  self->m_d40 = self->m_d40 & 0xfffffffd;
  self->m_d79 = 0xff;
  if ((self->m_10ec & 0x10000) != 0) {
    ((u64(*)(s64))ext::FUN_18020a990)((s64)(((s64)self)));
  }
  if (((*(u8 *)&self->m_10ec) & 0x20) == 0) {
    uVar2 = (u64)(((u64(*)(s64, u32))ext::FUN_18020aa50)((s64)(((s64)self)), 0));
    xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(((s64)self)), 0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)(xo_RAX), (u64)(uVar2), 0, ext::DAT_180671c08, (float)(0.0f), 0);
    ((void(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self)));
  }
  return;
}
