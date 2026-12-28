#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 1803a0000_1803b0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_18020cfd0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x1803a0160
extern "C" float FUN_1803a0160(s64 param_1)
{
  float *pfVar1;
  u32 uVar2;
  d2cVec *pcVar3;
  s64 xo_RAX;
  float xin_XMM0_Da;
  float fVar4;
  d2cVec local_28 [2];
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0x1111) = 0;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10a0), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    if (*(s64 *)(param_1 + 0x1070) == 0) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
    else {
      pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1070) + 0xa8)), (u64)(local_28), (u64)(*(d2cVec **)(param_1 + 0xa8))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar3));
      *(float *)(param_1 + 0xe14) = *(float *)(param_1 + 0xe14) + 7.0f;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
      *(float *)(param_1 + 0xe10) = *(float *)(param_1 + 0xe10) * 6.5f;
      *(float *)(param_1 + 0xe14) = *(float *)(param_1 + 0xe14) * 6.5f;
      *(float *)(param_1 + 0xe18) = *(float *)(param_1 + 0xe18) * 6.5f;
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
           *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 0.5f;
      *(u32 *)(param_1 + 0xe54) = 0x40a00000;
    }
    *(u16 *)(param_1 + 0xe3c) = 0x78;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  if (*(char *)(param_1 + 0x1111) == '\0') {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(6.5f), 0x34, 100, 0x40, 0x1e, 0));
    *(u8 *)(param_1 + 0x1111) = *(u8 *)(param_1 + 0x1111) | (u8)uVar2;
  }
  else {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  if (*(short *)(param_1 + 0xe3c) < 1) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  fVar4 = (float)(*(float *)(param_1 + 0xe50) + 6.0f);
  pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
  if (pfVar1[1] <= fVar4) {
    pfVar1[1] = fVar4;
    *(u32 *)(param_1 + 0xe34) = 3;
    return (float)(fVar4);
  }
  *pfVar1 = *(float *)(param_1 + 0xe10) + *pfVar1;
  *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
       *(float *)(param_1 + 0xe14) + *(float *)(*(s64 *)(param_1 + 0xa8) + 4);
  fVar4 = (float)(*(float *)(param_1 + 0xe18) + *(float *)(*(s64 *)(param_1 + 0xa8) + 8));
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) = fVar4;
  return (float)(fVar4);
}

// FUNCTION: MAIN 0x1803a03a0
extern "C" float FUN_1803a03a0(s64 param_1)
{
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    xin_XMM0_Da = (float)(*(float *)(param_1 + 0xe50) + 0.5f);
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = xin_XMM0_Da;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 10;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  if (*(short *)(param_1 + 0xe3c) != 0) {
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
    return (float)(xin_XMM0_Da);
  }
  *(u32 *)(param_1 + 0xe34) = 3;
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_180134f50(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_1802da410(); void FUN_1802dc7b0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1803a0410
extern "C" void FUN_1803a0410(s64 param_1)
{
  D2Buf<168> d2fr_a8_b;
  char cVar1;
  u32 uVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  float fVar3;
  float fVar4;
  u32 in_stack_ffffffffffffff3c;
  d2cVec &local_a8 = *(d2cVec *)((u8 *)d2fr_a8_b.w);
  u8 *const local_98 = (u8 *)((u8 *)d2fr_a8_b.w + 16);
  d2cVec *const local_78 = (d2cVec *)((u8 *)d2fr_a8_b.w + 48);
  u32 &local_58 = *(u32 *)((u8 *)d2fr_a8_b.w + 80);
  in_stack_ffffffffffffff3c = (u32)(0);
  fVar3 = (float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50))));
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_98));
    local_58 = (u32)(0x40000000);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x59, 3, (s64)(param_1), (s64)(local_98), (u64)(CONCAT44(in_stack_ffffffffffffff3c,0xf)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3e) = 0x5a;
    *(u32 *)(param_1 + 0x1108) = 0x41e00000;
    *(u8 *)(param_1 + 0x1111) = 0;
    *(u32 *)(param_1 + 0xe54) = 0xbf800000;
    *(float *)(param_1 + 0xe48) = F6RK(7.0f);   // F6: e48 is a per-tick distance outside the move state
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(36.0f), 0, 0x96, 0x80, 0x1e, 0));
      *(u8 *)(param_1 + 0x1111) = *(u8 *)(param_1 + 0x1111) | (u8)uVar2;
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x9c, (u64)(param_1), 0, 0, 0);
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_98));
      local_58 = (u32)(0x40000000);
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_78), (u64)(*(d2cVec **)(param_1 + 0xa8)));
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x59, 2, 0, (s64)(local_98), (u64)(CONCAT44(in_stack_ffffffffffffff3c,0xffffffff)), 0xffffffffffffffff);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0xf, 2, 10);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(u16 *)(param_1 + 0xe3c) = 0x1e;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    if (F6RTick30()) *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;   // F6: 30 Hz count
    if (0 < *(short *)(param_1 + 0xe3c)) {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 3;
    return;
  }
  fVar4 = (float)(*(float *)(param_1 + 0x1108) - F6RK(fVar3));   // F6: timer per 30 Hz frame
  *(float *)(param_1 + 0x1108) = fVar4;
  if (0.0f < fVar4) {
    if (*(s64 *)(param_1 + 0x1070) != 0) {
      xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*(s64 *)(param_1 + 0x1070)), 5));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_a8), (u64)(*(d2cVec **)(xo_RAX_01 + 0xa8)));
      local_a8.y = local_a8.y + 30.0f;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_a8));
    }
    *(u32 *)(param_1 + 0xe54) = 0;
  }
  else {
    if (*(short *)(param_1 + 0xe3e) != 0) {
      if (F6RTick30()) *(short *)(param_1 + 0xe3e) = *(short *)(param_1 + 0xe3e) + -1;   // F6: 30 Hz count
    }
    if (*(short *)(param_1 + 0xe3e) < 1) {
      *(u8 *)(param_1 + 0xe36) = 2;
    }
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(fVar3 * *(float *)(param_1 + 0xe48)));
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_00 + 0x80), (float)(18.0f), 2, 300, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x1111) = *(u8 *)(param_1 + 0x1111) | (u8)uVar2;
    fVar3 = (float)(*(float *)(param_1 + 0xe50) + 6.0f);
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar3) {
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar3;
      *(u8 *)(param_1 + 0xe36) = 2;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1806aeb38[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199500(); void FUN_18037e880(); }
namespace d2eh { struct B_1803a0770 { ~B_1803a0770() { ((void (*)(void *))ext::FUN_18037e880)(this); } }; struct D_1803a0770 : B_1803a0770 { ~D_1803a0770(); }; }
// FUNCTION: MAIN 0x1803a0770
d2eh::D_1803a0770::~D_1803a0770()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806aeb38);
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x10, 2, 0x14);
  ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(param_1 + 0x210)));
  ((u64(*)(s64))ext::FUN_180166ed0)((s64)(param_1 + 0x210));
  return;
}

namespace ext { void FUN_180166f40(); void FUN_180199500(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1803a0c50
extern "C" void FUN_1803a0c50(s64 param_1)
{
  short *psVar1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(s64, u64, int, u8))ext::FUN_180199500)((s64)(param_1), 0x10, 2, 10);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1080), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 10;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    *(u32 *)(param_1 + 0xe54) = 0;
    return;
  }
  psVar1 = (short *)((short *)(param_1 + 0xe3c));
  *psVar1 = *psVar1 + -1;
  if (*psVar1 == 0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(param_1));
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  return;
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c730(); void FUN_18023ad90(); void FUN_1802da410(); void FUN_1802dc7b0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1803a0d00
extern "C" void FUN_1803a0d00(s64 param_1)
{
  u8 *pbVar1;
  char cVar2;
  u32 uVar3;
  float fVar4;
  u32 in_stack_ffffffffffffffac;
  d2cVec local_38 [3];
  in_stack_ffffffffffffffac = (u32)(0);
  fVar4 = F6RK((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50)))));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.2f), (float)(0.2f), (float)(0.2f), (float)(1.0f));
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  *(u32 *)(param_1 + 0xe54) = 0;
  if (cVar2 == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 0x1d, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,0x10)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe28) = 0x40e00000;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x5c, (u64)(param_1), 0, 0, 0);
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0x10, 2, 0x14);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(u32 *)(param_1 + 0x10f0) = 0x42700000;
      *(u8 *)(param_1 + 0x10f4) = 0;
    }
    else if (cVar2 != '\x03') {
      return;
    }
    if (F6RStep() == 1.0f)
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0xc0)), (u64)(local_38));
    else
      F6RVecAdd((float *)(d2cVec *)(param_1 + 0xc0), (const float *)local_38);
    if (2.0f < *(float *)(param_1 + 0xc0)) {
      *(u32 *)(param_1 + 0xc0) = 0x40000000;
    }
    if (2.0f < *(float *)(param_1 + 0xc4)) {
      *(u32 *)(param_1 + 0xc4) = 0x40000000;
    }
    if (2.0f < *(float *)(param_1 + 200)) {
      *(u32 *)(param_1 + 200) = 0x40000000;
    }
    uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xa8)), (float)(10.0f), 0x1000, 300, 0x80, 0x1e, 0));
    pbVar1 = (u8 *)((u8 *)(param_1 + 0x10f4));
    *pbVar1 = *pbVar1 | (u8)uVar3;
    if ((*pbVar1 != 0) ||
       (fVar4 = *(float *)(param_1 + 0x10f0) - fVar4, *(float *)(param_1 + 0x10f0) = fVar4,
       fVar4 <= 0.0f)) {
      *(u32 *)(param_1 + 0xe34) = 3;
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0xa5, 2, 0, (u64)(*(d2cVec **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x5d, (u64)(param_1), 0, 0, 0);
    }
    fVar4 = (float)(*(float *)(param_1 + 0xe50) + 1.0f);
    if (fVar4 < *(float *)(*(s64 *)(param_1 + 0xa8) + 4)) {
      return;
    }
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar4;
    return;
  }
  ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(fVar4 * *(float *)(param_1 + 0xe28)));
  fVar4 = (float)(*(float *)(param_1 + 0xe50) + 1.0f);
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar4) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar4;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xa8)), (float)(10.0f), 0x1000, 300, 0x80, 0x1e, 0);
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1809c1f50[]; void FUN_180134f50(); void FUN_180166f40(); void FUN_1801670b0(); void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_1802da410(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x1803a0fe0
extern "C" float FUN_1803a0fe0(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  float fVar3;
  float fVar4;
  u32 in_stack_ffffffffffffff4c;
  D2Buf<0x80> local_98_b; u8 *const local_98 = (u8 *)local_98_b.w;   // the FUN_180134f50 block (0x80 bytes)
  d2cVec *const local_78 = (d2cVec *)(local_98 + 0x20);
  in_stack_ffffffffffffff4c = (u32)(0);
  fVar3 = F6RK((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50)))));
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u32 *)(param_1 + 0xe54) = 0x40000000;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 0x12, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffff4c,0x10)), 0xffffffffffffffff);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1080), 1);
    ((u64(*)(s64, u32))ext::FUN_1801670b0)((s64)(param_1 + 0x1080), 0x80000000);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 300;
    *(u8 *)(param_1 + 0x10f4) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_98));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_78), (u64)(*(d2cVec **)(param_1 + 0xa8)));
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 0x13, 0, (s64)(local_98), (u64)(CONCAT44(in_stack_ffffffffffffff4c,0x10)), (s64)(param_1));
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1080), 1);
      ((u64(*)(s64, u32))ext::FUN_1801670b0)((s64)(param_1 + 0x1080), 0x80000000);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(u16 *)(param_1 + 0xe3c) = 0x1c2;
      *(u32 *)(param_1 + 0x10f0) = 0;
      *(u8 *)(param_1 + 0x10f4) = 0;
      *(u32 *)(param_1 + 0xe18) = 0x40400000;
    }
    else if (1 < (u8)(cVar1 - 3U)) {
      return (float)(fVar3);
    }
    if (*(char *)(param_1 + 0xe36) == '\x03') {
      fVar4 = (float)(*(float *)(param_1 + 0xe18) + F6RK(3.0f));
      *(float *)(param_1 + 0xe18) = fVar4;
      if (53.0f <= fVar4) {
        *(u32 *)(param_1 + 0xe18) = 0x42540000;
        *(u8 *)(param_1 + 0xe36) = 4;
      }
    }
    else {
      fVar4 = (float)(*(float *)(param_1 + 0xe18) - F6RK(6.0f));
      *(float *)(param_1 + 0xe18) = fVar4;
      if (fVar4 < 23.0f) {
        *(u32 *)(param_1 + 0xe18) = 0x41a80000;
      }
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(*(float *)(param_1 + 0xe18)), 0x2000, 0x96, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x10f4) = *(u8 *)(param_1 + 0x10f4) | (u8)uVar2;
    *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();
    if (*(short *)(param_1 + 0xe3c) < 1) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
    fVar3 = (float)(*(float *)(param_1 + 0x10f0) - fVar3);
    *(float *)(param_1 + 0x10f0) = fVar3;
    if (0.0f < fVar3) {
      return (float)(0.0f);
    }
    *(u32 *)(param_1 + 0x10f0) = 0x41a00000;
    return (float)(0.0f);
  }
  ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(F6RK(*(float *)(param_1 + 0xe28))));
  fVar3 = (float)(*(float *)(param_1 + 0xe50) + 1.0f);
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar3) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar3;
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  if (*(char *)(param_1 + 0x10f4) == '\0') {
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_00 + 0x80), (float)(6.5f), 0x2000, 0x96, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x10f4) = *(u8 *)(param_1 + 0x10f4) | (u8)uVar2;
  }
  else {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();
  if (*(short *)(param_1 + 0xe3c) < 1) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= -500.0f) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  return (float)(-500.0f);
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; void FUN_1803a1b50(); void FUN_1803a1df0(); void FUN_1803a1ef0(); }
// FUNCTION: MAIN 0x1803a1880
extern "C" float FUN_1803a1880(s64 param_1)
{
  char cVar1;
  float fVar2;
  float xo_XMM0_Da;
  d2cVec local_28 [2];
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.06f), (float)(0.06f), (float)(0.06f), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0xc0)), (u64)(local_28));
  if (1.0f < *(float *)(param_1 + 0xc0)) {
    *(u32 *)(param_1 + 0xc0) = 0x3f800000;
  }
  if (1.0f < *(float *)(param_1 + 0xc4)) {
    *(u32 *)(param_1 + 0xc4) = 0x3f800000;
  }
  fVar2 = (float)(*(float *)(param_1 + 200));
  if (1.0f < fVar2) {
    *(u32 *)(param_1 + 200) = 0x3f800000;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    fVar2 = (float)(((float(*)(s64))ext::FUN_1803a1b50)((s64)(param_1)));
  }
  else {
    if (cVar1 == '\x01') {
      xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_1803a1df0)((s64)(param_1)));
      return (float)(xo_XMM0_Da);
    }
    if (cVar1 == '\x02') {
      fVar2 = (float)(((float(*)(s64))ext::FUN_1803a1ef0)((s64)(param_1)));
      return (float)(fVar2);
    }
  }
  return (float)(fVar2);
}

namespace ext { void FUN_1801989f0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803a1970
extern "C" void FUN_1803a1970(s64 param_1)
{
  u32 *puVar1;
  u64 uVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, 6, (float)(2.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x34, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe54) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_180166f40(); void FUN_18023ad90(); void FUN_1804a6c30(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803a1a30
extern "C" float FUN_1803a1a30(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  fVar2 = F6RK((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50)))));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, 4, (float)(1.0f), (float)(0.0f), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10a0), 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 2;
    *(u32 *)(param_1 + 0xe54) = 0;
    ((u64(*)(u32, u64))ext::FUN_1804a6c30)(0x20f, (u64)(*(u64 *)(param_1 + 0xa8)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(fVar2);
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  fVar2 = (float)(*(float *)(param_1 + 0xd2c) - fVar2 * 0.03f);
  *(float *)(param_1 + 0xd2c) = fVar2;
  if (fVar2 <= 0.01f) {
    *(u32 *)(param_1 + 0xd2c) = 0x3c23d70a;
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  return (float)(0.01f);
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_18013f2e0(); void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_1802da410(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803a1b50
extern "C" void FUN_1803a1b50(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u32 uVar3;
  s64 lVar4;
  u64 uVar5;
  d2cVec *pcVar6;
  s64 xo_RAX;
  float fVar7;
  float fVar8;
  d2cVec local_38 [3];
  lVar4 = (D2_TYPEOF(lVar4))((s64)(((u64(*)())ext::FUN_1802dbac0)()));
  fVar7 = F6RK((D2_TYPEOF(fVar7))((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50))))));
  cVar1 = (D2_TYPEOF(cVar1))((char)(*(char *)(param_1 + 0xe36)));
  if (cVar1 == '\0') {
    puVar2 = (D2_TYPEOF(puVar2))((u32 *)(*(u32 **)(param_1 + 0xe80)));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    pcVar6 = (D2_TYPEOF(pcVar6))(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar4 + 0xa8)), (u64)(local_38), (u64)(*(d2cVec **)(param_1 + 0xa8)))
    );
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar6));
    fVar8 = (D2_TYPEOF(fVar8))((float)(sqrtf(*(float *)(param_1 + 0xe10) * *(float *)(param_1 + 0xe10) + *(float *)(param_1 + 0xe18) * *(float *)(param_1 + 0xe18))));
    *(u32 *)(param_1 + 0xe54) = (D2_TYPEOF(*(u32 *)(param_1 + 0xe54)))(0x40a00000);
    *(u8 *)(param_1 + 0x110c) = (D2_TYPEOF(*(u8 *)(param_1 + 0x110c)))(0);
    *(float *)(param_1 + 0xe28) = (D2_TYPEOF(*(float *)(param_1 + 0xe28)))(fVar8 / 30.0f);
    fVar8 = (D2_TYPEOF(fVar8))((float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar4 + 0xa8)), (float)(2.0943952f))));
    fVar8 = (D2_TYPEOF(fVar8))((float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar8 + *(float *)(param_1 + 0xb4)))));
    *(float *)(param_1 + 0xb4) = (D2_TYPEOF(*(float *)(param_1 + 0xb4)))(fVar8);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x72, (u64)(param_1), 0, 0, 0);
    *(char *)(param_1 + 0xe36) = (D2_TYPEOF(*(char *)(param_1 + 0xe36)))(*(char *)(param_1 + 0xe36) + '\x01');
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (D2_TYPEOF(puVar2))((u32 *)(*(u32 **)(param_1 + 0xe80)));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x71, (u64)(param_1), 0, 0, 0);
      *(char *)(param_1 + 0xe36) = (D2_TYPEOF(*(char *)(param_1 + 0xe36)))(*(char *)(param_1 + 0xe36) + '\x01');
    }
    else if (cVar1 != '\x03') {
      return;
    }
    uVar5 = (D2_TYPEOF(uVar5))((u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1))));
    if ((char)uVar5 == '\0') {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = (D2_TYPEOF(*(u32 *)(param_1 + 0xe34)))(0x101);
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(fVar7 * *(float *)(param_1 + 0xe28)));
  fVar7 = (D2_TYPEOF(fVar7))((float)(*(float *)(param_1 + 0xe50) + 0.0f));
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar7) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = (D2_TYPEOF(*(float *)(*(s64 *)(param_1 + 0xa8) + 4)))(fVar7);
    *(char *)(param_1 + 0xe36) = (D2_TYPEOF(*(char *)(param_1 + 0xe36)))(*(char *)(param_1 + 0xe36) + '\x01');
  }
  if (*(char *)(param_1 + 0x110c) == '\0') {
    xo_RAX = (D2_TYPEOF(xo_RAX))((s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0)));
    uVar3 = (D2_TYPEOF(uVar3))((u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(17.0f), 0, 300, 0x80, 0x1e, 0)));
    *(u8 *)(param_1 + 0x110c) = (D2_TYPEOF(*(u8 *)(param_1 + 0x110c)))(*(u8 *)(param_1 + 0x110c) | (u8)uVar3);
  }
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_18023ad90(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803a1df0
extern "C" void FUN_1803a1df0(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  fVar2 = F6RK((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50)))));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), 0, 6, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe54) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) &&
     (fVar2 = *(float *)(param_1 + 0x1108) - fVar2, *(float *)(param_1 + 0x1108) = fVar2,
     fVar2 <= 0.0f)) {
    *(u32 *)(param_1 + 0xe34) = 0x201;
  }
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 0x80) != 0) {
    *(u32 *)(param_1 + 0xe34) = 0x201;
  }
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18023ad90(); void FUN_1802ccbf0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803a1ef0
extern "C" void FUN_1803a1ef0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  int iVar3;
  u64 uVar4;
  float fVar5;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  fVar5 = F6RK((float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50)))));
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffeff;
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) | 2;
    *(u32 *)(param_1 + 0xe54) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x35, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x6e, (u64)(param_1), 0, 0, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      if ((*(s64 **)(param_1 + 0x1070) != (s64 *)0x0) &&
         ((iVar3 = (**(code **)(**(s64 **)(param_1 + 0x1070) + 0x60))(*(s64 **)(param_1 + 0x1070)), iVar3 == 0x268 ||
          (iVar3 = (**(code **)(**(s64 **)(param_1 + 0x1070) + 0x60))(*(s64 **)(param_1 + 0x1070)), iVar3 == 0x26b)))) {
        ((u64(*)(s64, int))ext::FUN_1802ccbf0)((s64)(*(s64 *)(param_1 + 0x1070)), 1);
      }
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') {
      return;
    }
    fVar5 = (float)(*(float *)(param_1 + 0xd2c) - fVar5 * 0.03f);
    *(float *)(param_1 + 0xd2c) = fVar5;
    if (0.01f < fVar5) {
      return;
    }
    *(u32 *)(param_1 + 0xd2c) = 0x3c23d70a;
    *(u32 *)(param_1 + 0xe34) = 3;
    return;
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 != '\0') {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10a0), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_18023b750(); void FUN_1802da410(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x1803a2530
extern "C" float FUN_1803a2530(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  s64 xo_RAX;
  float fVar3;
  float fVar4;
  fVar3 = (float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0x110c) = 0;
    *(u8 *)(param_1 + 0xe36) = 1;
    *(float *)(param_1 + 0xe48) = F6RK(1.0f);   // F6: e48 is a per-tick distance outside the move state
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(fVar3);
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  cVar1 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (cVar1 == '\0') {
    *(float *)(param_1 + 0x1108) = *(float *)(param_1 + 0x1108) - F6RK(5.0f);   // F6: per 30 Hz frame
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(*(float *)(param_1 + 0xe48)));
    fVar4 = (float)(*(float *)(param_1 + 0xd2c) - F6RK(0.1f));
    *(float *)(param_1 + 0xe48) = *(float *)(param_1 + 0xe48) + F6RK(F6RK(4.0f));   // F6: per-tick speed gains 4 per frame per frame
    *(float *)(param_1 + 0xd2c) = fVar4;
    if (fVar4 <= 0.01f) {
      *(u32 *)(param_1 + 0xd2c) = 0x3c23d70a;
      *(u32 *)(param_1 + 0xe34) = 3;
    }
  }
  else {
    *(float *)(param_1 + 0x1108) = *(float *)(param_1 + 0x1108) - F6RK(fVar3);
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(*(float *)(param_1 + 0xe48)));
  }
  fVar4 = (float)(*(float *)(param_1 + 0xe50) + 4.0f);
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= fVar4) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar4;
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  if (*(char *)(param_1 + 0x110c) == '\0') {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(17.0f), 2, 0x96, 0x80, 0x1e, 0));
    *(u8 *)(param_1 + 0x110c) = *(u8 *)(param_1 + 0x110c) | (u8)uVar2;
  }
  else {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  fVar3 = (float)(*(float *)(param_1 + 0x1108) - F6RK(fVar3));
  *(float *)(param_1 + 0x1108) = fVar3;
  if (fVar3 <= 0.0f) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  return (float)(0.0f);
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_18020cfd0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x1803a2700
extern "C" void FUN_1803a2700(s64 param_1)
{
  u32 uVar1;
  d2cVec *pcVar2;
  s64 xo_RAX;
  float fVar3;
  d2cVec local_18;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    if (*(s64 *)(param_1 + 0x1070) == 0) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
    else {
      pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x1070) + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(pcVar2));
      *(float *)(param_1 + 0xe14) = *(float *)(param_1 + 0xe14) + 15.0f;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)((d2cVec *)(param_1 + 0xe10)));
      *(float *)(param_1 + 0xe10) = *(float *)(param_1 + 0xe10) * 15.5f;
      *(float *)(param_1 + 0xe18) = *(float *)(param_1 + 0xe18) * 15.5f;
      *(float *)(param_1 + 0xe14) = *(float *)(param_1 + 0xe14) * 15.5f;
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
           *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 0.5f;
    }
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x10a0), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = 0x3c;
    *(u8 *)(param_1 + 0x110c) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  if (*(char *)(param_1 + 0x110c) == '\0') {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    uVar1 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(17.0f), 0x35, 1000, 0x40, 0x1e, 0));
    *(u8 *)(param_1 + 0x110c) = *(u8 *)(param_1 + 0x110c) | (u8)uVar1;
  }
  else {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  if (*(short *)(param_1 + 0xe3c) < 1) {
    *(u32 *)(param_1 + 0xe34) = 3;
  }
  fVar3 = (float)(*(float *)(param_1 + 0xe50) + 4.0f);
  pcVar2 = (d2cVec *)(*(d2cVec **)(param_1 + 0xa8));
  if (pcVar2->y <= fVar3) {
    pcVar2->y = fVar3;
    *(u32 *)(param_1 + 0xe34) = 3;
    return;
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(pcVar2), (u64)((d2cVec *)(param_1 + 0xe10)));
  return;
}

namespace ext { extern u8 DAT_18068e5a8[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_1801ba340(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1803a4c90
extern "C" void FUN_1803a4c90(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_18068e5a8);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x40b, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x436));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x422));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1803a78e0
extern "C" void FUN_1803a78e0(s64 param_1)
{
  s64 *plVar1;
  plVar1 = (s64 *)(*(s64 **)(param_1 + 0x1138));
  if ((plVar1 != (s64 *)0x0) && ((*(u8 *)(param_1 + 0x10e0) & 0x20) != 0)) {
    (**(code **)(*plVar1 + 0x88))(plVar1,0);
    *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) & 0xffffffdf;
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x7a, (u64)(param_1), 0, 0, 0);
    *(u64 *)(param_1 + 0x1138) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1806aef28[]; extern u8 DAT_1806aef50[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1803a7950
extern "C" void FUN_1803a7950(s64 param_1)
{
  char cVar1;
  u8 uVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  cVar1 = (char)(*(char *)(param_1 + 0x1170));
  if (cVar1 != '\0') {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 7));
    *(u32 *)(xo_RAX + 0xe0) =
         *(u32 *)(((u8 *)ext::DAT_1806aef28) + (s64)(cVar1 + -1) * 4);
    cVar1 = (char)(*(char *)(param_1 + 0x1170));
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x1d));
    *(u32 *)(xo_RAX_00 + 0xe0) =
         *(u32 *)(((u8 *)ext::DAT_1806aef50) + (s64)(cVar1 + -1) * 4);
    *(char *)(param_1 + 0x1170) = *(char *)(param_1 + 0x1170) + '\x01';
    uVar2 = (u8)(*(u8 *)(param_1 + 0x1170));
    if ('\t' < *(char *)(param_1 + 0x1170)) {
      uVar2 = (u8)(0);
    }
    *(u8 *)(param_1 + 0x1170) = uVar2;
  }
  return;
}

namespace ext { extern u8 DAT_1806712b0[]; extern u8 DAT_1806712b8[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b2b8[]; void FUN_18013f2e0(); void FUN_1802dae60(); void FUN_18043b510(); }
// FUNCTION: MAIN 0x1803a89d0
extern "C" void FUN_1803a89d0(s64 param_1)
{
  D2Buf<16> d2lb_48_b;
  D2Buf<16> d2lb_38_b;
  D2Buf<16> d2lb_28_b;
  char cVar1;
  bool bVar2;
  u32 uVar3;
  u64 uVar4;
  u8 *this_;
  float fVar5;
  u8 local_res8;
  u8 *const local_48 = (u8 *)((u8 *)d2lb_48_b.w);
  u64 &local_40 = *(u64 *)((u8 *)d2lb_48_b.w + 8);
  u8 *const local_38 = (u8 *)((u8 *)d2lb_38_b.w);
  u64 &local_30 = *(u64 *)((u8 *)d2lb_38_b.w + 8);
  u8 *const local_28 = (u8 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  if ((((*(u32 *)(param_1 + 0x1010) & 0x4000) == 0) ||
      (((((*(u32*)ext::DAT_180b6b2b8) >> 3 & 1) != 0 && (uVar3 = *(u32 *)(param_1 + 0x1014) & 0x1f, uVar3 != 10))
       && (uVar3 != 0x10)))) && (cVar1 = ((bool(*)(u8))ext::FUN_18043b510)(0xb), cVar1 != '\0')) {
    d2_lbe_bit<1>((void *)(local_48), (u64)(0x66));
    local_40 = (u64)(0x4000000000);
    d2_lbe_and<2>((void *)(local_18), (const void *)(((u8 *)ext::DAT_180b6b0d0)), (const void *)(local_48));
    bVar2 = (bool)(d2_lbv_bool((u8 *)local_18));
    if ((bVar2) && (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) == *(float *)(param_1 + 0xe50))) {
      *(u32 *)(param_1 + 0xe34) = 0x601;
      *(u8 *)(param_1 + 0x1229) = 4;
      *(u8 *)(*(s64 *)(param_1 + 0x1468) + 0x1c61) = 0;
      if (((*(u8*)ext::DAT_180b6b129) == '\0') && ((*(u8*)ext::DAT_180b6b128) == '\0')) {
        return;
      }
      fVar5 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xb4))));
      uVar4 = (u64)(((u64(*)(u64, float, float, float))ext::FUN_1802dae60)((u64)(*(u64 *)(param_1 + 0xa8)), (float)(fVar5), (float)((*(float*)ext::DAT_180b6b134)), (float)(0.7853982f)));
      if ((int)uVar4 != 0) {
        *(u32 *)(param_1 + 0xe34) = 0x501;
        return;
      }
      fVar5 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xb4) - 1.5707964f)));
      uVar4 = (u64)(((u64(*)(u64, float, float, float))ext::FUN_1802dae60)((u64)(*(u64 *)(param_1 + 0xa8)), (float)(fVar5), (float)((*(float*)ext::DAT_180b6b134)), (float)(0.7853982f)));
      if ((int)uVar4 == 0) {
        fVar5 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xb4) + 1.5707964f)));
        uVar4 = (u64)(((u64(*)(u64, float, float, float))ext::FUN_1802dae60)((u64)(*(u64 *)(param_1 + 0xa8)), (float)(fVar5), (float)((*(float*)ext::DAT_180b6b134)), (float)(0.7853982f)));
        if ((int)uVar4 == 0) {
          return;
        }
        *(u32 *)(param_1 + 0xe34) = 0x801;
        return;
      }
      *(u32 *)(param_1 + 0xe34) = 0x701;
      return;
    }
  }
  d2_lbe_bit<2>((void *)(local_38), (u64)(0x61));
  d2_lbe_and<1>((void *)(local_28), (const void *)(((u8 *)ext::DAT_180b6b0d0)), (const void *)(local_38));
  local_20 = (u64)(local_30 & (*(u64*)ext::DAT_180b6b0d8));
  bVar2 = (bool)(d2_lbv_bool((u8 *)local_28));
  if ((bVar2) && (*(char *)(param_1 + 0x1145) == '\0')) {
    this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_1806712b8))());
    ((s32(*)(u64))(*(void **)ext::DAT_1806712b0))((u64)(this_));
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xffefffff);
    *(u32 *)(param_1 + 0xe34) = 0x301;
    *(u8 *)(param_1 + 0x1145) = 1;
    *(u8 *)(param_1 + 0x1229) = 4;
    *(u8 *)(*(s64 *)(param_1 + 0x1468) + 0x1c61) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2b8[]; void FUN_180198670(); void FUN_1801989f0(); void FUN_18043abe0(); void FUN_18043afe0(); }
// FUNCTION: MAIN 0x1803a8c50
extern "C" void FUN_1803a8c50(s64 param_1)
{
  u64 uVar1;
  u8 uVar2;
  u64 uVar3;
  u32 uVar4;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(*(s64 *)(param_1 + 0x1460)), 0x44, 2);
  uVar1 = (u64)(*(u64 *)(param_1 + 0x1460));
  if (((*(u32*)ext::DAT_180b6b2b8) >> 2 & 1) == 0) {
    uVar2 = (u8)(((u8(*)())ext::FUN_18043abe0)());
    uVar3 = (u64)(((u64(*)(u8))ext::FUN_18043afe0)((u8)(uVar2)));
    uVar4 = (u32)(0xd);
    if ((char)uVar3 != '\0') {
      uVar4 = (u32)(0xf);
    }
  }
  else {
    uVar4 = (u32)(0xf);
  }
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x28, (int)(uVar4), (s64)(uVar1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0x44)), 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180671280[]; extern u8 DAT_180b6b0a0[]; extern u8 DAT_180b6b0a8[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; void FUN_1803cf4a0(); void FUN_18043b500(); }
// FUNCTION: MAIN 0x1803ace90
extern "C" u8 FUN_1803ace90(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  char cVar1;
  bool bVar3;
  u8 local_res10;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  u64 uVar2;
  cVar1 = (char)(((u8(*)())ext::FUN_18043b500)());
  uVar2 = (u64)((cVar1));
  if (((short)uVar2 == 1) && ((*(u8 *)(param_1 + 0x10e0) & 0x10) == 0)) {
    if ((*(char *)(param_1 + 0xe34) != cVar1) || (*(char *)(param_1 + 0xe35) != '\0')) {
      if (*(short *)(param_1 + 0x114a) == 0) goto LAB_1803acf74;
      d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x5f));
      local_18 = (u64)((*(u64*)ext::DAT_180b6b0a0) & local_28);
      local_10 = (u64)((*(u64*)ext::DAT_180b6b0a8) & local_20);
      bVar3 = (bool)(((bool(*)(u64))(*(void **)ext::DAT_180671280))((u64)((u8 *)&local_18)));
      uVar2 = (u64)((bVar3));
      goto LAB_1803acf60;
    }
    bVar3 = (bool)(*(short *)(param_1 + 0x114a) == 0);
  }
  else {
    d2_lbe_bit<2>((void *)((u8 *)&local_18), (u64)(0x5f));
    d2_lbe_and<1>((void *)((u8 *)&local_28), (const void *)(((u8 *)ext::DAT_180b6b0d0)), (const void *)(&local_18));
    local_20 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_10);
    bVar3 = (bool)(d2_lbv_bool((u8 *)&local_28));
    uVar2 = (u64)((bVar3));
LAB_1803acf60:
    bVar3 = (bool)((char)uVar2 == '\0');
  }
  if (!bVar3) {
    ((u64(*)(s64))ext::FUN_1803cf4a0)((s64)(param_1));
    return (u8)((1));
  }
LAB_1803acf74:
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b6b2b8[]; void FUN_18043abe0(); void FUN_18043afe0(); void FUN_18043b510(); void FUN_18043b5d0(); }
// FUNCTION: MAIN 0x1803ad5a0
extern "C" int FUN_1803ad5a0(u64 param_1, int param_2, char param_3)
{
  char cVar1;
  u8 bVar2;
  u64 uVar3;
  float fVar4;
  float fVar5;
  cVar1 = (char)(((u8(*)())ext::FUN_18043abe0)());
  if (param_3 != '\0') {
    cVar1 = (char)(((u8(*)(u64, u64))ext::FUN_18043b5d0)(0, 0));
  }
  fVar5 = (float)((float)param_2);
  if (cVar1 == '\0') {
    uVar3 = (u64)(((u64(*)(u8))ext::FUN_18043afe0)(0));
    if (((char)uVar3 != '\0') || (fVar4 = fVar5, ((*(u32*)ext::DAT_180b6b2b8) >> 2 & 1) != 0)) {
      fVar4 = (float)(fVar5 * 1.3f);
    }
  }
  else if (cVar1 == '\x01') {
    uVar3 = (u64)(((u64(*)(u8))ext::FUN_18043afe0)(1));
    if (((char)uVar3 != '\0') || (fVar4 = fVar5 * 1.5f, ((*(u32*)ext::DAT_180b6b2b8) >> 2 & 1) != 0)) {
      fVar4 = (float)(fVar5 + fVar5);
    }
  }
  else if (cVar1 == '\x02') {
    uVar3 = (u64)(((u64(*)(u8))ext::FUN_18043afe0)(2));
    if (((char)uVar3 != '\0') || (fVar4 = fVar5 * 2.3f, ((*(u32*)ext::DAT_180b6b2b8) >> 2 & 1) != 0)) {
      fVar4 = (float)(fVar5 * 3.2f);
    }
  }
  else if (cVar1 == '\x03') {
    uVar3 = (u64)(((u64(*)(u8))ext::FUN_18043afe0)(3));
    if (((char)uVar3 != '\0') || (fVar4 = fVar5 * 5.2f, ((*(u32*)ext::DAT_180b6b2b8) >> 2 & 1) != 0)) {
      fVar4 = (float)(fVar5 * 7.3f);
    }
  }
  else {
    fVar4 = (float)(0.0f);
    if (cVar1 == '\x04') {
      uVar3 = (u64)(((u64(*)(u8))ext::FUN_18043afe0)(4));
      if (((char)uVar3 != '\0') || (fVar4 = fVar5 * 11.0f, ((*(u32*)ext::DAT_180b6b2b8) >> 2 & 1) != 0)) {
        fVar4 = (float)(fVar5 * 15.4f);
      }
    }
  }
  cVar1 = (char)(((bool(*)(u8))ext::FUN_18043b510)(8));
  if (cVar1 != '\0') {
    bVar2 = (u8)(((u8(*)())ext::FUN_18043abe0)());
    if (bVar2 < 5) {
      bVar2 = (u8)(((u8(*)(u64, u64))ext::FUN_18043b5d0)(0, 0));
      if (bVar2 < 5) {
        fVar4 = (float)(fVar4 * 1.5f);
      }
    }
  }
  return (int)((int)fVar4);
}

namespace ext { extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; void FUN_18020cfd0(); void FUN_1802dde20(); void FUN_18045b640(); }
// FUNCTION: MAIN 0x1803ae0a0
extern "C" u64 FUN_1803ae0a0(s64 param_1, float param_2, float param_3, float param_4)
{
  D2Buf<120> d2fr_78_b;
  float fVar1;
  s64 *plVar2;
  u32 uVar3;
  int iVar4;
  u64 uVar5;
  d2cVec *pcVar6;
  s64 xo_RAX;
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_78_b.w);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_78_b.w + 16);
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_78_b.w + 32);
  d2cVec *const local_48 = (d2cVec *)((u8 *)d2fr_78_b.w + 48);
  plVar2 = (s64 *)(*(s64 **)(param_1 + 0xf68));
  if (((((plVar2 != (s64 *)0x0) && (uVar3 = (**(code **)(*plVar2 + 0x60))(plVar2), 0x1ff < uVar3)) && (uVar3 = (**(code **)(*plVar2 + 0x60))(plVar2), uVar3 < 0x300)) && ((plVar2 = *(s64 **)(param_1 + 0xf68), plVar2 != (s64 *)0x0 && (iVar4 = (**(code **)(*plVar2 + 0x60))(plVar2), iVar4 != 0x100)))) && (iVar4 = (**(code **)(*plVar2 + 0x90))(plVar2), iVar4 != 0)) {
    fVar1 = (float)((*(d2cVec **)(param_1 + 0xa8))->y);
    if ((*(float *)(plVar2[0x15] + 4) <= fVar1 + param_3) && (fVar1 + param_4 <= *(float *)(plVar2[0x15] + 4))) {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_78), (u64)(*(d2cVec **)(param_1 + 0xa8)));
      local_78.y = local_78.y + 10.0f;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_68), (u64)((d2cVec *)plVar2[0x15]));
      local_68.y = local_68.y + 10.0f;
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_58));
      uVar5 = (u64)(((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(&local_58), (u64)(&local_78), (u64)(&local_68), 0x60000, 0, 0));
      if (((int)uVar5 == 0) && (uVar5 = ((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(&local_58), (u64)(&local_68), (u64)(&local_78), 0x60000, 0, 0), (int)uVar5 == 0)) {
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_68), (u64)(*(d2cVec **)(param_1 + 0xa8)));
        local_68.y = local_68.y + 10.0f;
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_78), (float)(0.0f), (float)(0.0f), (float)(5.0f), (float)(1.0f));
        pcVar6 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_78), (u64)(local_48), (u64)((u8 *)(param_1 + 0x50))));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_78), (u64)(pcVar6));
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_58));
        uVar5 = (u64)(((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(&local_58), (u64)(&local_68), (u64)(&local_78), 0x60000, 0, 0));
        if (((int)uVar5 == 0) && (uVar5 = ((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(&local_58), (u64)(&local_78), (u64)(&local_68), 0x60000, 0, 0), (int)uVar5 == 0)) {
          xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 7));
          uVar5 = (u64)(((u64(*)(s64, u64, float))ext::FUN_1802dde20)((s64)(plVar2), (u64)(xo_RAX + 0x80), (float)(param_2)));
          if ((int)uVar5 != 0) {
            (**(code **)(*plVar2 + 0xa0))(plVar2);
            return (u64)(1);
          }
        }
      }
      return (u64)(0);
    }
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; void FUN_18020cfd0(); void FUN_1802dde20(); void FUN_1803ae780(); void FUN_18045b640(); }
// FUNCTION: MAIN 0x1803ae4e0
extern "C" u64 FUN_1803ae4e0(s64 param_1, float param_2, float param_3, float param_4)
{
  D2Buf<120> d2fr_78_b;
  float fVar1;
  u8 bVar2;
  s64 *plVar3;
  bool bVar4;
  int iVar5;
  u64 uVar6;
  d2cVec *pcVar7;
  s64 xo_RAX;
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_78_b.w);
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_78_b.w + 16);
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_78_b.w + 32);
  d2cVec *const local_48 = (d2cVec *)((u8 *)d2fr_78_b.w + 48);
  plVar3 = (s64 *)(*(s64 **)(param_1 + 0x1110));
  if (((plVar3 != (s64 *)0x0) && (iVar5 = (**(code **)(*plVar3 + 0x60))(plVar3), iVar5 != 0x100)) && (iVar5 = (**(code **)(*plVar3 + 0x98))(plVar3), iVar5 != 0)) {
    fVar1 = (float)((*(d2cVec **)(param_1 + 0xa8))->y);
    if ((*(float *)(plVar3[0x15] + 4) <= fVar1 + param_3) && (fVar1 + param_4 <= *(float *)(plVar3[0x15] + 4))) {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_78), (u64)(*(d2cVec **)(param_1 + 0xa8)));
      local_78.y = local_78.y + 10.0f;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_68), (u64)((d2cVec *)plVar3[0x15]));
      local_68.y = local_68.y + 10.0f;
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_58));
      uVar6 = (u64)(((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(&local_58), (u64)(&local_78), (u64)(&local_68), 0x60000, 0, 0));
      if (((int)uVar6 == 0) && (uVar6 = ((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(&local_58), (u64)(&local_68), (u64)(&local_78), 0x60000, 0, 0), (int)uVar6 == 0)) {
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_68), (u64)(*(d2cVec **)(param_1 + 0xa8)));
        local_68.y = local_68.y + 10.0f;
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_78), (float)(0.0f), (float)(0.0f), (float)(5.0f), (float)(1.0f));
        pcVar7 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_78), (u64)(local_48), (u64)((u8 *)(param_1 + 0x50))));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_78), (u64)(pcVar7));
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_58));
        uVar6 = (u64)(((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(&local_58), (u64)(&local_68), (u64)(&local_78), 0x60000, 0, 0));
        if (((int)uVar6 == 0) && (uVar6 = ((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(&local_58), (u64)(&local_78), (u64)(&local_68), 0x60000, 0, 0), (int)uVar6 == 0)) {
          bVar2 = (u8)(*(u8 *)(param_1 + 0x1228));
          xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
          uVar6 = (u64)(((u64(*)(s64, u64, float))ext::FUN_1802dde20)((s64)(plVar3), (u64)(xo_RAX + 0x80), (float)((float)bVar2 + param_2)));
          if ((int)uVar6 != 0) {
            d2_lbe_bit<2>((void *)((u8 *)&local_58), (u64)(0x62));
            (*(u64 *)((u8 *)&local_68 + 0)) = (*(u64*)ext::DAT_180b6b0d0) & (*(u64 *)((u8 *)&local_58 + 0));
            (*(u64 *)((u8 *)&local_68 + 8)) = (*(u64*)ext::DAT_180b6b0d8) & (*(u64 *)((u8 *)&local_58 + 8));
            bVar4 = (bool)(d2_lbv_bool((u8 *)&local_68));
            if (bVar4) {
              ((u64(*)(s64, s64 *))ext::FUN_1803ae780)((s64)(param_1), (s64 *)(plVar3));
              return (u64)(1);
            }
          }
        }
      }
      return (u64)(0);
    }
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180b6b2b8[]; }
// FUNCTION: MAIN 0x1803ae7f0
extern "C" u64 FUN_1803ae7f0(s64 param_1)
{
  u32 uVar1;
  if ((((*(u32 *)(param_1 + 0x1010) & 0x4000) != 0) &&
      (((((*(u32*)ext::DAT_180b6b2b8) >> 3 & 1) == 0 || (uVar1 = *(u32 *)(param_1 + 0x1014) & 0x1f, uVar1 == 10))
       || (uVar1 == 0x10)))) &&
     (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 0.7f <= *(float *)(param_1 + 0xe50))) {
    if (((((*(u32*)ext::DAT_180b6b2b8) >> 3 & 1) == 0) ||
        (uVar1 = *(u32 *)(param_1 + 0x1014) & 0x1f, uVar1 == 10)) || (uVar1 == 0x10)) {
      *(u32 *)(param_1 + 0xe34) = 0x3d01;
      *(u64 *)(param_1 + 0x10b0) = 0;
      *(u32 *)(param_1 + 0x10b8) = 0;
    }
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180b6b2b8[]; void FUN_180166f40(); void FUN_180198670(); void FUN_18020cf90(); void FUN_1802df250(); void FUN_1803ae7f0(); void FUN_180496230(); void FUN_180496260(); }
// FUNCTION: MAIN 0x1803aeb50
extern "C" u64 FUN_1803aeb50(s64 param_1)
{
  char cVar1;
  u64 uVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
  *(u32 *)(param_1 + 0x10e0) = *(u32 *)(param_1 + 0x10e0) & 0xfffffffd;
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(*(s64 *)(param_1 + 0x1460)), 0x44, 2);
  *(u16 *)(param_1 + 0xe72) = 0;
  *(u64 *)(param_1 + 0xf68) = 0;
  ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0x40, 2);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1310), 0);
  *(u16 *)(param_1 + 0x114a) = 0;
  *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xeff7;
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_1803ae7f0)((s64)(param_1)));
  if ((int)uVar2 == 0) {
    if (*(s64 *)(param_1 + 0x1468) != 0) {
      *(u8 *)(*(s64 *)(param_1 + 0x1468) + 0x1c61) = 0;
    }
    *(u32 *)(param_1 + 0xe34) = 1;
    ((u8(*)())ext::FUN_1802df250)();
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xffefffff);
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    if (xo_RAX != 0) {
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffe;
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
      *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffe;
      *(u32 *)(xo_RAX_00 + 0x5c) = 0x3f800000;
      xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
      *(u32 *)(xo_RAX_01 + 0x70) = *(u32 *)(xo_RAX_01 + 0x70) & 0xfffffffe;
      xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 3));
      *(u32 *)(xo_RAX_02 + 0x70) = *(u32 *)(xo_RAX_02 + 0x70) & 0xfffffffe;
      *(u32 *)(xo_RAX_02 + 0x5c) = 0x3f800000;
    }
    cVar1 = (char)(((bool(*)(s64))ext::FUN_180496230)((s64)(param_1 + 0x1380)));
    if (cVar1 != '\0') {
      ((u64(*)(s64, int))ext::FUN_180496260)((s64)(param_1 + 0x1380), 0);
      *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
      *(u32 *)(param_1 + 0xb0) = 0;
      *(u32 *)(param_1 + 0xe54) = 0;
    }
    return (u64)(0);
  }
  return (u64)(1);
}

namespace ext { void FUN_1803b06f0(); void FUN_1803b0af0(); void FUN_1803b0e30(); void FUN_1803b1040(); void FUN_1803b1250(); void FUN_1803b1560(); }
// FUNCTION: MAIN 0x1803aed90
extern "C" void FUN_1803aed90(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
  *(u8 *)(param_1 + 0x1145) = 0;
  *(u32 *)(param_1 + 0xf80) = 0x41300000;
  *(u16 *)(param_1 + 0x1188) = 0;
  *(u16 *)(param_1 + 0x118c) = 0;
  *(u8 *)(param_1 + 0x11ec) = 0;
  *(u16 *)(param_1 + 0x1152) = 0;
  *(u8 *)(*(s64 *)(param_1 + 0x1468) + 0x1c61) = 0;
  *(u8 *)(param_1 + 0x1229) = 4;
  *(u16 *)(param_1 + 0x11e4) = (u16)*(u8 *)(param_1 + 0xe76);
  if ((*(s64 *)(param_1 + 0xf68) != 0) &&
     ((*(u32 *)(*(s64 *)(param_1 + 0xf68) + 0xd40) & 0xe0000000) != 0)) {
    *(u64 *)(param_1 + 0xf68) = 0;
  }
  switch(*(u8 *)(param_1 + 0xe35)) {
  case 0:
    ((u64(*)(s64))ext::FUN_1803b06f0)((s64)(param_1));
    return;
  case 1:
    ((u64(*)(s64))ext::FUN_1803b0af0)((s64)(param_1));
    return;
  case 2:
    ((u64(*)(s64))ext::FUN_1803b0e30)((s64)(param_1));
    return;
  case 3:
    ((u64(*)(s64))ext::FUN_1803b1040)((s64)(param_1));
    return;
  case 4:
    ((u64(*)(s64))ext::FUN_1803b1250)((s64)(param_1));
    return;
  case 5:
    ((u64(*)(s64))ext::FUN_1803b1560)((s64)(param_1));
    return;
  default:
    return;
  }
}
