#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 1804b0000_1804c0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1809c6db0[]; extern u8 DAT_180af7ee0[]; void FUN_1803f05b0(); }
// FUNCTION: MAIN 0x1804b0240
extern "C" void FUN_1804b0240(u64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  s64 *plVar3;
  plVar3 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6db0));
  if (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]) {
    do {
      lVar2 = (s64)(*plVar3);
      uVar1 = (u32)(*(u32 *)(lVar2 + 0xe30));
      if ((uVar1 & 0x10) != 0) {
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) & 0xffff7fff;
      }
      if ((uVar1 >> 0x10 & 1) != 0) {
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) & 0xffff7fff;
      }
      if ((uVar1 >> 0xf & 1) != 0) {
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) & 0xffff7fff;
      }
      if ((uVar1 & 0x20) != 0) {
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) & 0xffff7fff;
      }
      if ((uVar1 & 0x40) != 0) {
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) & 0xffff7fff;
      }
      if ((char)uVar1 < '\0') {
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) & 0xffff7fff;
      }
      if ((uVar1 >> 8 & 1) != 0) {
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) & 0xffff7fff;
      }
      if ((uVar1 >> 9 & 1) != 0) {
        *(u32 *)(lVar2 + 0xd40) = *(u32 *)(lVar2 + 0xd40) & 0xffff7fff;
      }
      plVar3 = (s64 *)(plVar3 + 1);
    } while (plVar3 != (s64 *)(*(u64 **)ext::DAT_1809c6db0)[1]);
  }
  ((u64(*)(s64 *))ext::FUN_1803f05b0)((s64 *)((s64 *)&(*(u64*)ext::DAT_180af7ee0)));
  return;
}

namespace ext { extern u8 DAT_180b217c4[]; }
// FUNCTION: MAIN 0x1804b06f0
extern "C" u8 FUN_1804b06f0()
{
  return (u8)((*(u32*)ext::DAT_180b217c4) >> 0x16 & 1);
}

namespace ext { extern u8 DAT_180b217c4[]; extern u8 DAT_180b6acc4[]; }
// FUNCTION: MAIN 0x1804b0750
extern "C" u64 FUN_1804b0750()
{
  if (((*(u32*)ext::DAT_180b217c4) >> 0x16 & 1) != 0) {
    return (u64)(CONCAT71((u64)(u32)((*(u32*)ext::DAT_180b217c4) >> 0x1e),1));
  }
  return (u64)((u64)CONCAT31((u32)((*(u32*)ext::DAT_180b6acc4) >> 9),(char)((*(u32*)ext::DAT_180b6acc4) >> 1)) &
         0xffffffffffffff01);
}

namespace ext { extern u8 DAT_180af8798[]; extern u8 DAT_180b6b2c4[]; void FUN_180231dd0(); }
// FUNCTION: MAIN 0x1804b0860
extern "C" void FUN_1804b0860(s64 param_1)
{
  s64 *plVar1;
  int iVar2;
  plVar1 = (D2_TYPEOF(plVar1))((s64 *)((*(u64*)ext::DAT_180af8798)));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xefffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xf7ffffff);
  *(s64 **)(param_1 + 0xe0) = (D2_TYPEOF(*(s64 **)(param_1 + 0xe0)))((*(u64*)ext::DAT_180af8798));
  if (plVar1 != 0) {
    iVar2 = (D2_TYPEOF(iVar2))((int)((**(code **)(*plVar1 + 0x60))(plVar1)));
    if (iVar2 == 0xa41) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0x10000000);
      return;
    }
    iVar2 = (D2_TYPEOF(iVar2))((int)((**(code **)(**(s64 **)(param_1 + 0xe0) + 0x60))(*(s64 **)(param_1 + 0xe0))));
    if (iVar2 == 0xa5c) {
      ((u64(*)(u16))ext::FUN_180231dd0)(4);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ad75c[]; extern u8 DAT_1807ad760[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ef0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2ac[]; void FUN_180170830(); void FUN_1803eec80(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804af670(); void FUN_1804b1030(); void FUN_1804b3be0(); }
// FUNCTION: MAIN 0x1804b0ea0
extern "C" void FUN_1804b0ea0()
{
  u16 uVar1;
  u8 *puVar2;
  int iVar3;
  u32 uVar4;
  u64 uVar5;
  s64 lVar6;
  s64 *plVar7;
  if (((!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e)) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c0) & 0x800) == 0)) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) & 0x10000000) != 0)) {
    uVar5 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4));
    if ((char)uVar5 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x30032);
    }
    lVar6 = (s64)((*(u64*)ext::DAT_180af7ef0));
    uVar1 = (u16)((*(u16*)ext::DAT_1807ad75c));
    if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c0) & 0x2000) == 0) ||
       (((uVar5 = ((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1), (char)uVar5 != '\0' && (lVar6 != 0)) &&
        (uVar5 = ((u64(*)(s64, u32, u32, u8))ext::FUN_1803eec80)((s64)(((u8 *)ext::DAT_180af75a0)), 0xf, 0, 1), uVar1 = (*(u16*)ext::DAT_1807ad760), (char)uVar5 != '\0'))
       )) {
      puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)*(u64 *)ext::DAT_1807a8cb0);
      iVar3 = (int)((**(code **)(*(s64 *)(puVar2 + 0x20) + 0x10))(puVar2 + 0x20,0xffffffff));
      if (-1 < iVar3) {
        uVar4 = (u32)((**(code **)(*(s64 *)(puVar2 + 0x20) + 8))(puVar2 + 0x20));
        plVar7 = (s64 *)((s64 *)((s64)iVar3 * 0x70 + *(s64 *)(puVar2 + 0x28)));
        ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar7));
        if (plVar7[3] != 0) {
          plVar7[3] = 0;
        }
        lVar6 = (s64)(((u8 *(*)(u64, u32, int))ext::FUN_1804b3be0)((u64)(((u64)ext::FUN_1804b1030)), (u32)((u32)uVar1), (int)(uVar4)));
        plVar7[3] = lVar6;
        ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar7));
        ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar7));
      }
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar3));
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ad764[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; void FUN_1803f0110(); void FUN_1803f2e10(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_18043a730(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_180482200(); void FUN_180482240(); void FUN_1804b1540(); }
// FUNCTION: MAIN 0x1804b1360
extern "C" void FUN_1804b1360()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  s64 lVar4;
  u32 uVar5;
  u32 uVar6;
  s64 lVar7;
  lVar7 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  uVar5 = (u32)(((u32(*)(short))ext::FUN_18043a730)(7));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3c0), 0x400);
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x3c0), 0x200);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b1540)), 0, (u32)((u32)(*(u16*)ext::DAT_180b6b240) << 0x10 | 2), 1);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x1000);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x78);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(lVar7), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)((*(u16*)ext::DAT_1807ad764)), 0, 0);
  ((u64(*)(s64))ext::FUN_180482200)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u64, char, int))ext::FUN_1803f2e10)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u64 *)(lVar7 + 0xa8)), '\0', (int)(uVar5));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffefff);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807ad738[]; extern u8 DAT_1807ad73c[]; extern u8 DAT_1807ad740[]; extern u8 DAT_1807ad744[]; extern u8 DAT_1807ad748[]; extern u8 DAT_1807ad74c[]; extern u8 DAT_1807ad750[]; extern u8 DAT_1807ad754[]; extern u8 DAT_1807ad758[]; extern u8 DAT_1807ad75c[]; extern u8 DAT_1807ad760[]; extern u8 DAT_1807ad764[]; extern u8 DAT_1807ad768[]; extern u8 DAT_1807ad76c[]; extern u8 DAT_1807ad770[]; extern u8 DAT_1807ad774[]; extern u8 DAT_1807ad778[]; extern u8 DAT_1807ad77c[]; extern u8 DAT_1807ad780[]; extern u8 DAT_1807ad784[]; extern u8 DAT_1807ad788[]; extern u8 DAT_1807ad78c[]; extern u8 DAT_1807ad790[]; extern u8 DAT_1807ad794[]; extern u8 DAT_1807ad798[]; extern u8 DAT_1807ad79c[]; extern u8 DAT_1807ad7a0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b320[]; extern u8 DAT_180b6b328[]; }
// FUNCTION: MAIN 0x1804b19e0
extern "C" void FUN_1804b19e0(u64 param_1, u64 param_2)
{
  (*(u64*)ext::DAT_180b6b320) = param_1;
  (*(u64*)ext::DAT_180b6b328) = param_2;
  if ((*(u16*)ext::DAT_180b6b240) == 0x112) {
    (*(u32*)ext::DAT_1807ad744) = 0x30009;
    (*(u16*)ext::DAT_1807ad738) = 0x1083;
    (*(u16*)ext::DAT_1807ad740) = 0x105b;
    (*(u16*)ext::DAT_1807ad73c) = 0x1084;
    (*(u16*)ext::DAT_1807ad748) = 0x1056;
    (*(u16*)ext::DAT_1807ad74c) = 0x1057;
    (*(u16*)ext::DAT_1807ad750) = 0x1058;
    (*(u16*)ext::DAT_1807ad754) = 0x1059;
    (*(u16*)ext::DAT_1807ad75c) = 0x101b;
    (*(u16*)ext::DAT_1807ad760) = 0x101c;
    (*(u16*)ext::DAT_1807ad764) = 0x101f;
    (*(u16*)ext::DAT_1807ad768) = 0x1001;
    (*(u16*)ext::DAT_1807ad76c) = 0x1002;
    (*(u16*)ext::DAT_1807ad770) = 0x1003;
    (*(u16*)ext::DAT_1807ad774) = 0x1004;
    (*(u16*)ext::DAT_1807ad778) = 0x1006;
    (*(u16*)ext::DAT_1807ad77c) = 0x1007;
    (*(u16*)ext::DAT_1807ad780) = 0x1023;
    (*(u16*)ext::DAT_1807ad784) = 0x1024;
    (*(u16*)ext::DAT_1807ad788) = 0x1025;
    (*(u16*)ext::DAT_1807ad78c) = 0x1021;
    (*(u16*)ext::DAT_1807ad790) = 0x1022;
    (*(u16*)ext::DAT_1807ad794) = 0x10b8;
    (*(u16*)ext::DAT_1807ad79c) = 0x10d9;
    (*(u16*)ext::DAT_1807ad7a0) = 0x10da;
    (*(u16*)ext::DAT_1807ad758) = 0x105b;
    (*(u32*)ext::DAT_1807ad798) = 0x3008c;
    return;
  }
  (*(u32*)ext::DAT_1807ad744) = 0x30008;
  (*(u16*)ext::DAT_1807ad738) = 0x10b8;
  (*(u16*)ext::DAT_1807ad740) = 0x109f;
  (*(u16*)ext::DAT_1807ad73c) = 0x10b9;
  (*(u16*)ext::DAT_1807ad748) = 0x109a;
  (*(u16*)ext::DAT_1807ad74c) = 0x109b;
  (*(u16*)ext::DAT_1807ad750) = 0x109c;
  (*(u16*)ext::DAT_1807ad754) = 0x109d;
  (*(u16*)ext::DAT_1807ad75c) = 0x102d;
  (*(u16*)ext::DAT_1807ad760) = 0x102e;
  (*(u16*)ext::DAT_1807ad764) = 0x1031;
  (*(u16*)ext::DAT_1807ad768) = 0x100b;
  (*(u16*)ext::DAT_1807ad76c) = 0x100c;
  (*(u16*)ext::DAT_1807ad770) = 0x100d;
  (*(u16*)ext::DAT_1807ad774) = 0x100e;
  (*(u16*)ext::DAT_1807ad778) = 0x1010;
  (*(u16*)ext::DAT_1807ad77c) = 0x1011;
  (*(u16*)ext::DAT_1807ad780) = 0x1037;
  (*(u16*)ext::DAT_1807ad784) = 0x1038;
  (*(u16*)ext::DAT_1807ad788) = 0x1039;
  (*(u16*)ext::DAT_1807ad78c) = 0x1034;
  (*(u16*)ext::DAT_1807ad790) = 0x1035;
  (*(u16*)ext::DAT_1807ad794) = 0x10ec;
  (*(u16*)ext::DAT_1807ad79c) = 0x10f8;
  (*(u16*)ext::DAT_1807ad7a0) = 0x10f9;
  (*(u16*)ext::DAT_1807ad758) = 0x109f;
  (*(u32*)ext::DAT_1807ad798) = 0x3008b;
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7f08[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2c4[]; void FUN_1802dbac0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804b2a00(); void FUN_1804b3da0(); }
// FUNCTION: MAIN 0x1804b2cd0
extern "C" float FUN_1804b2cd0(u64 param_1)
{
  u8 *puVar1;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  s64 lVar5;
  s64 *plVar6;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  d2cVec local_28;
  xin_XMM0_Da = (float)(0);
  lVar5 = (s64)((*(u64*)ext::DAT_180af7f08));
  if (((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) & 0x2000000) == 0) && ((*(u64*)ext::DAT_180af7f08) != 0)) && (((*(u32*)ext::DAT_180b6b2c4) & 0x10000000) != 0)) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)) {
    lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar5 + 0xa8)), (u64)(&local_28), (u64)(*(d2cVec **)(lVar4 + 0xa8)));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    xin_XMM0_Da = (float)(1600.0f);
    if (local_28.y * local_28.y + local_28.x * local_28.x + local_28.z * local_28.z <= 1600.0f) {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
      iVar2 = (int)((**(code **)(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20,0xffffffff));
      if (-1 < iVar2) {
        uVar3 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
        plVar6 = (s64 *)((s64 *)((s64)iVar2 * 0x70 + *(s64 *)(puVar1 + 0x28)));
        ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar6));
        if (plVar6[3] != 0) {
          plVar6[3] = 0;
        }
        lVar5 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_1804b3da0)((u64)(((u64)ext::FUN_1804b2a00)), (u64)(param_1), (int)(uVar3)));
        plVar6[3] = lVar5;
        ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar6));
        ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar6));
      }
      xo_XMM0_Da = (float)(((float(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2)));
      xin_XMM0_Da = (float)(xo_XMM0_Da);
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b328[]; void FUN_180145fc0(); void FUN_18019d6e0(); void FUN_1802db310(); void FUN_1804af670(); }
// FUNCTION: MAIN 0x1804b2f30
extern "C" u8 FUN_1804b2f30(u64 param_1)
{
  s64 lVar1;
  u64 uVar2;
  uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4));
  if (((char)uVar2 == '\0') &&
     (uVar2 = (*(u64*)ext::DAT_180b205c0), (*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) & 0x2000000) == 0)) {
    uVar2 = (u64)(((s64(*)(int, u64, float))ext::FUN_1802db310)(0xa41, 0, (float)(5000.0f)));
    lVar1 = (s64)((*(u64*)ext::DAT_180b6b328));
    if (uVar2 == 0) {
      if (*(char *)((*(u64*)ext::DAT_180b6b328) + 0x1b) == '\n') {
        *(u8 *)((*(u64*)ext::DAT_180b6b328) + 0x1b) = 0;
      }
      *(char *)(lVar1 + 0x1b) = *(char *)(lVar1 + 0x1b) + '\x01';
      if (*(u8 *)(lVar1 + 0x1b) == 10) {
        *(u16 *)(lVar1 + 0x1c) = 0;
        ((u64(*)(u64))ext::FUN_180145fc0)(0x32);
        return (u8)((1));
      }
      *(u16 *)(lVar1 + 0x1c) = 600;
      uVar2 = (u64)(((u64(*)(u64, u16))ext::FUN_18019d6e0)((u64)(param_1), (u16)((u16)*(u8 *)(lVar1 + 0x1b))));
    }
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2c4[]; void FUN_18044ae30(); }
// FUNCTION: MAIN 0x1804b2fd0
extern "C" void FUN_1804b2fd0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  ((u64(*)(s64, char, u16))ext::FUN_18044ae30)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), '\0', 3);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c4), 0xfbffffff);
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x3bc), 0xdfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffffdfff);
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804b33d0(); }
// FUNCTION: MAIN 0x1804b37b0
extern "C" void FUN_1804b37b0(s64 param_1)
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  if (((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3cc) & 4) != 0) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1e))) {
    uVar3 = (u64)(((u64(*)(s64, u32, u32, u8))ext::FUN_1803eec80)((s64)(((u8 *)ext::DAT_180af75a0)), 1, 0, 1));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    if (((char)uVar3 != '\0') &&
       (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) & 0x40000000) != 0 && (*(char *)(param_1 + 0x39) != '\0')
        ))) {
      ((u64(*)(u64))ext::FUN_1803f4900)((u64)(param_1));
      iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804b33d0)), 0xffffffff));
      ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
      *(u8 *)(param_1 + 0x39) = 0;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f48d0(); void FUN_18043b3c0(); void FUN_18043b4e0(); void FUN_180449ef0(); void FUN_180481cc0(); }
// FUNCTION: MAIN 0x1804b3850
extern "C" void FUN_1804b3850()
{
  u32 uVar1;
  short sVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 10, 0));
  if (D2Bit((u32)(*(u32 *)(lVar4 + 0x11e8)), 0x15) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x11e8), 0x200000);
  }
  ((u64(*)(s64, int, float, float, float))ext::FUN_180449ef0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x26, (float)(90.0f), (float)(0.0f), (float)(-1.0f));
  sVar2 = (short)(((u16(*)())ext::FUN_18043b4e0)());
  ((u64(*)(short))ext::FUN_18043b3c0)((short)(sVar2));
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x11e8), 0xffefffff);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ad78c[]; extern u8 DAT_1807ad790[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x1804b4540
extern "C" void FUN_1804b4540()
{
  u64 uVar1;
  u16 uVar2;
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 1, 0));
  uVar2 = (u16)((*(u16*)ext::DAT_1807ad790));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3c0) & 0x80) == 0) {
    uVar2 = (u16)((*(u16*)ext::DAT_1807ad78c));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar2), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ad794[]; extern u8 DAT_1807ad798[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_180170830(); void FUN_1803f0110(); void FUN_1803f2e10(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_18043a730(); void FUN_180481b20(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x1804b4620
extern "C" void FUN_1804b4620()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u32 uVar5;
  s64 lVar6;
  lVar6 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 8, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  uVar5 = (u32)(0xffffffff);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3cc) & 0x200000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3cc), 0x200000);
    ((u64(*)(u32))ext::FUN_180170830)((u32)((*(u32*)ext::DAT_1807ad798)));
    uVar5 = (u32)(((u32(*)(short))ext::FUN_18043a730)(10));
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)((*(u16*)ext::DAT_1807ad794)), (u64)(lVar6), (u64)(lVar6));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(u64, u64, char, int))ext::FUN_1803f2e10)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(*(u64 *)(lVar6 + 0xa8)), '\0', (int)(uVar5));
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af7ee8[]; extern u8 DAT_180b6b2a4[]; void FUN_1803edf40(); void FUN_1803f0110(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804b1d80(); }
// FUNCTION: MAIN 0x1804b4740
extern "C" void FUN_1804b4740(u16 param_1)
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 7, 0));
  lVar2 = (s64)((*(u64*)ext::DAT_180af7ee8));
  D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x11e8), 0x2000000);
  ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(lVar4 + 0x1070), '\0');
  if (lVar2 != 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x11e8), 0x2000000);
    ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(lVar2 + 0x1070), '\0');
  }
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x4000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b1d80)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(param_1), (u64)(lVar4), (u64)(lVar4));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804b1d80)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ad748[]; extern u8 DAT_1807ad74c[]; extern u8 DAT_1807ad750[]; extern u8 DAT_1807ad754[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6a9b0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_1804af670(); void FUN_1804b0960(); }
// FUNCTION: MAIN 0x1804b4f20
extern "C" void FUN_1804b4f20()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u64 uVar5;
  u16 uVar6;
  u64 uVar7;
  u8 auStackY_48 [32];
  u16 local_18 [4];
  u64 local_10;
  local_18[0] = (*(u16*)ext::DAT_1807ad748);
  local_18[1] = (*(u16*)ext::DAT_1807ad74c);
  local_18[2] = (*(u16*)ext::DAT_1807ad750);
  local_18[3] = (*(u16*)ext::DAT_1807ad754);
  uVar5 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 1));
  uVar7 = (u64)((u64)((char)uVar5 != '\x01'));
  uVar5 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 4, 0));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3c8) & 0x10000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x3c8), 0x10000000);
    uVar6 = (u16)(local_18[uVar7 * 2]);
  }
  else {
    uVar6 = (u16)(local_18[uVar7 * 2 + 1]);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804b0960)), 0, 0xffffffff, 1);
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar5), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c08[]; extern u8 DAT_1807aa148[]; extern u8 DAT_1809c8be0[]; extern u8 DAT_1809ced58[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b205c8[]; extern u8 DAT_180b217c4[]; extern u8 DAT_180b21800[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b36ca0[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6c4f0[]; extern u8 DAT_180b6c4f8[]; void FUN_1803da680(); void FUN_1803e2a60(); void FUN_1803e5620(); void FUN_1803f0650(); void FUN_180417960(); void FUN_180436180(); void FUN_180436d80(); void FUN_180436e00(); void FUN_180436e60(); void FUN_180437720(); void FUN_180438080(); void FUN_1804380d0(); void FUN_18043af30(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_18048b570(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1804b5800
extern "C" void FUN_1804b5800()
{
  int iVar1;
  u32 uVar2;
  s64 lVar3;
  s64 *plVar4;
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(((u8 *)ext::DAT_180b6ad00)), 0, 0x61c);
  (*(u16*)ext::DAT_180b6b240) = 0xc00;
  ((u64(*)(s64))ext::FUN_1803da680)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))));
  ((u64(*)(u64 *))ext::FUN_1803e5620)((u64 *)((u64 *)&(*(u64*)ext::DAT_1809cf240)));
  ((u64(*)(u64))ext::FUN_1803e2a60)((u64)(((u8 *)ext::DAT_1809ced58)));
  ((u64(*)(s64 *))ext::FUN_180436e00)((s64 *)(((u8 *)ext::DAT_180b205c0)));
  ((u64(*)(u64 *))ext::FUN_180436d80)((u64 *)(((u8 *)ext::DAT_180b205c8)));
  ((u64(*)(u64 *))ext::FUN_180436e60)((u64 *)(((u8 *)ext::DAT_180b21800)));
  ((u64(*)(u64 *))ext::FUN_1804380d0)((u64 *)(((u8 *)ext::DAT_180b321c0)));
  ((u64(*)(u64 *))ext::FUN_180438080)((u64 *)((u64 *)&(*(u64*)ext::DAT_180b36ca0)));
  ((u64(*)())ext::FUN_18043af30)();
  ((u64(*)(u64 *))ext::FUN_180417960)((u64 *)((u64 *)(*(u8 **)ext::DAT_1807a90b8)));
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b217c4), 0xffdfffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b217c4), 0xffefffff);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x4000);
  iVar1 = (int)((**(code **)((*(u64*)ext::DAT_180b6c4f0) + 0x10))(((u8 *)ext::DAT_180b6c4f0),0));
  if (-1 < iVar1) {
    uVar2 = (u32)((**(code **)((*(u64*)ext::DAT_180b6c4f0) + 8))(((u8 *)ext::DAT_180b6c4f0)));
    plVar4 = (s64 *)((s64 *)((s64)iVar1 * 0x70 + (*(u64*)ext::DAT_180b6c4f8)));
    ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar4));
    if (plVar4[3] != 0) {
      plVar4[3] = 0;
    }
    lVar3 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_180436180)), (int)(uVar2)));
    plVar4[3] = lVar3;
    ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar4));
    ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar4));
  }
  ((u64(*)(u64))ext::FUN_180437720)((u64)((*(u8 **)ext::DAT_1807a9c08)));
  ((u64(*)(u64 *))ext::FUN_18048b570)((u64 *)((u64 *)(*(u8 **)ext::DAT_1807aa148)));
  return;
}

namespace ext { extern u8 DAT_180670cb8[]; extern u8 DAT_180671330[]; extern u8 DAT_180b6acc8[]; void FUN_180150550(); }
// FUNCTION: MAIN 0x1804b5ad0
extern "C" void FUN_1804b5ad0()
{
  u8 *this_;
  if (((*(u32*)ext::DAT_180b6acc8) & 0x10000) == 0) {
    return;
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6acc8), 0xfffeffff);
  ((u64(*)())ext::FUN_180150550)();
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  ((u64(*)(u64, bool))(*(void **)ext::DAT_180670cb8))((u64)(this_), (bool)(false));
  return;
}

namespace ext { extern u8 DAT_1806700b0[]; extern u8 DAT_1806700b8[]; extern u8 DAT_180670cc0[]; extern u8 DAT_180670cc8[]; extern u8 DAT_180670cd8[]; extern u8 DAT_180670d00[]; extern u8 DAT_180670d08[]; extern u8 DAT_180671130[]; extern u8 DAT_1806712a8[]; extern u8 DAT_180792020[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1809c8be0[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ac50[]; extern u8 DAT_180b6acf4[]; extern u8 DAT_180b6c4f0[]; void FUN_180141460(); void FUN_180151aa0(); void FUN_180151e60(); void FUN_180152c10(); void FUN_180162a20(); void FUN_1803da6b0(); void FUN_1803f57a0(); void FUN_180456330(); void FUN_1804b59a0(); void FUN_1804b5b20(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1804b6850
extern "C" u8 FUN_1804b6850()
{
  char cVar1;
  s32 EVar2;
  u64 hThread;
  u8 *this_;
  u8 *this_00;
  u64 uVar3;
  u8 *this_01;
  hThread = (u64)(((u64(*)())(*(void **)ext::DAT_1806700b0))());
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806700b8))((u64)(hThread), 0);
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(((u8 *)ext::DAT_180b6ac20)), 0, 0x700);
  (*(u32*)ext::DAT_180b6ac50) = 0;
  cVar1 = (char)(((u64(*)())(*(void **)ext::DAT_180670d00))());
  switch (cVar1) {
  case '\0':
    (*(u32*)ext::DAT_180b6ac48) = 0;
    break;
  case '\x02':
    (*(u32*)ext::DAT_180b6ac48) = 4;
    break;
  case '\x03':
    (*(u32*)ext::DAT_180b6ac48) = 3;
    break;
  default:
    (*(u32*)ext::DAT_180b6ac48) = 1;
    break;
  }
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180670cc0))());
  ((u64(*)(u64))(*(void **)ext::DAT_180670cc8))((u64)(this_));
  this_00 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u32))(*(void **)ext::DAT_180670cd8))((u64)(this_00), 0x3400, 0x2000000);
  ((u64(*)())ext::FUN_1804b59a0)();
  ((u64(*)())ext::FUN_1804b5b20)();
  uVar3 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
  cVar1 = (char)(((u8(*)(s64, u32))ext::FUN_180151e60)((s64)(uVar3), 3));
  if (cVar1 == '\0') {
    return (u8)(0);
  }
  this_01 = (u8 *)(((u64(*)())ext::FUN_180152c10)());
  EVar2 = (s32)(((s32(*)(u64))ext::FUN_180162a20)((u64)(this_01)));
  ((u64(*)(u64))(*(void **)ext::DAT_180670d08))((u64)(EVar2 != 1));
  (*(u32*)ext::DAT_180b6acf4) = ((u64(*)())(*(void **)ext::DAT_1806712a8))();
  ((u64(*)(s64))ext::FUN_1803f57a0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)));
  ((u64(*)(s64, u64, u32, u16))ext::FUN_180456330)((s64)((u64)(((u8 *)ext::DAT_180b6c4f0))), 4, 0x10000, 0x10);
  ((u64(*)(s64))ext::FUN_180141460)((s64)((u64)(((u8 *)ext::DAT_180792020))));
  ((u64(*)(s64))ext::FUN_1803da6b0)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))));
  return (u8)(1);
}

namespace ext { extern u8 DAT_180670e18[]; }
// FUNCTION: MAIN 0x1804b6b80
extern "C" void FUN_1804b6b80(u64 *param_1)
{
  const auto getTick = (u64*(*)(u64*))(*(void **)ext::DAT_180670e18);
  u64 tick;
  const u64 start = *getTick(&tick);
  param_1[4] = 0;
  *(u32 *)(param_1 + 5) = 0;
  param_1[0] = start;
  param_1[3] = start;
  param_1[1] = *getTick(&tick);
}

// FUNCTION: MAIN 0x1804b9720
extern "C" u8 FUN_1804b9720(char *param_1, u32 param_2, u32 param_3)
{
  u8 *pbVar1;
  u32 uVar2;
  char *pcVar3;
  u32 uVar4;
  if (param_1 != (char *)0x0) {
    pbVar1 = (u8 *)((u8 *)(param_1 + 6));
    uVar4 = (u32)(0);
    pcVar3 = (char *)(param_1);
    if (*pbVar1 != 0) {
      do {
        uVar2 = (u32)((u32)pcVar3[8]);
        param_1 = (char *)((char *)(u64)uVar2);
        if ((uVar2 == param_2) &&
           ((param_3 == 0xffffffff || (param_1 = (char *)0x0, ((u8)pcVar3[9] & 0xf) == param_3))))
        {
          return (u8)((1));
        }
        uVar4 = (u32)(uVar4 + 1);
        pcVar3 = (char *)(pcVar3 + 8);
      } while (uVar4 < *pbVar1);
    }
  }
  return (u8)((u64)param_1 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66800[]; void FUN_18019c850(); void FUN_1802dbac0(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_18044a160(); void FUN_1804567c0(); void FUN_1804812e0(); void FUN_180481cc0(); void FUN_18049f520(); }
// FUNCTION: MAIN 0x1804bb3d0
extern "C" void FUN_1804bb3d0()
{
  D2Buf<88> d2fr_58_b;
  s64 *plVar1;
  d2cVec *pcVar2;
  d2cVec *pcVar3;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_58_b.w + 16);
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_58_b.w + 32);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_58_b.w + 48);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_58), (float)(-654.0f), (float)(2559.0f), (float)(-8869.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_48), (float)(-744.0f), (float)(2513.0f), (float)(-8981.0f), (float)(1.0f));
  ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
  plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, s64 *, float, float, float, float))ext::FUN_1803f3bc0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64 *)(plVar1), (float)(-590.0f), (float)(2501.5f), (float)(-8852.1f), -2.309999942779541f);
  pcVar2 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_38), (u64)(&local_58)));
  pcVar3 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(&local_48)));
  ((u64(*)(s64, u64, u64, char))ext::FUN_1804812e0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(pcVar3), (u64)(pcVar2), '\0');
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0xf);
  ((u64(*)(s64, char, char))ext::FUN_18049f520)((s64)((u64)(((u8 *)ext::DAT_180b66800))), '\x01', '\0');
  ((u64(*)(u32, u32, u64, float, float, float, u32, u32))ext::FUN_18019c850)(0, 2, 0, (float)(-761.0f), 2503.0f, -8989.0f, 0x3f800000, 0xffffffff);
  ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x56, 0);
  ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 0x5a);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6c8e0[]; extern u8 DAT_180b6c8e8[]; void FUN_180170830(); void FUN_180170cf0(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804bb050(); }
// FUNCTION: MAIN 0x1804bb5e0
extern "C" void FUN_1804bb5e0(u64 param_1, u32 param_2, u32 param_3, u64 param_4)
{
  u8 *puVar1;
  int iVar2;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                 (((param_1 & 0xffff) >> 5) + ((param_1 & 0xffffffff) >> 0x10) * 8) * 4) &
       0x80000000U >> ((u8)(param_1 & 0xffff) & 0x1f)) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                ((u64)((param_2 & 0xffff) >> 5) + (u64)(param_2 >> 0x10) * 8) * 4) &
      0x80000000U >> ((u8)(param_2 & 0xffff) & 0x1f)) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)((u32)(param_2));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    (*(u32*)ext::DAT_180b6c8e0) = param_3;
    (*(u64*)ext::DAT_180b6c8e8) = param_4;
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804bb050)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  ((u32(*)(s64, int))ext::FUN_180170cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 1);
  return;
}

namespace ext { extern u8 DAT_1807ad838[]; extern u8 DAT_1807ad860[]; extern u8 DAT_1807ad888[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2c0[]; void FUN_180493cf0(); }
// FUNCTION: MAIN 0x1804bb6c0
extern "C" void FUN_1804bb6c0()
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  int *piVar4;
  s64 lVar5;
  lVar5 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u16*)ext::DAT_180b6b240) == 0x113) {
    piVar4 = (int *)(((u8 *)ext::DAT_1807ad838));
  }
  else {
    piVar4 = ((*(u16*)ext::DAT_180b6b240) == 0x11a) ? ((int *)((int *)&(*(u64*)ext::DAT_1807ad860))) : ((int *)((int *)&(*(u64*)ext::DAT_1807ad888)));
  }
  D2_LOCKCAS2_AND(*(u32 *)(lVar5 + 0x35c), 0xffffefff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0xfffffffb);
  lVar5 = (s64)(10);
  do {
    ((u64(*)(s64, int))ext::FUN_180493cf0)((s64)((u64)(((u8 *)ext::DAT_180b65f60))), (int)(*piVar4));
    piVar4 = (int *)(piVar4 + 1);
    lVar5 = (s64)(lVar5 + -1);
  } while (lVar5 != 0);
  return;
}

namespace ext { extern u8 DAT_1807ad838[]; extern u8 DAT_1807ad860[]; extern u8 DAT_1807ad888[]; extern u8 DAT_1807ad8b4[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6c5a0[]; extern u8 DAT_180b6c8e4[]; extern u8 DAT_180b6c8f0[]; void FUN_180166f40(); void FUN_180167110(); void FUN_180495090(); void FUN_18049f520(); }
// FUNCTION: MAIN 0x1804bb780
extern "C" void FUN_1804bb780(u32 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u32 *puVar5;
  float *pfVar6;
  s64 lVar7;
  u16 *puVar8;
  lVar7 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((*(u16*)ext::DAT_180b6b240) == 0x113) {
    puVar5 = (u32 *)(((u8 *)ext::DAT_1807ad838));
  }
  else {
    puVar5 = (u32 *)((u32 *)&(*(u64*)ext::DAT_1807ad888));
    if ((*(u16*)ext::DAT_180b6b240) == 0x11a) {
      puVar5 = (u32 *)((u32 *)&(*(u64*)ext::DAT_1807ad860));
    }
  }
  D2_LOCKCAS2_OR(*(u32 *)(lVar7 + 0x35c), 0x1000);
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x40000);
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x364), 0xff7fffff);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                ((((u64)param_1 & 0xffff) >> 5) + (u64)(param_1 >> 0x10) * 8) * 4) &
      0x80000000U >> ((u8)((u64)param_1 & 0xffff) & 0x1f)) == 0) {
    lVar7 = (s64)(10);
    do {
      ((u64(*)(s64, u32, int))ext::FUN_180495090)((s64)(((u8 *)ext::DAT_180b65f60)), (u32)(*puVar5), 0);
      puVar5 = (u32 *)(puVar5 + 1);
      lVar7 = (s64)(lVar7 + -1);
    } while (lVar7 != 0);
  }
  ((u64(*)(s64, char, char))ext::FUN_18049f520)((s64)((u64)(((u8 *)ext::DAT_180b66800))), '\x01', '\x01');
  pfVar6 = (float *)((float *)&(*(u64*)ext::DAT_1807ad8b4));
  puVar8 = (u16 *)((u16 *)&(*(u64*)ext::DAT_180b6c5a0));
  lVar7 = (s64)(8);
  do {
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(puVar8), 0x19, 0x80000000, (u16)((short)(int)pfVar6[-1]), (u16)((short)(int)*pfVar6), (u16)((short)(int)pfVar6[1]), 0, 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(puVar8), 1);
    puVar8 = (u16 *)(puVar8 + 0x34);
    pfVar6 = (float *)(pfVar6 + 3);
    lVar7 = (s64)(lVar7 + -1);
  } while (lVar7 != 0);
  (*(u32*)ext::DAT_180b6c8e4) = 0;
  (*(u32*)ext::DAT_180b6c8f0) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6c9a0[]; extern u8 DAT_180b6c9a8[]; void FUN_180170830(); void FUN_1803ef3c0(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804bbc60(); }
// FUNCTION: MAIN 0x1804bbf80
extern "C" void FUN_1804bbf80(u64 param_1, u32 param_2, u32 param_3, u64 param_4)
{
  u8 *puVar1;
  int iVar2;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                 (((param_1 & 0xffff) >> 5) + ((param_1 & 0xffffffff) >> 0x10) * 8) * 4) &
       0x80000000U >> ((u8)(param_1 & 0xffff) & 0x1f)) != 0) &&
     ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                ((u64)((param_2 & 0xffff) >> 5) + (u64)(param_2 >> 0x10) * 8) * 4) &
      0x80000000U >> ((u8)(param_2 & 0xffff) & 0x1f)) == 0)) {
    ((u64(*)(u32))ext::FUN_180170830)((u32)(param_2));
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    (*(u32*)ext::DAT_180b6c9a0) = param_3;
    (*(u64*)ext::DAT_180b6c9a8) = param_4;
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1804bbc60)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee8[]; extern u8 DAT_180b205c0[]; void FUN_180170830(); void FUN_180305480(); void FUN_1803ef3c0(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f4900(); void FUN_1804bc730(); }
// FUNCTION: MAIN 0x1804bc0c0
extern "C" u8 FUN_1804bc0c0(u32 param_1, int param_2, u64 param_3, u16 param_4, u16 param_5)
{
  s64 lVar1;
  u8 *puVar2;
  int iVar3;
  u64 xo_RAX;
  u64 uVar4;
  u8 *puVar5;
  u64 uVar6;
  uVar6 = (u64)((u64)param_1);
  uVar4 = (u64)((*(u64*)ext::DAT_180b205c0));
  if (((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) >> 0x10 & 1) == 0) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) >> 0x18 & 1) == 0)) && (xo_RAX = ((u64(*)(u64, u32, u32, u8))ext::FUN_1803f3380)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 7, 0, 0), uVar4 = xo_RAX, (char)xo_RAX != '\0')) && (((lVar1 = (((u64 *)ext::DAT_180af7ee8))[uVar6], uVar4 = uVar6, lVar1 != 0 && (*(int *)(lVar1 + 0x1258) == param_2)) && (uVar4 = ((u64(*)(s64))ext::FUN_180305480)((s64)(lVar1)), (char)uVar4 == '\0')
      ))) {
    puVar5 = (u8 *)((u8 *)((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x160));
    *puVar5 = (char)param_1;
    *(int *)(puVar5 + 4) = (int)param_3;
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c + (((param_3 & 0xffff) >> 5) + ((param_3 & 0xffffffff) >> 0x10) * 8) * 4) & 0x80000000U >> ((u8)(param_3 & 0xffff) & 0x1f)) != 0) {
      param_4 = (u16)(param_5);
    }
    *(u16 *)(puVar5 + 2) = param_4;
    ((u64(*)(u32))ext::FUN_180170830)(0x4a0007);
    puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar2 + 0x20), (u64)(((u64)ext::FUN_1804bc730)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar2), (int)(iVar3));
    return (u8)((1));
  }
  return (u8)(uVar4 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_1803edf90(); }
// FUNCTION: MAIN 0x1804bc1e0
extern "C" void FUN_1804bc1e0()
{
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x80) != 0) {
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x210);
    ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x211);
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1802dbac0(); void FUN_1803f3360(); }
// FUNCTION: MAIN 0x1804bc220
extern "C" bool FUN_1804bc220()
{
  char cVar1;
  u64 uVar2;
  uVar2 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar1 = (char)(((u64(*)(u64, u64, u64))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar2), 8));
  if (cVar1 == '\0') {
    cVar1 = (char)(((u64(*)(u64, u64, u64))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar2), 9));
    if (cVar1 == '\0') {
      cVar1 = (char)(((u64(*)(u64, u64, u64))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar2), 10));
      if (cVar1 == '\0') {
        cVar1 = (char)(((u64(*)(u64, u64, u64))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar2), 0xb));
        if (cVar1 == '\0') {
          cVar1 = (char)(((u64(*)(u64, u64, u64))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar2), 0xc));
          if (cVar1 == '\0') {
            cVar1 = (char)(((u64(*)(u64, u64, u64))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar2), 0xd));
            if (cVar1 == '\0') {
              cVar1 = (char)(((u64(*)(u64, u64, u64))ext::FUN_1803f3360)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u64)(uVar2), 0xe));
              return (bool)(cVar1 != '\0');
            }
          }
        }
      }
    }
  }
  return (bool)(true);
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b66800[]; void FUN_180170830(); void FUN_1803edf90(); void FUN_18049d8f0(); }
// FUNCTION: MAIN 0x1804bc2f0
extern "C" void FUN_1804bc2f0()
{
  u64 uVar1;
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x80) == 0) {
    uVar1 = (u64)(((u64(*)(s64, u32))ext::FUN_18049d8f0)((s64)(((u8 *)ext::DAT_180b66800)), 0xf));
    if ((char)uVar1 != '\0') {
      ((u64(*)(u32))ext::FUN_180170830)(0x58);
      ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x210);
      ((u64(*)(s64 *, short))ext::FUN_1803edf90)((s64 *)(((u8 *)ext::DAT_180af75a0)), 0x211);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f30b0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); }
// FUNCTION: MAIN 0x1804bc3f0
extern "C" void FUN_1804bc3f0()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  char *pcVar5;
  s64 lVar6;
  u32 uVar7;
  pcVar5 = (char *)((char *)((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x160));
  lVar6 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), (u32)((int)*pcVar5), 0));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  D2_LOCKCAS2_AND(*(u32 *)(lVar6 + 0x11e8), 0xfffdffff);
  uVar7 = (u32)(*(u32 *)(pcVar5 + 4) & 0xffff);
  lVar6 = (u64)(*(u32 *)(pcVar5 + 4) >> 0x10) * 0x20 + (*(u64*)ext::DAT_180b205c0) +
          (u64)(uVar7 >> 5) * 4;
  do {
    uVar2 = (u32)(*(u32 *)(lVar6 + 0x35c));
    puVar1 = (u32 *)((u32 *)(lVar6 + 0x35c));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)uVar7 & 0x1f) | uVar2, uVar2));
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xc9c), 0x1000000);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1803f5170(); void FUN_180481b20(); void FUN_180482240(); void FUN_1804bc350(); }
// FUNCTION: MAIN 0x1804bc520
extern "C" void FUN_1804bc520()
{
  u64 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804bc350)), 0, 0xffffffff, 1);
  uVar1 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 8, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1069, (u64)(uVar1), (u64)(uVar1));
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)(s64))ext::FUN_180481b20)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; void FUN_1802dbac0(); void FUN_1803f0110(); void FUN_1803f30b0(); void FUN_1803f5170(); void FUN_1803f57d0(); void FUN_1804bc3f0(); }
// FUNCTION: MAIN 0x1804bc730
extern "C" void FUN_1804bc730()
{
  u16 uVar1;
  u32 uVar2;
  u32 uVar3;
  char *pcVar4;
  s64 lVar5;
  pcVar4 = (char *)((char *)((s64(*)(s64, u32))ext::FUN_1803f30b0)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0x160));
  lVar5 = (s64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), (u32)((int)*pcVar4), 1));
  ((u64(*)())ext::FUN_1802dbac0)();
  uVar1 = (u16)(*(u16 *)(pcVar4 + 2));
  D2_LOCKCAS2_OR(*(u32 *)(lVar5 + 0x11e8), 0x20000);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804bc3f0)), 0, 0xffffffff, 1);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f57d0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar1), (u64)(lVar5), (u64)(lVar5));
  ((u64(*)())ext::FUN_1804bc3f0)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b661e0[]; void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804561c0(); void FUN_180456520(); void FUN_180456750(); void FUN_180482240(); void FUN_1804bc5e0(); }
// FUNCTION: MAIN 0x1804bc800
extern "C" void FUN_1804bc800()
{
  s64 *plVar1;
  u8 *puVar2;
  u32 uVar3;
  u64 uVar4;
  s64 lVar5;
  u16 uVar6;
  uVar6 = (u16)((u16)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0) >> 0xe) & 2 | 0x1060);
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x35c) & 8) != 0) {
    uVar6 = (u16)(0x1065);
  }
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xca0) >> 0xe & 1) != 0) {
    uVar6 = (u16)(0x1067);
  }
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804bc5e0)), 0, 0xffffffff, 1);
  uVar4 = (u64)(((u64(*)(s64, u32, u32))ext::FUN_1803f0110)((s64)(((u8 *)ext::DAT_180af7ee0)), 8, 0));
  ((u64(*)(s64, u64, u8))ext::FUN_180482240)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar4), 0);
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar6), (u64)(uVar4), (u64)(uVar4));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  uVar3 = (u32)((**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20) + 8))((*(u8 **)ext::DAT_1807a8cb0) + 0x20));
  plVar1 = (s64 *)(*(s64 **)(puVar2 + 0x30));
  ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar1));
  *(u8 *)(plVar1[3] + 0xc) = 0;
  lVar5 = (s64)(((u8 *(*)(u64, int))ext::FUN_1803f0650)((u64)(((u64)ext::FUN_1804bc5e0)), (int)(uVar3)));
  plVar1[3] = lVar5;
  ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar1));
  ((u64(*)(s64))ext::FUN_180456750)((s64)((s64)plVar1));
  return;
}

namespace ext { extern u8 DAT_180679ee8[]; void FUN_1801b1770(); void FUN_18020cf90(); void FUN_18020e750(); void FUN_180212140(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1804bcd10
extern "C" u64 FUN_1804bcd10(s64 *param_1, s64 param_2, u8 param_3, char param_4, int param_5)
{
  u64 uVar1;
  s64 xo_RAX;
  s64 lVar2;
  int iVar3;
  *(char *)((s64)param_1 + 0x1085) = (char)param_5;
  *(char *)((s64)param_1 + 0x1084) = param_4;
  param_1[0x1d0] = param_2;
  uVar1 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(param_1)));
  if ((char)uVar1 != '\0') {
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
    iVar3 = (int)(0);
    if (*(char *)((s64)param_1 + 0xd75) != '\0') {
      do {
        xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar3)));
        iVar3 = (int)(iVar3 + 1);
        *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 0xa00000;
      } while (iVar3 < (int)(u32)*(u8 *)((s64)param_1 + 0xd75));
    }
    *(u32 *)(param_1 + 0x20e) = 0x3f800000;
    *(u32 *)((s64)param_1 + 0x1074) = 0x40400000;
    *(u32 *)(param_1 + 0x20f) = 0x3d8f5c29;
    *(u8 *)((s64)param_1 + 0x1086) = param_3;
    if (param_4 == '\x02') {
      *(u32 *)(param_1 + 0x20f) = 0x3f333333;
      if (param_5 == 4) {
        *(u32 *)((s64)param_1 + 0x1074) = 0xc0400000;
      }
      else if (param_5 == 5) {
        *(u32 *)((s64)param_1 + 0x1074) = 0xbf000000;
      }
      else if ((param_5 == 0x21) || (param_5 == 0x22)) {
        *(u32 *)((s64)param_1 + 0x1074) = 0xbf800000;
      }
    }
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)((s64)param_1), 4);
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 0x800;
    *(u16 *)(param_1 + 0x1ae) = 9;
    *(u32 *)((s64)param_1 + 0xd84) = 7;
    *(u32 *)((s64)param_1 + 0xd8c) = 2;
    lVar2 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
    if (lVar2 != 0) {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar2), 0, 0, (float)(1.0f), (float)(0.0f), 0);
    }
    (**(code **)(*param_1 + 0x40))(param_1);
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_1806707d8[]; extern u8 DAT_180670800[]; extern u8 DAT_180670808[]; extern u8 DAT_180670810[]; extern u8 DAT_180670dd8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671178[]; extern u8 DAT_1807aea40[]; }
// FUNCTION: MAIN 0x1804bd280
extern "C" void FUN_1804bd280(u8 *param_1, float *param_2, u8 *param_3, float param_4)
{
  D2Buf<200> d2fr_c8_b;
  u8 *pcVar1;
  float fVar2;
  u8 auStack_e8 [32];
  u8 *const local_c8 = (u8 *)((u8 *)d2fr_c8_b.w);
  u8 *const local_b8 = (u8 *)((u8 *)d2fr_c8_b.w + 16);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_c8_b.w + 80);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_c8_b.w + 144);
  if ((*param_2 == 0.0f) && (param_2[2] == 0.0f)) {
    fVar2 = (float)(atan2f(param_2[1],0.0f));
    pcVar1 = (u8 *)((u8 *)&(*(u64*)ext::DAT_1807aea40));
  }
  else {
    fVar2 = (float)(atan2f(param_2[2],*param_2));
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670808))((u64)(local_b8), (u64)((u8 *)&(*(u64*)ext::DAT_1807aea40)), (float)(fVar2));
    fVar2 = (float)(sqrtf(*param_2 * *param_2 + param_2[2] * param_2[2]));
    fVar2 = (float)(atan2f(param_2[1],fVar2));
    pcVar1 = (u8 *)(local_b8);
  }
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670810))((u64)(local_b8), (u64)(pcVar1), (float)(-fVar2));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806707d8))((u64)(local_78), (u64)(local_b8));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670800))((u64)(local_b8), (u64)(local_b8), (float)(param_4));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)(param_1), (u64)(local_78), (u64)(local_b8));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_c8), (u64)(param_1), (u64)(param_3));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670dd8))((u64)((u8 *)(param_1 + 0x30)), (u64)(param_3), (u64)(local_c8));
  *(u32 *)(param_1 + 0x3c) = 0x3f800000;
  return;
}

namespace ext { extern u8 DAT_180671388[]; extern u8 DAT_1809a9240[]; extern u8 DAT_1809a9b90[]; }
// FUNCTION: MAIN 0x1804bd490
extern "C" u64 FUN_1804bd490(s64 *param_1, u64 param_2, u64 param_3)
{
  s64 *plVar1;
  void *pvVar2;
  u64 uVar3;
  u64 uVar4;
  u64 uVar5;
  u8 *local_18 [2];
  local_18[0] = ((u8 *)ext::DAT_1809a9b90);
  uVar4 = (u64)(0);
  local_18[1] = ((u8 *)ext::DAT_1809a9240);
  plVar1 = (s64 *)(param_1);
  uVar3 = (u64)(uVar4);
  uVar5 = (u64)(uVar4);
  while (*plVar1 != 0) {
    uVar5 = (u64)((u64)((int)uVar5 + 1));
    uVar3 = (u64)(uVar3 + 1);
    plVar1 = (s64 *)(plVar1 + 2);
    if (0x1f < (s64)uVar3) {
      return (u64)(0);
    }
  }
  plVar1 = (s64 *)(param_1 + (s64)(int)uVar5 * 2);
  if (plVar1 != (s64 *)0x0) {
    uVar3 = (u64)(uVar4);
    do {
      pvVar2 = (void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))((u64)(param_3 & 0xffffffff), 0x80, (u64)((u8 *)local_18[uVar4])));
      if (pvVar2 != (void *)0x0) {
        *plVar1 = (s64)pvVar2;
        plVar1[1] = (s64)local_18[(int)uVar3];
        return (u64)(pvVar2);
      }
      uVar3 = (u64)((u64)((int)uVar3 + 1));
      uVar4 = (u64)(uVar4 + 1);
    } while ((s64)uVar4 < 2);
    return (u64)(0);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180b6ac40[]; void FUN_180182470(); void FUN_180182ce0(); }
// FUNCTION: MAIN 0x1804bd900
extern "C" void FUN_1804bd900(s64 param_1, s64 param_2, s64 param_3, int param_4)
{
  u8 bVar1;
  u8 *pcVar2;
  u8 bVar3;
  u8 bVar4;
  u32 uVar5;
  int iVar6;
  u32 uVar7;
  float fVar8;
  if ((*(u8 *)(param_2 + 8) & 8) == 0) {
    if (param_2 != param_3) {
      return;
    }
    bVar3 = (u8)(*(u8 *)(param_2 + 0x15));
    bVar1 = (u8)(*(u8 *)(param_2 + 0x14));
    bVar4 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), (u32)((bVar1 | 0x200) << 0x10), (u32)(((u32)bVar3 << (bVar4 & 0x1f)) << 0x10));
    iVar6 = (int)((u32)*(u8 *)(param_2 + 0x17) << ((u8)(*(u32*)ext::DAT_180b6ac40) & 0x1f));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  }
  else {
#if defined(OPENKAMI_F6) || defined(__clang__)
    if (!F6RTick30()) {
      return;
    }
#endif
    if (param_3 == 0) {
      return;
    }
    if (param_2 == param_3) {
      *(u32 *)(param_1 + 8) = 0;
      uVar7 = (u32)((u32)*(u8 *)(param_2 + 0x14));
      uVar5 = (u32)((u32)*(u8 *)(param_2 + 0x16));
    }
    else {
      fVar8 = 1.0f - ((float)(int)*(short *)(param_3 + 6) - (float)param_4) /
                    ((float)(int)*(short *)(param_3 + 6) - (float)(int)*(short *)(param_2 + 6));
      uVar7 = (u32)((float)*(u8 *)(param_2 + 0x14) * (1.0f - fVar8) +
                    (float)*(u8 *)(param_3 + 0x14) * fVar8);
      uVar5 = (u32)((float)*(u8 *)(param_2 + 0x16) * (1.0f - fVar8) +
                    (float)*(u8 *)(param_3 + 0x16) * fVar8);
    }
    bVar3 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), (u32)((uVar7 | 0x200) << 0x10), (u32)((1 << (bVar3 & 0x1f)) << 0x10));
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar5;
    if (*(u32 *)(param_1 + 8) < 0xff) {
      return;
    }
    *(u32 *)(param_1 + 8) = *(u32 *)(param_1 + 8) - 0xff;
    iVar6 = (int)(1 << ((u8)(*(u32*)ext::DAT_180b6ac40) & 0x1f));
    pcVar2 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  }
  ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar2), 0x1000000, (u32)(iVar6 << 0x10));
  return;
}

namespace ext { extern u8 DAT_180897278[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_180188490(); }
// FUNCTION: MAIN 0x1804bdab0
extern "C" void FUN_1804bdab0()
{
  u8 *pcVar1;
  pcVar1 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  ((u64(*)(u64, u64, u64))ext::FUN_180182470)((u64)(pcVar1), 0x2000000, 0);
  pcVar1 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  ((u64(*)(u64, u64, u64))ext::FUN_180182470)((u64)(pcVar1), 0x1000000, 0);
  ((u64(*)(s64))ext::FUN_180188490)((s64)(((u8 *)ext::DAT_180897278)));
  return;
}

namespace ext { extern u8 DAT_1806711c8[]; }
// FUNCTION: MAIN 0x1804bdb60
extern "C" u64 * FUN_1804bdb60(u64 *param_1)
{
  *param_1 = 0;
  ((u64(*)(u64))(*(void **)ext::DAT_1806711c8))((u64)((u8 *)(param_1 + 0x1d)));
  param_1[0x20] = 0;
  *(u8 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *(u8 *)(param_1 + 0xae) = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  return (u64 *)(param_1);
}

namespace ext { void FUN_18014d4d0(); void FUN_18014d5e0(); void FUN_18014d5f0(); void FUN_18014d670(); void FUN_1804be7b0(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1804be060
extern "C" u64 FUN_1804be060(s64 *param_1)
{
  s64 lVar1;
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(param_1 + 1), 0, 0xd8);
  if ((*(u8 *)((s64)param_1 + 0x14c) & 0x40) != 0) {
    ((u64(*)())ext::FUN_18014d670)();
  }
  lVar1 = (s64)(((u64(*)(u64, u32))ext::FUN_18014d4d0)(0, 0));
  *param_1 = lVar1;
  if (lVar1 == 0) {
    ((u64(*)(s64 *))ext::FUN_1804be7b0)((s64 *)(param_1));
    return (u64)(0);
  }
  ((u64(*)(s64, u32))ext::FUN_18014d5f0)((s64)(lVar1), 2);
  ((u64(*)(s64, int))ext::FUN_18014d5e0)((s64)(*param_1), 2);
  return (u64)(1);
}

namespace ext { void FUN_18014d550(); }
// FUNCTION: MAIN 0x1804be100
extern "C" u32 FUN_1804be100(s64 *param_1)
{
  int iVar1;
  if (*param_1 == 0) {
    return (u32)(0);
  }
  iVar1 = (int)(((u32(*)(s64))ext::FUN_18014d550)((s64)(*param_1)));
  *(int *)(param_1 + 0x1c) = iVar1;
  if ((iVar1 == 5) &&
     (((*param_1 == 0 || ((char)param_1[0x21] == '\0')) ||
      (param_1 == (s64 *)0xffffffffffffff18)))) {
    *(u32 *)(param_1 + 0x1c) = 3;
  }
  return (u32)((int)param_1[0x1c]);
}

// FUNCTION: MAIN 0x1804be160
extern "C" s64 * FUN_1804be160(s64 *param_1)
{
  if ((*param_1 != 0) && ((char)param_1[0x21] != '\0')) {
    return (s64 *)(param_1 + 0x1d);
  }
  return (s64 *)((s64 *)0x0);
}

namespace ext { void FUN_18014d5a0(); void FUN_180455270(); void FUN_180455290(); void FUN_1804be060(); }
// FUNCTION: MAIN 0x1804be220
extern "C" u8 FUN_1804be220(u64 *param_1, s64 param_2)
{
  u32 uVar1;
  char cVar2;
  u8 uVar3;
  int iVar4;
  float fVar5;
  u8 auStack_48 [32];
  short local_28 [8];
  u64 local_18;
  ((u64(*)(u64))ext::FUN_180455290)((u64)(local_28));
  iVar4 = (int)(((u32(*)())ext::FUN_180455270)());
  if (iVar4 == 2) {
    iVar4 = (int)(*(int *)(param_2 + 0xc));
  }
  else {
    iVar4 = (int)(*(int *)(param_2 + 8));
  }
  fVar5 = (float)(((float)iVar4 * (float)(int)local_28[0]) / 127.0f);
  *(float *)((s64)param_1 + 0x154) = fVar5;
  *(float *)(param_1 + 0x2b) = fVar5;
  uVar1 = (u32)(*(u32 *)(param_2 + 0x10));
  *(u32 *)(param_1 + 0x2d) = 0xffffffff;
  *(u32 *)((s64)param_1 + 0x14c) = uVar1 | 8;
  *(u64 *)((s64)param_1 + 0x15c) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x164) = *(u32 *)(param_2 + 0x14);
  cVar2 = (char)(((u64(*)(s64 *))ext::FUN_1804be060)((s64 *)(param_1)));
  uVar3 = (u8)(0);
  if (cVar2 != '\0') {
    *(u32 *)((s64)param_1 + 0x16c) = 0;
    if ((*(u8 *)((s64)param_1 + 0x14c) & 2) == 0) {
      ((u64(*)(s64, u32))ext::FUN_18014d5a0)((s64)(*param_1), 1);
    }
    uVar3 = (u8)(1);
  }
  return (u8)(uVar3);
}

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670720[]; extern u8 DAT_180670728[]; extern u8 DAT_180670738[]; extern u8 DAT_1806707a8[]; extern u8 DAT_1806707b0[]; extern u8 DAT_1806707c0[]; extern u8 DAT_1806707c8[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_1809cf274[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7584[]; void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1804bef00
extern "C" void FUN_1804bef00(s64 param_1)
{
  u8 *pGVar1;
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_1806707a8))((u64)(pGVar1));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_1806707c0))((u64)(pGVar1));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_1806707c8))((u64)(pGVar1), 0);
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bdc)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7584)));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar1), 4, (bool)(false));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar1), 4);
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar1), 0x1f);
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar1), (u64)(*(u8 **)(param_1 + 0x118)), (u64)(*(u8 **)(param_1 + 0x120)), (u64)(*(u8 **)(param_1 + 0x128)));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar1), 5, (s32)(*(int *)(param_1 + 0x140)), 4);
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_1806707b0))((u64)(pGVar1));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar1), 0, (bool)(true));
  (*(u32*)ext::DAT_1809cf274) = 0xffffffff;
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_180670720))((u64)(pGVar1));
  return;
}

namespace ext { extern u8 DAT_180670770[]; extern u8 DAT_180670778[]; extern u8 DAT_180670780[]; void FUN_18014d4b0(); void FUN_18014d510(); void FUN_18065d6f4(); }
// FUNCTION: MAIN 0x1804bf020
extern "C" void FUN_1804bf020(s64 *param_1)
{
  D2Buf<24> d2fr_18_b;
  u8 *this_;
  int *piVar1;
  D2Buf<8> local_res8_b; u8 *const local_res8 = (u8 *)local_res8_b.w;
  void * &local_18 = *(void * *)((u8 *)d2fr_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_18_b.w + 8);
  if ((char)param_1[0x21] != '\0') {
    local_18 = (void *)((void *)0x0);
    local_10 = (u64)(0);
    this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180670770))());
    if (0 <= (int)param_1[0x2d]) {
      ((u64(*)(s64, u32 *, u64 *))ext::FUN_18014d4b0)((s64)(*param_1), (u32 *)(param_1 + 1), (u64 *)(param_1 + 0x26));
      ((u64(*)(s64, int *))ext::FUN_18014d510)((s64)(*param_1), (int *)((int *)(param_1 + 1)));
    }
    piVar1 = (int *)((int *)((u64(*)(u64, u64, u64, u32, s32, u64, u64))(*(void **)ext::DAT_180670778))((u64)(this_), (u64)(local_res8), (u64)(param_1[0x22]), 0, 4, 1, (u64)(&local_18)));
    if (*piVar1 != 0) {
      ((u64(*)(u64, u64, u64))ext::FUN_18065d6f4)((u64)(local_18), (u64)((void *)param_1[0x26]), (u64)((u64)*(u32 *)(param_1 + 0x27)));
      ((u64(*)(u64, u64, u32))(*(void **)ext::DAT_180670780))((u64)(this_), (u64)((u8 *)param_1[0x22]), 0);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670740[]; extern u8 DAT_180670a28[]; extern u8 DAT_180670a30[]; extern u8 DAT_180670a90[]; extern u8 DAT_180670d28[]; extern u8 DAT_180671130[]; extern u8 DAT_180671388[]; extern u8 DAT_1809a9b90[]; void FUN_1800a65e0(); void FUN_1800a87c0(); void FUN_18014d610(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1804bf120
extern "C" void FUN_1804bf120(s64 *param_1, u64 param_2)
{
  D2Buf<120> d2fr_78_b;
  u32 uVar1;
  u32 uVar2;
  u8 uVar3;
  int iVar4;
  int iVar5;
  u8 *pGVar6;
  u8 *pTVar7;
  void *_Dst;
  u64 uVar8;
  u32 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  u8 auStackY_a8 [32];
  int *const local_78 = (int *)((u8 *)d2fr_78_b.w);
  u64 &local_28 = *(u64 *)((u8 *)d2fr_78_b.w + 80);
  uVar1 = (u32)(*(u32 *)((s64)param_1 + 0x1ec));
  uVar2 = (u32)(*(u32 *)(param_1 + 0x3e));
  if ((*(u8 *)((s64)param_1 + 0x14c) & 0x40) == 0) {
    pGVar6 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
    pTVar7 = (u8 *)(((u64(*)(u64, u32, u32, s32))(*(void **)ext::DAT_180670d28))((u64)(pGVar6), (u32)(uVar1), (u32)(uVar2), 0x41));
    param_1[0x23] = (s64)pTVar7;
    pGVar6 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
    pTVar7 = (u8 *)(((u64(*)(u64, u32, u32, s32))(*(void **)ext::DAT_180670d28))((u64)(pGVar6), (u32)(uVar1 >> 1), (u32)(uVar2 >> 1), 0x41));
    param_1[0x24] = (s64)pTVar7;
    pGVar6 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
    pTVar7 = (u8 *)(((u64(*)(u64, u32, u32, s32))(*(void **)ext::DAT_180670d28))((u64)(pGVar6), (u32)(uVar1 >> 1), (u32)(uVar2 >> 1), 0x41));
    param_1[0x25] = (s64)pTVar7;
    pGVar6 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
    pTVar7 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar6), 4));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670a90))((u64)((u8 *)(param_1 + 0x1d)), (u64)(pTVar7));
  }
  else {
    pGVar6 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
    pTVar7 = (u8 *)(((u64(*)(u64, u32, u32, s32))(*(void **)ext::DAT_180670d28))((u64)(pGVar6), (u32)(uVar1), (u32)(uVar2), 0x57));
    param_1[0x22] = (s64)pTVar7;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670a90))((u64)((u8 *)(param_1 + 0x1d)), (u64)(pTVar7));
    *(u32 *)((s64)param_1 + 0x13c) = uVar1 * 4;
    uVar9 = (u32)(uVar2 * uVar1 * 4);
    *(u32 *)(param_1 + 0x27) = uVar9;
    _Dst = (void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))((u64)((u64)uVar9), 0x80, (u64)((u8 *)&(*(u64*)ext::DAT_1809a9b90))));
    param_1[0x26] = (s64)_Dst;
    ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(_Dst), 0, (u64)((u64)*(u32 *)(param_1 + 0x27)));
  }
  pGVar6 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar7 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_180670740))((u64)(pGVar6), 4));
  iVar4 = (int)(((s32(*)(u64))(*(void **)ext::DAT_180670a28))((u64)(pTVar7)));
  iVar5 = (int)(((s32(*)(u64))(*(void **)ext::DAT_180670a30))((u64)(pTVar7)));
  fVar12 = (float)((float)iVar5);
  fVar11 = (float)((float)uVar1 / (float)iVar4);
  fVar10 = (float)((float)uVar2 / fVar12);
  *(float *)((s64)param_1 + 0x144) = fVar11;
  *(float *)(param_1 + 0x29) = fVar10;
  if (1.0f < fVar10) {
    *(u32 *)(param_1 + 0x29) = 0x3f800000;
    *(float *)((s64)param_1 + 0x144) = fVar11 / fVar10;
  }
  fVar11 = (float)((float)uVar2 / (float)uVar1);
  fVar12 = (float)(fVar12 / (fVar12 * 1.7777778f));
  fVar10 = (float)(ABS(fVar12 - fVar11));
  if ((1.1920929e-07f < fVar10 / fVar12) || (1.1920929e-07f < fVar10 / fVar11)) {
    uVar3 = (u8)(0);
  }
  else {
    uVar3 = (u8)(1);
  }
  *(u8 *)(param_1 + 0xae) = uVar3;
  uVar8 = (u64)(((u64(*)(s64, u32 *, u32 *))ext::FUN_1800a65e0)((s64)(*param_1), (u32 *)(local_78), 0));
  if ((int)uVar8 == 1) {
    ((u64(*)(s64, int *, s64, u64, u32))ext::FUN_1800a87c0)((s64)(*param_1), (int *)(local_78), 0, 0, 0);
  }
  ((u64(*)(s64))ext::FUN_18014d610)((s64)(*param_1));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804bfc90(); }
// FUNCTION: MAIN 0x1804bfc00
extern "C" void FUN_1804bfc00()
{
  u16 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01', (u64)(((u64)ext::FUN_1804bfc90)), 0, 0xffffffff, 1);
  uVar1 = (u16)(0x1008);
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x37c) & 0x2000) == 0) {
    uVar1 = (u16)(0x1007);
  }
  ((u64(*)(u64, u16, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar1), 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0', 0, 0, 0xffffffff, 1);
  ((u64(*)())ext::FUN_1804bfc90)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804bfe00(); }
// FUNCTION: MAIN 0x1804bfd80
extern "C" void FUN_1804bfd80()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1804bfe00)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1001, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_1804bfe00)();
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1803f35f0(); void FUN_1803f5170(); void FUN_1804c0070(); }
// FUNCTION: MAIN 0x1804bfff0
extern "C" void FUN_1804bfff0()
{
  u32 uVar1;
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 1, (u64)(((u64)ext::FUN_1804c0070)), 0, 0xffffffff, 1);
  uVar1 = (u32)(0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), 0x1006, 0, 0, 0);
  ((u64(*)(s64, char, u64, u64, u32, u8))ext::FUN_1803f5170)((s64)((*(u8 **)ext::DAT_1807a8cb0)), 0, 0, 0, (u32)(CONCAT44(uVar1,0xffffffff)), 1);
  ((u64(*)())ext::FUN_1804c0070)();
  return;
}
