#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1801a0000_1801b0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180678270[]; void FUN_18018d2d0(); }
namespace d2eh { struct B_1801a1690 { B_1801a1690() { ((void (*)(void *))ext::FUN_18018d2d0)(this); } ~B_1801a1690(); }; struct D_1801a1690 : B_1801a1690 { D_1801a1690(); }; }
// FUNCTION: MAIN 0x1801a1690
d2eh::D_1801a1690::D_1801a1690()
{
  u64 *param_1 = (u64 *)this;
  param_1[0x58] = 0;
  *(u32 *)(param_1 + 0x59) = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0x3f800000;
  *(u32 *)(param_1 + 0x5e) = 0;
  *param_1 = ((u64)ext::DAT_180678270);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x68)));
  param_1[0x60] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180678270[]; extern u8 DAT_1809a2540[]; void FUN_18019c5c0(); void FUN_18019fc90(); }
// FUNCTION: MAIN 0x1801a1720
extern "C" void FUN_1801a1720(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_180678270);
  if ((void *)param_1[0x60] != (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x60]));
  }
  if (*(char *)((s64)param_1 + 0x312) == '\x01') {
    *(u8 *)((s64)param_1 + 0x312) = 0;
    ((int(*)(u64, u64, u64, u64, u64))ext::FUN_18019c5c0)((u64)(((u8 *)ext::DAT_1809a2540)), (u64)(*(u8 *)((s64)param_1 + 0x311)), (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  ((u64(*)(u64 *))ext::FUN_18019fc90)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180676658[]; extern u8 DAT_1809a2540[]; void FUN_18018d400(); void FUN_18019c5c0(); }
// FUNCTION: MAIN 0x1801a2720
extern "C" void FUN_1801a2720(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_180676658);
  if (*(char *)((s64)param_1 + 0x2e3) == '\x01') {
    *(u8 *)((s64)param_1 + 0x2e3) = 0;
    ((int(*)(u64, u64, u64, u64, u64))ext::FUN_18019c5c0)((u64)(((u8 *)ext::DAT_1809a2540)), (u64)(*(u8 *)((s64)param_1 + 0x2e2)), (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  }
  ((u64(*)(u64 *))ext::FUN_18018d400)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806783e8[]; extern u8 DAT_1809a2540[]; void FUN_18019c5c0(); void FUN_18019fc90(); }
// FUNCTION: MAIN 0x1801a2be0
extern "C" void FUN_1801a2be0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806783e8);
  if ((void *)param_1[0x60] != (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x60]));
  }
  if (*(char *)((s64)param_1 + 799) == '\x01') {
    *(u8 *)((s64)param_1 + 799) = 0;
    ((int(*)(u64, u64, u64, u64, u64))ext::FUN_18019c5c0)((u64)(((u8 *)ext::DAT_1809a2540)), (u64)(*(u8 *)((s64)param_1 + 0x31e)), (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  ((u64(*)(u64 *))ext::FUN_18019fc90)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180676a48[]; void FUN_18018d400(); void FUN_18035a780(); }
namespace d2eh { struct B_1801a61b0 { ~B_1801a61b0() { ((void (*)(void *))ext::FUN_18018d400)(this); } }; struct D_1801a61b0 : B_1801a61b0 { ~D_1801a61b0(); }; }
// FUNCTION: MAIN 0x1801a61b0
d2eh::D_1801a61b0::~D_1801a61b0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180676a48);
  if (param_1[0x58] != 0) {
    *(u8 *)(param_1[0x58] + 0x1079) = 1;
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1[0x58]));
    param_1[0x58] = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180676d18[]; void FUN_18018d400(); void FUN_18035a780(); }
namespace d2eh { struct B_1801a81f0 { ~B_1801a81f0() { ((void (*)(void *))ext::FUN_18018d400)(this); } }; struct D_1801a81f0 : B_1801a81f0 { ~D_1801a81f0(); }; }
// FUNCTION: MAIN 0x1801a81f0
d2eh::D_1801a81f0::~D_1801a81f0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180676d18);
  if (param_1[0x58] != 0) {
    *(u8 *)(param_1[0x58] + 0x1079) = 1;
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1[0x58]));
    param_1[0x58] = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1806706f0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671360[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66320[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b66394[]; void FUN_18013f2e0(); void FUN_180140530(); void FUN_18018c810(); void FUN_18018c830(); void FUN_18018c8d0(); void FUN_18018c980(); void FUN_18020c9d0(); void FUN_1802dc3b0(); void FUN_1804831b0(); }
// FUNCTION: MAIN 0x1801a83d0
extern "C" u8 FUN_1801a83d0(s64 param_1)
{
  D2Buf<120> d2fr_78_b;
  u8 bVar1;
  u64 xin_RAX;
  d2cVec *pcVar2;
  u64 xo_RAX;
  u64 uVar3;
  float fVar4;
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_78_b.w);
  float &local_68 = *(float *)((u8 *)d2fr_78_b.w + 16);
  float &local_64 = *(float *)((u8 *)d2fr_78_b.w + 20);
  float &local_60 = *(float *)((u8 *)d2fr_78_b.w + 24);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_78_b.w + 32);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_78_b.w + 48);
  xin_RAX = (u64)(0);
  if (*(s64 *)(param_1 + 0x2c0) != 0) {
    pcVar2 = (d2cVec *)((d2cVec *)((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(param_1), (u32 *)(&local_68)));
    pcVar2 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(*(s64 *)(param_1 + 0x2c0) + 0x1030)), (u64)(pcVar2)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x2c0) + 0xa8)), (u64)(pcVar2));
    ((u64(*)(s64, u64))ext::FUN_18018c830)((s64)(param_1), (u64)(&local_78));
    local_78.z = local_78.x;
    ((u64(*)(s64, u64))ext::FUN_180140530)((s64)(param_1), (u64)(&local_78));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(*(s64 *)(param_1 + 0x2c0) + 0xc0)), (u64)(&local_78));
    pcVar2 = (d2cVec *)((d2cVec *)((float *(*)(s64, float *))ext::FUN_18018c8d0)((s64)(param_1), (float *)(&local_68)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(*(s64 *)(param_1 + 0x2c0) + 0xb0)), (u64)(pcVar2));
    if (*(char *)(*(s64 *)(param_1 + 0x138) + 0xbe) == -4) {
      ((u64(*)(u64))ext::FUN_1804831b0)((u64)((u8 *)&(*(u64*)ext::DAT_180b661e0)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_1806706f0))((u64)(local_48), (u64)((u8 *)&(*(u64*)ext::DAT_180b66320)));
      pcVar2 = (d2cVec *)((d2cVec *)((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(param_1), (u32 *)(local_58)));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x2c0) + 0xa8)), (u64)(local_48), (u64)(pcVar2));
      ((u64(*)(s64, u64))ext::FUN_18018c810)((s64)(param_1), (u64)(&local_68));
      fVar4 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)((*(float*)ext::DAT_180b66390) + local_68)));
      *(float *)(*(s64 *)(param_1 + 0x2c0) + 0xb0) = fVar4;
      fVar4 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)((*(float*)ext::DAT_180b66394) + local_64)));
      *(float *)(*(s64 *)(param_1 + 0x2c0) + 0xb4) = fVar4;
      fVar4 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(local_60 + 0.0f)));
      *(float *)(*(s64 *)(param_1 + 0x2c0) + 0xb8) = fVar4;
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(*(s64 *)(param_1 + 0x2c0)));
    bVar1 = (u8)(*(u8 *)(param_1 + 0x274));
    if ((bVar1 != 0) || (uVar3 = 0, *(char *)(param_1 + 0x275) != '\0')) {
      xo_RAX = (u64)(((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)(*(s64 *)(param_1 + 0x2c0)), (short)(*(short *)(*(s64 *)(param_1 + 0x2c0) + 0xd70)), (short)((u16)bVar1 + (u16)*(u8 *)(param_1 + 0x275)), (short)((u16)*(u8 *)(param_1 + 0x275) - (u16)bVar1)));
      uVar3 = (u64)(xo_RAX);
    }
    return (u8)((1));
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180671180[]; extern u8 DAT_180671360[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1801a9610
extern "C" void FUN_1801a9610(s64 param_1, u8 *param_2)
{
  D2Buf<88> d2fr_58_b;
  s64 lVar1;
  s64 xo_RAX;
  d2cVec *pcVar2;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  lVar1 = (s64)(*(s64 *)(param_1 + 0x2d0));
  if (lVar1 != 0) {
    if ((*(u8 *)(lVar1 + 0xd76) >= *(u8 *)(param_1 + 0x2cf)) && (*(u8 *)(lVar1 + 0xd76) != 0xef)) {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar1), (int)((u32)*(u8 *)(param_1 + 0x2cf))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_48), (u64)((u8 *)(xo_RAX + 0x50)));
      pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)((d2cVec *)(param_1 + 0x2e0)), (u64)(&local_58), (u64)(local_48)));
      goto LAB_1801a967c;
    }
  }
  pcVar2 = (d2cVec *)((d2cVec *)(param_1 + 0x2e0));
LAB_1801a967c:
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_2), (u64)(pcVar2));
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180678800[]; void FUN_18018d2d0(); }
namespace d2eh { struct B_1801a9d00 { B_1801a9d00() { ((void (*)(void *))ext::FUN_18018d2d0)(this); } ~B_1801a9d00(); }; struct D_1801a9d00 : B_1801a9d00 { D_1801a9d00(); }; }
// FUNCTION: MAIN 0x1801a9d00
d2eh::D_1801a9d00::D_1801a9d00()
{
  u64 *param_1 = (u64 *)this;
  param_1[0x58] = 0;
  *(u32 *)(param_1 + 0x59) = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0x3f800000;
  *(u32 *)(param_1 + 0x5e) = 0;
  *param_1 = ((u64)ext::DAT_180678800);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x60)));
  param_1[0x62] = 0;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180678800[]; void FUN_18019fc90(); }
namespace d2eh { struct B_1801a9d90 { ~B_1801a9d90() { ((void (*)(void *))ext::FUN_18019fc90)(this); } }; struct D_1801a9d90 : B_1801a9d90 { ~D_1801a9d90(); }; }
// FUNCTION: MAIN 0x1801a9d90
d2eh::D_1801a9d90::~D_1801a9d90()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180678800);
  if ((void *)param_1[0x62] != (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x62]));
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806788d0[]; void FUN_18018d2d0(); }
namespace d2eh { struct B_1801aa660 { B_1801aa660() { ((void (*)(void *))ext::FUN_18018d2d0)(this); } ~B_1801aa660(); }; struct D_1801aa660 : B_1801aa660 { D_1801aa660(); }; }
// FUNCTION: MAIN 0x1801aa660
d2eh::D_1801aa660::D_1801aa660()
{
  u64 *param_1 = (u64 *)this;
  param_1[0x58] = 0;
  *(u32 *)(param_1 + 0x59) = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0x3f800000;
  *(u32 *)(param_1 + 0x5e) = 0;
  *param_1 = ((u64)ext::DAT_1806788d0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x60)));
}

namespace ext { extern u8 DAT_1806772b8[]; void FUN_18018d400(); void FUN_18035a780(); }
namespace d2eh { struct B_1801abd30 { ~B_1801abd30() { ((void (*)(void *))ext::FUN_18018d400)(this); } }; struct D_1801abd30 : B_1801abd30 { ~D_1801abd30(); }; }
// FUNCTION: MAIN 0x1801abd30
d2eh::D_1801abd30::~D_1801abd30()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806772b8);
  if (param_1[0x58] != 0) {
    *(u8 *)(param_1[0x58] + 0x1079) = 1;
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1[0x58]));
    param_1[0x58] = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180671180[]; extern u8 DAT_180671360[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1801abef0
extern "C" void FUN_1801abef0(s64 param_1, u8 *param_2)
{
  D2Buf<88> d2fr_58_b;
  s64 xo_RAX;
  d2cVec *pcVar1;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  if (*(s64 *)(param_1 + 0x2e8) == 0) {
    pcVar1 = (d2cVec *)((d2cVec *)(param_1 + 0x2f0));
  }
  else {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(s64 *)(param_1 + 0x2e8)), (int)((u32)*(u8 *)(param_1 + 0x2e3))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_48), (u64)((u8 *)(xo_RAX + 0x50)));
    pcVar1 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)((d2cVec *)(param_1 + 0x2f0)), (u64)(&local_58), (u64)(local_48)));
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_2), (u64)(pcVar1));
  return;
}

namespace ext { extern u8 DAT_1809a6b70[]; extern u8 DAT_180b69928[]; void FUN_1804a3990(); void FUN_1804a3ad0(); }
// FUNCTION: MAIN 0x1801acd10
extern "C" void FUN_1801acd10(int param_1)
{
  if ((param_1 != 0) && (param_1 != 1)) {
    ((u64(*)(s64, int))ext::FUN_1804a3990)((s64)((u64)(((u8 *)ext::DAT_180b69928))), (int)((*(u32*)ext::DAT_1809a6b70)));
    return;
  }
  (*(u32*)ext::DAT_1809a6b70) = ((u32(*)(s64, int, u64))ext::FUN_1804a3ad0)((s64)(((u8 *)ext::DAT_180b69928)), (int)(param_1 + 8), 0);
  ((u64(*)(s64, int))ext::FUN_1804a3990)((s64)((u64)(((u8 *)ext::DAT_180b69928))), (int)((*(u32*)ext::DAT_1809a6b70)));
  return;
}

namespace ext { extern u8 DAT_180670340[]; void FUN_1801ae230(); void FUN_1801ae340(); }
// FUNCTION: MAIN 0x1801ae080
extern "C" void FUN_1801ae080(s64 *param_1, s64 param_2, u64 param_3, u64 param_4)
{
  s64 lVar1;
  s64 lVar2;
  void *_Dst;
  u64 uVar3;
  uVar3 = (u64)(0xfffffffffffffffe);
  _Dst = (void *)((void *)((u64(*)(s64 *, s64))ext::FUN_1801ae230)(param_1, param_2));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670340))((u64)(_Dst), (u64)((void *)*param_1), (u64)(param_1[1] - *param_1));
  lVar1 = (s64)(*param_1);
  lVar2 = (s64)(param_1[1]);
  if (lVar1 != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801ae340)((u64)(param_1), (u64)(lVar1), (u64)(param_1[2] - lVar1 >> 3), (u64)(param_4), (u64)(uVar3));
  }
  param_1[2] = (s64)((s64)_Dst + param_2 * 8);
  param_1[1] = (s64)((s64)_Dst + (lVar2 - lVar1 >> 3) * 8);
  *param_1 = (s64)_Dst;
  return;
}

namespace ext { extern u8 DAT_180670340[]; void FUN_1801ae2b0(); void FUN_1801ae3c0(); }
// FUNCTION: MAIN 0x1801ae110
extern "C" void FUN_1801ae110(s64 *param_1, s64 param_2, u64 param_3, u64 param_4)
{
  s64 lVar1;
  s64 lVar2;
  void *_Dst;
  u64 uVar3;
  uVar3 = (u64)(0xfffffffffffffffe);
  _Dst = (void *)((void *)((u64(*)(s64 *, s64))ext::FUN_1801ae2b0)(param_1, param_2));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670340))((u64)(_Dst), (u64)((void *)*param_1), (u64)(param_1[1] - *param_1));
  lVar1 = (s64)(*param_1);
  lVar2 = (s64)(param_1[1]);
  if (lVar1 != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801ae3c0)((u64)(param_1), (u64)(lVar1), (u64)(param_1[2] - lVar1 >> 3), (u64)(param_4), (u64)(uVar3));
  }
  param_1[2] = (s64)((s64)_Dst + param_2 * 8);
  param_1[1] = (s64)((s64)_Dst + (lVar2 - lVar1 >> 3) * 8);
  *param_1 = (s64)_Dst;
  return;
}

namespace ext { extern u8 DAT_180670248[]; void FUN_1801ae080(); }
// FUNCTION: MAIN 0x1801ae1a0
extern "C" void FUN_1801ae1a0(s64 *param_1, u64 param_2)
{
  code *pcVar1;
  u64 uVar2;
  s64 lVar3;
  u64 uVar4;
  if (param_2 <= (u64)(param_1[2] - param_1[1] >> 3)) {
    return;
  }
  lVar3 = (s64)(param_1[1] - *param_1 >> 3);
  if (0x1fffffffffffffffU - lVar3 < param_2) {
    ((u64(*)(u64))(*(void **)ext::DAT_180670248))((u64)("vector<T> too long"));
    __debugbreak();
    return;
  }
  uVar4 = (u64)(param_1[2] - *param_1 >> 3);
  uVar2 = (u64)(0);
  if (uVar4 <= 0x1fffffffffffffff - (uVar4 >> 1)) {
    uVar2 = (u64)((uVar4 >> 1) + uVar4);
  }
  uVar4 = (u64)(param_2 + lVar3);
  if (param_2 + lVar3 <= uVar2) {
    uVar4 = (u64)(uVar2);
  }
  ((u64(*)(s64 *, s64, u64, u64))ext::FUN_1801ae080)((s64 *)(param_1), (s64)(uVar4), (u64)(lVar3), (u64)(param_1));
  return;
}

namespace ext { void FUN_1801ae1a0(); }
// FUNCTION: MAIN 0x1801af250
extern "C" void FUN_1801af250(u64 *param_1, u64 *param_2)
{
  u64 *puVar1;
  u64 *puVar2;
  puVar1 = (u64 *)((u64 *)param_1[1]);
  if ((param_2 < puVar1) && (puVar2 = (u64 *)*param_1, puVar2 <= param_2)) {
    if (puVar1 == (u64 *)param_1[2]) {
      ((u64(*)(s64 *, u64))ext::FUN_1801ae1a0)((s64 *)((s64 *)param_1), 1);
    }
    if ((u64 *)param_1[1] != (u64 *)0x0) {
      *(u64 *)param_1[1] =
           *(u64 *)(*param_1 + ((s64)param_2 - (s64)puVar2 >> 3) * 8);
      param_1[1] = param_1[1] + 8;
      return;
    }
  }
  else {
    if (puVar1 == (u64 *)param_1[2]) {
      ((u64(*)(s64 *, u64))ext::FUN_1801ae1a0)((s64 *)((s64 *)param_1), 1);
    }
    if ((u64 *)param_1[1] != (u64 *)0x0) {
      *(u64 *)param_1[1] = *param_2;
    }
  }
  param_1[1] = param_1[1] + 8;
  return;
}

// FUNCTION: MAIN 0x1801af2e0
extern "C" s64 FUN_1801af2e0(s64 param_1, s64 param_2, u32 param_3)
{
  char *pcVar1;
  char cVar2;
  s64 lVar3;
  s64 lVar5;
  s64 lVar4;
  lVar5 = (s64)(-1);
  do {
    pcVar1 = (char *)((char *)(param_1 + 1 + lVar5));
    lVar5 = (s64)(lVar5 + 1);
    lVar3 = (s64)(-1);
  } while (*pcVar1 != '\0');
  do {
    lVar4 = (s64)(lVar3);
    lVar3 = (s64)(lVar4 + 1);
  } while (*(char *)(param_2 + lVar3) != '\0');
  if ((((int)lVar5 + 1U <= param_3) && ((int)lVar4 + 2U <= param_3)) &&
     ((u32)((int)lVar5 + 1 + (int)lVar3) <= param_3)) {
    lVar5 = (s64)(param_1 + -1);
    do {
      pcVar1 = (char *)((char *)(lVar5 + 1));
      lVar5 = (s64)(lVar5 + 1);
    } while (*pcVar1 != '\0');
    lVar3 = (s64)(0);
    do {
      cVar2 = (char)(*(char *)(param_2 + lVar3));
      *(char *)(lVar5 + lVar3) = cVar2;
      lVar3 = (s64)(lVar3 + 1);
    } while (cVar2 != '\0');
    return (s64)(param_1);
  }
  return (s64)(0);
}

namespace ext { extern u8 DAT_1801af4f0[]; void FUN_1801af420(); void FUN_18065bdb8(); }
// FUNCTION: MAIN 0x1801af440
extern "C" u64 * FUN_1801af440(u64 *param_1)
{
  *param_1 = 0;
  param_1[0x259] = 0;
  *(u32 *)(param_1 + 0x25a) = 0;
  *(u8 *)((s64)param_1 + 0x12d4) = 0;
  *(u32 *)(param_1 + 0x25b) = 0;
  param_1[0x25c] = 0;
  param_1[0x25d] = 0;
  *(u32 *)(param_1 + 0x25e) = 0xffffffff;
  param_1[0x25f] = 0;
  param_1[0x260] = 0;
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_18065bdb8)((u64)(param_1 + 0x261), 0x18, 0x10, (u64)((u8 *)((u64)ext::FUN_1801af420)), (u64)((u8 *)&(*(u64*)ext::DAT_1801af4f0)));
  *(u32 *)(param_1 + 0x291) = 0;
  param_1[0x292] = 0;
  *(u32 *)(param_1 + 0x293) = 0xffffffff;
  return (u64 *)(param_1);
}
