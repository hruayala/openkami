// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_1804b0000_1804c0000.cpp. Not built.

// CANDIDATE: MAIN 0x1804bd5e0
extern "C" void FUN_1804bd5e0(s64 param_1)
{
  D2Buf<72> d2fr_48_b;
  u64 xo_RAX;
  u8 auStack_68 [32];
  u64 &local_48 = *(u64 *)((u8 *)d2fr_48_b.w);
  u64 &local_40 = *(u64 *)((u8 *)d2fr_48_b.w + 8);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_48_b.w + 16);
  u64 &local_30 = *(u64 *)((u8 *)d2fr_48_b.w + 24);
  u64 &local_28 = *(u64 *)((u8 *)d2fr_48_b.w + 32);
  u64 &local_20 = *(u64 *)((u8 *)d2fr_48_b.w + 40);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_48_b.w + 48);
  ((u64(*)(u64))(*(void **)ext::DAT_180670850))((u64)((u8 *)&(*(u64*)ext::DAT_1809a9b90)));
  local_40 = (u64)(0);
  local_38 = (u64)(0);
  local_30 = (u64)(0);
  local_28 = (u64)(0);
  local_20 = (u64)(0);
  ((u64(*)(u64 *))ext::FUN_18014d690)((u64 *)(&local_40));
  ((u64(*)(u64, u64, u64))ext::FUN_18014d6c0)((u64)(((u64)ext::FUN_1804bd690)), (u64)(((u64)ext::FUN_1804bd6b0)), 0);
  ((u64(*)(u32 *, void *, u32))ext::FUN_18014d660)((u32 *)((u32 *)&local_40), 0, 0);
  local_48 = *(u64 *)ext::DAT_1804bd651;
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_18014d4e0)((u64)(&local_48)));
  *(u64 *)(param_1 + 0x200) = xo_RAX;
  return;
}

// CANDIDATE: MAIN 0x1804beb90
extern "C" void FUN_1804beb90(s64 *param_1)
{
  D2Buf<152> d2fr_98_b;
  int iVar1;
  int iVar2;
  int iVar3;
  u32 uVar4;
  u8 *this_;
  int *piVar5;
  u8 *pGVar6;
  u8 *pGVar7;
  s64 lVar8;
  D2Buf<8> local_res8_b; u8 *const local_res8 = (u8 *)local_res8_b.w;
  u64 in_stack_ffffffffffffff48;
  u32 uVar9;
  u64 &local_98 = *(u64 *)((u8 *)d2fr_98_b.w);
  u64 &local_90 = *(u64 *)((u8 *)d2fr_98_b.w + 8);
  u64 &local_88 = *(u64 *)((u8 *)d2fr_98_b.w + 16);
  u64 &local_80 = *(u64 *)((u8 *)d2fr_98_b.w + 24);
  u64 &local_78 = *(u64 *)((u8 *)d2fr_98_b.w + 32);
  u64 &local_70 = *(u64 *)((u8 *)d2fr_98_b.w + 40);
  u64 &local_68 = *(u64 *)((u8 *)d2fr_98_b.w + 48);
  int &local_60 = *(int *)((u8 *)d2fr_98_b.w + 56);
  int &local_5c = *(int *)((u8 *)d2fr_98_b.w + 60);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_98_b.w + 64);
  int &local_50 = *(int *)((u8 *)d2fr_98_b.w + 72);
  int &local_4c = *(int *)((u8 *)d2fr_98_b.w + 76);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_98_b.w + 80);
  int &local_40 = *(int *)((u8 *)d2fr_98_b.w + 88);
  int &local_3c = *(int *)((u8 *)d2fr_98_b.w + 92);
  in_stack_ffffffffffffff48 = (u64)(0);
  uVar9 = (u32)((u32)((u64)in_stack_ffffffffffffff48 >> 0x20));
  if ((char)param_1[0x21] != '\0') {
    local_98 = (u64)(0);
    local_90 = (u64)(0);
    local_88 = (u64)(0);
    local_80 = (u64)(0);
    local_78 = (u64)(0);
    local_70 = (u64)(0);
    this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180670770))());
    piVar5 = (int *)((int *)((u64(*)(u64, u64, u64, u32, s32, u64, u64))(*(void **)ext::DAT_180670778))((u64)(this_), (u64)(local_res8), (u64)(param_1[0x23]), 0, (s32)(CONCAT44(uVar9,4)), 1, (u64)(&local_98)));
    iVar1 = (int)(*piVar5);
    piVar5 = (int *)((int *)((u64(*)(u64, u64, u64, u32, s32, u64, u64))(*(void **)ext::DAT_180670778))((u64)(this_), (u64)(local_res8), (u64)(param_1[0x24]), 0, 4, 1, (u64)(&local_88)));
    iVar2 = (int)(*piVar5);
    piVar5 = (int *)((int *)((u64(*)(u64, u64, u64, u32, s32, u64, u64))(*(void **)ext::DAT_180670778))((u64)(this_), (u64)(local_res8), (u64)(param_1[0x25]), 0, 4, 1, (u64)(&local_78)));
    iVar3 = (int)(*piVar5);
    if (((iVar1 != 0) && (iVar2 != 0)) && (iVar3 != 0)) {
      local_68 = (u64)(local_98);
      local_60 = (int)(((s32(*)(u64))(*(void **)ext::DAT_180671108))((u64)((u8 *)param_1[0x23])));
      local_60 = (int)(local_60 * (int)local_90);
      local_5c = (int)((int)local_90);
      local_58 = (u64)(local_88);
      local_50 = (int)(((s32(*)(u64))(*(void **)ext::DAT_180671108))((u64)((u8 *)param_1[0x24])));
      local_50 = (int)(local_50 * (int)local_80);
      local_4c = (int)((int)local_80);
      local_48 = (u64)(local_78);
      local_40 = (int)(((s32(*)(u64))(*(void **)ext::DAT_180671108))((u64)((u8 *)param_1[0x25])));
      local_40 = (int)(local_40 * (int)local_70);
      local_3c = (int)((int)local_70);
      ((u64(*)(s64, u32 *, u64))ext::FUN_18014d4c0)((s64)(*param_1), (u32 *)((u32 *)(param_1 + 1)), (u64)(&local_68));
    }
    if (iVar1 != 0) {
      ((u64(*)(u64, u64, u32))(*(void **)ext::DAT_180670780))((u64)(this_), (u64)((u8 *)param_1[0x23]), 0);
    }
    if (iVar2 != 0) {
      ((u64(*)(u64, u64, u32))(*(void **)ext::DAT_180670780))((u64)(this_), (u64)((u8 *)param_1[0x24]), 0);
    }
    if (iVar3 != 0) {
      ((u64(*)(u64, u64, u32))(*(void **)ext::DAT_180670780))((u64)(this_), (u64)((u8 *)param_1[0x25]), 0);
    }
    ((u64(*)(s64, int *))ext::FUN_18014d510)((s64)(*param_1), (int *)((int *)(param_1 + 1)));
    pGVar6 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
    uVar4 = (u32)(((u32(*)(u64))(*(void **)ext::DAT_1806707b8))((u64)(pGVar6)));
    *(u32 *)(param_1 + 0x28) = uVar4;
    pGVar6 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
    pGVar7 = (u8 *)(((u64(*)(u64, s32))(*(void **)ext::DAT_1806706d0))((u64)(pGVar6), 4));
    uVar4 = (u32)(*(u32 *)((s64)param_1 + 0x144) ^ 0x80000000);
    *(u32 *)(pGVar7 + 0x40) = uVar4;
    *(u32 *)pGVar7 = uVar4;
    uVar9 = (u32)(*(u32 *)((s64)param_1 + 0x144));
    *(u32 *)(pGVar7 + 0x60) = uVar9;
    *(u32 *)(pGVar7 + 0x20) = uVar9;
    lVar8 = (s64)(param_1[0x29]);
    *(int *)(pGVar7 + 0x24) = (int)lVar8;
    *(int *)(pGVar7 + 4) = (int)lVar8;
    uVar4 = (u32)(*(u32 *)(param_1 + 0x29));
    *(u32 *)(pGVar7 + 100) = uVar4 ^ 0x80000000;
    *(u32 *)(pGVar7 + 0x44) = uVar4 ^ 0x80000000;
    *(u32 *)(pGVar7 + 0x68) = 0;
    *(u32 *)(pGVar7 + 0x48) = 0;
    *(u32 *)(pGVar7 + 0x28) = 0;
    *(u32 *)(pGVar7 + 8) = 0;
    *(u32 *)(pGVar7 + 0x6c) = 0x80808080;
    *(u32 *)(pGVar7 + 0x4c) = 0x80808080;
    *(u32 *)(pGVar7 + 0x2c) = 0x80808080;
    *(u32 *)(pGVar7 + 0xc) = 0x80808080;
    *(u64 *)(pGVar7 + 0x10) = 0;
    *(u64 *)(pGVar7 + 0x30) = 0x3f800000;
    *(u32 *)(pGVar7 + 0x50) = 0;
    *(u32 *)(pGVar7 + 0x54) = 0x3f800000;
    *(u32 *)(pGVar7 + 0x70) = 0x3f800000;
    *(u32 *)(pGVar7 + 0x74) = 0x3f800000;
    pGVar6 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
    ((u64(*)(u64))(*(void **)ext::DAT_1806706d8))((u64)(pGVar6));
    ((u64(*)(s64, u32, u32, u32, u64, u32))ext::FUN_1803e5590)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u32)((*(u32*)ext::DAT_180af7568)), (u32)((*(u32*)ext::DAT_180af756c)), (u32)((*(u32*)ext::DAT_180af7580)), (u64)((*(u64*)ext::DAT_1807aed50)), 0);
    lVar8 = (s64)(((u64(*)(s64, u32, u8))ext::FUN_1803e5e20)((s64)(((u8 *)ext::DAT_1809cf240)), 5, 3));
    *(u64 *)(lVar8 + 0x28) = ((u64)ext::FUN_1804beee0);
    *(s64 **)(lVar8 + 0x30) = param_1;
    ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(lVar8), 1, 1);
  }
  return;
}

// CANDIDATE: MAIN 0x1804b8d70
extern "C" float FUN_1804b8d70(s64 param_1)
{
  char *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char *local_res8;
  pcVar1 = (char *)((char *)(param_1 + 8));
  fVar8 = (float)((float)(int)(*(u16 *)(param_1 + 4) - 2));
  local_res8 = (char *)(pcVar1);
  if ((*pcVar1 == -1) && ((*(u8 *)(param_1 + 9) & 0xf) == 0)) {
    fVar2 = (float)(*(code *)(((u64 *)ext::DAT_1807ad800))[*(u8 *)(param_1 + 9) >> 4])
                             (param_1,&local_res8,0);
  }
  else {
    fVar2 = (float)(0.0f);
  }
  fVar7 = (float)(0.0f);
  if ((*local_res8 == -1) && ((local_res8[1] & 0xfU) == 1)) {
    fVar3 = (float)((float)(*(code *)(((u64 *)ext::DAT_1807ad800))[(u8)local_res8[1] >> 4])(param_1,&local_res8,0));
  }
  else {
    fVar3 = (float)(0.0f);
  }
  if ((*local_res8 == -1) && ((local_res8[1] & 0xfU) == 2)) {
    fVar4 = (float)((float)(*(code *)(((u64 *)ext::DAT_1807ad800))[(u8)local_res8[1] >> 4])(param_1,&local_res8,0));
  }
  else {
    fVar4 = (float)(0.0f);
  }
  if ((*pcVar1 == -1) && ((*(u8 *)(param_1 + 9) & 0xf) == 0)) {
    local_res8 = (char *)(pcVar1);
    fVar5 = (float)(*(code *)(((u64 *)ext::DAT_1807ad800))[*(u8 *)(param_1 + 9) >> 4])
                             (param_1,&local_res8,fVar8);
  }
  else {
    fVar5 = (float)(0.0f);
    local_res8 = (char *)(pcVar1);
  }
  if ((*local_res8 == -1) && ((local_res8[1] & 0xfU) == 1)) {
    fVar6 = (float)(*(code *)(((u64 *)ext::DAT_1807ad800))[(u8)local_res8[1] >> 4])
                             (param_1,&local_res8,fVar8);
  }
  else {
    fVar6 = (float)(0.0f);
  }
  if ((*local_res8 == -1) && ((local_res8[1] & 0xfU) == 2)) {
    fVar7 = (float)(*(code *)(((u64 *)ext::DAT_1807ad800))[(u8)local_res8[1] >> 4])
                             (param_1,&local_res8,fVar8);
  }
  fVar8 = sqrtf((fVar6 - fVar3) * (fVar6 - fVar3) + (fVar5 - fVar2) * (fVar5 - fVar2) +
                (fVar7 - fVar4) * (fVar7 - fVar4));
  return (float)(fVar8 / ((float)*(u16 *)(param_1 + 4) - 1.0f));
}

// CANDIDATE: MAIN 0x1804bcbe0
extern "C" void FUN_1804bcbe0(u64 param_1, u8 *param_2, u8 *param_3, u32 *param_4)
{
  D2Buf<88> d2fr_58_b;
  d2cVec *pcVar1;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_58_b.w + 16);
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_58_b.w + 32);
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_58_b.w + 48);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_58_b.w + 64);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(param_2), (u64)(&local_48));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(param_3), (u64)(&local_28));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_58));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670dc8))((u64)(&local_58), (u64)(&local_28), (u64)(&local_48));
  pcVar1 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(&local_58), (u64)(&local_18)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_58), (u64)(pcVar1));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670dc8))((u64)(&local_38), (u64)(&local_48), (u64)(&local_58));
  *param_4 = local_58.x;
  param_4[2] = local_58.z;
  param_4[1] = local_58.y;
  param_4[4] = local_38.x;
  param_4[5] = local_38.y;
  param_4[6] = local_38.z;
  param_4[8] = local_48.x;
  param_4[9] = local_48.y;
  param_4[10] = local_48.z;
  param_4[3] = 0;
  param_4[7] = 0;
  *(u64 *)(param_4 + 0xb) = 0;
  *(u64 *)(param_4 + 0xd) = 0;
  param_4[0xf] = 0x3f800000;
  return;
}

