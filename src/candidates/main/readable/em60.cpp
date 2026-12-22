// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/em60.cpp. Not built.

// CANDIDATE: MAIN 0x1802a8820
extern "C" void FUN_1802a8820(s64 *param_1)
{
  u8 bVar1;
  float *pfVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int xo_EAX;
  u32 uVar6;
  u64 uVar7;
  s64 lVar8;
  float fVar9;
  float fVar10;
  D2Buf<48> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  if ((((*(u8 *)((s64)param_1 + 0xe72) & 0x10) != 0) && ((int)param_1[0x1d1] == 0x20e)) && (cVar3 = ((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x2bd)), cVar3 != '\0')) {
    ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
    *(u32 *)((s64)param_1 + 0xe34) = 0x203;
    *(u32 *)(param_1 + 0x235) = 0;
    return;
  }
  uVar7 = (u64)(((u64(*)(s64 *))ext::FUN_180238840)((s64 *)(param_1)));
  if ((int)uVar7 != 0) {
    return;
  }
  cVar3 = (char)(((u8(*)(s64 *))ext::FUN_1802b4120)((s64 *)(param_1)));
  if (cVar3 == '\x01') {
    return;
  }
  if ((*(char *)((s64)param_1 + 0xe76) != '\0') && ((*(u8 *)((s64)param_1 + 0xe72) & 0x80) == 0)) {
    *(char *)((s64)param_1 + 0xe76) = *(char *)((s64)param_1 + 0xe76) + -1;
    return;
  }
  if ((*(u32 *)(param_1 + 0x2c7) >> 0x19 & 1) != 0) {
    uVar7 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    bVar1 = (u8)(*(u8 *)((s64)param_1 + 0x15fb));
    iVar5 = (int)(((u32(*)(s64))ext::FUN_1801695a0)((s64)(((u8 *)ext::DAT_1808909c0))));
    ((u64(*)(s64 *, int))ext::FUN_180239080)((s64 *)(param_1), (int)((u32)bVar1 + (u32)bVar1));
    if ((*(u8 *)((s64)param_1 + 0xe72) & 8) == 0) {
      if ((iVar5 == 0) || (iVar5 == 1)) {
        lVar8 = (s64)(*param_1);
        uVar7 = (u64)(((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar7)));
        sVar4 = (short)((short)uVar7);
        iVar5 = (int)(0xf);
LAB_1802a89b2:
        xo_EAX = (int)(((u64(*)(s64, int))ext::FUN_180238f20)((s64)((s64)param_1), (int)(iVar5)));
        (**(code **)(lVar8 + 0xe8))(param_1,xo_EAX * (u32)bVar1,(int)sVar4);
      }
      else if (iVar5 == 2) {
        lVar8 = (s64)(*param_1);
        uVar7 = (u64)(((u64(*)(s64))ext::FUN_1803ce0d0)((s64)(uVar7)));
        sVar4 = (short)((short)uVar7);
        iVar5 = (int)(0x11);
        goto LAB_1802a89b2;
      }
      *(u32 *)(param_1 + 0x1cd) = *(u32 *)(param_1 + 0x1cd) | 0x400;
      *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 0x80;
    }
    else {
      pfVar2 = (float *)((float *)param_1[0x15]);
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(*pfVar2), (float)(pfVar2[1] + 20.0f), (float)(pfVar2[2]), (float)(1.0f));
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(2, 0x1e, 0, (u64)(local_38), 1.0f, 0xffffffff);
    }
  }
  if (-1 < (char)*(u16 *)((s64)param_1 + 0xe72)) goto LAB_1802a8aa6;
  *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xff7f;
  if ((char)param_1[0x1cd] == '7') {
    ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 1);
  }
  if ((char)param_1[0x1cd] == '8') {
    ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 2);
  }
  ((u64(*)(s64))ext::FUN_1802b53c0)((s64)((s64)param_1));
  if ((*(u32 *)(param_1 + 0x1cd) >> 10 & 1) == 0) {
    iVar5 = (int)(10);
    if ((*(u32 *)(param_1 + 0x1cd) >> 9 & 1) == 0) {
      iVar5 = (int)(4);
    }
    ((u64(*)(s64 *, int))ext::FUN_180239080)((s64 *)(param_1), (int)(iVar5));
  }
  if (*(char *)((s64)param_1 + 0x15a2) == '\0') {
    uVar6 = (u32)(*(u32 *)(param_1 + 0x1cd));
    if ((uVar6 >> 0xe & 1) != 0) goto LAB_1802a8a84;
    if ((*(char *)((s64)param_1 + 0xe34) != '\x02') || (*(char *)((s64)param_1 + 0xe35) != '\x03')) {
      if ((uVar6 >> 10 & 1) == 0) {
        uVar7 = (u64)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
        fVar10 = (float)(*(float *)(param_1 + 0x2a6));
        if ((int)uVar7 == 0) {
          if ((char)param_1[0x2a9] == (char)uVar7) {
            fVar10 = (float)(fVar10 + 40.0f);
          }
          else {
            fVar10 = (float)(fVar10 + 120.0f);
          }
        }
        else {
          fVar10 = (float)(fVar10 + 100.0f);
        }
      }
      else if ((uVar6 >> 0x14 & 1) == 0) {
        fVar10 = (float)(*(float *)(param_1 + 0x2a6) + 20.0f);
      }
      else {
        fVar10 = (float)(*(float *)(param_1 + 0x2a6) + 5.0f);
      }
      *(float *)(param_1 + 0x2a6) = fVar10;
      uVar7 = (u64)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
      if ((((((int)uVar7 == 1) && (80.0f < *(float *)(param_1 + 0x2a6))) || (((int)param_1[0x1d1] == 0x223 && (200.0f < *(float *)(param_1 + 0x2a6))))) || ((uVar7 = ((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)), (int)uVar7 != 0 && (300.0f < *(float *)(param_1 + 0x2a6))
           ))) || ((uVar7 = ((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)), (int)uVar7 == 0 && (300.0f < *(float *)(param_1 + 0x2a6))))) {
        fVar10 = (float)(*(float *)(param_1 + 0x236) + 1.0f);
        *(u32 *)(param_1 + 0x2a6) = 0;
        *(float *)(param_1 + 0x236) = fVar10;
        uVar7 = (u64)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
        if (((int)uVar7 == 0) || (((int)fVar10 & 1U) != 0)) {
          uVar7 = (u64)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
          if ((int)uVar7 == 0) {
            uVar6 = (u32)((int)fVar10 & 0x80000003);
            if ((int)uVar6 < 0) {
              uVar6 = (u32)((uVar6 - 1 | 0xfffffffc) + 1);
            }
            if (uVar6 == 0) goto LAB_1802a8c3a;
          }
LAB_1802a8a84:
          *(u32 *)((s64)param_1 + 0xe34) = 2;
        }
        else {
LAB_1802a8c3a:
          *(u32 *)((s64)param_1 + 0xe34) = 0x102;
        }
        *(u32 *)(param_1 + 0x235) = 0;
        *(u32 *)(param_1 + 0x2a6) = 0;
      }
    }
  }
  (**(code **)(*param_1 + 0xf0))(param_1);
LAB_1802a8aa6:
  uVar7 = (u64)(((u64(*)(s64))ext::FUN_1802b4400)((s64)(param_1)));
  fVar10 = (float)(*(float *)(param_1 + 0x2a6));
  if ((int)uVar7 == 0) {
    if (fVar10 <= 0.0f) {
      return;
    }
    fVar9 = (float)(*(float *)(param_1 + 0x210) * 0.03f);
  }
  else {
    if (fVar10 <= 0.0f) {
      return;
    }
    fVar9 = (float)(*(float *)(param_1 + 0x210));
  }
  *(float *)(param_1 + 0x2a6) = fVar10 - fVar9;
  return;
}

