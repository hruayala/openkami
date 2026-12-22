#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180340000_180350000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670680[]; extern u8 DAT_180670de0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_1801bcfa0(); void FUN_1804812e0(); }
// FUNCTION: MAIN 0x1803442a0
extern "C" u64 FUN_1803442a0(s64 param_1, u8 *param_2, u8 *param_3)
{
  D2Buf<152> d2fr_98_b;
  u64 uVar1;
  u8 *pcVar2;
  u8 *pcVar3;
  u8 *const local_98 = (u8 *)((u8 *)d2fr_98_b.w);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_98_b.w + 16);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_98_b.w + 32);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_98_b.w + 48);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_98_b.w + 64);
  if (*(short *)(param_1 + 0x1078) == -1) {
    pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_98), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
    ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_58), (u64)(pcVar2), 0);
    pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670680))((u64)(local_58), (u64)(pcVar2));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(param_2), (u64)((u8 *)(param_1 + 0x50)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(param_3), (u64)((u8 *)(param_1 + 0x50)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(param_2), (u64)(local_58));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(param_3), (u64)(local_58));
    pcVar2 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_78), (u64)(param_3)));
    pcVar3 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_68), (u64)(param_2)));
    ((u64(*)(s64, u64, u64, char))ext::FUN_1804812e0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(pcVar3), (u64)(pcVar2), '\0');
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x40);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x8000);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x20000000);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfffffbff);
    uVar1 = (u64)(CONCAT71((u64)(u32)((*(u32*)ext::DAT_180b6b2a0) >> 8),1));
  }
  else {
    uVar1 = (u64)(0xff00);
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1803446f0
extern "C" void FUN_1803446f0(s64 param_1)
{
  if (((*(u32 *)(param_1 + 0xd40) & 0x10200000) == 0) && (*(char *)(param_1 + 0xd7a) != '\0')) {
    if (*(char *)(param_1 + 0x1071) == '\0') {
      ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)((u64)(*(u32 *)(param_1 + 0x107c)), 1, (u64)(param_1), 0, 0, 0xffffffffffffffff);
      *(u8 *)(param_1 + 0x1071) = 1;
      return;
    }
  }
  else if (*(char *)(param_1 + 0x1071) != '\0') {
    ((u64(*)(s64, u64, int))ext::FUN_180198670)((s64)(param_1), 0, 2);
    *(u8 *)(param_1 + 0x1071) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6b2a0[]; void FUN_180344b10(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); }
// FUNCTION: MAIN 0x180344a60
extern "C" void FUN_180344a60(s64 param_1)
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffffbf);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_180344b10)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(*(u16 *)(param_1 + 0x1078)), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180687be0[]; void FUN_18020e580(); void FUN_18045b050(); }
namespace d2eh { struct B_180344c70 { ~B_180344c70() { ((void (*)(void *))ext::FUN_18020e580)(this); } }; struct D_180344c70 : B_180344c70 { ~D_180344c70(); }; }
// FUNCTION: MAIN 0x180344c70
d2eh::D_180344c70::~D_180344c70()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180687be0);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20e]));
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)((u64 *)param_1[0x20f]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20f]));
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180687c60[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66384[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dc3b0(); void FUN_1803451d0(); void FUN_180345570(); void FUN_1803e5f50(); }
// FUNCTION: MAIN 0x180345070
extern "C" void FUN_180345070(s64 *param_1)
{
  D2Buf<24> d2fr_18_b;
  u32 uVar1;
  u8 bVar2;
  u32 uVar3;
  float fVar4;
  u8 *const local_18 = (u8 *)((u8 *)d2fr_18_b.w);
  float &local_14 = *(float *)((u8 *)d2fr_18_b.w + 4);
  uVar1 = (u32)(*(u32 *)(param_1 + 0x1c7));
  if (uVar1 < 3) {
    ((u64(*)(s64 *))ext::FUN_1803451d0)((s64 *)(param_1));
  }
  else {
    if (uVar1 != 3) {
      if (uVar1 != 4) goto LAB_1803450bf;
      *(u32 *)(param_1 + 0x1c7) = 3;
      *(u8 *)((s64)param_1 + 0xe35) = 4;
      *(u32 *)((s64)param_1 + 0x108c) =
           *(u32 *)((s64)param_1 + 0x108c) & 0xfffffffe | 0x3002;
    }
    ((u64(*)(s64 *))ext::FUN_180345570)((s64 *)(param_1));
  }
LAB_1803450bf:
  bVar2 = (u8)((**(code **)(*param_1 + 0x60))(param_1));
  if (((((u8 *)ext::DAT_180687c60))[(u64)bVar2 * 2] & 0x10) != 0) {
    if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) &&
       (((*(u8*)ext::DAT_180b66360) != '\x02' || (((*(u32*)ext::DAT_180b6b2ac) >> 1 & 1) != 0)))) {
      if (bVar2 == 0x1f) {
        ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)((s64)param_1), (short)((short)param_1[0x1ae]), 0x5a, 0x1e);
        return;
      }
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)((u8 *)param_1[0x15]));
      if (((*(float*)ext::DAT_180b66384) <= local_14) ||
         ((float)(int)(short)param_1[0x1ab] + local_14 <= (*(float*)ext::DAT_180b66384))) {
        fVar4 = (float)((float)(int)(short)param_1[0x1ab] + local_14);
        if (fVar4 < (*(float*)ext::DAT_180b66384)) {
          local_14 = (float)(fVar4);
        }
      }
      else {
        local_14 = (float)((*(float*)ext::DAT_180b66384));
      }
      uVar3 = (u32)(((u32(*)(s64, u64))ext::FUN_1803e5f50)((s64)(((u8 *)ext::DAT_1809cf240)), (u64)(local_18)));
      ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x02', (s64)((s64)param_1), (short)((short)uVar3), 0x5a, 0x1e);
      return;
    }
    *(u8 *)(param_1 + 0x1af) = 0xff;
  }
  return;
}

// FUNCTION: MAIN 0x180345a30
extern "C" void FUN_180345a30(s64 param_1)
{
  *(u32 *)(param_1 + 0xe38) = 3;
  *(u32 *)(param_1 + 0x108c) = *(u32 *)(param_1 + 0x108c) & 0xfffffffd | 0x3001;
  return;
}

// FUNCTION: MAIN 0x180345a50
extern "C" void FUN_180345a50(s64 param_1, char param_2)
{
  *(u32 *)(param_1 + 0xe38) = 3;
  *(u32 *)(param_1 + 0x108c) = *(u32 *)(param_1 + 0x108c) & 0xfffffffe | 0x3002;
  if (param_2 != '\0') {
    *(u8 *)(param_1 + 0xe35) = 4;
  }
  return;
}

namespace ext { void FUN_1803603e0(); }
// FUNCTION: MAIN 0x180345cf0
extern "C" u64 FUN_180345cf0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1803603e0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804f3080(); }
// FUNCTION: MAIN 0x180345d20
extern "C" u64 FUN_180345d20(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1804f3080)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068c990[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180345d50
extern "C" u64 * FUN_180345d50(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068c990);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180356ed0(); }
// FUNCTION: MAIN 0x180345df0
extern "C" u64 FUN_180345df0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180356ed0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180223bb0(); }
// FUNCTION: MAIN 0x180345e20
extern "C" u64 FUN_180345e20(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180223bb0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068d1f8[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180345e50
extern "C" u64 * FUN_180345e50(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068d1f8);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068e9a8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180345f30
extern "C" u64 * FUN_180345f30(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068e9a8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180224a30(); }
// FUNCTION: MAIN 0x180345f70
extern "C" u64 FUN_180345f70(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180224a30)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803579a0(); }
// FUNCTION: MAIN 0x180345fa0
extern "C" u64 FUN_180345fa0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1803579a0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068efe0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180345fd0
extern "C" u64 * FUN_180345fd0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068efe0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180212600(); }
// FUNCTION: MAIN 0x180346010
extern "C" u64 FUN_180346010(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180212600)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180357a60(); }
// FUNCTION: MAIN 0x180346040
extern "C" u64 FUN_180346040(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357a60)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068bc28[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180346070
extern "C" u64 * FUN_180346070(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068bc28);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805b08d0(); }
// FUNCTION: MAIN 0x1803460b0
extern "C" u64 FUN_1803460b0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805b08d0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068f868[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803460e0
extern "C" u64 * FUN_1803460e0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068f868);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18069ab78[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180346250
extern "C" u64 * FUN_180346250(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069ab78);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805baea0(); }
// FUNCTION: MAIN 0x180346290
extern "C" u64 FUN_180346290(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805baea0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068ffa8[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803462c0
extern "C" u64 * FUN_1803462c0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068ffa8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180526030(); }
// FUNCTION: MAIN 0x180346340
extern "C" u64 FUN_180346340(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180526030)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180693970[]; void FUN_180212600(); }
// FUNCTION: MAIN 0x180346370
extern "C" u64 * FUN_180346370(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180212600)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180693970);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806904f8[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803463b0
extern "C" u64 * FUN_1803463b0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806904f8);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18069b178[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180346460
extern "C" u64 * FUN_180346460(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069b178);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806942a8[]; void FUN_180212600(); }
// FUNCTION: MAIN 0x1803464a0
extern "C" u64 * FUN_1803464a0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180212600)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806942a8);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806910d8[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803464e0
extern "C" u64 * FUN_1803464e0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806910d8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805f5b20(); }
// FUNCTION: MAIN 0x180346520
extern "C" u64 FUN_180346520(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805f5b20)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180694e28[]; void FUN_180212600(); }
// FUNCTION: MAIN 0x180346550
extern "C" u64 * FUN_180346550(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180212600)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180694e28);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180691c70[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180346590
extern "C" u64 * FUN_180346590(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180691c70);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18058ffc0(); }
// FUNCTION: MAIN 0x180346600
extern "C" u64 FUN_180346600(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18058ffc0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804a71b0(); }
// FUNCTION: MAIN 0x180346630
extern "C" u64 FUN_180346630(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1804a71b0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180692408[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180346660
extern "C" u64 * FUN_180346660(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180692408);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805f5c10(); }
// FUNCTION: MAIN 0x1803466a0
extern "C" u64 FUN_1803466a0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805f5c10)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805945a0(); }
// FUNCTION: MAIN 0x1803466d0
extern "C" u64 FUN_1803466d0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805945a0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180357b20(); }
// FUNCTION: MAIN 0x180346700
extern "C" u64 FUN_180346700(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357b20)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180361190(); }
// FUNCTION: MAIN 0x180346840
extern "C" u64 FUN_180346840(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180361190)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180224de0(); }
// FUNCTION: MAIN 0x180346870
extern "C" u64 FUN_180346870(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180224de0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180357be0(); }
// FUNCTION: MAIN 0x1803468a0
extern "C" u64 FUN_1803468a0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357be0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180645030(); }
// FUNCTION: MAIN 0x180346920
extern "C" u64 FUN_180346920(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180645030)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180225410(); }
// FUNCTION: MAIN 0x180346950
extern "C" u64 FUN_180346950(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_180225410)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180694000[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180346980
extern "C" u64 * FUN_180346980(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180694000);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180645120(); }
// FUNCTION: MAIN 0x1803469e0
extern "C" u64 FUN_1803469e0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180645120)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802257d0(); }
// FUNCTION: MAIN 0x180346a10
extern "C" u64 FUN_180346a10(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_1802257d0)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180357ca0(); }
// FUNCTION: MAIN 0x180346a40
extern "C" u64 FUN_180346a40(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357ca0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805bb020(); }
// FUNCTION: MAIN 0x180346a70
extern "C" u64 FUN_180346a70(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805bb020)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802259d0(); }
// FUNCTION: MAIN 0x180346aa0
extern "C" u64 FUN_180346aa0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802259d0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180357d10(); }
// FUNCTION: MAIN 0x180346ad0
extern "C" u64 FUN_180346ad0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357d10)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180356f50(); }
// FUNCTION: MAIN 0x180346b70
extern "C" u64 FUN_180346b70(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180356f50)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180226320(); }
// FUNCTION: MAIN 0x180346ba0
extern "C" u64 FUN_180346ba0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180226320)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180697d98[]; void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180346bd0
extern "C" u64 * FUN_180346bd0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180697d98);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x276)));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180356fc0(); }
// FUNCTION: MAIN 0x180346d10
extern "C" u64 FUN_180346d10(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180356fc0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180226c50(); }
// FUNCTION: MAIN 0x180346d40
extern "C" u64 FUN_180346d40(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180226c50)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180698688[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180346d70
extern "C" u64 * FUN_180346d70(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180698688);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180357030(); }
// FUNCTION: MAIN 0x180346ee0
extern "C" u64 FUN_180346ee0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357030)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180652750(); }
// FUNCTION: MAIN 0x180346f10
extern "C" u64 FUN_180346f10(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180652750)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180699fb8[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180346f40
extern "C" u64 * FUN_180346f40(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180699fb8);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1803570c0(); }
// FUNCTION: MAIN 0x180347010
extern "C" u64 FUN_180347010(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1803570c0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18055b070(); }
// FUNCTION: MAIN 0x180347040
extern "C" u64 FUN_180347040(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18055b070)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18069ac88[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180347070
extern "C" u64 * FUN_180347070(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069ac88);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180357140(); }
// FUNCTION: MAIN 0x180347160
extern "C" u64 FUN_180347160(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357140)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180227170(); }
// FUNCTION: MAIN 0x180347190
extern "C" u64 FUN_180347190(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180227170)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18069b478[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803471c0
extern "C" u64 * FUN_1803471c0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069b478);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1803571c0(); }
// FUNCTION: MAIN 0x180347240
extern "C" u64 FUN_180347240(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1803571c0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18055b750(); }
// FUNCTION: MAIN 0x180347270
extern "C" u64 FUN_180347270(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18055b750)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180688400[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803472a0
extern "C" u64 * FUN_1803472a0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180688400);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180357240(); }
// FUNCTION: MAIN 0x1803472e0
extern "C" u64 FUN_1803472e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357240)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802274c0(); }
// FUNCTION: MAIN 0x180347310
extern "C" u64 FUN_180347310(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802274c0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180357d80(); }
// FUNCTION: MAIN 0x180347340
extern "C" u64 FUN_180347340(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357d80)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803572c0(); }
// FUNCTION: MAIN 0x1803473b0
extern "C" u64 FUN_1803473b0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1803572c0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180227650(); }
// FUNCTION: MAIN 0x1803473e0
extern "C" u64 FUN_1803473e0(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_180227650)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180689260[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180347410
extern "C" u64 * FUN_180347410(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180689260);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180357340(); }
// FUNCTION: MAIN 0x180347530
extern "C" u64 FUN_180347530(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357340)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180553240(); }
// FUNCTION: MAIN 0x180347560
extern "C" u64 FUN_180347560(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180553240)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068a2e0[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180347590
extern "C" u64 * FUN_180347590(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068a2e0);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1803573d0(); }
// FUNCTION: MAIN 0x1803476a0
extern "C" u64 FUN_1803476a0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1803573d0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068ade0[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x1803476d0
extern "C" u64 * FUN_1803476d0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068ade0);
    ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068c2f8[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180347720
extern "C" u64 * FUN_180347720(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068c2f8);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180357460(); }
// FUNCTION: MAIN 0x180347810
extern "C" u64 FUN_180347810(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357460)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180228700(); }
// FUNCTION: MAIN 0x180347840
extern "C" u64 FUN_180347840(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180228700)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068c880[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180347870
extern "C" u64 * FUN_180347870(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068c880);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180357500(); }
// FUNCTION: MAIN 0x180347910
extern "C" u64 FUN_180347910(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357500)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180228a40(); }
// FUNCTION: MAIN 0x180347940
extern "C" u64 FUN_180347940(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180228a40)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068ce00[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180347970
extern "C" u64 * FUN_180347970(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068ce00);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180694528[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180347a10
extern "C" u64 * FUN_180347a10(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180694528);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18068dd50[]; void FUN_180339f50(); }
// FUNCTION: MAIN 0x180347a50
extern "C" u64 * FUN_180347a50(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180339f50)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068dd50);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x230)));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068d8b0[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180347aa0
extern "C" u64 * FUN_180347aa0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068d8b0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180345aa0(); }
// FUNCTION: MAIN 0x180347b30
extern "C" u64 FUN_180347b30(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180345aa0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068e748[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180347b60
extern "C" u64 * FUN_180347b60(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068e748);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068e388[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180347ba0
extern "C" u64 * FUN_180347ba0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068e388);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180695c68[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180347d70
extern "C" u64 * FUN_180347d70(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180695c68);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180229890(); }
// FUNCTION: MAIN 0x180347db0
extern "C" u64 FUN_180347db0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180229890)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180357e00(); }
// FUNCTION: MAIN 0x180347de0
extern "C" u64 FUN_180347de0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357e00)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806954b8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180347e50
extern "C" u64 * FUN_180347e50(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806954b8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805fc720(); }
// FUNCTION: MAIN 0x180347e90
extern "C" u64 FUN_180347e90(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1805fc720)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180357e70(); }
// FUNCTION: MAIN 0x180347ec0
extern "C" u64 FUN_180347ec0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357e70)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805480b0(); }
// FUNCTION: MAIN 0x180347fb0
extern "C" u64 FUN_180347fb0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805480b0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180690608[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180347fe0
extern "C" u64 * FUN_180347fe0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180690608);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18022a570(); }
// FUNCTION: MAIN 0x180348050
extern "C" u64 FUN_180348050(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18022a570)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180690fc8[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180348080
extern "C" u64 * FUN_180348080(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180690fc8);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18055d470(); }
// FUNCTION: MAIN 0x1803480d0
extern "C" u64 FUN_1803480d0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18055d470)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180691b60[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180348100
extern "C" u64 * FUN_180348100(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180691b60);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18055bd00(); }
// FUNCTION: MAIN 0x180348250
extern "C" u64 FUN_180348250(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18055bd00)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180692518[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180348280
extern "C" u64 * FUN_180348280(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180692518);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18055cca0(); }
// FUNCTION: MAIN 0x180348380
extern "C" u64 FUN_180348380(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18055cca0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180692928[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803483b0
extern "C" u64 * FUN_1803483b0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180692928);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18055ebf0(); }
// FUNCTION: MAIN 0x180348490
extern "C" u64 FUN_180348490(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18055ebf0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180692e78[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803484c0
extern "C" u64 * FUN_1803484c0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180692e78);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18055ee20(); }
// FUNCTION: MAIN 0x1803485a0
extern "C" u64 FUN_1803485a0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18055ee20)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180693b10[]; extern u8 DAT_180697338[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803485d0
extern "C" u64 * FUN_1803485d0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180697338);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x262)));
    *param_1 = ((u64)ext::DAT_180693b10);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180562030(); }
// FUNCTION: MAIN 0x180348720
extern "C" u64 FUN_180348720(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_180562030)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180695020[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180348750
extern "C" u64 * FUN_180348750(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180695020);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180562740(); }
// FUNCTION: MAIN 0x1803487f0
extern "C" u64 FUN_1803487f0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180562740)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180695b58[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180348820
extern "C" u64 * FUN_180348820(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180695b58);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180563730(); }
// FUNCTION: MAIN 0x180348960
extern "C" u64 FUN_180348960(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180563730)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180689810[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180348990
extern "C" u64 * FUN_180348990(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180689810);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805645d0(); }
// FUNCTION: MAIN 0x180348a50
extern "C" u64 FUN_180348a50(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805645d0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806966d8[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180348a80
extern "C" u64 * FUN_180348a80(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806966d8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180565c00(); }
// FUNCTION: MAIN 0x180348b20
extern "C" u64 FUN_180348b20(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180565c00)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18069af00[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180348b50
extern "C" u64 * FUN_180348b50(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069af00);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180566880(); }
// FUNCTION: MAIN 0x180348da0
extern "C" u64 FUN_180348da0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180566880)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180696e48[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180348dd0
extern "C" u64 * FUN_180348dd0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180696e48);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180569650(); }
// FUNCTION: MAIN 0x180348e70
extern "C" u64 FUN_180348e70(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180569650)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180698468[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180348ea0
extern "C" u64 * FUN_180348ea0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180698468);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180644830(); }
// FUNCTION: MAIN 0x180348f40
extern "C" u64 FUN_180348f40(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180644830)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180698e68[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180348f70
extern "C" u64 * FUN_180348f70(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180698e68);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18056b970(); }
// FUNCTION: MAIN 0x1803490e0
extern "C" u64 FUN_1803490e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18056b970)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180699a10[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180349110
extern "C" u64 * FUN_180349110(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180699a10);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18056c840(); }
// FUNCTION: MAIN 0x1803491d0
extern "C" u64 FUN_1803491d0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18056c840)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180689920[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180349200
extern "C" u64 * FUN_180349200(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180689920);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x26a)));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x26c)));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18056cf40(); }
// FUNCTION: MAIN 0x1803492c0
extern "C" u64 FUN_1803492c0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18056cf40)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068a948[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x1803492f0
extern "C" u64 * FUN_1803492f0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068a948);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18056d540(); }
// FUNCTION: MAIN 0x1803493f0
extern "C" u64 FUN_1803493f0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18056d540)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068bdc8[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x180349420
extern "C" u64 * FUN_180349420(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068bdc8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18056dd70(); }
// FUNCTION: MAIN 0x180349560
extern "C" u64 FUN_180349560(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18056dd70)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180357ef0(); }
// FUNCTION: MAIN 0x180349590
extern "C" u64 FUN_180349590(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357ef0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18056ecc0(); }
// FUNCTION: MAIN 0x180349600
extern "C" u64 FUN_180349600(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18056ecc0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068d308[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180349630
extern "C" u64 * FUN_180349630(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068d308);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805701a0(); }
// FUNCTION: MAIN 0x1803496d0
extern "C" u64 FUN_1803496d0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1805701a0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068e1c0[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180349700
extern "C" u64 * FUN_180349700(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068e1c0);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18022ae50(); }
// FUNCTION: MAIN 0x180349820
extern "C" u64 FUN_180349820(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18022ae50)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068ebd0[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180349850
extern "C" u64 * FUN_180349850(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068ebd0);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068b580[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x1803499e0
extern "C" u64 * FUN_1803499e0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068b580);
    ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x20f)));
    ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x212));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068f178[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180349a40
extern "C" u64 * FUN_180349a40(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068f178);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068bed8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x180349ab0
extern "C" u64 * FUN_180349ab0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068bed8);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068f978[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180349af0
extern "C" u64 * FUN_180349af0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068f978);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28a));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068cd78[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x180349bb0
extern "C" u64 * FUN_180349bb0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068cd78);
    ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x20e)));
    ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x211));
    ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x21e));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180357f60(); }
// FUNCTION: MAIN 0x180349c20
extern "C" u64 FUN_180349c20(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357f60)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180358680(); }
// FUNCTION: MAIN 0x180349c50
extern "C" u64 FUN_180349c50(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180358680)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180358ca0(); }
// FUNCTION: MAIN 0x180349c80
extern "C" u64 FUN_180349c80(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180358ca0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180690bb8[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180349cb0
extern "C" u64 * FUN_180349cb0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180690bb8);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068c768[]; void FUN_180358680(); }
// FUNCTION: MAIN 0x180349d00
extern "C" u64 * FUN_180349d00(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180358680)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068c768);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18022de10(); }
// FUNCTION: MAIN 0x180349d80
extern "C" u64 FUN_180349d80(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_18022de10)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180691720[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180349db0
extern "C" u64 * FUN_180349db0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180691720);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180358860(); }
// FUNCTION: MAIN 0x180349e10
extern "C" u64 FUN_180349e10(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180358860)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18022e850(); }
// FUNCTION: MAIN 0x180349f00
extern "C" u64 FUN_180349f00(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18022e850)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806922f8[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x180349f30
extern "C" u64 * FUN_180349f30(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806922f8);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180358900(); }
// FUNCTION: MAIN 0x180349f80
extern "C" u64 FUN_180349f80(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180358900)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805a28f0(); }
// FUNCTION: MAIN 0x18034a010
extern "C" u64 FUN_18034a010(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1805a28f0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180357fd0(); }
// FUNCTION: MAIN 0x18034a040
extern "C" u64 FUN_18034a040(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357fd0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803589a0(); }
// FUNCTION: MAIN 0x18034a070
extern "C" u64 FUN_18034a070(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1803589a0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1804a1080(); }
// FUNCTION: MAIN 0x18034a100
extern "C" u64 FUN_18034a100(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1804a1080)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180358080(); }
// FUNCTION: MAIN 0x18034a130
extern "C" u64 FUN_18034a130(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180358080)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180358ab0(); }
// FUNCTION: MAIN 0x18034a160
extern "C" u64 FUN_18034a160(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180358ab0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805a2fc0(); }
// FUNCTION: MAIN 0x18034a1d0
extern "C" u64 FUN_18034a1d0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805a2fc0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180358140(); }
// FUNCTION: MAIN 0x18034a200
extern "C" u64 FUN_18034a200(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180358140)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806a3768[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18034a230
extern "C" u64 * FUN_18034a230(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806a3768);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805a3db0(); }
// FUNCTION: MAIN 0x18034a2e0
extern "C" u64 FUN_18034a2e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805a3db0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803581f0(); }
// FUNCTION: MAIN 0x18034a310
extern "C" u64 FUN_18034a310(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1803581f0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18023f1f0(); }
// FUNCTION: MAIN 0x18034a340
extern "C" u64 FUN_18034a340(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18023f1f0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805a4360(); }
// FUNCTION: MAIN 0x18034a3e0
extern "C" u64 FUN_18034a3e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805a4360)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180694880[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034a410
extern "C" u64 * FUN_18034a410(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180694880);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18024a990(); }
// FUNCTION: MAIN 0x18034a470
extern "C" u64 FUN_18034a470(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18024a990)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805a4810(); }
// FUNCTION: MAIN 0x18034a500
extern "C" u64 FUN_18034a500(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1805a4810)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180695240[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034a530
extern "C" u64 * FUN_18034a530(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180695240);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18024c920(); }
// FUNCTION: MAIN 0x18034a570
extern "C" u64 FUN_18034a570(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18024c920)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18022ee10(); }
// FUNCTION: MAIN 0x18034a5a0
extern "C" u64 FUN_18034a5a0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18022ee10)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180695cf0[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034a5d0
extern "C" u64 * FUN_18034a5d0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180695cf0);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18024e680(); }
// FUNCTION: MAIN 0x18034a630
extern "C" u64 FUN_18034a630(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18024e680)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180583a30(); }
// FUNCTION: MAIN 0x18034a660
extern "C" u64 FUN_18034a660(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180583a30)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180696f58[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034a690
extern "C" u64 * FUN_18034a690(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180696f58);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18024eff0(); }
// FUNCTION: MAIN 0x18034a6d0
extern "C" u64 FUN_18034a6d0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18024eff0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805a5310(); }
// FUNCTION: MAIN 0x18034a830
extern "C" u64 FUN_18034a830(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1805a5310)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180358290(); }
// FUNCTION: MAIN 0x18034a860
extern "C" u64 FUN_18034a860(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180358290)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18024faf0(); }
// FUNCTION: MAIN 0x18034a890
extern "C" u64 FUN_18034a890(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18024faf0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805a61a0(); }
// FUNCTION: MAIN 0x18034a920
extern "C" u64 FUN_18034a920(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_1805a61a0)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180697f30[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034a950
extern "C" u64 * FUN_18034a950(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180697f30);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802595f0(); }
// FUNCTION: MAIN 0x18034a9b0
extern "C" u64 FUN_18034a9b0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802595f0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805a6b80(); }
// FUNCTION: MAIN 0x18034a9e0
extern "C" u64 FUN_18034a9e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805a6b80)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806997f0[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034aa10
extern "C" u64 * FUN_18034aa10(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806997f0);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x264));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x278));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x28c));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068c070[]; void FUN_18024faf0(); }
// FUNCTION: MAIN 0x18034aa80
extern "C" u64 * FUN_18034aa80(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18024faf0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068c070);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18022f930(); }
// FUNCTION: MAIN 0x18034ac30
extern "C" u64 FUN_18034ac30(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18022f930)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180699ea8[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034ac60
extern "C" u64 * FUN_18034ac60(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180699ea8);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x264));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x278));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18026c360(); }
// FUNCTION: MAIN 0x18034acc0
extern "C" u64 FUN_18034acc0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18026c360)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180230600(); }
// FUNCTION: MAIN 0x18034ad70
extern "C" u64 FUN_18034ad70(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180230600)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180688fe8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18034ada0
extern "C" u64 * FUN_18034ada0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180688fe8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802737d0(); }
// FUNCTION: MAIN 0x18034ade0
extern "C" u64 FUN_18034ade0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802737d0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180233850(); }
// FUNCTION: MAIN 0x18034aec0
extern "C" u64 FUN_18034aec0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180233850)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180358310(); }
// FUNCTION: MAIN 0x18034aef0
extern "C" u64 FUN_18034aef0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180358310)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180278ba0(); }
// FUNCTION: MAIN 0x18034af20
extern "C" u64 FUN_18034af20(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180278ba0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180230a40(); }
// FUNCTION: MAIN 0x18034af50
extern "C" u64 FUN_18034af50(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180230a40)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18069b588[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034af80
extern "C" u64 * FUN_18034af80(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069b588);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180284f10(); }
// FUNCTION: MAIN 0x18034afc0
extern "C" u64 FUN_18034afc0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180284f10)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805a71b0(); }
// FUNCTION: MAIN 0x18034b130
extern "C" u64 FUN_18034b130(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805a71b0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180688070[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034b160
extern "C" u64 * FUN_18034b160(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180688070);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802a8360(); }
// FUNCTION: MAIN 0x18034b1a0
extern "C" u64 FUN_18034b1a0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802a8360)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802316e0(); }
// FUNCTION: MAIN 0x18034b1d0
extern "C" u64 FUN_18034b1d0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802316e0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806885a0[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034b200
extern "C" u64 * FUN_18034b200(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806885a0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180259cf0(); }
// FUNCTION: MAIN 0x18034b240
extern "C" u64 FUN_18034b240(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_180259cf0)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180231e20(); }
// FUNCTION: MAIN 0x18034b2f0
extern "C" u64 FUN_18034b2f0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180231e20)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180688c60[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034b320
extern "C" u64 * FUN_18034b320(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180688c60);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x262));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x276));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802bf780(); }
// FUNCTION: MAIN 0x18034b380
extern "C" u64 FUN_18034b380(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802bf780)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180232320(); }
// FUNCTION: MAIN 0x18034b3b0
extern "C" u64 FUN_18034b3b0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180232320)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180358380(); }
// FUNCTION: MAIN 0x18034b3e0
extern "C" u64 FUN_18034b3e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180358380)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18025a8d0(); }
// FUNCTION: MAIN 0x18034b410
extern "C" u64 FUN_18034b410(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18025a8d0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180232910(); }
// FUNCTION: MAIN 0x18034b500
extern "C" u64 FUN_18034b500(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180232910)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068b170[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034b530
extern "C" u64 * FUN_18034b530(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068b170);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18025e6d0(); }
// FUNCTION: MAIN 0x18034b570
extern "C" u64 FUN_18034b570(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18025e6d0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180232e60(); }
// FUNCTION: MAIN 0x18034b5e0
extern "C" u64 FUN_18034b5e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180232e60)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180689fe0[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034b610
extern "C" u64 * FUN_18034b610(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180689fe0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180691350[]; void FUN_18025e6d0(); }
// FUNCTION: MAIN 0x18034b650
extern "C" u64 * FUN_18034b650(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18025e6d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180691350);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180513c60(); }
// FUNCTION: MAIN 0x18034b790
extern "C" u64 FUN_18034b790(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180513c60)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068a508[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034b7c0
extern "C" u64 * FUN_18034b7c0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068a508);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180263e70(); }
// FUNCTION: MAIN 0x18034b800
extern "C" u64 FUN_18034b800(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180263e70)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805140d0(); }
// FUNCTION: MAIN 0x18034b920
extern "C" u64 FUN_18034b920(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805140d0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18068aef8[]; extern u8 DAT_180697338[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034b950
extern "C" u64 * FUN_18034b950(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180697338);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x262)));
    *param_1 = ((u64)ext::DAT_18068aef8);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180679f68[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18034b9b0
extern "C" u64 * FUN_18034b9b0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180679f68);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18058fda0(); }
// FUNCTION: MAIN 0x18034ba50
extern "C" u64 FUN_18034ba50(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18058fda0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068bb18[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034ba80
extern "C" u64 * FUN_18034ba80(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068bb18);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180693098[]; void FUN_18024faf0(); }
// FUNCTION: MAIN 0x18034bac0
extern "C" u64 * FUN_18034bac0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18024faf0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180693098);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180233290(); }
// FUNCTION: MAIN 0x18034bb50
extern "C" u64 FUN_18034bb50(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180233290)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068c518[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034bb80
extern "C" u64 * FUN_18034bb80(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068c518);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18026e1e0(); }
// FUNCTION: MAIN 0x18034bbc0
extern "C" u64 FUN_18034bbc0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18026e1e0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180583de0(); }
// FUNCTION: MAIN 0x18034bc30
extern "C" u64 FUN_18034bc30(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180583de0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068d0e8[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034bc60
extern "C" u64 * FUN_18034bc60(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068d0e8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802730d0(); }
// FUNCTION: MAIN 0x18034bca0
extern "C" u64 FUN_18034bca0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802730d0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18063ada0(); }
// FUNCTION: MAIN 0x18034bcd0
extern "C" u64 FUN_18034bcd0(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_18063ada0)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068e630[]; void FUN_1801ba330(); void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034bd00
extern "C" u64 * FUN_18034bd00(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068e630);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x266));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802734b0(); }
// FUNCTION: MAIN 0x18034bd50
extern "C" u64 FUN_18034bd50(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802734b0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18057fce0(); }
// FUNCTION: MAIN 0x18034be00
extern "C" u64 FUN_18034be00(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18057fce0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068ed68[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034be30
extern "C" u64 * FUN_18034be30(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068ed68);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180279f70(); }
// FUNCTION: MAIN 0x18034be70
extern "C" u64 FUN_18034be70(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180279f70)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180233f60(); }
// FUNCTION: MAIN 0x18034bf70
extern "C" u64 FUN_18034bf70(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180233f60)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180358400(); }
// FUNCTION: MAIN 0x18034bfa0
extern "C" u64 FUN_18034bfa0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180358400)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18027a140(); }
// FUNCTION: MAIN 0x18034bfd0
extern "C" u64 FUN_18034bfd0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18027a140)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805a81d0(); }
// FUNCTION: MAIN 0x18034c000
extern "C" u64 FUN_18034c000(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805a81d0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068fe98[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034c030
extern "C" u64 * FUN_18034c030(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068fe98);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180285150(); }
// FUNCTION: MAIN 0x18034c070
extern "C" u64 FUN_18034c070(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180285150)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805a98e0(); }
// FUNCTION: MAIN 0x18034c100
extern "C" u64 FUN_18034c100(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805a98e0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803584b0(); }
// FUNCTION: MAIN 0x18034c130
extern "C" u64 FUN_18034c130(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1803584b0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180285210(); }
// FUNCTION: MAIN 0x18034c160
extern "C" u64 FUN_18034c160(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180285210)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180234440(); }
// FUNCTION: MAIN 0x18034c1d0
extern "C" u64 FUN_18034c1d0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180234440)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180690e30[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034c200
extern "C" u64 * FUN_18034c200(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180690e30);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180287260(); }
// FUNCTION: MAIN 0x18034c240
extern "C" u64 FUN_18034c240(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180287260)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805aa2c0(); }
// FUNCTION: MAIN 0x18034c270
extern "C" u64 FUN_18034c270(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805aa2c0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180691830[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034c2a0
extern "C" u64 * FUN_18034c2a0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180691830);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806990e0[]; void FUN_180238600(); }
// FUNCTION: MAIN 0x18034c2e0
extern "C" u64 * FUN_18034c2e0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180238600)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806990e0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180235040(); }
// FUNCTION: MAIN 0x18034c320
extern "C" u64 FUN_18034c320(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180235040)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806921e8[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034c350
extern "C" u64 * FUN_18034c350(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806921e8);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180699d10[]; void FUN_1801ba330(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x18034c390
extern "C" u64 * FUN_18034c390(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180699d10);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x20e));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x222));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x236));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180235580(); }
// FUNCTION: MAIN 0x18034c540
extern "C" u64 FUN_18034c540(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180235580)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180692d68[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034c570
extern "C" u64 * FUN_18034c570(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180692d68);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x266)));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18069a3d8[]; void FUN_1801ba330(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x18034c5c0
extern "C" u64 * FUN_18034c5c0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069a3d8);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x20e));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180237750(); }
// FUNCTION: MAIN 0x18034c750
extern "C" u64 FUN_18034c750(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180237750)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180693a00[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034c780
extern "C" u64 * FUN_18034c780(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180693a00);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068a3f0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18034c7c0
extern "C" u64 * FUN_18034c7c0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068a3f0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805aa650(); }
// FUNCTION: MAIN 0x18034c880
extern "C" u64 FUN_18034c880(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805aa650)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180694990[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034c8b0
extern "C" u64 * FUN_18034c8b0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180694990);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18069a988[]; void FUN_1801ba330(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x18034c8f0
extern "C" u64 * FUN_18034c8f0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069a988);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x20e));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805aaf90(); }
// FUNCTION: MAIN 0x18034c9f0
extern "C" u64 FUN_18034c9f0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805aaf90)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180695810[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034ca20
extern "C" u64 * FUN_18034ca20(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180695810);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180287c00(); }
// FUNCTION: MAIN 0x18034ca60
extern "C" u64 FUN_18034ca60(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_180287c00)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1805ab530(); }
// FUNCTION: MAIN 0x18034ca90
extern "C" u64 FUN_18034ca90(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805ab530)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806962f0[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034cac0
extern "C" u64 * FUN_18034cac0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806962f0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18028ec50(); }
// FUNCTION: MAIN 0x18034cb00
extern "C" u64 FUN_18034cb00(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_18028ec50)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180697ea8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18034cb30
extern "C" u64 * FUN_18034cb30(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180697ea8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180358580(); }
// FUNCTION: MAIN 0x18034cb70
extern "C" u64 FUN_18034cb70(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180358580)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18028fef0(); }
// FUNCTION: MAIN 0x18034cba0
extern "C" u64 FUN_18034cba0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_18028fef0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18061be70(); }
// FUNCTION: MAIN 0x18034cc50
extern "C" u64 FUN_18034cc50(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_18061be70)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180358600(); }
// FUNCTION: MAIN 0x18034cc80
extern "C" u64 FUN_18034cc80(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180358600)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180291310(); }
// FUNCTION: MAIN 0x18034ccb0
extern "C" u64 FUN_18034ccb0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180291310)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f8d10(); }
// FUNCTION: MAIN 0x18034cd60
extern "C" u64 FUN_18034cd60(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802f8d10)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180697c88[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034cd90
extern "C" u64 * FUN_18034cd90(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180697c88);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180292030(); }
// FUNCTION: MAIN 0x18034cdd0
extern "C" u64 FUN_18034cdd0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180292030)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f8f00(); }
// FUNCTION: MAIN 0x18034ce00
extern "C" u64 FUN_18034ce00(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802f8f00)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180698578[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034ce30
extern "C" u64 * FUN_18034ce30(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180698578);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18029d280(); }
// FUNCTION: MAIN 0x18034ce70
extern "C" u64 FUN_18034ce70(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18029d280)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f9150(); }
// FUNCTION: MAIN 0x18034cf10
extern "C" u64 FUN_18034cf10(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802f9150)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180699230[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034cf40
extern "C" u64 * FUN_18034cf40(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180699230);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18029d610(); }
// FUNCTION: MAIN 0x18034cf80
extern "C" u64 FUN_18034cf80(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18029d610)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f94a0(); }
// FUNCTION: MAIN 0x18034d000
extern "C" u64 FUN_18034d000(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802f94a0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180697338[]; extern u8 DAT_180699900[]; void FUN_180356d60(); }
// FUNCTION: MAIN 0x18034d030
extern "C" u64 * FUN_18034d030(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180356d60)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180697338);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x262)));
    *param_1 = ((u64)ext::DAT_180699900);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802a6c40(); }
// FUNCTION: MAIN 0x18034d090
extern "C" u64 FUN_18034d090(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802a6c40)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f9750(); }
// FUNCTION: MAIN 0x18034d0c0
extern "C" u64 FUN_18034d0c0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802f9750)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180698f78[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034d0f0
extern "C" u64 * FUN_18034d0f0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180698f78);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x246)));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802a7ad0(); }
// FUNCTION: MAIN 0x18034d140
extern "C" u64 FUN_18034d140(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802a7ad0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f9830(); }
// FUNCTION: MAIN 0x18034d170
extern "C" u64 FUN_18034d170(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802f9830)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18069aa10[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034d1a0
extern "C" u64 * FUN_18034d1a0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069aa10);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802b6550(); }
// FUNCTION: MAIN 0x18034d1e0
extern "C" u64 FUN_18034d1e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802b6550)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f9bb0(); }
// FUNCTION: MAIN 0x18034d210
extern "C" u64 FUN_18034d210(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802f9bb0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806886b0[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034d240
extern "C" u64 * FUN_18034d240(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806886b0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802bd5a0(); }
// FUNCTION: MAIN 0x18034d280
extern "C" u64 FUN_18034d280(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802bd5a0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802f9e00(); }
// FUNCTION: MAIN 0x18034d2b0
extern "C" u64 FUN_18034d2b0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802f9e00)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806890f8[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034d2e0
extern "C" u64 * FUN_18034d2e0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806890f8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802be350(); }
// FUNCTION: MAIN 0x18034d320
extern "C" u64 FUN_18034d320(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1802be350)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802fa160(); }
// FUNCTION: MAIN 0x18034d3e0
extern "C" u64 FUN_18034d3e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802fa160)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068b418[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034d410
extern "C" u64 * FUN_18034d410(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068b418);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802bee50(); }
// FUNCTION: MAIN 0x18034d450
extern "C" u64 FUN_18034d450(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802bee50)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802feb20(); }
// FUNCTION: MAIN 0x18034d540
extern "C" u64 FUN_18034d540(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802feb20)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068dde0[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034d570
extern "C" u64 * FUN_18034d570(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068dde0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802ca760(); }
// FUNCTION: MAIN 0x18034d5b0
extern "C" u64 FUN_18034d5b0(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_1802ca760)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802ff280(); }
// FUNCTION: MAIN 0x18034d640
extern "C" u64 FUN_18034d640(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802ff280)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180356b30(); }
// FUNCTION: MAIN 0x18034d670
extern "C" u64 FUN_18034d670(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180356b30)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802cce70(); }
// FUNCTION: MAIN 0x18034d6a0
extern "C" u64 FUN_18034d6a0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802cce70)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802fa400(); }
// FUNCTION: MAIN 0x18034d6d0
extern "C" u64 FUN_18034d6d0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802fa400)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180690828[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034d700
extern "C" u64 * FUN_18034d700(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180690828);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802d4810(); }
// FUNCTION: MAIN 0x18034d740
extern "C" u64 FUN_18034d740(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802d4810)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802fa770(); }
// FUNCTION: MAIN 0x18034d770
extern "C" u64 FUN_18034d770(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802fa770)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180356ba0(); }
// FUNCTION: MAIN 0x18034d7a0
extern "C" u64 FUN_18034d7a0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180356ba0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180510470(); }
// FUNCTION: MAIN 0x18034d7d0
extern "C" u64 FUN_18034d7d0(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_180510470)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802faa50(); }
// FUNCTION: MAIN 0x18034d860
extern "C" u64 FUN_18034d860(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802faa50)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806926b0[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034d890
extern "C" u64 * FUN_18034d890(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806926b0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180697a50[]; void FUN_18024e680(); }
// FUNCTION: MAIN 0x18034d8d0
extern "C" u64 * FUN_18034d8d0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18024e680)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180697a50);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802fac80(); }
// FUNCTION: MAIN 0x18034d950
extern "C" u64 FUN_18034d950(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802fac80)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180693c20[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034d980
extern "C" u64 * FUN_18034d980(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180693c20);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180695920[]; void FUN_18024a990(); }
// FUNCTION: MAIN 0x18034d9c0
extern "C" u64 * FUN_18034d9c0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18024a990)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180695920);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802faf50(); }
// FUNCTION: MAIN 0x18034db90
extern "C" u64 FUN_18034db90(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802faf50)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806956a8[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034dbc0
extern "C" u64 * FUN_18034dbc0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806956a8);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806994a8[]; void FUN_18024eff0(); }
// FUNCTION: MAIN 0x18034dc00
extern "C" u64 * FUN_18034dc00(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18024eff0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806994a8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802fb270(); }
// FUNCTION: MAIN 0x18034dc40
extern "C" u64 FUN_18034dc40(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802fb270)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180696188[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034dc70
extern "C" u64 * FUN_18034dc70(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180696188);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180696400[]; void FUN_18024faf0(); }
// FUNCTION: MAIN 0x18034dcb0
extern "C" u64 * FUN_18034dcb0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18024faf0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180696400);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802fb510(); }
// FUNCTION: MAIN 0x18034dd90
extern "C" u64 FUN_18034dd90(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802fb510)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806967e8[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034ddc0
extern "C" u64 * FUN_18034ddc0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806967e8);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180696bc8[]; void FUN_18024faf0(); }
// FUNCTION: MAIN 0x18034de00
extern "C" u64 * FUN_18034de00(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18024faf0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180696bc8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802fb860(); }
// FUNCTION: MAIN 0x18034de40
extern "C" u64 FUN_18034de40(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802fb860)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068d418[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034de70
extern "C" u64 * FUN_18034de70(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068d418);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180697448[]; void FUN_18024faf0(); }
// FUNCTION: MAIN 0x18034deb0
extern "C" u64 * FUN_18034deb0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18024faf0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180697448);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802fbb30(); }
// FUNCTION: MAIN 0x18034df50
extern "C" u64 FUN_18034df50(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802fbb30)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068ac78[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034df80
extern "C" u64 * FUN_18034df80(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068ac78);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1806981a8[]; void FUN_18023f1f0(); }
// FUNCTION: MAIN 0x18034dfc0
extern "C" u64 * FUN_18034dfc0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18023f1f0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806981a8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802fbe00(); }
// FUNCTION: MAIN 0x18034e0b0
extern "C" u64 FUN_18034e0b0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802fbe00)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806971d0[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034e0e0
extern "C" u64 * FUN_18034e0e0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806971d0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180698a10[]; void FUN_18024a990(); }
// FUNCTION: MAIN 0x18034e120
extern "C" u64 * FUN_18034e120(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18024a990)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180698a10);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802fc100(); }
// FUNCTION: MAIN 0x18034e1c0
extern "C" u64 FUN_18034e1c0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802fc100)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180699340[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034e1f0
extern "C" u64 * FUN_18034e1f0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180699340);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805c5970(); }
// FUNCTION: MAIN 0x18034e230
extern "C" u64 FUN_18034e230(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805c5970)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802fc460(); }
// FUNCTION: MAIN 0x18034e2a0
extern "C" u64 FUN_18034e2a0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802fc460)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18069ad98[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034e2d0
extern "C" u64 * FUN_18034e2d0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069ad98);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805cdc10(); }
// FUNCTION: MAIN 0x18034e310
extern "C" u64 FUN_18034e310(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805cdc10)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18069ac00[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x18034e410
extern "C" u64 * FUN_18034e410(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069ac00);
    ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x20f)));
    ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x212));
    ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x21f));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18069b310[]; void FUN_1801ba330(); void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034e480
extern "C" u64 * FUN_18034e480(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069b310);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x246));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805d4cc0(); }
// FUNCTION: MAIN 0x18034e4d0
extern "C" u64 FUN_18034e4d0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805d4cc0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802fcf20(); }
// FUNCTION: MAIN 0x18034e580
extern "C" u64 FUN_18034e580(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802fcf20)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180688d70[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034e5b0
extern "C" u64 * FUN_18034e5b0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180688d70);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805de1a0(); }
// FUNCTION: MAIN 0x18034e5f0
extern "C" u64 FUN_18034e5f0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805de1a0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802fd3e0(); }
// FUNCTION: MAIN 0x18034e660
extern "C" u64 FUN_18034e660(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802fd3e0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_1806896a8[]; void FUN_1801ba330(); void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034e690
extern "C" u64 * FUN_18034e690(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806896a8);
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x246));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25a));
    ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x26e));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805eb120(); }
// FUNCTION: MAIN 0x18034e700
extern "C" u64 FUN_18034e700(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805eb120)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180357590(); }
// FUNCTION: MAIN 0x18034e7f0
extern "C" u64 FUN_18034e7f0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180357590)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180688298[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034e820
extern "C" u64 * FUN_18034e820(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180688298);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805f5670(); }
// FUNCTION: MAIN 0x18034e860
extern "C" u64 FUN_18034e860(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1805f5670)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802fe900(); }
// FUNCTION: MAIN 0x18034e890
extern "C" u64 FUN_18034e890(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802fe900)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068a178[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034e8c0
extern "C" u64 * FUN_18034e8c0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068a178);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802d7760(); }
// FUNCTION: MAIN 0x18034e900
extern "C" u64 FUN_18034e900(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802d7760)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180366db0(); }
// FUNCTION: MAIN 0x18034e930
extern "C" u64 FUN_18034e930(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180366db0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18068d020[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x18034e960
extern "C" u64 * FUN_18034e960(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068d020);
    ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x21c)));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180675ff8[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18034e9c0
extern "C" u64 * FUN_18034e9c0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180675ff8);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18036b7e0(); }
// FUNCTION: MAIN 0x18034ea60
extern "C" u64 FUN_18034ea60(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036b7e0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180356c40(); }
// FUNCTION: MAIN 0x18034ea90
extern "C" u64 FUN_18034ea90(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180356c40)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802e1230(); }
// FUNCTION: MAIN 0x18034eac0
extern "C" u64 FUN_18034eac0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e1230)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180369e90(); }
// FUNCTION: MAIN 0x18034eb70
extern "C" u64 FUN_18034eb70(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180369e90)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068ee78[]; void FUN_1802027d0(); }
// FUNCTION: MAIN 0x18034eba0
extern "C" u64 * FUN_18034eba0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_1802027d0)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068ee78);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802e1630(); }
// FUNCTION: MAIN 0x18034ebe0
extern "C" u64 FUN_18034ebe0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e1630)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180366ba0(); }
// FUNCTION: MAIN 0x18034ed00
extern "C" u64 FUN_18034ed00(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180366ba0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18037e9e0(); }
// FUNCTION: MAIN 0x18034ed30
extern "C" u64 FUN_18034ed30(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_18037e9e0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18033fee0(); }
// FUNCTION: MAIN 0x18034eda0
extern "C" u64 FUN_18034eda0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18033fee0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180690440[]; void FUN_180358b80(); }
// FUNCTION: MAIN 0x18034edd0
extern "C" u64 * FUN_18034edd0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_180358b80)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180690440);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18068c628[]; void FUN_180166eb0(); void FUN_18020e490(); }
// FUNCTION: MAIN 0x18034ee10
extern "C" u64 * FUN_18034ee10(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068c628);
    ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20e));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180366f70(); }
// FUNCTION: MAIN 0x18034ee60
extern "C" u64 FUN_18034ee60(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180366f70)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180383560(); }
// FUNCTION: MAIN 0x18034ee90
extern "C" u64 FUN_18034ee90(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180383560)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180692160[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18034eec0
extern "C" u64 * FUN_18034eec0(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_180692160);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18036a460(); }
// FUNCTION: MAIN 0x18034ef40
extern "C" u64 FUN_18034ef40(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036a460)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180384230(); }
// FUNCTION: MAIN 0x18034ef70
extern "C" u64 FUN_18034ef70(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180384230)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802e1b80(); }
// FUNCTION: MAIN 0x18034efa0
extern "C" u64 FUN_18034efa0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e1b80)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18036f2a0(); }
// FUNCTION: MAIN 0x18034f030
extern "C" u64 FUN_18034f030(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036f2a0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180384f60(); }
// FUNCTION: MAIN 0x18034f060
extern "C" u64 FUN_18034f060(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180384f60)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802e2090(); }
// FUNCTION: MAIN 0x18034f090
extern "C" u64 FUN_18034f090(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_1802e2090)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18036f550(); }
// FUNCTION: MAIN 0x18034f100
extern "C" u64 FUN_18034f100(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_18036f550)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803853f0(); }
// FUNCTION: MAIN 0x18034f130
extern "C" u64 FUN_18034f130(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1803853f0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802e2e60(); }
// FUNCTION: MAIN 0x18034f160
extern "C" u64 FUN_18034f160(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e2e60)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180386160(); }
// FUNCTION: MAIN 0x18034f340
extern "C" u64 FUN_18034f340(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180386160)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180356cd0(); }
// FUNCTION: MAIN 0x18034f370
extern "C" u64 FUN_18034f370(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180356cd0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180367140(); }
// FUNCTION: MAIN 0x18034f400
extern "C" u64 FUN_18034f400(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180367140)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180386840(); }
// FUNCTION: MAIN 0x18034f430
extern "C" u64 FUN_18034f430(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_180386840)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802e3b30(); }
// FUNCTION: MAIN 0x18034f460
extern "C" u64 FUN_18034f460(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e3b30)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18036f740(); }
// FUNCTION: MAIN 0x18034f4d0
extern "C" u64 FUN_18034f4d0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036f740)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806944a0[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18034f500
extern "C" u64 * FUN_18034f500(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_1806944a0);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x210)));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1805293f0(); }
// FUNCTION: MAIN 0x18034f550
extern "C" u64 FUN_18034f550(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_1805293f0)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18036c670(); }
// FUNCTION: MAIN 0x18034f580
extern "C" u64 FUN_18034f580(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18036c670)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180387f50(); }
// FUNCTION: MAIN 0x18034f5b0
extern "C" u64 FUN_18034f5b0(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_180387f50)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802e3e60(); }
// FUNCTION: MAIN 0x18034f5e0
extern "C" u64 FUN_18034f5e0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e3e60)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180388960(); }
// FUNCTION: MAIN 0x18034f660
extern "C" u64 FUN_18034f660(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180388960)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802e92c0(); }
// FUNCTION: MAIN 0x18034f690
extern "C" u64 FUN_18034f690(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e92c0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180389660(); }
// FUNCTION: MAIN 0x18034f700
extern "C" u64 FUN_18034f700(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180389660)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802e4780(); }
// FUNCTION: MAIN 0x18034f730
extern "C" u64 FUN_18034f730(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e4780)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180389b20(); }
// FUNCTION: MAIN 0x18034f7e0
extern "C" u64 FUN_18034f7e0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180389b20)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802e6040(); }
// FUNCTION: MAIN 0x18034f810
extern "C" u64 FUN_18034f810(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e6040)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18038b020(); }
// FUNCTION: MAIN 0x18034f8c0
extern "C" u64 FUN_18034f8c0(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_18038b020)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802e6270(); }
// FUNCTION: MAIN 0x18034f8f0
extern "C" u64 FUN_18034f8f0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e6270)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18038bc50(); }
// FUNCTION: MAIN 0x18034f9d0
extern "C" u64 FUN_18034f9d0(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_18038bc50)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802e6ba0(); }
// FUNCTION: MAIN 0x18034fa00
extern "C" u64 FUN_18034fa00(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e6ba0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180370070(); }
// FUNCTION: MAIN 0x18034faf0
extern "C" u64 FUN_18034faf0(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180370070)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18038c660(); }
// FUNCTION: MAIN 0x18034fb20
extern "C" u64 FUN_18034fb20(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_18038c660)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802e6e20(); }
// FUNCTION: MAIN 0x18034fb50
extern "C" u64 FUN_18034fb50(u8 *param_1)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64))ext::FUN_1802e6e20)((u64)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180370450(); }
// FUNCTION: MAIN 0x18034fbe0
extern "C" u64 FUN_18034fbe0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_180370450)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18069a900[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18034fc10
extern "C" u64 * FUN_18034fc10(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18069a900);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1802e72d0(); }
// FUNCTION: MAIN 0x18034fc50
extern "C" u64 FUN_18034fc50(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1802e72d0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_180363ed0(); }
// FUNCTION: MAIN 0x18034fc80
extern "C" u64 FUN_18034fc80(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_180363ed0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18038d1e0(); }
// FUNCTION: MAIN 0x18034fcb0
extern "C" u64 FUN_18034fcb0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18038d1e0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802e7530(); }
// FUNCTION: MAIN 0x18034fce0
extern "C" u64 FUN_18034fce0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e7530)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18038e210(); }
// FUNCTION: MAIN 0x18034fd50
extern "C" u64 FUN_18034fd50(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18038e210)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802e79a0(); }
// FUNCTION: MAIN 0x18034fd80
extern "C" u64 FUN_18034fd80(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e79a0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18038ecf0(); }
// FUNCTION: MAIN 0x18034fe50
extern "C" u64 FUN_18034fe50(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18038ecf0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1802e7be0(); }
// FUNCTION: MAIN 0x18034fe80
extern "C" u64 FUN_18034fe80(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1802e7be0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_1803706b0(); }
// FUNCTION: MAIN 0x18034ff10
extern "C" u64 FUN_18034ff10(u8 *param_1, u8 *param_2)
{
  u64 uVar1;
  if (param_1 == (u8 *)0x0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64(*)(u64, u64))ext::FUN_1803706b0)((u64)(param_1), (u64)(param_2)));
  }
  return (u64)(uVar1);
}

namespace ext { void FUN_18038f870(); }
// FUNCTION: MAIN 0x18034ff40
extern "C" u64 FUN_18034ff40(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_18038f870)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}

namespace ext { extern u8 DAT_18068b860[]; void FUN_18020e490(); }
// FUNCTION: MAIN 0x18034ff70
extern "C" u64 * FUN_18034ff70(u64 *param_1)
{
  if (param_1 == (u64 *)0x0) {
    param_1 = (u64 *)((u64 *)0x0);
  }
  else {
    ((u64 *(*)(u64 *))ext::FUN_18020e490)((u64 *)(param_1));
    *param_1 = ((u64)ext::DAT_18068b860);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1803680c0(); }
// FUNCTION: MAIN 0x18034fff0
extern "C" u64 FUN_18034fff0(s64 param_1)
{
  u64 uVar1;
  if (param_1 == 0) {
    uVar1 = (u64)(0);
  }
  else {
    uVar1 = (u64)(((u64 *(*)(u64 *))ext::FUN_1803680c0)((u64 *)(param_1)));
  }
  return (u64)(uVar1);
}
