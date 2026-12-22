// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/cHuman.cpp. Not built.

// CANDIDATE: MAIN 0x1803055f0
extern "C" void FUN_1803055f0(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  short sVar1;
  s64 lVar2;
  s64 xo_RAX;
  float fVar3;
  d2cVec &local_58 = *(d2cVec *)((u8 *)d2fr_58_b.w);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_58_b.w + 64);
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && ((*(u32 *)(param_1 + 0x11e8) >> 0xc & 1) == 0)) {
    if (*(int *)(param_1 + 0x1258) == 9) {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      *(u8 *)(param_1 + 0xd78) = *(u8 *)(lVar2 + 0xd78);
    }
    else {
      ((u64(*)(char, s64, short, short, short))ext::FUN_1802dc3b0)('\x01', (s64)(param_1), (short)(*(short *)(param_1 + 0xd70)), 0x1e, 0x14);
    }
    if (((*(u8 *)(param_1 + 0xd40) & 2) == 0) && ((*(u32 *)(param_1 + 0x11ec) >> 0x1a & 1) == 0))
    {
      fVar3 = (float)(((float(*)(s64))ext::FUN_180304b50)((s64)(param_1)));
      *(u32 *)(param_1 + 0x11d8) = *(u32 *)(param_1 + 0x11d8) | 2;
      *(float *)(param_1 + 0x11c8) = fVar3;
    }
    else {
      *(u32 *)(param_1 + 0x11d8) = *(u32 *)(param_1 + 0x11d8) | 2;
      *(u32 *)(param_1 + 0x11c8) = 0;
    }
  }
  else {
    *(u8 *)(param_1 + 0xd78) = 0xff;
    *(u32 *)(param_1 + 0x11d8) = *(u32 *)(param_1 + 0x11d8) | 2;
    *(u32 *)(param_1 + 0x11c8) = 0x3f800000;
  }
  if (((((*(u32 *)(param_1 + 0x11f4) >> 0x15 & 1) == 0) && ((*(u32 *)(param_1 + 0x11e8) >> 0x17 & 1) == 0)) && ((*(u32 *)(param_1 + 0x11ec) >> 0x11 & 1) == 0)) && ((*(u32 *)(param_1 + 0x11ec) >> 0x1a & 1) == 0)) {
    sVar1 = (short)(int)((float)*(u8 *)(param_1 + 0xd78) * 0.003921569f *
                         *(float *)(param_1 + 0xd2c) *
                         (float)*(u8 *)(param_1 + 0xd7a) * 0.003921569f *
                         (float)*(u8 *)(param_1 + 0xd79) * 0.003921569f * 128.0f);
    *(short *)(param_1 + 0x11b8) = sVar1;
    *(u32 *)(param_1 + 0x11ac) = (int)sVar1 << 0x18 | 0x808080;
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) != 0) {
      ((u64(*)(s64, s64, float *))ext::FUN_18020e7d0)((s64)(param_1), (s64)(param_1 + 0x11a8), 0);
      return;
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_48), (u64)((u8 *)(param_1 + 0x50)));
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    local_18.x = *(float *)(xo_RAX + 0x80);
    local_18.z = *(float *)(xo_RAX + 0x88);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_58));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_58), (u64)((u8 *)&(*(u64*)ext::DAT_180b661e0)), (u64)(&local_18));
    *(short *)(param_1 + 0xd70) = (short)(int)local_58.w;
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)(param_1 + 0x11a8), (u64)(local_48), (float *)((float *)0x0), (s64)(param_1 + 0xfe0), (u32)(*(u32 *)(param_1 + 0xe50)), (int)((int)(short)(int)local_58.w), (float)(1.0f));
  }
  return;
}

// CANDIDATE: MAIN 0x18030ec30
extern "C" void FUN_18030ec30(s64 param_1)
{
  D2Buf<136> d2fr_88_b;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_10 = (u32 *)((u32 *)(param_1 + 0x11c0));
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  *(s64 *)(param_1 + 0x11d0) = param_1;
  *local_10 = 0xcdcdcdcd;
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(*(u32 *)(param_1 + 0x11e0)), 1, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0xffffffff)), 0xffffffffffffffff);
  return;
}

// CANDIDATE: MAIN 0x180305290
extern "C" u32 FUN_180305290(layout::cHuman *self)
{
  char cVar1;
  cVar1 = (char)(((bool(*)())ext::FUN_18020f1d0)());
  if (cVar1 != '\0') {
    return (u32)(1);
  }
  return (u32)(self->m_11ec >> 0x1a & 0xffffff01);
}

// CANDIDATE: MAIN 0x18030f490
extern "C" void FUN_18030f490(s64 param_1, int param_2)
{
  char cVar1;
  s64 lVar2;
  u32 local_res8 [2];
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(s64 *)(lVar2 + 0x1138) == param_1) {
    *(u64 *)(lVar2 + 0x1138) = 0;
  }
  *(u8 *)(param_1 + 0x12b6) = 0xff;
  if ((*(u8 *)(param_1 + 0x11e8) & 1) == 0) {
    *(u64 *)(param_1 + 0x12e0) = 0;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe34));
  if (((cVar1 == '\x01') && (*(char *)(param_1 + 0xe35) == '\x05')) &&
     (((u8)((u32)*(u32 *)(param_1 + 0x11ec) >> 0x1b) & 1) == 0)) {
    *(u32 *)(param_1 + 0xe34) = 0x30501;
    return;
  }
  if (((((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2ac) + 3)) & 1) == 0) && (0 <= (*(u32*)ext::DAT_180b6b2b0))) &&
     ((*(u32 *)(param_1 + 0x11e8) >> 0xf & 1) == 0)) {
    if ((((*(u32 *)(param_1 + 0x11ec) >> 0x1c & 1) == 0) || (cVar1 != '\x01')) ||
       (*(char *)(param_1 + 0xe35) != '\x01')) {
      if ((((*(u32 *)(param_1 + 0x11f4) >> 0x1e & 1) != 0) ||
          (((u64(*)(s64 *, char, u16 *, u32 *))ext::FUN_1803efe60)((s64 *)((s64 *)&(*(u64*)ext::DAT_180af7ee0)), (char)(*(char *)(param_1 + 0xe38)), (u16 *)((u16 *)0x0), (u32 *)(local_res8)), local_res8[0] == 9)) ||
         (cVar1 = ((u8(*)(s64))ext::FUN_1803053c0)((s64)(param_1)), cVar1 != '\0')) {
        ((u64(*)(s64))ext::FUN_18030fae0)((s64)(param_1));
        return;
      }
      cVar1 = (char)(((bool(*)(s64))ext::FUN_1803054c0)((s64)(param_1)));
      if ((cVar1 == '\0') && (0 <= *(int *)(param_1 + 0x11f4))) {
        *(u16 *)(param_1 + 0xe3c) = 0x78;
      }
      else {
        ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)(param_1), 0x3b);
        ((u64(*)(s64, u64))ext::FUN_1801cf7f0)((s64)(param_1), 0xa2);
        *(u16 *)(param_1 + 0xe3c) = 0;
      }
      if (param_2 != 0) {
        if (param_2 != 1) {
          return;
        }
        *(u32 *)(param_1 + 0xe34) = 0x10201;
        return;
      }
      *(u32 *)(param_1 + 0xe34) = 0x201;
      return;
    }
  }
  else if (cVar1 != '\x05') {
    *(u32 *)(param_1 + 0xe34) = 5;
  }
  return;
}

