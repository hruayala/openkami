#include "auto/d2auto.h"
#include "game/layout/em16.h"
// Readable source of em16: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180264020(); }
// FUNCTION: MAIN 0x180264110
extern "C" u64 FUN_180264110(layout::em16 *self, u64 param_2)
{
  ((u64(*)(layout::em16 *))ext::FUN_180264020)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1db0);
  }
  return (u64)(((u64)self));
}

namespace ext { void FUN_180238840(); void FUN_18026ac50(); }
// FUNCTION: MAIN 0x1802641b0
extern "C" void FUN_1802641b0(layout::em16 *self)
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64 *))ext::FUN_180238840)((s64 *)(((s64)self))));
  if (((int)uVar1 == 0) && ((self->m_e72 & 0x10) == 0)) {
    if ((self->m_e76 != '\0') && (-1 < (char)self->m_e72)) {
      self->m_e76 = self->m_e76 + -1;
      return;
    }
    uVar1 = (u64)(((u64(*)(s64))ext::FUN_18026ac50)((s64)(((s64)self))));
    if ((char)uVar1 != '\x01') {
      if ((char)self->m_e72 < '\0') {
        self->m_e34 = 2;
        self->m_e72 = self->m_e72 & 0xff7f;
        self->m_11a0 = 0;
        (*(u32 *)&self->m_1c80) = 0;
      }
      if (0.0f < self->m_1c80) {
        self->m_1c80 = self->m_1c80 - self->m_1080;
      }
    }
  }
  return;
}

namespace ext { void FUN_180199500(); void FUN_180265f10(); void FUN_180266150(); void FUN_180266230(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x180265b80
extern "C" void FUN_180265b80(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_180266150)((s64)(param_1));
  }
  else if (cVar1 == '\x01') {
    ((u64(*)(s64))ext::FUN_180265f10)((s64)(param_1));
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64))ext::FUN_180266230)((s64)(param_1));
  }
  else if ((*(char *)(param_1 + 0xe34) != '\x01') || (cVar1 != '\0')) {
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 1, 2, 0x14);
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0x11a0) = 0;
  }
  if (*(char *)(param_1 + 0x1cc1) == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { void FUN_180199500(); void FUN_1802389f0(); void FUN_180266360(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x180265c10
extern "C" void FUN_180265c10(layout::em16 *self)
{
  char cVar1;
  cVar1 = (char)(*(char *)(((s64)self) + 0xe35));
  if (cVar1 == '\0') {
    if (*(char *)(((s64)self) + 0xe36) == '\0') {
      ((u64(*)(s64))ext::FUN_1802389f0)((s64)(((s64)self)));
      *(u8 *)(((s64)self) + 0xe36) = 1;
    }
  }
  else if (cVar1 == '\x01') {
    ((u64(*)(s64))ext::FUN_180266360)((s64)(((s64)self)));
  }
  else if ((cVar1 != '\x02') && (((*(char *)&self->m_e34) != '\x01' || (cVar1 != '\0')))) {
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(((s64)self)), 1, 2, 0x14);
    self->m_e34 = 1;
    self->m_11a0 = 0;
  }
  if (self->m_1cc1 == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180167030(); void FUN_180199eb0(); void FUN_180239770(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x18026ab40
extern "C" void FUN_18026ab40(layout::em16 *self, u64 param_2, u64 param_3, u64 param_4)
{
  u64 *puVar1;
  s64 lVar2;
  ((u64(*)(s64, u32, u64, u64))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0x6e, param_3, param_4);
  if ((self->m_e88 == 0x216) && (self->m_1ce0 != (s64 *)0x0))
  {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(self->m_1ce0));
  }
  if ((self->m_e88 == 0x226) && (self->m_1ce0 != (s64 *)0x0))
  {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(self->m_1ce0));
  }
  puVar1 = (u64 *)((u64 *)(((s64)self) + 0x1228));
  lVar2 = (s64)(10);
  do {
    if ((s64 *)*puVar1 != (s64 *)0x0) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)*puVar1));
    }
    puVar1 = (u64 *)(puVar1 + 0x18);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x1d08));
  ((u64(*)())ext::FUN_180239770)();
  return;
}
