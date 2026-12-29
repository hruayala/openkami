#include "auto/d2auto.h"
#include "game/layout/cEnemyObj.h"
#include "game/F6Rd.h"
// Readable source of cEnemyObj: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18033ff50(); }
// FUNCTION: MAIN 0x18033fff0
extern "C" u64 FUN_18033fff0(layout::cEnemyObj *self, u64 param_2)
{
  ((u64(*)(layout::cEnemyObj *))ext::FUN_18033ff50)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x12d0);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180671370[]; void FUN_180166fb0(); void FUN_1801674c0(); void FUN_18019c730(); void FUN_1801bd590(); void FUN_18020a220(); }
// FUNCTION: MAIN 0x180340030
extern "C" float FUN_180340030(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  u16 uVar3;
  char cVar4;
  u32 uVar5;
  d2cVec *pcVar6;
  float fVar7;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float xin_XO_XMM0_Da_01;
  float xin_XO_XMM0_Da_02;
  float xo_XMM0_Da_03;
  float xo_XMM0_Da_04;
  d2cVec local_18;
  xin_XO_XMM0_Da_01 = (float)(0);
  xin_XO_XMM0_Da_02 = (float)(0);
  *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) & 0xfff7ffff;
  *(float *)(param_1 + 0x1128) = *(float *)(param_1 + 0x1128) * -0.4f;
  fVar7 = (float)(*(float *)(param_1 + 0x112c) * -0.4f);
  *(float *)(param_1 + 0x112c) = fVar7;
  if ((*(u8 *)(param_1 + 0xe38) & 1) != 0) {
    return (float)(fVar7);
  }
  if (*(char *)(param_1 + 0x129a) != '\0') {
    *(char *)(param_1 + 0x129a) = *(char *)(param_1 + 0x129a) + -1;
  }
  if ((*(u32 *)(param_1 + 0x10ec) & 0x10) != 0) {
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
    return (float)(fVar7);
  }
  uVar3 = (u16)(*(u16 *)(param_1 + 0xe72));
  if ((uVar3 & 0x10) != 0) {
    return (float)(fVar7);
  }
  if ((*(char *)(param_1 + 0xe76) != '\0') && (-1 < (char)uVar3)) {
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
    if (*(s64 *)(param_1 + 0x1070) != 0) {
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
      *puVar1 = *puVar1 & 0x7fffffff;
    }
    *(char *)(param_1 + 0xe76) = *(char *)(param_1 + 0xe76) - F6RN30();   // F6 (hit protection): in 30 Hz frames
    xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_180166fb0)((s64)(param_1 + 0x1078)));
    return (float)(xo_XMM0_Da);
  }
  if ((uVar3 & 0x40) != 0) {
    *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
    if (*(s64 *)(param_1 + 0x1070) != 0) {
      puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
      *puVar1 = *puVar1 & 0x7fffffff;
    }
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_180166fb0)((s64)(param_1 + 0x1078)));
    return (float)(xo_XMM0_Da_00);
  }
  lVar2 = (s64)(param_1 + 0x1078);
  if ((*(u32 *)(param_1 + 0x10ec) >> 0x11 & 1) == 0) {
    if (*(char *)(param_1 + 0x129a) != '\0') {
      cVar4 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(lVar2)));
      fVar7 = (float)(xin_XO_XMM0_Da_01);
      if (cVar4 == '\x01') {
        *(u32 *)(param_1 + 0xe34) = 2;
        fVar7 = (float)(((float(*)())ext::FUN_1801bd590)());
        *(float *)(param_1 + 0x112c) = fVar7 * 2.0f;
        fVar7 = (float)(((float(*)())ext::FUN_1801bd590)());
        *(float *)(param_1 + 0x1128) = fVar7 * 2.0f;
        return (float)(fVar7 * 2.0f);
      }
LAB_180340234:
      if (((*(u32 *)(param_1 + 0xd40) & 0x100) == 0) || ((*(u32 *)(param_1 + 0xe58) >> 0x19 & 1) == 0)) {
        if ((*(u32 *)(param_1 + 0x10c8) & 0x1bc80) != 0) {
          *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
          *(u32 *)(param_1 + 0xe34) = 0x302;
          *(u8 *)(param_1 + 0xe76) = 0x1e;
          return (float)(fVar7);
        }
        if ((char)*(u16 *)(param_1 + 0xe72) < '\0') {
          *(u8 *)(param_1 + 0xe76) = 10;
          *(u32 *)(param_1 + 0xe34) = 0x102;
          *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xff7f;
        }
      }
      else {
        uVar5 = (u32)(*(u32 *)(param_1 + 0xe58) & 0xfdffffff);
        *(u32 *)(param_1 + 0xe34) = 0x302;
        *(u32 *)(param_1 + 0xe58) = uVar5;
        if ((uVar5 >> 10 & 1) != 0) {
          xo_XMM0_Da_04 = (float)(((float(*)(s64, u8))ext::FUN_18020a220)((s64)(param_1), 1));
          return (float)(xo_XMM0_Da_04);
        }
      }
      return (float)(fVar7);
    }
    cVar4 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(lVar2)));
    fVar7 = (float)(xin_XO_XMM0_Da_02);
    if (cVar4 != '\x01') goto LAB_180340234;
    *(u32 *)(param_1 + 0xe34) = 0x30002;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    pcVar6 = (d2cVec *)(&local_18);
    local_18.y = local_18.y + 60.0f;
  }
  else {
    cVar4 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(lVar2)));
    if (cVar4 == '\0') goto LAB_18034021d;
    *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) | 0x80000;
    pcVar6 = (d2cVec *)(*(d2cVec **)(param_1 + 0xa8));
  }
  ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(2, 0x1e, 0, (u64)(pcVar6), 1.0f, 0xffffffff);
LAB_18034021d:
  xo_XMM0_Da_03 = (float)(((float(*)(s64))ext::FUN_180166fb0)((s64)(param_1 + 0x1078)));
  return (float)(xo_XMM0_Da_03);
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2bc[]; void FUN_1801674c0(); void FUN_18023b750(); }
// FUNCTION: MAIN 0x1803402f0
extern "C" void FUN_1803402f0(s64 param_1)
{
  u32 *puVar1;
  char cVar2;
  *(u32 *)(param_1 + 0xf54) = 0x3f800000;
  cVar2 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if ((cVar2 != '\0') && (((*(u32*)ext::DAT_180b6b2bc) >> 0x15 & 1) != 0)) {
    *(u32 *)(param_1 + 0xf54) = 0x3dcccccd;
  }
  *(u32 *)(param_1 + 0x10ec) = *(u32 *)(param_1 + 0x10ec) & 0xfff7ffff;
  *(float *)(param_1 + 0x1128) = *(float *)(param_1 + 0x1128) * -0.4f;
  *(float *)(param_1 + 0x112c) = *(float *)(param_1 + 0x112c) * -0.4f;
  if ((-1 < (char)*(u32 *)(param_1 + 0xe38)) && ((*(u32 *)(param_1 + 0xe38) & 1) != 0)) {
    if ((*(u8 *)(param_1 + 0x10ec) & 0x10) != 0) {
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
      return;
    }
    if ((*(u16 *)(param_1 + 0xe72) & 0x10) == 0) {
      if ((*(char *)(param_1 + 0xe76) != '\0') && (-1 < (char)*(u16 *)(param_1 + 0xe72))) {
        *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
        if (*(s64 *)(param_1 + 0x1070) != 0) {
          puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x1070) + 100));
          *puVar1 = *puVar1 & 0x7fffffff;
        }
        *(char *)(param_1 + 0xe76) = *(char *)(param_1 + 0xe76) - F6RN30();   // F6 (hit protection): in 30 Hz frames
        return;
      }
      cVar2 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1078)));
      if (cVar2 == '\x01') {
        *(u32 *)(param_1 + 0xe34) = 0x202;
      }
      if (((*(u32 *)(param_1 + 0xd40) & 0x100) != 0) &&
         ((*(u32 *)(param_1 + 0xe58) >> 0x19 & 1) != 0)) {
        *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
      }
      if ((char)*(u16 *)(param_1 + 0xe72) < '\0') {
        *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xff7f;
      }
    }
  }
  return;
}

namespace ext { void FUN_1801bd590(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x180340be0
extern "C" float FUN_180340be0(s64 param_1, u8 param_2, u8 *param_3, u64 param_4)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  float fVar1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)((u32)param_2)));
  *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 0x718;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 5));
  *(u32 *)(xo_RAX + 0x80) = **(u32 **)(xo_RAX_00 + 0xa8);
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 5));
  *(u32 *)(xo_RAX + 0x84) = *(u32 *)(*(s64 *)(xo_RAX_01 + 0xa8) + 4);
  xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 5));
  *(u32 *)(xo_RAX + 0x88) = *(u32 *)(*(s64 *)(xo_RAX_02 + 0xa8) + 8);
  fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
  *(float *)(xo_RAX + 0xc0) =
       (*(float *)(xo_RAX + 0x80) - **(float **)(param_1 + 0xa8)) * (fVar1 * 0.15f + 0.3f);
  fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
  *(float *)(xo_RAX + 200) =
       (*(float *)(xo_RAX + 0x88) - *(float *)(*(s64 *)(param_1 + 0xa8) + 8)) *
       (fVar1 * 0.15f + 0.3f);
  fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
  fVar1 = (float)(fVar1 * 2.0f + 5.0f);
  *(float *)(xo_RAX + 0xc4) = fVar1;
  *param_3 = 0;
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_1806708c8[]; extern u8 DAT_1806708d0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2bc[]; void FUN_180134f50(); void FUN_180166f40(); void FUN_180166fb0(); void FUN_1801674c0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_18023b750(); void FUN_1802dc7b0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x180340d00
extern "C" void FUN_180340d00(s64 param_1, u8 param_2, char *param_3, char *param_4)
{
  D2Buf<232> d2fr_e8_b;
  char cVar1;
  int iVar2;
  s64 xo_RAX;
  u32 uVar3;
  u32 uVar4;
  s64 lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  u32 in_stack_fffffffffffffefc;
  d2cVec &local_e8 = *(d2cVec *)((u8 *)d2fr_e8_b.w);
  d2cVec &local_d8 = *(d2cVec *)((u8 *)d2fr_e8_b.w + 16);
  u8 *const local_c8 = (u8 *)((u8 *)d2fr_e8_b.w + 32);
  d2cVec *const local_a8 = (d2cVec *)((u8 *)d2fr_e8_b.w + 64);
  u8 &local_7c = *(u8 *)((u8 *)d2fr_e8_b.w + 108);
  in_stack_fffffffffffffefc = (u32)(0);
  uVar4 = (u32)((u32)param_2);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)((u32)param_2)));
  cVar1 = (char)(*param_3);
  if (cVar1 == '\0') {
    *param_3 = '\x01';
    lVar5 = (s64)((s64)(int)(uVar4 - 8) * 0x68);
    *(u32 *)(xo_RAX + 0x80) = 0x46ea6000;
    *(u32 *)(xo_RAX + 0x84) = 0xc6ea6000;
    *(u32 *)(xo_RAX + 0x88) = 0x46ea6000;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11b0 + lVar5), 0);
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), (int)(uVar4 - 7), 2);
    ((u64(*)(s64))ext::FUN_180166fb0)((s64)(param_1 + 0x11b0 + lVar5));
    return;
  }
  if (cVar1 == '\x02') {
    *param_3 = '\x03';
    *param_4 = 'Z';
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11b0 + (s64)(int)(uVar4 - 8) * 0x68), 1);
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_c8));
    local_7c = (u8)(param_2);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x11c, 2, (s64)(param_1), (s64)(local_c8), (u64)(CONCAT44(in_stack_fffffffffffffefc,uVar4 - 7)), 0xffffffffffffffff);
  }
  else if (cVar1 != '\x03') {
    if (cVar1 == '\x04') {
      lVar5 = (s64)((s64)(int)(uVar4 - 8) * 0x68);
      *param_3 = '\x05';
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11b0 + lVar5), 0);
      ((u64(*)(s64))ext::FUN_180166fb0)((s64)(param_1 + 0x11b0 + lVar5));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_e8), (u64)(*(d2cVec **)(param_1 + 0xa8)));
      local_e8.y = local_e8.y + 20.0f;
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_e8), (u64)(&local_d8), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
      if (0.0f <= local_d8.y) {
        *(float *)(xo_RAX + 0xc4) = local_d8.y / 10.0f + 3.0f;
      }
      else {
        *(u32 *)(xo_RAX + 0xc4) = 0x40400000;
      }
      fVar7 = (float)(*(float *)(xo_RAX + 0xc4));
      fVar6 = sqrtf(fVar7 * fVar7 -
                    (*(float *)(*(s64 *)(xo_RAX + 0xa8) + 4) - local_e8.y) * -0.8f);
      fVar8 = (float)((fVar6 - fVar7) / -0.4f);
      fVar7 = (float)((-fVar7 - fVar6) / -0.4f);
      if (fVar8 <= fVar7) {
        fVar8 = (float)(fVar7);
      }
      *(float *)(xo_RAX + 0xc0) = local_d8.x / fVar8;
      *(float *)(xo_RAX + 200) = local_d8.z / fVar8;
      *param_4 = 'Z';
      ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), (int)(uVar4 - 7), 2);
    }
    else if (cVar1 != '\x05') {
      return;
    }
    *(float *)(xo_RAX + 0x80) =
         *(float *)(xo_RAX + 0xc0) + *(float *)(xo_RAX + 0x80);
    *(float *)(xo_RAX + 0x84) =
         *(float *)(xo_RAX + 0xc4) + *(float *)(xo_RAX + 0x84);
    *(float *)(xo_RAX + 0x88) =
         *(float *)(xo_RAX + 200) + *(float *)(xo_RAX + 0x88);
    *(float *)(xo_RAX + 0xc4) = *(float *)(xo_RAX + 0xc4) - 0.4f;
    iVar2 = (int)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)(0, (u64)(*(u64 *)(xo_RAX + 0xa8)), 20.0f, 0, 0, 0x40, 0, 0));
    if (iVar2 == 0) {
      ((u64(*)(u64, u64, float))(*(void **)ext::DAT_1806708c8))((u64)((u8 *)(xo_RAX + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)), (float)(0.10471976f));
      ((u64(*)(u64, u64, float))(*(void **)ext::DAT_1806708d0))((u64)((u8 *)(xo_RAX + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)), (float)(0.17453292f));
      fVar7 = (float)(*(float *)(param_1 + 0x12bc + (s64)(int)(uVar4 - 8) * 4) + 7.0f);
      if (*(float *)(xo_RAX + 0x84) <= fVar7 && fVar7 != *(float *)(xo_RAX + 0x84)) {
        *(float *)(xo_RAX + 0x84) = fVar7;
      }
      *param_4 = *param_4 + -1;
      if (*param_4 != '\0') {
        return;
      }
      *param_3 = '\0';
      return;
    }
    *param_3 = '\0';
    *(u8 *)(param_1 + 0x129b) = 1;
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_c8));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_a8), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
    uVar3 = (u32)(4);
    goto LAB_180340f79;
  }
  cVar1 = (char)(((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if ((cVar1 == '\0') || (((*(u32*)ext::DAT_180b6b2bc) >> 0x15 & 1) == 0)) {
    *(float *)(xo_RAX + 0x80) =
         *(float *)(xo_RAX + 0xc0) + *(float *)(xo_RAX + 0x80);
    *(float *)(xo_RAX + 0xc0) = *(float *)(xo_RAX + 0xc0) * 0.99f;
    *(float *)(xo_RAX + 0x84) =
         *(float *)(xo_RAX + 0xc4) + *(float *)(xo_RAX + 0x84);
    *(float *)(xo_RAX + 0xc4) = *(float *)(xo_RAX + 0xc4) - 0.4f;
    *(float *)(xo_RAX + 0x88) =
         *(float *)(xo_RAX + 200) + *(float *)(xo_RAX + 0x88);
    *(float *)(xo_RAX + 200) = *(float *)(xo_RAX + 200) * 0.99f;
  }
  iVar2 = (int)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(*(u64 *)(xo_RAX + 0xa8)), 10.0f, 0, 0x96, 0x80, 0x2d, 0));
  if (iVar2 != 0) {
    *param_3 = '\0';
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_c8));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_a8), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x11c, 4, 0, (s64)(local_c8), (u64)(CONCAT44(in_stack_fffffffffffffefc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x12d, (u64)(param_1), 0, 0, 0);
  }
  iVar2 = (int)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(*(u64 *)(xo_RAX + 0xa8)), 20.0f, 0, 0, 0x40, 0, 0));
  if (iVar2 != 0) {
    *param_3 = '\0';
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_c8));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_a8), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x11c, 4, 0, (s64)(local_c8), (u64)(CONCAT44(in_stack_fffffffffffffefc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x12d, (u64)(param_1), 0, 0, 0);
  }
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_1806708c8))((u64)((u8 *)(xo_RAX + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)), (float)(0.10471976f));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_1806708d0))((u64)((u8 *)(xo_RAX + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)), (float)(0.17453292f));
  lVar5 = (s64)((s64)(int)(uVar4 - 8));
  fVar7 = (float)(*(float *)(param_1 + 0x12bc + lVar5 * 4) + 7.0f);
  if (*(float *)(xo_RAX + 0x84) <= fVar7 && fVar7 != *(float *)(xo_RAX + 0x84)) {
    fVar7 = (float)(*(float *)(xo_RAX + 0xc4) * -0.3f);
    *(float *)(xo_RAX + 0xc0) = *(float *)(xo_RAX + 0xc0) * 0.5f;
    *(float *)(xo_RAX + 0xc4) = fVar7;
    *(float *)(xo_RAX + 200) = *(float *)(xo_RAX + 200) * 0.5f;
    *(float *)(xo_RAX + 0x84) = *(float *)(param_1 + 0x12bc + lVar5 * 4) + 7.0f;
    if (1.0f <= fVar7) {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 299, (u64)(param_1), 0, 0, 0);
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_c8));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_a8), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
      local_a8[0].y = *(float *)(param_1 + 0x12bc + lVar5 * 4);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x11c, 0xb, 0, (s64)(local_c8), (u64)(CONCAT44(in_stack_fffffffffffffefc,0xffffffff)), 0xffffffffffffffff);
    }
    else {
      *param_3 = '\0';
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_c8));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_a8), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x11c, 4, 0, (s64)(local_c8), (u64)(CONCAT44(in_stack_fffffffffffffefc,0xffffffff)), 0xffffffffffffffff);
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x12d, (u64)(param_1), 0, 0, 0);
    }
  }
  *param_4 = *param_4 + -1;
  if (*param_4 == '\0') {
    *param_3 = '\0';
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_c8));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_a8), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x11c, 4, 0, (s64)(local_c8), (u64)(CONCAT44(in_stack_fffffffffffffefc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x12d, (u64)(param_1), 0, 0, 0);
  }
  cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x11b0 + lVar5 * 0x68)));
  if (cVar1 != '\x01') {
    return;
  }
  *param_3 = '\x04';
  ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 3, 0x12f, (u64)(param_1), 0, 0, 0);
  ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_c8));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_a8), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
  uVar3 = (u32)(7);
LAB_180340f79:
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x11c, (int)(uVar3), 0, (s64)(local_c8), (u64)(CONCAT44(in_stack_fffffffffffffefc,0xffffffff)), 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671370[]; void FUN_1801bd580(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1804638b0(); }
// FUNCTION: MAIN 0x180341550
extern "C" float FUN_180341550(s64 param_1, u8 param_2, u8 *param_3, u64 param_4)
{
  s64 lVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  float fVar2;
  float fVar3;
  float fVar4;
  d2cVec local_38;
  d2cVec local_28 [2];
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)((u32)param_2)));
  *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 0x18;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 5));
  *(u32 *)(xo_RAX + 0x80) = **(u32 **)(xo_RAX_00 + 0xa8);
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 5));
  *(u32 *)(xo_RAX + 0x84) = *(u32 *)(*(s64 *)(xo_RAX_01 + 0xa8) + 4);
  xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 5));
  *(u32 *)(xo_RAX + 0x88) = *(u32 *)(*(s64 *)(xo_RAX_02 + 0xa8) + 8);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
  ((u64(*)(float *, float *, u32, u32, u32 *, u32 *))ext::FUN_1804638b0)((float *)(local_28), 0, 0, 0, 0, 0);
  *(float *)(param_1 + 0x12bc + (s64)(int)(param_2 - 8) * 4) = local_28[0].y;
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(&local_38), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
  fVar2 = (float)(((float(*)())ext::FUN_1801bd580)());
  *(float *)(xo_RAX + 0xc4) = fVar2 + 1.0f;
  if (0.0f < local_38.y) {
    *(float *)(xo_RAX + 0xc4) = local_38.y / 10.0f + 3.0f;
  }
  fVar2 = (float)(*(float *)(xo_RAX + 0xc4));
  fVar3 = sqrtf(fVar2 * fVar2 -
                (*(float *)(*(s64 *)(xo_RAX + 0xa8) + 4) - *(float *)(lVar1 + 0xe50)) *
                -0.8f);
  fVar4 = (float)((fVar3 - fVar2) / -0.4f);
  fVar2 = (float)((-fVar2 - fVar3) / -0.4f);
  if (fVar4 <= fVar2) {
    fVar4 = (float)(fVar2);
  }
  *(float *)(xo_RAX + 0xc0) = local_38.x / fVar4;
  *(float *)(xo_RAX + 200) = local_38.z / fVar4;
  *param_3 = 2;
  return (float)(local_38.x / fVar4);
}

namespace ext { extern u8 DAT_180b6acc4[]; void FUN_18020cf90(); void FUN_180342270(); }
// FUNCTION: MAIN 0x180341ac0
extern "C" void FUN_180341ac0(s64 *param_1)
{
  char cVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  if (((*(u32*)ext::DAT_180b6acc4) >> 0xb & 1) != 0) {
    (**(code **)(*param_1 + 0x140))(param_1);
    return;
  }
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 1));
  *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) | 1;
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
  *(u32 *)(xo_RAX_01 + 0x70) = *(u32 *)(xo_RAX_01 + 0x70) | 1;
  xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 3));
  *(u32 *)(xo_RAX_02 + 0x70) = *(u32 *)(xo_RAX_02 + 0x70) | 1;
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe35));
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0xe8))(param_1);
    return;
  }
  if (cVar1 == '\x01') {
    (**(code **)(*param_1 + 0xf0))(param_1);
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\x03') {
      (**(code **)(*param_1 + 0x110))(param_1);
      return;
    }
    return;
  }
  ((u64(*)(s64))ext::FUN_180342270)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180671248[]; void FUN_18013f2e0(); void FUN_18020aa30(); void FUN_18020cf90(); void FUN_1802dacb0(); void FUN_1802dbac0(); void FUN_1802ddf90(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803426a0
extern "C" void FUN_1803426a0(s64 param_1)
{
  float *pfVar1;
  char cVar2;
  u8 uVar3;
  s64 lVar4;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  float fVar5;
  float fVar6;
  d2cVec local_28 [2];
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(local_28), (u64)(*(d2cVec **)(lVar4 + 0xa8)));
  fVar5 = (float)(sqrtf(local_28[0].z * local_28[0].z + local_28[0].x * local_28[0].x));
  cVar2 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar2 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    xo_RAX_01 = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(param_1), 0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(xo_RAX_01), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0x1191) = 0x32;
    *(u16 *)(param_1 + 0x118c) = 0x28;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(u8 *)(param_1 + 0xe36) = 3;
      xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(param_1), 1));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(xo_RAX), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    }
    else if (cVar2 != '\x03') {
      return;
    }
    fVar6 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar4 + 0xa8)), (float)(0.008726646f)));
    fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 + *(float *)(param_1 + 0xb4))));
    *(float *)(param_1 + 0xb4) = fVar6;
    if (-1 < (char)*(u32 *)(param_1 + 0xe38)) {
      if ((*(u32 *)(param_1 + 0xe38) & 0x40) == 0) {
        if ((((*(u32 *)(param_1 + 0xd40) & 0x200000) == 0) && (*(char *)(param_1 + 0x1298) == '\0')
            ) && ((uVar3 = ((bool(*)(float *, float, float *, float))ext::FUN_1802dacb0)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(fVar6), (float *)(*(u64 *)(lVar4 + 0xa8)), (float)(0.17453292f)),(int)(uVar3) != 0 && ((fVar5 < 300.0f && (fVar6 = *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 250.0f,pfVar1 = (float *)(*(s64 *)(lVar4 + 0xa8) + 4),*pfVar1 <= fVar6 && fVar6 != *pfVar1)))))) {
          *(u32 *)(param_1 + 0xe34) = 0x101;
        }
        if (((*(char *)(param_1 + 0x1299) == '\0') && (uVar3 = ((bool(*)(float *, float, float *, float))ext::FUN_1802dacb0)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar4 + 0xa8)), (float)(1.0471976f)),(int)(uVar3) != 0)) && (fVar5 < 120.0f)) {
          *(u32 *)(param_1 + 0xe34) = 0x201;
        }
      }
      else if (((*(char *)(param_1 + 0x1298) == '\0') && (uVar3 = ((bool(*)(float *, float, float *, float))ext::FUN_1802dacb0)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(fVar6), (float *)(*(u64 *)(lVar4 + 0xa8)), (float)(3.1415927f)),(int)(uVar3) != 0)) && (fVar5 < 500.0f)) {
        *(u32 *)(param_1 + 0xe34) = 0x101;
        fVar6 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(*(u64 *)(lVar4 + 0xa8)), (float)(1.0471976f)));
        fVar6 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar6 + *(float *)(param_1 + 0xb4))));
        *(float *)(param_1 + 0xb4) = fVar6;
      }
    }
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 4));
    *(float *)(xo_RAX_00 + 0x50) =
         (0.6f - *(float *)(xo_RAX_00 + 0x50)) * 0.3f + *(float *)(xo_RAX_00 + 0x50);
    *(float *)(xo_RAX_00 + 0x54) =
         (0.6f - *(float *)(xo_RAX_00 + 0x54)) * 0.3f + *(float *)(xo_RAX_00 + 0x54);
    *(float *)(xo_RAX_00 + 0x58) =
         (0.6f - *(float *)(xo_RAX_00 + 0x58)) * 0.3f + *(float *)(xo_RAX_00 + 0x58);
    if (550.0f < fVar5) {
      *(u8 *)(param_1 + 0xe36) = 0;
    }
    goto LAB_180342a26;
  }
  if (fVar5 < 500.0f) {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 4));
  *(float *)(xo_RAX_02 + 0x50) =
       (0.6f - *(float *)(xo_RAX_02 + 0x50)) * 0.3f + *(float *)(xo_RAX_02 + 0x50);
  *(float *)(xo_RAX_02 + 0x54) =
       (0.6f - *(float *)(xo_RAX_02 + 0x54)) * 0.3f + *(float *)(xo_RAX_02 + 0x54);
  *(float *)(xo_RAX_02 + 0x58) =
       (0.6f - *(float *)(xo_RAX_02 + 0x58)) * 0.3f + *(float *)(xo_RAX_02 + 0x58);
LAB_180342a26:
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  return;
}

namespace ext { void FUN_18020aa30(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180342a50
extern "C" void FUN_180342a50(s64 param_1)
{
  s64 xo_RAX;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    xo_RAX = (s64)(((u64(*)(s64, u32))ext::FUN_18020aa30)((s64)(param_1), 0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(xo_RAX), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  }
  return;
}
