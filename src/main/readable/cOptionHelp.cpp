#include "auto/d2auto.h"
#include "game/layout/cOptionHelp.h"
// Readable source of cOptionHelp: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806727f0[]; extern u8 DAT_180672ac8[]; void FUN_18014d250(); void FUN_1801be100(); void FUN_18065be30(); }
// FUNCTION: MAIN 0x180148cc0
extern "C" u64 * FUN_180148cc0(u64 *param_1, u32 param_2)
{
  *param_1 = ((u64)ext::DAT_180672ac8);
  ((u64(*)(u64, u64, u64, u64))ext::FUN_18065be30)((u64)(param_1 + 0x11), 0x30, 2, (u64)((u8 *)((u64)ext::FUN_18014d250)));
  *param_1 = ((u64)ext::DAT_1806727f0);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0xf8);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671130[]; extern u8 DAT_180671138[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6acac[]; extern u8 DAT_180b6acbc[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1803e0260(); void FUN_1803e2290(); void FUN_180408a30(); }
// FUNCTION: MAIN 0x180148ed0
extern "C" void FUN_180148ed0(layout::cOptionHelp *self)
{
  D2Buf<136> d2fr_88_b;
  u8 bVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  bool bVar5;
  u8 *this_;
  u8 *pcVar6;
  u8 bVar7;
  u32 uVar8;
  u32 uVar9;
  u32 &local_88 = *(u32 *)((u8 *)d2fr_88_b.w);
  u32 &local_84 = *(u32 *)((u8 *)d2fr_88_b.w + 4);
  s64 &local_80 = *(s64 *)((u8 *)d2fr_88_b.w + 8);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u32 &local_48 = *(u32 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_44 = *(u32 *)((u8 *)d2fr_88_b.w + 68);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u16 &local_3c = *(u16 *)((u8 *)d2fr_88_b.w + 76);
  u32 &local_38 = *(u32 *)((u8 *)d2fr_88_b.w + 80);
  u32 &local_34 = *(u32 *)((u8 *)d2fr_88_b.w + 84);
  u32 &local_30 = *(u32 *)((u8 *)d2fr_88_b.w + 88);
  ((u64(*)(s64))ext::FUN_180408a30)((s64)(((s64)self)));
  bVar1 = (u8)(self->m_e8);
  bVar7 = (u8)(bVar1 ^ 1);
  cVar4 = (char)((**(code **)(*(s64 *)(((s64)self) + 0x88 + (u64)bVar7 * 0x30) + 0x10))((s64 *)(((s64)self) + 0x88 + (u64)bVar7 * 0x30)));
  fVar3 = (float)((*(float*)ext::DAT_180b6acbc));
  fVar2 = (float)((*(float*)ext::DAT_180b6acac));
  if (cVar4 == '\0') {
    bVar7 = (u8)(bVar1);
  }
  local_3c = (u16)(0);
  local_40 = (u32)(0);
  local_38 = (u32)(0);
  local_34 = (u32)(1);
  local_30 = (u32)(1);
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_78));
  local_48 = (u32)(7);
  local_44 = (u32)(10);
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  bVar5 = (bool)(((bool(*)(u64))(*(void **)ext::DAT_180671138))((u64)(this_)));
  if ((bVar5) || ((*(u8*)ext::DAT_180b6ac5c) != '\0')) {
    uVar8 = (u32)(0);
    uVar9 = (u32)(0x3f800000);
  }
  else {
    uVar9 = (u32)(0x3f600000);
    uVar8 = (u32)(0x3e000000);
  }
  ((u64(*)(s64, u64, float, float, float, float, u32, u32, u32, u32, u32))ext::FUN_1803e2290)((s64)((s64)local_78), (u64)(*(u64 *)(((s64)self) + 0xb0 + (u64)bVar7 * 0x30)), (float)(256.0f), (float)(224.0f), (float)(fVar2), (float)(fVar3), (u32)(uVar8), 0, (u32)(uVar9), 0x3f800000, 0x80808080);
  local_88 = (u32)((*(u32*)ext::DAT_180b6ac48));
  pcVar6 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  local_80 = (s64)(((s64)self) + 0x18);
  local_84 = (u32)((u32)*(u16 *)(pcVar6 + 0x20c));
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_88), 10, 0x13);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_88), 0x50, 0x13);
  return;
}

namespace ext { extern u8 DAT_180671128[]; extern u8 DAT_1806712b8[]; extern u8 DAT_180b6ac48[]; void FUN_180145350(); void FUN_180148d30(); void FUN_180182ce0(); void FUN_1801b5360(); void FUN_18040b1e0(); void FUN_18040b380(); void FUN_18040b3a0(); void FUN_18040b3f0(); }
// FUNCTION: MAIN 0x180149110
extern "C" void FUN_180149110(layout::cOptionHelp *self)
{
  D2Buf<24> d2fr_18_b;
  bool bVar1;
  int iVar2;
  u8 *this_;
  u8 *pcVar3;
  u8 bVar4;
  int &local_18 = *(int *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  u64 * &local_10 = *(u64 * *)((u8 *)d2fr_18_b.w + 8);
  (*(u16 *)&self->m_ec) = 0;
  if (self->m_f0 == 0) {
    this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_1806712b8))());
    iVar2 = (int)(((s32(*)(u64))(*(void **)ext::DAT_180671128))((u64)(this_)));
    if (((*(u32*)ext::DAT_180b6ac48) == 0) && (iVar2 == 0)) {
      self->m_ee = 0xc;
    }
    else {
      self->m_ee = 0xb;
    }
  }
  *(u16 *)(((s64)self) + 0xe8) = 0x200;
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)((u64 *)(((s64)self) + 0x18)));
  ((u64(*)(s64))ext::FUN_180148d30)((s64)(((s64)self)));
  ((u64(*)(s64, u64, char))ext::FUN_18040b1e0)((s64)(((s64)self)), (u64)(*(u64 *)(self->m_10 + 0xa70)), '\x01');
  bVar4 = (u8)(10);
  if (self->m_f0 != 0) {
    bVar4 = (u8)(0x50);
  }
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(((s64)self)), (u8)(bVar4), '\x01');
  bVar1 = (bool)(1 < (*(short *)&self->m_ee));
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(((s64)self)), 0x41, (char)(bVar1));
  ((u64(*)(s64, u8, char))ext::FUN_18040b380)((s64)(((s64)self)), 0x40, (char)(bVar1));
  if (self->m_f0 == 0) {
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(((s64)self)), 0, (u16)(self->m_ec + 0x335));
    ((u64(*)(s64, u32, u16))ext::FUN_18040b3a0)((s64)(((s64)self)), 0xb, 0x341);
    ((u64(*)(s64, u32, u32))ext::FUN_18040b3f0)((s64)(((s64)self)), 1, (u32)(self->m_ec + 1));
    ((u64(*)(s64, u32, u32))ext::FUN_18040b3f0)((s64)(((s64)self)), 2, (u32)((int)(*(short *)&self->m_ee)));
  }
  local_18 = (int)((*(u32*)ext::DAT_180b6ac48));
  pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  local_14 = (u32)((u32)*(u16 *)(pcVar3 + 0x20c));
  local_10 = (u64 *)((u64 *)(((s64)self) + 0x18));
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 10, 0x13);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0x50, 0x13);
  return;
}
