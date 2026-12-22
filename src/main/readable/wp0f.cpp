#include "auto/d2auto.h"
#include "game/layout/wp0f.h"
// Readable source of wp0f: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806adce0[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18037e880(); }
// FUNCTION: MAIN 0x180389b90
extern "C" u64 * FUN_180389b90(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806adce0);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x211));
  ((u64(*)(u64 *))ext::FUN_18037e880)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1110);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18020c9d0(); void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x180389cf0
extern "C" u64 FUN_180389cf0(layout::wp0f *self)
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

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_18020ea30(); void FUN_18023ad90(); void FUN_18035a780(); void FUN_180389be0(); void FUN_180389ff0(); void FUN_18038a140(); void FUN_18038a390(); void FUN_18038a610(); void FUN_18038a8f0(); void FUN_18038abd0(); }
// FUNCTION: MAIN 0x180389d50
extern "C" void FUN_180389d50(layout::wp0f *self)
{
  u8 bVar1;
  char cVar2;
  s64 lVar3;
  float fVar4;
  float xin_XMM1_Da;
  xin_XMM1_Da = (float)(0);
  fVar4 = (float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    ((u64(*)(s64))ext::FUN_180389be0)((s64)((s64)((s64 *)self)));
    bVar1 = (u8)(self->m_e34);
    if (bVar1 < 2) {
      cVar2 = (char)(self->m_e35);
      if (cVar2 == '\0') {
        ((u64(*)(s64))ext::FUN_18038a140)((s64)((s64)((s64 *)self)));
      }
      else if (cVar2 == '\x01') {
        ((u64(*)(s64))ext::FUN_18038a390)((s64)((s64)((s64 *)self)));
      }
      else if (cVar2 == '\x02') {
        ((u64(*)(s64))ext::FUN_18038a610)((s64)((s64)((s64 *)self)));
      }
      else if (cVar2 == '\x03') {
        ((u64(*)(s64))ext::FUN_18038a8f0)((s64)((s64)((s64 *)self)));
      }
      else if (cVar2 == '\x04') {
        ((u64(*)(s64, float))ext::FUN_18038abd0)((s64)((s64)((s64 *)self)), (float)(xin_XMM1_Da));
      }
    }
    else if (bVar1 == 2) {
      if (self->m_e35 == '\0') {
        ((u64(*)(s64))ext::FUN_180389ff0)((s64)((s64)((s64 *)self)));
      }
    }
    else if (bVar1 == 3) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(((s64 *)self)));
    }
    else if (bVar1 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    lVar3 = (s64)(self->m_1070);
    if (((lVar3 == 0) || ((*(u32 *)(lVar3 + 0xd40) & 0xe0000000) != 0)) ||
       (*(int *)(lVar3 + 0xe44) < 1)) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(((s64 *)self)));
    }
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
      ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)((s64 *)self)), (float)(0.6f), (float)(fVar4), '\x01', 0, '\0');
      if (*(float *)(self->m_a8 + 4) <= self->m_e50 + 1.0f) {
        *(float *)(self->m_a8 + 4) = self->m_e50 + 1.0f;
      }
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_180167110(); void FUN_18020cf90(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x180389ea0
extern "C" void FUN_180389ea0(layout::wp0f *self)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  self->m_d40 = self->m_d40 | 2;
  self->m_e44 = 1000;
  self->m_f88 = 0x40000000;
  self->m_f84 = 0x40400000;
  self->m_f80 = 0x41700000;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 0));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1088)), 10, 0x80100, 0, 0, 0, (u64)(xo_RAX + 0x50), (u64)(((s64)self)));
  self->m_10c8 = self->m_10c8 | 0x1bff0;
  self->m_10c8 = self->m_10c8 & 0xfffffffffdffbfff;
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)((u16 *)(((s64)self) + 0x1088)), 0);
  (*(u32 *)&self->m_e50) = 0xc59c4000;
  self->m_1101 = (u8)(self->m_e38 >> 8) & 7;
  self->m_e38 = self->m_e38 & 0xff;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 1));
  *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
  (*(u8 *)&self->m_e35) = (*(u8 *)&self->m_e38);
  self->m_e34 = 1;
  self->m_e36 = 0;
  return;
}
