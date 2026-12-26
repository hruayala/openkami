#include "auto/d2auto.h"
#include "openkami/Cheats.h"
// Readable source of main.dll functions without a class, 1804c0000_1804d0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6d6b4[]; }
// FUNCTION: MAIN 0x1804c0420
extern "C" float FUN_1804c0420(float param_1)
{
  if (0.7853982f < param_1) {
    (*(float*)ext::DAT_180b6d6b4) = 0.7853982f;
    return (float)(param_1);
  }
  (*(float*)ext::DAT_180b6d6b4) = param_1;
  if (param_1 < 0.0f) {
    (*(float*)ext::DAT_180b6d6b4) = 0.0f;
  }
  return (float)(0.0f);
}

namespace ext { void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1804c0c30
extern "C" void FUN_1804c0c30()
{
  ((u64(*)(s64, u64, int))ext::FUN_180198670)(0, 0, 2);
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(1, 0x1f, 0, 0, 0, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_180456420(); }
// FUNCTION: MAIN 0x1804c0cd0
extern "C" u8 FUN_1804c0cd0(s64 param_1, u64 param_2)
{
  s64 *plVar1;
  char cVar2;
  u64 xin_RAX;
  u32 uVar3;
  u64 uVar4;
  xin_RAX = (u64)(0);
  if (*(s64 *)(param_1 + 8) == 0) {
    return (u8)(xin_RAX & 0xffffffffffffff00);
  }
  uVar4 = (u64)(0);
  if (*(short *)(param_1 + 0x1c) != 0) {
    do {
      plVar1 = (s64 *)(*(s64 **)(uVar4 * 0x70 + 0x18 + *(s64 *)(param_1 + 8)));
      if ((plVar1 != (s64 *)0x0) &&
         (cVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,param_2), cVar2 != '\0')) {
        ((u64(*)(s64))ext::FUN_180456420)((s64)(uVar4 * 0x70 + *(s64 *)(param_1 + 8)));
        return (u8)((1));
      }
      xin_RAX = (u64)((u64)*(u16 *)(param_1 + 0x1c));
      uVar3 = (u32)((int)uVar4 + 1);
      uVar4 = (u64)((u64)uVar3);
    } while (uVar3 < *(u16 *)(param_1 + 0x1c));
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1801707c0(); void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804c1a70(); }
// FUNCTION: MAIN 0x1804c1050
extern "C" void FUN_1804c1050()
{
  u8 *puVar1;
  int iVar2;
  if (((D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d)) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3a0) & 0x8000000) == 0))
     && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e))) {
    ((u64(*)(u32))ext::FUN_180170830)(0x20024);
  }
  if ((!D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d)) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3a0) & 0x8000000) != 0)) {
    ((u64(*)(u32))ext::FUN_1801707c0)(0x20024);
    ((u64(*)(u32))ext::FUN_1801707c0)(0x20025);
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3a0) >> 0x1b & 1) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3a0) >> 0x1a & 1) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x20025);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804c1a70)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671280[]; extern u8 DAT_180671378[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b0d0[]; void FUN_1801690c0(); void FUN_1801693c0(); void FUN_180169ec0(); void FUN_1801707c0(); void FUN_180170830(); void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f3220(); void FUN_1803f4900(); void FUN_180404760(); void FUN_1804c2560(); void FUN_1804c28d0(); void FUN_1804c2ac0(); }
// FUNCTION: MAIN 0x1804c1130
extern "C" void FUN_1804c1130()
{
  D2Buf<16> d2lb_e8_b;
  D2Buf<16> d2lb_d8_b;
  D2Buf<16> d2lb_c8_b;
  u8 *puVar1;
  bool bVar2;
  int iVar3;
  s64 lVar4;
  u64 uVar5;
  u32 uVar6;
  u8 local_res8;
  u8 *const local_e8 = (u8 *)((u8 *)d2lb_e8_b.w);
  u64 &local_e0 = *(u64 *)((u8 *)d2lb_e8_b.w + 8);
  u8 *const local_d8 = (u8 *)((u8 *)d2lb_d8_b.w);
  u64 &local_d0 = *(u64 *)((u8 *)d2lb_d8_b.w + 8);
  u8 *const local_c8 = (u8 *)((u8 *)d2lb_c8_b.w);
  u64 &local_c0 = *(u64 *)((u8 *)d2lb_c8_b.w + 8);
  D2Buf<16> local_b8_b; u8 *const local_b8 = (u8 *)local_b8_b.w;
  D2Buf<16> local_a8_b; u8 *const local_a8 = (u8 *)local_a8_b.w;
  D2Buf<16> local_98_b; u8 *const local_98 = (u8 *)local_98_b.w;
  D2Buf<16> local_88_b; u8 *const local_88 = (u8 *)local_88_b.w;
  D2Buf<16> local_78_b; u8 *const local_78 = (u8 *)local_78_b.w;
  D2Buf<16> local_68_b; u8 *const local_68 = (u8 *)local_68_b.w;
  D2Buf<80> local_58_b; u8 *const local_58 = (u8 *)local_58_b.w;   // frame fix: one aggregate (tools/bufcheck.py)
  u8 *const local_48 = local_58 + 0x10;
  u8 *const local_38 = local_58 + 0x20;
  u8 *const local_28 = local_58 + 0x30;
  u8 *const local_18 = local_58 + 0x40;
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x39c) & 4) != 0) {
    return;
  }
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x39c) & 0x80) == 0) goto LAB_1804c13ac;
  ((u64(*)(s64, int, int))ext::FUN_180404760)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 8, 1);
  *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 8) = *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 8) + 1;
  uVar5 = (u64)(((u64(*)(u64, u64, int))ext::FUN_1803f3220)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0xc));
  if ((char)uVar5 == '\0') {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
    uVar5 = (u64)(((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_58), 0xffffffff, 0));
    if (((int)uVar5 == 2) && (iVar3 = ((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))), iVar3 != 0xc)) {
      uVar6 = (u32)(0x2001b);
      *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) = *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) + 1;
    }
    else {
      d2_lbe_bit<2>((void *)(local_88), (u64)(0x6a));
      d2_lbe_bit<2>((void *)(local_a8), (u64)(0x78));
      d2_lbe_bit<2>((void *)(local_b8), (u64)(0x74));
      d2_lbe_bit<1>((void *)(local_e8), (u64)(0x5e));
      local_e0 = (u64)(0x40000000);
      d2_lbe_or<2>((void *)(local_98), (const void *)(local_e8), (const void *)(local_b8));
      d2_lbe_or<2>((void *)(local_78), (const void *)(local_98), (const void *)(local_a8));
      d2_lbe_or<2>((void *)(local_d8), (const void *)(local_78), (const void *)(local_88));
      d2_lbe_invert<1>((void *)(local_c8), (const void *)(local_d8))
      ;
      local_c0 = (u64)(~local_d0);
      d2_lbe_and<2>((void *)(local_68), (const void *)(((u8 *)ext::DAT_180b6b0d0)), (const void *)(local_c8));
      bVar2 = (bool)(((bool(*)(u64))(*(void **)ext::DAT_180671280))((u64)((u8 *)local_68)));
      if ((!bVar2) &&
         (*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 0xc) = *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 0xc) + 1,
         2 < *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 0xc))) {
        ((u64(*)(u32))ext::FUN_180170830)(0x20019);
        ((u64(*)(u32))ext::FUN_1801707c0)(0x20018);
        *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 0xc) = 0;
        goto LAB_1804c13ac;
      }
      if ((*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 8) < 0x12d) ||
         (*(float *)(*(s64 *)(lVar4 + 0xa8) + 4) < 900.0f)) goto LAB_1804c13ac;
      uVar6 = (u32)(0x20019);
    }
  }
  else {
    lVar4 = (s64)(((u64(*)(s64))ext::FUN_1801693c0)((s64)(((u8 *)ext::DAT_1808909c0))));
    if ((lVar4 == 0) || (lVar4 = ((u64(*)(s64))ext::FUN_1801693c0)((s64)(((u8 *)ext::DAT_1808909c0))), *(s64 *)(lVar4 + 0x20) == 0))
    goto LAB_1804c13ac;
    lVar4 = (s64)(((u64(*)(s64))ext::FUN_1801693c0)((s64)(((u8 *)ext::DAT_1808909c0))));
    iVar3 = (int)((**(code **)(**(s64 **)(lVar4 + 0x20) + 0x60))(*(s64 **)(lVar4 + 0x20)));
    if (iVar3 != 0xb2a) goto LAB_1804c13ac;
    uVar6 = (u32)(0x2001d);
  }
  ((u64(*)(u32))ext::FUN_180170830)((u32)(uVar6));
  ((u64(*)(u32))ext::FUN_1801707c0)(0x20018);
LAB_1804c13ac:
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x39c) & 0x40) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x39c) & 0x20) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x2001a);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804c2ac0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
  }
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x39c) & 0x10) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x39c) & 8) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(0x2001c);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804c28d0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
  }
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x39c) & 4) != 0) {
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
    iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804c2560)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; void FUN_18020ad80(); void FUN_1803edf90(); }
// FUNCTION: MAIN 0x1804c1820
extern "C" void FUN_1804c1820()
{
  u64 uVar1;
  u64 uVar2;
  u64 uVar3;
  u64 uVar4;
  u64 uVar5;
  u64 uVar6;
  u64 uVar7;
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_18020ad80)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x198))));
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_18020ad80)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0))));
  uVar3 = (u64)(((u64(*)(s64))ext::FUN_18020ad80)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a8))));
  uVar4 = (u64)(((u64(*)(s64))ext::FUN_18020ad80)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b0))));
  uVar5 = (u64)(((u64(*)(s64))ext::FUN_18020ad80)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1b8))));
  uVar6 = (u64)(((u64(*)(s64))ext::FUN_18020ad80)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0))));
  uVar7 = (u64)(((u64(*)(s64))ext::FUN_18020ad80)((s64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c8))));
  if ((char)uVar7 != '\0' ||
      ((char)uVar6 != '\0' ||
      ((char)uVar5 != '\0' ||
      ((char)uVar4 != '\0' || ((char)uVar3 != '\0' || ((char)uVar2 != '\0' || (char)uVar1 != '\0')))
      ))) {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x203);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; void FUN_180170830(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1804567c0(); }
// FUNCTION: MAIN 0x1804c1a70
extern "C" void FUN_1804c1a70()
{
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xff7fffff);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x28);
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 0x800000) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x400) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)(8);
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x101c, 0, 0);
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b4798[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f04[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_18017c270(); void FUN_1801b19e0(); void FUN_1802df660(); void FUN_1802dfe00(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_18048c720(); void FUN_1804c0cd0(); void FUN_1804c2330(); void FUN_1804c3970(); }
// FUNCTION: MAIN 0x1804c1f50
extern "C" void FUN_1804c1f50()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  u64 xo_RAX;
  float fVar6;
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0xffffff7f);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x35c), 0xfbffffff);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x39c), 0xffdfffff);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x8000);
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x39c), 0xfffff7ff);
  ((u64(*)(s64, u64))ext::FUN_1804c0cd0)((s64)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804c3970)));
  ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x4a, 0);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x3a0), 0x1000);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x23, '\0');
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804c2330)), 0, 0xffffffff, 1);
  lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x21, 0));
  fVar6 = (float)(*(float *)(lVar5 + 0xd2c) + 0.05f);
  *(float *)(lVar5 + 0xd2c) = fVar6;
  while (fVar6 <= 1.0f) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    lVar5 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x21, 0));
    fVar6 = (float)(*(float *)(lVar5 + 0xd2c) + 0.05f);
    *(float *)(lVar5 + 0xd2c) = fVar6;
  }
  *(u32 *)(lVar5 + 0xd2c) = 0x3f800000;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0xc, 0);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 4);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
  if ((*(u8*)ext::DAT_180b65f04) != '\0') {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
    ((u64(*)())ext::FUN_1804c2330)();
  }
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b4798))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1010, 0, 0);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
  while (((*(u32*)ext::DAT_180b66574) >> 1 & 1) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804c2330)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_180151aa0(); void FUN_180152200(); void FUN_180389620(); void FUN_1803ee0a0(); void FUN_1803f48d0(); void FUN_1803f4eb0(); void FUN_1804819b0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1804c2770
extern "C" void FUN_1804c2770()
{
  u64 uVar1;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfdffffff);
  ((u64(*)(s64, u8))ext::FUN_1804819b0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffff7f);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffdffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xfffffffb);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffff7fff);
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x202);
  ((u64(*)(s64, int))ext::FUN_1803f4eb0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(s64, int))ext::FUN_1803f4eb0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  ((u64(*)(u64))ext::FUN_180389620)((u64)(*(s64 *)
                 ((u64)(*(u32 **)ext::DAT_180b6b238)[*(*(u32 **)ext::DAT_180b6b238)] + 0x50 + (s64)(*(u32 **)ext::DAT_180b6b238)) +
                (s64)(*(u32 **)ext::DAT_180b6b238)));
  uVar1 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
  ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar1), 2, 2, 0, 0, 0, 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807af518[]; extern u8 DAT_180b205c0[]; void FUN_180133280(); void FUN_180170830(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804a6660(); void FUN_1804c2d90(); }
// FUNCTION: MAIN 0x1804c2c00
extern "C" void FUN_1804c2c00()
{
  u8 *puVar1;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  s64 *plVar5;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804c2d90)), 0, 0xffffffff, 1);
  if (*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 0xc) == 0) {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1008, 0, 0);
  }
  if (*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 0xc) == 1) {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1009, 0, 0);
  }
  if ((1 < *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 0xc)) &&
     (((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100b, 0, 0), puVar1 = (*(u8 **)ext::DAT_1807a8cb0),
     (*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3a0) & 0x8000) == 0)) {
    iVar2 = (**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 0x10))
                      ((*(u8 **)ext::DAT_1807a8cb0) + 0x20,0xffffffff);
    if (-1 < iVar2) {
      uVar3 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
      plVar5 = (s64 *)((s64 *)((s64)iVar2 * 0x70 + *(s64 *)(puVar1 + 0x28)));
      ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
      if (plVar5[3] != 0) {
        plVar5[3] = 0;
      }
      lVar4 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1804a6660)), (u64)(((u8 *)ext::DAT_1807af518)), (int)(uVar3)));
      plVar5[3] = lVar4;
      ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
      ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
    }
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    ((u64(*)(u32))ext::FUN_180170830)(0x20030);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804c2d90)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807af518[]; extern u8 DAT_180b205c0[]; void FUN_180133280(); void FUN_180170830(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804a6660(); void FUN_1804c2ff0(); }
// FUNCTION: MAIN 0x1804c2e60
extern "C" void FUN_1804c2e60()
{
  u8 *puVar1;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  s64 *plVar5;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804c2ff0)), 0, 0xffffffff, 1);
  if (*(int *)(*(u8 **)ext::DAT_1807a8cb0) == 1) {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1006, 0, 0);
  }
  if (*(int *)(*(u8 **)ext::DAT_1807a8cb0) == 2) {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1007, 0, 0);
  }
  if ((2 < *(int *)(*(u8 **)ext::DAT_1807a8cb0)) &&
     (((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x100c, 0, 0), puVar1 = (*(u8 **)ext::DAT_1807a8cb0),
     (*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3a0) & 0x8000) == 0)) {
    iVar2 = (**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 0x10))
                      ((*(u8 **)ext::DAT_1807a8cb0) + 0x20,0xffffffff);
    if (-1 < iVar2) {
      uVar3 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
      plVar5 = (s64 *)((s64 *)((s64)iVar2 * 0x70 + *(s64 *)(puVar1 + 0x28)));
      ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
      if (plVar5[3] != 0) {
        plVar5[3] = 0;
      }
      lVar4 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_1804a6660)), (u64)(((u8 *)ext::DAT_1807af518)), (int)(uVar3)));
      plVar5[3] = lVar4;
      ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
      ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
    }
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    ((u64(*)(u32))ext::FUN_180170830)(0x20030);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804c2ff0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804c3130(); }
// FUNCTION: MAIN 0x1804c30b0
extern "C" void FUN_1804c30b0()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1804c3130)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1002, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_1804c3130)();
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f04[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_18017c270(); void FUN_1801c8770(); void FUN_1802df660(); void FUN_1802dfe00(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_1804c36d0(); }
// FUNCTION: MAIN 0x1804c31c0
extern "C" void FUN_1804c31c0()
{
  u32 *puVar1;
  u32 uVar2;
  int iVar3;
  s64 lVar4;
  u32 uVar5;
  s64 lVar6;
  float fVar7;
  ((u64(*)(s64))ext::FUN_1801c8770)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)));
  lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar6 + 0x35c), 0xfbffffff);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x80000);
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x39c), 0xffdfffff);
  lVar6 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80);
  D2_LOCKCAS2_OR(*(u32 *)(lVar6 + 0x35c), 0x10000000);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x3a0), 0x4000);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x20, '\x01');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x21, '\x01');
  lVar6 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x20, 0));
  *(u32 *)(lVar6 + 0xd2c) = 0;
  lVar6 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x21, 0));
  *(u64 *)(lVar6 + 0xd20) = 0;
  *(u64 *)(lVar6 + 0xd28) = 0;
  *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 4) = 0;
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0xc, 0);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804c36d0)), 0, 0xffffffff, 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x2a);
  if ((*(u8*)ext::DAT_180b65f04) != '\0') {
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80);
    ((u64(*)())ext::FUN_1804c36d0)();
  }
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x20, '\x01');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x21, '\x01');
  while ((((*(u8 **)ext::DAT_1807a9c20)[0x22] != '\0' || ((*(u8 **)ext::DAT_1807a9c20)[0x23] != '\0')) ||
         ((*(u8 **)ext::DAT_1807a9c20)[0x24] != '\0'))) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  }
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 10);
  lVar6 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x20, 0));
  *(u32 *)(lVar6 + 0xd2c) = 0x3f800000;
  lVar6 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x21, 0));
  *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) = *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) + 1;
  *(float *)(lVar6 + 0xd20) = (float)*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) * 0.5f;
  *(float *)(lVar6 + 0xd24) = (float)*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) * 0.5f;
  iVar3 = (int)(*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4));
  *(u32 *)(lVar6 + 0xd2c) = 0x3f800000;
  *(float *)(lVar6 + 0xd28) = (float)iVar3 * 0.5f;
  iVar3 = (int)(*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4));
  while (iVar3 < 6) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    lVar6 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x21, 0));
    *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) = *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) + 1;
    *(float *)(lVar6 + 0xd20) = (float)*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) * 0.5f;
    *(float *)(lVar6 + 0xd24) = (float)*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) * 0.5f;
    *(float *)(lVar6 + 0xd28) = (float)*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) * 0.5f;
    *(u32 *)(lVar6 + 0xd2c) = 0x3f800000;
    iVar3 = (int)(*(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4));
  }
  *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 4) = 0;
  while( true ) {
    lVar6 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x21, 0));
    *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) = *(int *)((*(u8 **)ext::DAT_1807a8cb0) + 4) + 1;
    fVar7 = (float)(*(float *)(lVar6 + 0xd20) - 0.05f);
    *(float *)(lVar6 + 0xd20) = fVar7;
    *(float *)(lVar6 + 0xd24) = *(float *)(lVar6 + 0xd24) - 0.05f;
    *(float *)(lVar6 + 0xd28) = *(float *)(lVar6 + 0xd28) - 0.05f;
    if (fVar7 < 1.0f) {
      *(u32 *)(lVar6 + 0xd20) = 0x3f800000;
      *(u32 *)(lVar6 + 0xd24) = 0x3f800000;
      *(u32 *)(lVar6 + 0xd28) = 0x3f800000;
    }
    fVar7 = (float)(*(float *)(lVar6 + 0xd2c) - 0.025f);
    *(float *)(lVar6 + 0xd2c) = fVar7;
    if (fVar7 < 0.0f) break;
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  }
  *(u32 *)(lVar6 + 0xd2c) = 0;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804c36d0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4eb54[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_1801bd480(); void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1802dfe00(); void FUN_1803f3bc0(); void FUN_1803f48d0(); }
// FUNCTION: MAIN 0x1804c36d0
extern "C" void FUN_1804c36d0()
{
  u32 *puVar1;
  u32 uVar2;
  u8 xo_AL;
  u32 uVar3;
  s64 lVar4;
  s64 *plVar5;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x80);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x20000);
  *(u16 *)((*(u8 **)ext::DAT_1807a90b8) + 0xa2) = 10;
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x20, '\x01');
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x21, '\x01');
  lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x20, 0));
  *(u32 *)(lVar4 + 0xd2c) = 0x3f800000;
  lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0x21, 0));
  *(u32 *)(lVar4 + 0xd20) = 0x3f800000;
  *(u32 *)(lVar4 + 0xd24) = 0x3f800000;
  *(u64 *)(lVar4 + 0xd28) = 0x3f800000;
  *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 4) = 0;
  xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
  *(u32 *)((*(u8 **)ext::DAT_1807a8cb0) + 8) = xo_AL + 400;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x39c), 0x800);
  (*(u32*)ext::DAT_180b4eb54) = 0x43;
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(7.82f), (float)(1170.5f), (float)(-10359.43f), 0.0f);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804c38e0(); }
// FUNCTION: MAIN 0x1804c3860
extern "C" void FUN_1804c3860()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1804c38e0)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1001, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_1804c38e0)();
  return;
}

// FUNCTION: MAIN 0x1804c4c90
extern "C" void FUN_1804c4c90(s64 *param_1, u64 param_2, int param_3)
{
  int iVar1;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1, param_2, param_3));
  if (iVar1 == 0x102) {
    if (param_3 == 10) {
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    }
    else if (param_3 == 0xc) {
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1804c51f0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b4eb38[]; extern u8 DAT_180b65ed0[]; void FUN_180170cf0(); void FUN_1802db310(); void FUN_1802df660(); void FUN_18048bc40(); void FUN_18048c8a0(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_18048c910(); void FUN_18048c970(); void FUN_1804c4f10(); void FUN_1804c5200(); }
// FUNCTION: MAIN 0x1804c5240
extern "C" void FUN_1804c5240()
{
  s64 lVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1804c4f10)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1804c51f0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1804c5200)));
  ((u64(*)(u64, int, u8))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x1a, 0x1f);
  ((u64(*)(u64, int, u8))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x1b, 0x1f);
  ((u64(*)(u64, int, u8))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x1c, 0x1f);
  ((u64(*)(u64, int, u8))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x1d, 0x1f);
  ((u64(*)(u64, int, u8))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x1e, 0x1f);
  ((u64(*)(u64, int, u8))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x22, 0);
  ((u64(*)(u64, int, u8))ext::FUN_18048c910)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x19, 0x24);
  ((u64(*)(u64, int))ext::FUN_18048c8a0)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x24);
  ((u64(*)(u64, char))ext::FUN_18048c970)((u64)(((u8 *)ext::DAT_180b65ed0)), '\x01');
  (*(u32*)ext::DAT_180b4eb38) = (*(u32*)ext::DAT_180b4eb38) | 0x80000000;
  ((u32(*)(s64, int))ext::FUN_180170cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 1);
  lVar1 = (s64)(((s64(*)(int, u64, float))ext::FUN_1802db310)(0x807, 0, (float)(-1.0f)));
  if (lVar1 != 0) {
    *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) | 0x8000;
  }
  xo_RAX = (s64)(((u64(*)(u64, u16, u8))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe0c, 0));
  if (xo_RAX != 0) {
    *(u32 *)(xo_RAX + 0xd84) = 3;
    *(u16 *)(xo_RAX + 0xd70) = 2;
  }
  xo_RAX_00 = (s64)(((u64(*)(u64, u16, u8))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe0d, 0));
  if (xo_RAX_00 != 0) {
    *(u32 *)(xo_RAX_00 + 0xd84) = 3;
    *(u16 *)(xo_RAX_00 + 0xd70) = 1;
  }
  xo_RAX_01 = (s64)(((u64(*)(u64, u16, u8))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe0e, 0));
  if (xo_RAX_01 != 0) {
    *(u32 *)(xo_RAX_01 + 0xd84) = 3;
    *(u16 *)(xo_RAX_01 + 0xd70) = 1;
  }
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xb11, 8, 0));
  if (lVar1 != 0) {
    *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) | 2;
  }
  return;
}

namespace ext { extern u8 DAT_180b699b0[]; void FUN_1804ad580(); void FUN_1804ad5a0(); }
// FUNCTION: MAIN 0x1804c5440
extern "C" void FUN_1804c5440()
{
  ((u64(*)(s64, u8))ext::FUN_1804ad5a0)((s64)(((u8 *)ext::DAT_180b699b0)), 0x12);
  ((u64(*)(s64))ext::FUN_1804ad580)((s64)(((u8 *)ext::DAT_180b699b0)));
  return;
}

namespace ext { extern u8 DAT_180b4eb38[]; extern u8 DAT_180b65f18[]; void FUN_18020b1a0(); void FUN_1802df660(); }
// FUNCTION: MAIN 0x1804c5cb0
extern "C" void FUN_1804c5cb0(int param_1)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0xb71, 5, 0));
  (*(u32*)ext::DAT_180b4eb38) = (*(u32*)ext::DAT_180b4eb38) & 0x7fffffff;
  if (param_1 == 9) {
    (*(u32*)ext::DAT_180b65f18) = (*(u32*)ext::DAT_180b65f18) | 0x20;
  }
  else if (param_1 - 10U < 3) {
    (*(u32*)ext::DAT_180b65f18) = (*(u32*)ext::DAT_180b65f18) & 0xffffffdf;
    *(u32 *)(lVar1 + 0x10ec) = *(u32 *)(lVar1 + 0x10ec) & 0xfbffffff | 0x8020000;
    ((u64(*)(s64))ext::FUN_18020b1a0)((s64)(lVar1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_180389440(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180437940(); void FUN_180439e90(); void FUN_1804567c0(); void FUN_180482240(); void FUN_18048c720(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x1804c62a0
extern "C" void FUN_1804c62a0()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  u32 *puVar4;
  u64 uVar5;
  u16 uVar6;
  puVar4 = (u32 *)((u32 *)((u8 *(*)(s64, u16))ext::FUN_180437940)((s64)(((u8 *)ext::DAT_180b321c0)), 0x102));
  if ((*puVar4 >> 0x1c & 1) != 0) {
    puVar4 = (u32 *)((u32 *)((u8 *(*)(s64, u16))ext::FUN_180437940)((s64)(((u8 *)ext::DAT_180b321c0)), 0x102));
    D2_LOCKCAS2_AND(*puVar4, 0xefffffff);
    ((u64(*)())ext::FUN_180389440)();
    lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x3c4), 1);
  }
  lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c0) >> 0x19 & 1) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x3c0), 0x2000000);
    uVar6 = (u16)((u16)((u32)*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c0) >> 0x1e) & 1 | 0x1012);
  }
  else if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c0) >> 0x18 & 1) == 0) {
    ((u64(*)(u32))ext::FUN_180170830)(0x30027);
    uVar6 = (u16)(0x1014);
  }
  else {
    ((u64(*)(u32))ext::FUN_180170830)(0x30028);
    uVar6 = (u16)(0x1015);
  }
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x21);
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0));
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  if ((*(u8 **)ext::DAT_1807a9c20)[0x25] != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
  }
  ((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804b0960)();
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6d6e8[]; void FUN_1801993f0(); void FUN_180211b20(); void FUN_1803ed010(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_18043b3a0(); void FUN_1804561d0(); void FUN_18048c720(); void FUN_1804afdc0(); void FUN_1804b3920(); void FUN_1804c7d80(); }
// FUNCTION: MAIN 0x1804c64a0
extern "C" void FUN_1804c64a0()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  s64 lVar5;
  u32 uVar6;
  int iVar7;
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 10);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xb);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x3cc), 4);
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) & 0x10) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x3bc), 0x10);
    ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 7);
  }
  if (*(s64 *)((*(u64*)ext::DAT_180b6d6e8) + 0xd8) != 0) {
    *(u32 *)(*(s64 *)((*(u64*)ext::DAT_180b6d6e8) + 0xd8) + 0xe38) = 1;
  }
  if (*(s64 *)((*(u64*)ext::DAT_180b6d6e8) + 0xe8) != 0) {
    ((u64(*)(s64))ext::FUN_180211b20)((s64)(*(s64 *)((*(u64*)ext::DAT_180b6d6e8) + 0xe8)));
  }
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 6, '\0');
  ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 7, '\x01');
  ((u64(*)(s64, u32, int))ext::FUN_1804afdc0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), 0, 300);
  ((u64(*)(s64))ext::FUN_1804b3920)((s64)((*(u64*)ext::DAT_180b6d6e8)));
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0xc);
  ((u64(*)(u16))ext::FUN_18043b3a0)(0x14);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar7 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804c7d80)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar7));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481cc0(); void FUN_180482240(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x1804c6630
extern "C" void FUN_1804c6630()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1043, (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b65ed0[]; void FUN_180389440(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180437940(); void FUN_18048c720(); void FUN_1804cd560(); }
// FUNCTION: MAIN 0x1804c66f0
extern "C" void FUN_1804c66f0()
{
  u32 uVar1;
  u32 uVar2;
  u64 uVar3;
  u32 *puVar4;
  uVar3 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  puVar4 = (u32 *)((u32 *)((u8 *(*)(s64, u16))ext::FUN_180437940)((s64)(((u8 *)ext::DAT_180b321c0)), 0x102));
  D2_LOCKCAS2_AND(*puVar4, 0xefffffff);
  ((u64(*)())ext::FUN_180389440)();
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804cd560)), 0, 0xffffffff, 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1047, (u64)(uVar3), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 7);
  ((u64(*)())ext::FUN_1804cd560)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6a9b0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1804af670(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x1804c6800
extern "C" void FUN_1804c6800()
{
  u64 uVar1;
  u64 uVar2;
  uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
  uVar2 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar2), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(((char)uVar1 != '\0') + 0x1064), (u64)(uVar2), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804b0960)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180482240(); void FUN_1804ccc90(); }
// FUNCTION: MAIN 0x1804c68d0
extern "C" void FUN_1804c68d0()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  uVar3 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar3), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1067, (u64)(uVar3), 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804ccc90)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1804561d0(); void FUN_180481b20(); void FUN_180482240(); void FUN_1804ccc90(); }
// FUNCTION: MAIN 0x1804c6970
extern "C" void FUN_1804c6970()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  uVar3 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar3), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1069, (u64)(uVar3), 0);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804ccc90)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1802df660(); void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_1804ca3f0(); }
// FUNCTION: MAIN 0x1804c6a10
extern "C" void FUN_1804c6a10()
{
  u64 uVar1;
  s64 lVar2;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  lVar2 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x518, 0, 0));
  if (lVar2 != 0) {
    *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 2;
  }
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804ca3f0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x106d, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar2 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x518, 0, 0));
  if (lVar2 != 0) {
    *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) & 0xfffffffd;
  }
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1804ca2a0(); }
// FUNCTION: MAIN 0x1804c6d40
extern "C" void FUN_1804c6d40()
{
  u64 uVar1;
  u16 uVar2;
  u32 uVar3;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  uVar3 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c4) & 0x10);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804ca2a0)), (u64)((u64)(uVar3 == 0)), 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  uVar2 = (u16)(0x1078);
  if (uVar3 == 0) {
    uVar2 = (u16)(0x1082);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(int))ext::FUN_1804ca2a0)((int)((u32)(uVar3 == 0)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x1804c6e20
extern "C" void FUN_1804c6e20()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1073, (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; void FUN_1803f0110(); void FUN_1803f1790(); void FUN_1803f48d0(); void FUN_1803f57d0(); }
// FUNCTION: MAIN 0x1804c6ee0
extern "C" void FUN_1804c6ee0()
{
  u32 *puVar1;
  u32 uVar2;
  float *pfVar3;
  s64 lVar4;
  u32 uVar5;
  s64 lVar6;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  lVar6 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 8, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10ec, (u64)(lVar6), (u64)(lVar6));
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3cc) & 0x200000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x3cc), 0x200000);
    pfVar3 = (float *)(*(float **)(lVar6 + 0xa8));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(*pfVar3), (float)(pfVar3[1] + 10.0f), (float)(pfVar3[2]), (float)(1.0f));
    ((u64(*)(u64, u32, u64, char))ext::FUN_1803f1790)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 10, (u64)(local_18), '\0');
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2c4[]; void FUN_1803edf40(); void FUN_1803edf90(); void FUN_1803f0110(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180439d60(); void FUN_1804af670(); void FUN_1804cb9c0(); }
// FUNCTION: MAIN 0x1804c6fc0
extern "C" void FUN_1804c6fc0()
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  u64 uVar4;
  lVar3 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 6, 0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x11e8), 0x2000000);
  ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(lVar3 + 0x1070), '\0');
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x40000000);
  uVar4 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x20a);
  ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 5);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804cb9c0)), 0, (u32)((u32)(*(u16*)ext::DAT_180b6b240) << 0x10 | 2), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(0x108c - (u16)((char)uVar4 != '\0')), (u64)(lVar3), (u64)(lVar3));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  ((u64(*)())ext::FUN_1804cb9c0)();
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b6d6e8[]; void FUN_18019d7f0(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f57d0(); void FUN_1804567c0(); }
// FUNCTION: MAIN 0x1804c7130
extern "C" void FUN_1804c7130()
{
  s64 lVar1;
  u8 bVar2;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  lVar1 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 7, 0));
  bVar2 = (u8)(0xf - *(char *)((*(u64*)ext::DAT_180b6d6e8) + 0xc0));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_18), (u64)(*(u8 **)(lVar1 + 0xa8)));
  ((u64(*)(u64, u16))ext::FUN_18019d7f0)((u64)(local_18), (u16)((u16)bVar2));
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0xf);
  *(u32 *)((*(u8 **)ext::DAT_18079bef8) + 0x2cc) = (u32)bVar2;
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10fc, (u64)(lVar1), (u64)(lVar1));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1804561d0(); void FUN_1804b4740(); }
// FUNCTION: MAIN 0x1804c71e0
extern "C" void FUN_1804c71e0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u16 uVar4;
  u32 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3cc) & 0x20000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3cc), 0x20000000);
    uVar4 = (u16)(0x1101);
  }
  else {
    uVar4 = (u16)(0x10f7);
  }
  ((u64(*)(u16))ext::FUN_1804b4740)((u16)(uVar4));
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6a9b0[]; void FUN_1803f0110(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1803f57d0(); void FUN_180437940(); void FUN_1804561d0(); void FUN_1804af670(); }
// FUNCTION: MAIN 0x1804c7250
extern "C" void FUN_1804c7250()
{
  u32 uVar1;
  u32 uVar2;
  u64 uVar3;
  u32 *puVar4;
  u64 uVar5;
  uVar3 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 6, 0));
  puVar4 = (u32 *)((u32 *)((u8 *(*)(s64, u16))ext::FUN_180437940)((s64)(((u8 *)ext::DAT_180b321c0)), 0x102));
  if ((*puVar4 >> 0x1b & 1) == 0) {
    puVar4 = (u32 *)((u32 *)((u8 *(*)(s64, u16))ext::FUN_180437940)((s64)(((u8 *)ext::DAT_180b321c0)), 0x102));
    D2_LOCKCAS2_OR(*puVar4, 0x8000000);
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x108f, (u64)(uVar3), (u64)(uVar3));
    ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  }
  else {
    uVar5 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(0x1091 - (u16)((char)uVar5 != '\0')), (u64)(uVar3), (u64)(uVar3));
    ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  }
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6d6f0[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_1804cb100(); void FUN_1804cb160(); }
// FUNCTION: MAIN 0x1804c7380
extern "C" void FUN_1804c7380()
{
  char cVar1;
  u32 uVar2;
  s64 lVar3;
  u8 *puVar4;
  s64 lVar5;
  int iVar6;
  u32 uVar7;
  u16 uVar8;
  lVar5 = (s64)((*(u64*)ext::DAT_180b6d6f0));
  lVar3 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x318));
  cVar1 = (char)(*(char *)((*(u64*)ext::DAT_180b6d6f0) + 0x18));
  uVar7 = (u32)((u32)*(u8 *)(lVar3 + 0xe38));
  if (cVar1 == '\x01') {
    uVar2 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b6d6f0) + 0x10));
    if (uVar7 != uVar2) {
      if (uVar2 == 8) {
        if (uVar7 != 9) {
LAB_1804c75f0:
          *(u32 *)((*(u64*)ext::DAT_180b6d6f0) + 0x14) = uVar7;
          *(u8 *)(lVar5 + 0x18) = 2;
          ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804cb100)), 0, 0xffffffff, 1);
          ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(lVar3), 0);
          uVar8 = (u16)(0x1103);
          goto LAB_1804c7587;
        }
      }
      else if ((uVar2 != 9) || (uVar7 != 8)) goto LAB_1804c75f0;
    }
LAB_1804c7564:
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804cb100)), 0, 0xffffffff, 1);
    ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(lVar3), 0);
    uVar8 = (u16)(0x1102);
  }
  else if (cVar1 == '\x02') {
    uVar2 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b6d6f0) + 0x10));
    if (uVar7 != uVar2) {
      if (uVar2 == 8) {
        if (uVar7 != 9) {
LAB_1804c7464:
          uVar2 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b6d6f0) + 0x14));
          if (uVar7 != uVar2) {
            if (uVar2 == 8) {
              if (uVar7 != 9) {
LAB_1804c7482:
                *(u8 *)((*(u64*)ext::DAT_180b6d6f0) + 0x18) = 3;
                ((u64(*)(u32))ext::FUN_180170830)(0x3000c);
                ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804cb100)), 1, 0xffffffff, 1);
                ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(lVar3), 0);
                ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1106, 0, 0);
                ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
                puVar4 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
                iVar6 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804cb160)), 0xffffffff));
                ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar4), (int)(iVar6));
                goto LAB_1804c75a2;
              }
            }
            else if ((uVar2 != 9) || (uVar7 != 8)) goto LAB_1804c7482;
          }
        }
      }
      else if ((uVar2 != 9) || (uVar7 != 8)) goto LAB_1804c7464;
    }
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804cb100)), 0, 0xffffffff, 1);
    ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(lVar3), 0);
    uVar8 = (u16)(0x1104);
  }
  else {
    if (cVar1 != '\x03') {
      *(u32 *)((*(u64*)ext::DAT_180b6d6f0) + 0x10) = (u32)*(u8 *)(lVar3 + 0xe38);
      *(u8 *)(lVar5 + 0x18) = 1;
      goto LAB_1804c7564;
    }
    ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804cb100)), 0, 0xffffffff, 1);
    ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(lVar3), 0);
    uVar8 = (u16)(0x1105);
  }
LAB_1804c7587:
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar8), 0, 0);
LAB_1804c75a2:
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x1804c7640
extern "C" void FUN_1804c7640()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1109, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x1804c7930
extern "C" void FUN_1804c7930()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  *(u32 *)((*(u8 **)ext::DAT_18079bef8) + 0x2e4) = 0xa92;
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x111d, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_1804b0960)();
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6d6e8[]; void FUN_18017c270(); void FUN_1804af300(); void FUN_1804afdc0(); }
// FUNCTION: MAIN 0x1804c8700
extern "C" void FUN_1804c8700()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u8 uVar4;
  u32 uVar5;
  ((u64(*)(s64, u32, int))ext::FUN_18017c270)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), 0x16, 0);
  uVar4 = (u8)(((u8(*)(u64, u32))ext::FUN_1804af300)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
  ((u64(*)(s64, u32, int))ext::FUN_1804afdc0)((s64)((u64)(((u8 *)ext::DAT_180b6a9b0))), (u32)((int)(uVar4)), 0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfffffff7);
  if (*(char *)((*(u64*)ext::DAT_180b6d6e8) + 0x110) == '\0') {
    D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xfffff7ff);
  }
  return;
}

namespace ext { extern u8 DAT_1806b48bc[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1803ed010(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1804b0930(); }
// FUNCTION: MAIN 0x1804c8b70
extern "C" void FUN_1804c8b70()
{
  u32 *puVar1;
  u8 bVar2;
  u32 uVar3;
  s64 lVar4;
  u32 uVar5;
  u64 xo_RAX;
  bVar2 = (u8)(*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3c3));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x3bc), 0x10);
  ((u64(*)(s64, short))ext::FUN_1803ed010)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 7);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0930)), 0, 0xffffffff, 1);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b48bc))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(~(u16)bVar2 & 2 | 0x10f1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1806b48bc[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6d6e8[]; void FUN_1801b19e0(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_180437840(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_1804b0930(); }
// FUNCTION: MAIN 0x1804c8ca0
extern "C" void FUN_1804c8ca0()
{
  u64 uVar1;
  u64 xo_RAX;
  u16 uVar2;
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3cc) & 4) == 0) {
    uVar2 = (u16)((u16)((u32)*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c0) >> 0x19) & 1 | 0x10de);
  }
  else {
    if (0 <= *(char *)((*(u64*)ext::DAT_180b6d6e8) + 0xf0)) {
      uVar1 = (u64)(((u64(*)(s64 *, int))ext::FUN_180437840)((s64 *)(((u8 *)ext::DAT_180b321c0)), (int)((int)*(char *)((*(u64*)ext::DAT_180b6d6e8) + 0xf0))));
      if ((char)uVar1 == '\0') {
        uVar2 = (u16)(0x10e0);
        goto LAB_1804c8cfe;
      }
    }
    uVar2 = (u16)(0x10e1);
  }
LAB_1804c8cfe:
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0930)), 0, 0xffffffff, 1);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b48bc))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((d2cVec *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180482200(); void FUN_1804c8e90(); }
// FUNCTION: MAIN 0x1804c8dd0
extern "C" void FUN_1804c8dd0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3bc), 0x200);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804c8e90)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x110a, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180482200)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_18067d590[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_180389440(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180437940(); void FUN_1804567c0(); void FUN_180481a10(); void FUN_1804c9190(); }
// FUNCTION: MAIN 0x1804c8ec0
extern "C" void FUN_1804c8ec0()
{
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  u64 xo_RAX;
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x1e);
  puVar3 = (u32 *)((u32 *)((u8 *(*)(s64, u16))ext::FUN_180437940)((s64)(((u8 *)ext::DAT_180b321c0)), 0x102));
  D2_LOCKCAS2_AND(*puVar3, 0xefffffff);
  ((u64(*)())ext::FUN_180389440)();
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804c9190)), 0, 0xffffffff, 1);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_18067d590))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x110c, 0, 0);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) & 0x200) != 0) {
    ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x110d, 0, 0);
  }
  ((u64(*)())ext::FUN_1804c9190)();
  return;
}

namespace ext { extern u8 DAT_1806b48b4[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; void FUN_1801b19e0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_180481a10(); void FUN_1804c95a0(); }
// FUNCTION: MAIN 0x1804c9190
extern "C" void FUN_1804c9190()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  u64 xo_RAX;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3bc), 0x40);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80);
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x35c), 0xdfffffff);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b48b4))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(u32))ext::FUN_1804c95a0)(0);
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2a0[]; void FUN_180198670(); void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804567c0(); void FUN_18048c720(); void FUN_1804c93d0(); }
// FUNCTION: MAIN 0x1804c9290
extern "C" void FUN_1804c9290()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3bc), 0x40000);
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804c93d0)), 0, 0xffffffff, 0);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x5a);
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1111, 0, 0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffff7f);
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x35c), 0xf7ffffff);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 6);
  ((u64(*)())ext::FUN_1804c93d0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); void FUN_1803f0650(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1803f5b00(); void FUN_180439e90(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180481cc0(); void FUN_1804c8810(); }
// FUNCTION: MAIN 0x1804c93d0
extern "C" void FUN_1804c93d0()
{
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  u32 uVar4;
  u32 uVar5;
  s64 *plVar6;
  s64 lVar7;
  plVar6 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffff7f);
  D2_LOCKCAS2_AND(*(u32 *)(lVar7 + 0x35c), 0xf7ffffff);
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar6), (float)(1074.25f), (float)(121.13f), (float)(756.18f), 0.5699999928474426f);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x1000);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, int, int))ext::FUN_1803f5b00)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 1);
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xffffefff);
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x3bc), 0x20000);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar5 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar6 = (s64 *)(*(s64 **)(puVar3 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar6));
  *(u8 *)(plVar6[3] + 0xc) = 0;
  lVar7 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1804c8810)), (int)(uVar5)));
  plVar6[3] = lVar7;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar6));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar6));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f4730(); void FUN_1803f5170(); void FUN_1804c95a0(); }
// FUNCTION: MAIN 0x1804c9a40
extern "C" void FUN_1804c9a40(u32 param_1)
{
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u64))ext::FUN_1803f4730)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0);
  ((u64(*)(u64))ext::FUN_1804c95a0)((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ef8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1803ee0a0(); void FUN_1803f48d0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1804ca100
extern "C" void FUN_1804ca100()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  s64 lVar5;
  s64 lVar6;
  lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  lVar3 = (s64)((*(u64*)ext::DAT_180af7ef8));
  lVar6 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x518, 0, 0));
  *(u32 *)(lVar5 + 0xd40) = *(u32 *)(lVar5 + 0xd40) & 0xfffffffd;
  if (lVar3 != 0) {
    puVar1 = (u32 *)((u32 *)(lVar3 + 0xd40));
    *puVar1 = *puVar1 & 0xfffffffd;
  }
  if (lVar6 != 0) {
    *(u32 *)(lVar6 + 0xd40) = *(u32 *)(lVar6 + 0xd40) & 0xfffffffd;
  }
  ((u64(*)(s64 *, short))ext::FUN_1803ee0a0)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x205);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xdfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfdffffff);
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3c4), 0x40);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180482240(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x1804ca200
extern "C" void FUN_1804ca200()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 3, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1083, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804b0960)();
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66800[]; void FUN_1803f0650(); void FUN_1803f48d0(); void FUN_180437940(); void FUN_18044a160(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_180481b20(); void FUN_18049ee80(); void FUN_1804ca200(); }
// FUNCTION: MAIN 0x1804ca2a0
extern "C" void FUN_1804ca2a0(int param_1)
{
  D2Buf<56> d2fr_38_b;
  u32 uVar1;
  s64 *plVar2;
  u8 *puVar3;
  u32 uVar4;
  u32 uVar5;
  u64 uVar6;
  u64 uVar7;
  u32 *puVar8;
  s64 lVar9;
  u8 *const local_38 = (u8 *)((u8 *)d2fr_38_b.w);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_38_b.w + 16);
  uVar6 = (u64)(((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(-3.14f), (float)(0.0f), (float)(1.0f)));
  uVar7 = (u64)(((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(2763.0f), (float)(-10000.0f), (float)(-21.0f), (float)(1.0f)));
  ((u64(*)(u64, u32, u64, u64, u8))ext::FUN_18049ee80)((u64)(((u8 *)ext::DAT_180b66800)), 0x5c, (u64)(uVar7), (u64)(uVar6), 0);
  ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x5a, 0);
  puVar8 = (u32 *)((u32 *)((u8 *(*)(s64, u16))ext::FUN_180437940)((s64)(((u8 *)ext::DAT_180b321c0)), 0x102));
  D2_LOCKCAS2_OR(*puVar8, 0x4000000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  if (param_1 == 1) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x3c);
    puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    uVar5 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
    plVar2 = (s64 *)(*(s64 **)(puVar3 + 0x30));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar2));
    *(u8 *)(plVar2[3] + 0xc) = 0;
    lVar9 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1804ca200)), (int)(uVar5)));
    plVar2[3] = lVar9;
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar2));
    ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar2));
  }
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; void FUN_180170690(); void FUN_1803f0650(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804ca860(); }
// FUNCTION: MAIN 0x1804ca7f0
extern "C" void FUN_1804ca7f0()
{
  s64 lVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  ((u64(*)(s64))ext::FUN_180170690)((s64)(((u8 *)ext::DAT_1808909c0)));
  if (openkami::CheatHooksOn())
    openkami::OnBrushMaskRestored();
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  lVar1 = (s64)(*(s64 *)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(lVar1));
  *(u8 *)(*(s64 *)(lVar1 + 0x18) + 0xc) = 0;
  uVar4 = (u64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1804ca860)), (int)(uVar3)));
  *(u64 *)(lVar1 + 0x18) = uVar4;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(lVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)(lVar1));
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671248[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1802dbac0(); void FUN_1803ef3c0(); void FUN_1803f0850(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804cd920(); }
// FUNCTION: MAIN 0x1804cb040
extern "C" void FUN_1804cb040()
{
  u8 *puVar1;
  int iVar2;
  s64 lVar3;
  s64 lVar4;
  d2cVec *this_;
  float fVar5;
  d2cVec local_18;
  lVar3 = (s64)(((u64(*)(s64 *, int))ext::FUN_1803f0850)((s64 *)(((u8 *)ext::DAT_180af7ee0)), 0x429));
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c4) >> 0x12 & 1) != 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c4) >> 0x10 & 1) == 0)) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)))
     && (lVar3 != 0)) {
    this_ = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar4 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(lVar3 + 0xa8))));
    fVar5 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(this_)));
    if (fVar5 <= 60.0f) {
      ((u64(*)(u32))ext::FUN_180170830)(0x3004f);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804cd920)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f48d0(); void FUN_180481b20(); void FUN_1804cb160(); }
// FUNCTION: MAIN 0x1804cb100
extern "C" void FUN_1804cb100(int param_1)
{
  u8 *puVar1;
  u32 uVar2;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (param_1 != 0) {
    uVar2 = (u32)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804cb160)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)(puVar1), (int)(uVar2));
  }
  ((u64(*)(s64))ext::FUN_180481b20)((s64)(((u8 *)ext::DAT_180b661e0)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1);
  return;
}

namespace ext { extern u8 DAT_1806b48b8[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1801c9460(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_180481a10(); void FUN_1804b0930(); }
// FUNCTION: MAIN 0x1804cb3b0
extern "C" void FUN_1804cb3b0()
{
  u64 xo_RAX;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0930)), 0, 0xffffffff, 1);
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(((u8 *)ext::DAT_1806b48b8))));
  ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  ((u64(*)(s64, u8))ext::FUN_1801c9460)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x10c8, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804b0930)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x1804cb470
extern "C" void FUN_1804cb470()
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0x10cb);
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) & 0x4000) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c4) >> 0x10 & 1) == 0)) {
    uVar1 = (u32)(0x10cb);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c4) >> 0x11 & 1) == 0) {
      uVar1 = (u32)(0x10cc);
    }
  }
  uVar2 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar1), 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar2,0xffffffff)), 1);
  ((u64(*)())ext::FUN_1804b0960)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x1804cb520
extern "C" void FUN_1804cb520()
{
  u16 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3c8) & 0x80) == 0) ||
     (uVar1 = 0x10ca, (*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c4) & 0x40000) != 0)) {
    uVar1 = (u16)(0x10c9);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804b0960)();
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; void FUN_1801993f0(); void FUN_1802dfe00(); void FUN_1804af670(); }
// FUNCTION: MAIN 0x1804cbaf0
extern "C" void FUN_1804cbaf0()
{
  u64 uVar1;
  char cVar2;
  if (*(int *)((*(u64*)ext::DAT_180b205c0) + 0x3d0) < 0) {
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x1e, '\x01');
    uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
    if ((char)uVar1 == '\0') {
      ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x20, '\x01');
      cVar2 = (char)('\x01');
      goto LAB_1804cbb53;
    }
  }
  else {
    ((u64(*)(s64, u32, char))ext::FUN_1801993f0)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x1e, '\0');
  }
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x20, '\0');
  cVar2 = (char)('\0');
LAB_1804cbb53:
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x21, (char)(cVar2));
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x22, '\0');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b6d6e8[]; void FUN_1801bd480(); void FUN_1804561d0(); void FUN_1804567c0(); }
// FUNCTION: MAIN 0x1804cbb70
extern "C" void FUN_1804cbb70()
{
  float *pfVar1;
  float fVar2;
  u32 xo_EAX;
  s64 lVar3;
  lVar3 = (s64)((*(u64*)ext::DAT_180b6d6e8));
  *(float *)(*(s64 *)((*(u64*)ext::DAT_180b6d6e8) + 0x40) + 0xd20) =
       *(float *)(*(s64 *)((*(u64*)ext::DAT_180b6d6e8) + 0x40) + 0xd20) + 0.5f;
  *(float *)(*(s64 *)(lVar3 + 0x40) + 0xd24) =
       *(float *)(*(s64 *)(lVar3 + 0x40) + 0xd24) + 0.5f;
  *(float *)(*(s64 *)(lVar3 + 0x40) + 0xd28) =
       *(float *)(*(s64 *)(lVar3 + 0x40) + 0xd28) + 0.5f;
  *(u32 *)(*(s64 *)(lVar3 + 0x40) + 0xd2c) = 0x3f800000;
  fVar2 = (float)(*(float *)(*(s64 *)(lVar3 + 0x40) + 0xd20));
  while (fVar2 <= 3.0f) {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    lVar3 = (s64)((*(u64*)ext::DAT_180b6d6e8));
    *(float *)(*(s64 *)((*(u64*)ext::DAT_180b6d6e8) + 0x40) + 0xd20) =
         *(float *)(*(s64 *)((*(u64*)ext::DAT_180b6d6e8) + 0x40) + 0xd20) + 0.5f;
    *(float *)(*(s64 *)(lVar3 + 0x40) + 0xd24) =
         *(float *)(*(s64 *)(lVar3 + 0x40) + 0xd24) + 0.5f;
    *(float *)(*(s64 *)(lVar3 + 0x40) + 0xd28) =
         *(float *)(*(s64 *)(lVar3 + 0x40) + 0xd28) + 0.5f;
    *(u32 *)(*(s64 *)(lVar3 + 0x40) + 0xd2c) = 0x3f800000;
    fVar2 = (float)(*(float *)(*(s64 *)(lVar3 + 0x40) + 0xd20));
  }
  while( true ) {
    *(float *)(*(s64 *)(lVar3 + 0x40) + 0xd20) =
         *(float *)(*(s64 *)(lVar3 + 0x40) + 0xd20) - 0.05f;
    *(float *)(*(s64 *)(lVar3 + 0x40) + 0xd24) =
         *(float *)(*(s64 *)(lVar3 + 0x40) + 0xd24) - 0.05f;
    *(float *)(*(s64 *)(lVar3 + 0x40) + 0xd28) =
         *(float *)(*(s64 *)(lVar3 + 0x40) + 0xd28) - 0.05f;
    pfVar1 = (float *)((float *)(*(s64 *)(lVar3 + 0x40) + 0xd20));
    if (*pfVar1 <= 1.0f && *pfVar1 != 1.0f) {
      *(u32 *)(*(s64 *)(lVar3 + 0x40) + 0xd20) = 0x3f800000;
      *(u32 *)(*(s64 *)(lVar3 + 0x40) + 0xd24) = 0x3f800000;
      *(u32 *)(*(s64 *)(lVar3 + 0x40) + 0xd28) = 0x3f800000;
    }
    *(float *)(*(s64 *)(lVar3 + 0x40) + 0xd2c) =
         *(float *)(*(s64 *)(lVar3 + 0x40) + 0xd2c) - 0.025f;
    pfVar1 = (float *)((float *)(*(s64 *)(lVar3 + 0x40) + 0xd2c));
    if (*pfVar1 <= 0.0f && *pfVar1 != 0.0f) break;
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    lVar3 = (s64)((*(u64*)ext::DAT_180b6d6e8));
  }
  *(u32 *)(*(s64 *)(lVar3 + 0x40) + 0xd2c) = 0;
  xo_EAX = (u32)(((u64(*)())ext::FUN_1801bd480)());
  *(u32 *)((*(u64*)ext::DAT_180b6d6e8) + 0x58) = (xo_EAX & 0x1f) + 0x5a;
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f57d0(); }
// FUNCTION: MAIN 0x1804cbdd0
extern "C" void FUN_1804cbdd0()
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 6, 0));
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1092, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6a9b0[]; void FUN_1802dbac0(); void FUN_18044ae30(); void FUN_18044b750(); void FUN_18044c1c0(); void FUN_1804af670(); }
// FUNCTION: MAIN 0x1804cbed0
extern "C" void FUN_1804cbed0()
{
  D2Buf<40> d2fr_28_b;
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  u64 uVar4;
  d2cVec *pcVar5;
  char cVar6;
  u32 uVar7;
  float fVar8;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  if ((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc3c) & 0x4000000) == 0) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) >> 0x12 & 1) != 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) >> 0x1e & 1) == 0)) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_28), (float)(2286.3f), (float)(-457.0f), (float)(1626.1f), (float)(1.0f));
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    uVar7 = (u32)(1);
    uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c4));
    if ((uVar1 >> 0x11 & 1) == 0) {
      if ((uVar1 >> 10 & 1) == 0) {
        if ((uVar1 >> 0xd & 1) == 0) {
          if ((uVar1 >> 0xf & 1) != 0) {
            uVar4 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
            if ((char)uVar4 != '\0') {
              pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_28), (u64)(&local_18), (u64)(*(d2cVec **)(lVar3 + 0xa8))));
              fVar8 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(pcVar5)));
              uVar7 = (u32)(1);
              if (fVar8 <= 280.0f) {
                uVar7 = (u32)(0x40);
              }
            }
          }
        }
        else {
          uVar4 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
          if ((char)uVar4 != '\0') {
            pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_28), (u64)(&local_18), (u64)(*(d2cVec **)(lVar3 + 0xa8))));
            fVar8 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(pcVar5)));
            if (fVar8 <= 280.0f) {
              uVar7 = (u32)(2);
            }
          }
        }
      }
    }
    else {
      uVar7 = (u32)(0x20);
    }
    uVar2 = (u32)(((u32(*)(s64, u32))ext::FUN_18044b750)((s64)(((u8 *)ext::DAT_180b4dff0)), (u32)(uVar7)));
    if ((char)uVar2 == '\0') {
      ((u64(*)(s64, u32, float))ext::FUN_18044c1c0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), (u32)(uVar7), 40.0f);
    }
    if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) & 0x40000) == 0) ||
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c4) & 0x80000) == 0)) {
      ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\0', 1);
      cVar6 = (char)('\x01');
    }
    else {
      ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\x01', 1);
      cVar6 = (char)('\0');
    }
    ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), (char)(cVar6), 2);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1802db310(); void FUN_1802dbac0(); void FUN_1802f4220(); void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_180481b20(); void FUN_1804ccc30(); }
// FUNCTION: MAIN 0x1804ccb10
extern "C" void FUN_1804ccb10()
{
  u32 uVar1;
  u64 uVar2;
  s64 lVar3;
  u16 uVar4;
  ((u64(*)())ext::FUN_1802dbac0)();
  uVar2 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c4));
  uVar4 = (u16)(0x1061);
  if ((uVar1 & 0x10) != 0) {
    uVar4 = (u16)(0x1062);
  }
  if ((uVar1 >> 8 & 1) != 0) {
    uVar4 = (u16)(0x1062);
  }
  if ((uVar1 & 0x80) != 0) {
    uVar4 = (u16)(0x1062);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804ccc30)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar4), (u64)(uVar2), (u64)(uVar2));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  lVar3 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  lVar3 = (s64)(((s64(*)(int, u64, float))ext::FUN_1802db310)(0x370, (u64)(*(u64 *)(lVar3 + 0xa8)), (float)(-1.0f)));
  if (lVar3 != 0) {
    ((u64(*)(s64))ext::FUN_1802f4220)((s64)(lVar3));
  }
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_18048c720(); void FUN_1804ccd20(); }
// FUNCTION: MAIN 0x1804ccc90
extern "C" void FUN_1804ccc90()
{
  u8 *puVar1;
  int iVar2;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x25);
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3cc) & 0x40) == 0) {
    ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  }
  else {
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804ccd20)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6d6e8[]; void FUN_18020a2d0(); void FUN_1802dbac0(); void FUN_1803ed0e0(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1804561d0(); void FUN_180467bf0(); void FUN_18048c720(); void FUN_1804cbdd0(); }
// FUNCTION: MAIN 0x1804ccd20
extern "C" void FUN_1804ccd20()
{
  u32 uVar1;
  s64 lVar2;
  s64 lVar3;
  u32 uVar4;
  s64 *plVar5;
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  lVar2 = (s64)(*(*(u64 **)ext::DAT_180b6d6e8));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (lVar2 != 0) {
    *(u32 *)(lVar2 + 0x10ec) = *(u32 *)(lVar2 + 0x10ec) & 0xfbfdffff | 0x8000000;
    lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  }
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3c4), 0x400);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 0x2d);
  ((u64(*)(int, u32))ext::FUN_180467bf0)(0x1e, 1);
  plVar5 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar5), (float)(2312.81f), (float)(-350.13f), (float)(2779.64f), 0.4699999988079071f);
  ((u64(*)(u64 *, u32))ext::FUN_18048c720)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b65ed0)), 9);
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
  if ((*(u64 **)ext::DAT_180b6d6e8)[4] != 0) {
    ((u64(*)(s64))ext::FUN_18020a2d0)((s64)((*(u64 **)ext::DAT_180b6d6e8)[4]));
    ((u64(*)(s64, short, s32, char, u64, u64, int))ext::FUN_1803ed0e0)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), 2, -1, '\x01', (u64)(((u64)ext::FUN_1804cbdd0)), 0, 0x40);
  }
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_180b321c0[]; void FUN_180437940(); }
// FUNCTION: MAIN 0x1804ccfa0
extern "C" void FUN_1804ccfa0()
{
  u32 uVar1;
  u32 uVar2;
  int *piVar3;
  u32 *puVar4;
  piVar3 = (int *)((int *)((u8 *(*)(s64, u16))ext::FUN_180437940)((s64)(((u8 *)ext::DAT_180b321c0)), 0x102));
  if (*piVar3 < 0) {
    puVar4 = (u32 *)((u32 *)((u8 *(*)(s64, u16))ext::FUN_180437940)((s64)(((u8 *)ext::DAT_180b321c0)), 0x102));
    D2_LOCKCAS2_OR(*puVar4, 0x40000000);
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ef8[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804c66f0(); }
// FUNCTION: MAIN 0x1804cd040
extern "C" void FUN_1804cd040()
{
  u8 *puVar1;
  s64 lVar2;
  int iVar3;
  u64 uVar4;
  lVar2 = (s64)((*(u64*)ext::DAT_180af7ef8));
  if ((((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && ((*(u64*)ext::DAT_180af7ef8) != 0)) &&
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c4) & 0x100000) == 0)) &&
     ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3c8) & 0x80) != 0)) {
    uVar4 = (u64)(((u64(*)(s64, u32, u32, u8))ext::FUN_1803eec80)((s64)(((u8 *)ext::DAT_180af75a0)), 4, 0, 0));
    if (((char)uVar4 != '\0') && (*(char *)(lVar2 + 0x1234) == '\x03')) {
      ((u64(*)(u32))ext::FUN_180170830)(0x30056);
      puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804c66f0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b6a9b0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804561d0(); void FUN_1804af670(); void FUN_1804cd550(); }
// FUNCTION: MAIN 0x1804cd440
extern "C" void FUN_1804cd440(int param_1)
{
  u64 uVar1;
  u64 uVar2;
  u16 uVar3;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 2, 0));
  if (param_1 < 9) goto LAB_1804cd527;
  if (param_1 < 0xb) {
LAB_1804cd4a4:
    uVar3 = (u16)(0x1053);
  }
  else if (param_1 == 0xb) {
    uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4));
    uVar3 = (u16)(0x1055);
    if ((char)uVar2 == '\0') goto LAB_1804cd4a4;
  }
  else {
    if (param_1 == 0xc) goto LAB_1804cd4a4;
    if (param_1 != 0xd) goto LAB_1804cd527;
    uVar3 = (u16)(0x1054);
  }
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804cd550)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar3), (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64, u32))ext::FUN_1803f4730)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 0);
LAB_1804cd527:
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6d6e8[]; void FUN_180134f50(); void FUN_180170830(); void FUN_1801989f0(); void FUN_1802db310(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4af0(); void FUN_1804b0860(); void FUN_1804b0d80(); void FUN_1804b0ea0(); void FUN_1804b2620(); void FUN_1804b2cd0(); void FUN_1804b3130(); void FUN_1804b3300(); void FUN_1804b37b0(); void FUN_1804c78a0(); void FUN_1804c79c0(); void FUN_1804c9bb0(); void FUN_1804cb040(); void FUN_1804cb290(); void FUN_1804cbed0(); void FUN_1804cd040(); void FUN_1804cd7a0(); void FUN_1804cdcb0(); }
// FUNCTION: MAIN 0x1804ced50
extern "C" void FUN_1804ced50()
{
  D2Buf<136> d2fr_88_b;
  u32 *puVar1;
  u32 uVar2;
  u8 *puVar3;
  s64 lVar4;
  int iVar5;
  u32 uVar6;
  s64 lVar7;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  in_stack_ffffffffffffff6c = (u32)(0);
  ((u64(*)())ext::FUN_1804cbed0)();
  ((u64(*)())ext::FUN_1804cd7a0)();
  ((u64(*)())ext::FUN_1804cb040)();
  ((u64(*)())ext::FUN_1804cb290)();
  ((u64(*)(s64))ext::FUN_1804b2620)((s64)((*(u64*)ext::DAT_180b6d6e8)));
  ((u64(*)(s64))ext::FUN_1804b0860)((s64)((*(u64*)ext::DAT_180b6d6e8)));
  ((u64(*)())ext::FUN_1804b0ea0)();
  ((u64(*)())ext::FUN_1804b0d80)();
  ((u64(*)(u64))ext::FUN_1804b2cd0)((u64)((*(u64*)ext::DAT_180b6d6e8)));
  ((u64(*)())ext::FUN_1804cdcb0)();
  ((u64(*)(s64, u32, int))ext::FUN_1803f4af0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), 1, (char)((u8)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) >> 0xd) & 1));
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) >> 0xc & 1) == 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) >> 0xd & 1) != 0)) {
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
    local_40 = (u32)(0x10);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 0x2c, 0, (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(u32))ext::FUN_180170830)(0x30013);
    puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    iVar5 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_1804c9bb0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar3), (int)(iVar5));
  }
  lVar7 = (s64)(((s64(*)(int, u64, float))ext::FUN_1802db310)(0xa41, 0, 5000.0f));
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if (lVar7 == 0) {
    D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x3bc), 0xfbffffff);
    lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_AND(*(u32 *)(lVar7 + 0x3c8), 0xffffbfff);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x3bc), 0x4000000);
  }
  ((u64(*)(s64))ext::FUN_1804b37b0)((s64)((*(u64*)ext::DAT_180b6d6e8)));
  ((u64(*)())ext::FUN_1804cd040)();
  ((u64(*)())ext::FUN_1804b3130)();
  ((u64(*)())ext::FUN_1804c79c0)();
  ((u64(*)())ext::FUN_1804c78a0)();
  ((u64(*)(s64))ext::FUN_1804b3300)((s64)((*(u64*)ext::DAT_180b6d6e8)));
  return;
}

namespace ext { extern u8 DAT_1804cefa0[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; void FUN_1801989f0(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1804cef40(); void FUN_1804cefb0(); void FUN_1804d2870(); void FUN_1804d3ca0(); }
// FUNCTION: MAIN 0x1804cf020
extern "C" void FUN_1804cf020()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1804cef40)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1804cefa0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1804cefb0)));
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1c0) + 0xd40) | 2;
  *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d8) + 0xd40) =
       *(u32 *)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d8) + 0xd40) | 2;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3e4), 0x20000);
  lVar3 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1d0));
  *(u32 *)(lVar3 + 0xd40) = *(u32 *)(lVar3 + 0xd40) & 0xfffffffd;
  *(u32 *)(lVar3 + 0xd2c) = 0x3f800000;
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 2, (s64)(lVar3), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,10)), 0xffffffffffffffff);
  ((u64(*)())ext::FUN_1804d3ca0)();
  ((u64(*)(char))ext::FUN_1804d2870)('\0');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6d700[]; void FUN_1801989f0(); void FUN_1802dbac0(); void FUN_1802dfe00(); void FUN_1803f3bc0(); void FUN_1804ad580(); void FUN_1804ad5a0(); void FUN_1804d3cb0(); }
// FUNCTION: MAIN 0x1804cf5b0
extern "C" void FUN_1804cf5b0()
{
  u64 uVar1;
  int iVar2;
  s64 *plVar3;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  uVar1 = (u64)(*(u64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0));
  plVar3 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      iVar2 = (int)((**(code **)(*(s64 *)*plVar3 + 0x60))((s64 *)*plVar3));
      if (iVar2 == 0x801) {
        *(u32 *)(*plVar3 + 0xd40) = *(u32 *)(*plVar3 + 0xd40) & 0xffff7fff;
      }
      iVar2 = (int)((**(code **)(*(s64 *)*plVar3 + 0x60))((s64 *)*plVar3));
      if (iVar2 == 0x802) {
        *(u32 *)(*plVar3 + 0xd40) = *(u32 *)(*plVar3 + 0xd40) & 0xffff7fff;
      }
      iVar2 = (int)((**(code **)(*(s64 *)*plVar3 + 0x60))((s64 *)*plVar3));
      if (iVar2 == 0x8ff) {
        *(u32 *)(*plVar3 + 0xd40) = *(u32 *)(*plVar3 + 0xd40) & 0xffff7fff;
      }
      plVar3 = (s64 *)(plVar3 + 1);
    } while (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 3, (s64)(uVar1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,9)), 0xffffffffffffffff);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 4, (s64)(uVar1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,9)), 0xffffffffffffffff);
  if ((*(u8*)ext::DAT_180b6d700) == '\0') {
    ((u64(*)())ext::FUN_1804d3cb0)();
  }
  plVar3 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar3), (float)(-2013.0f), (float)(551.0f), (float)(-5138.0f), -2.9700000286102295f);
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x4a, '\0');
  ((u64(*)(s64, u8))ext::FUN_1804ad5a0)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 0x12);
  ((u64(*)(s64))ext::FUN_1804ad580)((s64)((u64)(((u8 *)ext::DAT_180b699b0))));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f18[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6d6f8[]; extern u8 DAT_180b6d6fc[]; extern u8 DAT_180b6d700[]; void FUN_1801983e0(); void FUN_180198670(); void FUN_1802df660(); void FUN_1802dfe00(); void FUN_180439e90(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1804cf320(); void FUN_1804cf390(); void FUN_1804cf5b0(); void FUN_1804d2870(); }
// FUNCTION: MAIN 0x1804cf710
extern "C" void FUN_1804cf710()
{
  int iVar1;
  s64 lVar2;
  s64 xo_RAX;
  s64 *plVar3;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1804cf320)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1804cf390)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1804cf5b0)));
  (*(u32*)ext::DAT_180b6d6f8) = 0;
  (*(u32*)ext::DAT_180b6d6fc) = 0;
  (*(u8*)ext::DAT_180b6d700) = 0;
  plVar3 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar3 + 0x60))((s64 *)*plVar3));
      if (iVar1 == 0x801) {
        *(u32 *)(*plVar3 + 0xd40) = *(u32 *)(*plVar3 + 0xd40) | 0x8000;
      }
      iVar1 = (int)((**(code **)(*(s64 *)*plVar3 + 0x60))((s64 *)*plVar3));
      if (iVar1 == 0x802) {
        *(u32 *)(*plVar3 + 0xd40) = *(u32 *)(*plVar3 + 0xd40) | 0x8000;
      }
      iVar1 = (int)((**(code **)(*(s64 *)*plVar3 + 0x60))((s64 *)*plVar3));
      if (iVar1 == 0x8ff) {
        *(u32 *)(*plVar3 + 0xd40) = *(u32 *)(*plVar3 + 0xd40) | 0x8000;
      }
      plVar3 = (s64 *)(plVar3 + 1);
    } while (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  lVar2 = (s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x1a0));
  *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) | 2;
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(lVar2), 0xb, 2);
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(lVar2), 9, 2);
  lVar2 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0, 0xa3, 0));
  *(u64 *)(lVar2 + 0xd20) = 0;
  *(u64 *)(lVar2 + 0xd28) = 0;
  xo_RAX = (s64)(((u64(*)(u64, u16, u8))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x8ff, 0));
  *(u32 *)(xo_RAX + 0xd84) = 3;
  *(u16 *)(xo_RAX + 0xd70) = 3;
  ((u64(*)(u32, char))ext::FUN_1802dfe00)(0x4a, '\0');
  ((u64(*)(char))ext::FUN_1804d2870)('\0');
  (*(u32*)ext::DAT_180b65f18) = (*(u32*)ext::DAT_180b65f18) | 0x100;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  ((u64(*)())ext::FUN_1801983e0)();
  ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  return;
}

namespace ext { extern u8 DAT_1804cf8b0[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2a0[]; void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_1804cf8c0(); void FUN_1804cf950(); }
// FUNCTION: MAIN 0x1804cfa10
extern "C" void FUN_1804cfa10()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  int iVar4;
  u32 uVar5;
  s64 *plVar6;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1804cf8b0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1804cf8c0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u64)ext::FUN_1804cf950)));
  plVar6 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar6 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      iVar4 = (int)((**(code **)(*(s64 *)*plVar6 + 0x60))((s64 *)*plVar6));
      if (iVar4 == 0x801) {
        *(u32 *)(*plVar6 + 0xd40) = *(u32 *)(*plVar6 + 0xd40) | 0x8000;
      }
      iVar4 = (int)((**(code **)(*(s64 *)*plVar6 + 0x60))((s64 *)*plVar6));
      if (iVar4 == 0x802) {
        *(u32 *)(*plVar6 + 0xd40) = *(u32 *)(*plVar6 + 0xd40) | 0x8000;
      }
      iVar4 = (int)((**(code **)(*(s64 *)*plVar6 + 0x60))((s64 *)*plVar6));
      if (iVar4 == 0x8ff) {
        *(u32 *)(*plVar6 + 0xd40) = *(u32 *)(*plVar6 + 0xd40) | 0x8000;
      }
      plVar6 = (s64 *)(plVar6 + 1);
    } while (plVar6 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3e4), 0x400);
  return;
}
