#include "auto/d2auto.h"
#include "game/layout/wp49.h"
// Readable source of wp49: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806ae820[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18037e880(); }
// FUNCTION: MAIN 0x18039d1f0
extern "C" u64 * FUN_18039d1f0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806ae820);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18037e880)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10e0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1801674c0(); }
// FUNCTION: MAIN 0x18039d240
extern "C" void FUN_18039d240(s64 param_1)
{
  char cVar1;
  if ((*(u32 *)(param_1 + 0x10c0) >> 0x19 & 1) != 0) {
    *(u32 *)(param_1 + 0xe34) = 2;
  }
  cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1070)));
  if (cVar1 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 2;
  }
  return;
}

namespace ext { void FUN_18020c9d0(); void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x18039d280
extern "C" u64 FUN_18039d280(layout::wp49 *self)
{
  u32 *puVar1;
  int iVar2;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 != 0) {
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801674c0(); void FUN_18020c9d0(); void FUN_18020ea30(); void FUN_18023b750(); void FUN_18035a780(); void FUN_18039d560(); void FUN_18039d600(); }
// FUNCTION: MAIN 0x18039d2e0
extern "C" void FUN_18039d2e0(s64 *param_1)
{
  u8 bVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  cVar2 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (cVar2 == '\0') {
    fVar4 = (float)(1.0f);
  }
  else {
    fVar4 = (float)(0.25f);
  }
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    if ((*(u32 *)(param_1 + 0x218) >> 0x19 & 1) != 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 2;
    }
    cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x20e)));
    if (cVar2 != '\0') {
      *(u32 *)((s64)param_1 + 0xe34) = 2;
    }
    bVar1 = (u8)(*(u8 *)((s64)param_1 + 0xe34));
    if (bVar1 < 2) {
      if (*(char *)((s64)param_1 + 0xe35) == '\0') {
        ((u64(*)(s64 *))ext::FUN_18039d600)((s64 *)(param_1));
      }
    }
    else if (bVar1 == 2) {
      if (*(char *)((s64)param_1 + 0xe35) == '\0') {
        ((u64(*)(s64))ext::FUN_18039d560)((s64)((s64)param_1));
      }
    }
    else if (bVar1 == 3) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1));
    }
    else if (bVar1 == 4) {
      (**(code **)(*param_1 + 0x50))(param_1);
    }
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
      iVar3 = (int)((**(code **)(*param_1 + 0x60))(param_1));
      if (iVar3 == 0x649) {
        if (*(float *)((s64)param_1 + 0xe54) <= -2.0f &&
            *(float *)((s64)param_1 + 0xe54) != -2.0f) {
          *(u32 *)((s64)param_1 + 0xe54) = 0xc0000000;
        }
        ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)param_1), (float)(0.2f), (float)(fVar4), '\x01', 0, '\x01');
        fVar4 = (float)(*(float *)(param_1 + 0x1ca) + 1.0f);
      }
      else {
        ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)param_1), (float)(0.6f), (float)(fVar4), '\x01', 0, '\x01');
        fVar4 = (float)(*(float *)(param_1 + 0x1ca) + 4.0f);
      }
      if (*(float *)(param_1[0x15] + 4) <= fVar4) {
        *(float *)(param_1[0x15] + 4) = fVar4;
      }
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  }
  return;
}

namespace ext { void FUN_180166fd0(); void FUN_180167110(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18039d470
extern "C" void FUN_18039d470(layout::wp49 *self)
{
  s64 xo_RAX;
  self->m_e44 = 1000;
  self->m_f88 = 0x40000000;
  self->m_f84 = 0x40400000;
  self->m_f80 = 0x41700000;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 0));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1070)), 10, 0x80000, 0, 0, 0, (u64)(xo_RAX + 0x50), (u64)(((s64)self)));
  ((u64(*)(s64, int, char))ext::FUN_180166fd0)((s64)(((s64)self) + 0x1070), 0, '\0');
  self->m_e38 = self->m_e38 & 0xff;
  self->m_e35 = (*(u8 *)&self->m_e38);
  self->m_e50 = 0xc59c4000;
  self->m_e34 = 1;
  self->m_e36 = 0;
  return;
}
