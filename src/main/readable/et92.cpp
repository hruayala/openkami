#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/et92.h"
// Readable source of et92: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_1802dbac0(); void FUN_1802f8430(); void FUN_1802f86e0(); void FUN_180343e40(); void FUN_1803440a0(); void FUN_180344280(); void FUN_1803446f0(); }
// FUNCTION: MAIN 0x1802f8200
extern "C" float FUN_1802f8200(s64 param_1)
{
  char cVar1;
  u32 uVar2;
  s64 lVar3;
  float fVar4;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float fVar5;
  float fVar6;
  float fVar7;
  d2cVec local_68;
  d2cVec local_58 [5];
  *(float *)(*(s64 *)(param_1 + 0xd48) + 0x60) =
       *(float *)(*(s64 *)(param_1 + 0xd48) + 0x60) + F6RK(0.0005f);   // F6: UV scroll per 30 Hz frame
  fVar4 = (float)(*(float *)(*(s64 *)(param_1 + 0xd48) + 0x60));
  if ((fVar4 < -1.0f) || (1.0f < fVar4)) {
    *(u32 *)(*(s64 *)(param_1 + 0xd48) + 0x60) = 0;
  }
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_68), (float)(*(float *)(lVar3 + 0x80)), (float)(*(float *)(lVar3 + 0x84)), (float)(*(float *)(lVar3 + 0x88)), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_58), (float)(*(float *)(param_1 + 0x80)), (float)(*(float *)(param_1 + 0x84)), (float)(*(float *)(param_1 + 0x88)), (float)(1.0f));
  fVar5 = (float)(local_68.y - local_58[0].y);
  fVar6 = (float)((local_68.x - local_58[0].x) * (local_68.x - local_58[0].x));
  fVar7 = (float)((local_68.z - local_58[0].z) * (local_68.z - local_58[0].z));
  fVar4 = (float)(sqrtf(fVar6 + fVar7));
  if (((20.0f <= fVar4) || (fVar5 < -30.0f)) || (100.0f < fVar5)) {
    *(u8 *)(param_1 + 0x1070) = 0;
  }
  else {
    *(u8 *)(param_1 + 0x1070) = 1;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_1803440a0)((s64)(param_1));
  }
  else if (cVar1 == '\x01') {
    ((u64(*)(s64, float))ext::FUN_1802f8430)((s64)(param_1), (float)(fVar4));
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64))ext::FUN_180343e40)((s64)(param_1));
  }
  else if (cVar1 == '\x03') {
    ((u64(*)(s64))ext::FUN_1802f86e0)((s64)(param_1));
  }
  fVar5 = (float)(sqrtf(fVar5 * fVar5 + fVar6 + fVar7));
  ((u64(*)(u64, float, float, float))ext::FUN_180344280)((u64)((fVar5)), (float)(fVar5), (float)(180.0f), (float)(100.0f));
  xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_1803446f0)((s64)(param_1)));
  fVar4 = (float)(xo_XMM0_Da);
  if (*(char *)(param_1 + 0x10b8) != '\0') {
    uVar2 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0x1080) + 0x18));
    if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c + ((u64)((uVar2 & 0xffff) >> 5) + (u64)(uVar2 >> 0x10) * 8) * 4) & 0x80000000U >> ((u8)(uVar2 & 0xffff) & 0x1f)) == 0) && (fVar4 = *(float *)(*(s64 *)(param_1 + 0x1080) + 0x14), fVar5 < fVar4)) {
      xo_XMM0_Da_00 = (float)(((float(*)(u32))ext::FUN_180170830)((u32)(uVar2)));
      fVar4 = (float)(xo_XMM0_Da_00);
    }
  }
  return (float)(fVar4);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_18079ba00[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2bc[]; void FUN_18014a360(); void FUN_1801690c0(); void FUN_18016a010(); void FUN_180198670(); void FUN_1802dbac0(); void FUN_1803442a0(); void FUN_180344450(); void FUN_180344b50(); void FUN_180344be0(); void FUN_1803cedf0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1804819b0(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1802f8430
extern "C" void FUN_1802f8430(s64 param_1, float param_2)
{
  D2Buf<152> d2fr_98_b;
  int iVar1;
  u64 uVar2;
  u64 uVar3;
  s64 lVar4;
  u8 *const local_98 = (u8 *)((u8 *)d2fr_98_b.w);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_98_b.w + 16);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_98_b.w + 32);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_98_b.w + 48);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_98_b.w + 64);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_98_b.w + 80);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_98_b.w + 96);
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) || (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0)) {
    *(u32 *)(param_1 + 0xe34) = 1;
    (*(u8 **)ext::DAT_18079ba00)[0x2e] = 0;
    ((u64(*)(s64))ext::FUN_180344be0)((s64)(param_1));
    return;
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)())ext::FUN_180344b50)();
    uVar3 = (u64)(((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_98), (float)(0.0f), (float)(40.0f), (float)(36.0f), (float)(1.0f)));
    uVar2 = (u64)(((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(0.0f), (float)(40.0f), (float)(-10.0f), (float)(1.0f)));
    uVar3 = (u64)(((u64(*)(s64, u64, u64))ext::FUN_1803442a0)((s64)(param_1), (u64)(uVar2), (u64)(uVar3)));
    if ((char)uVar3 != '\0') {
      *(u8 *)(param_1 + 0xd77) = 0x78;
    }
    *(u8 *)(param_1 + 0xe36) = 2;
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x20000);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x02') goto LAB_1802f8659;
  uVar3 = (u64)(((u64(*)(s64))ext::FUN_180344450)((s64)(param_1)));
  if ((char)uVar3 != '\0') {
    ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0x2039, 2);
    ((u64(*)(u64))ext::FUN_18014a360)(0x2e);
    return;
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_58));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
  uVar3 = (u64)(((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_78), 0xffffffff, 0));
  if ((int)uVar3 == 2) {
    if (*(short *)(param_1 + 0x1078) == -1) {
      ((u64(*)(s64, u8))ext::FUN_1804819b0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 3);
    }
    iVar1 = (int)(((u32(*)(u64))ext::FUN_18016a010)((u64)(param_1)));
    if (iVar1 == 0x39) {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)(param_1));
      ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
      ((u64(*)(u64))ext::FUN_18014a360)(0x2e);
      *(u32 *)(param_1 + 0xe34) = 0x301;
      return;
    }
  }
  if (20.0f < param_2) {
    *(u8 *)(param_1 + 0xe36) = 0;
  }
LAB_1802f8659:
  if (*(char *)(param_1 + 0x1070) != '\0') {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 1;
  ((u64(*)(u64))ext::FUN_18014a360)(0x2e);
  (*(u8 **)ext::DAT_18079ba00)[0x2e] = 0;
  ((u64(*)(s64))ext::FUN_180344be0)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64))ext::FUN_1803cedf0)((s64)(lVar4));
  return;
}
