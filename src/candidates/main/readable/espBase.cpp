// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/espBase.cpp. Not built.

// CANDIDATE: MAIN 0x180190ad0
extern "C" void FUN_180190ad0(layout::espBase *self)
{
  D2Buf<168> d2fr_a8_b;
  u32 uVar1;
  char cVar2;
  u32 uVar3;
  s64 lVar4;
  u64 uVar5;
  u8 *pcVar6;
  u8 *pcVar7;
  u32 &local_a8 = *(u32 *)((u8 *)d2fr_a8_b.w);
  u32 &local_a4 = *(u32 *)((u8 *)d2fr_a8_b.w + 4);
  u32 &local_a0 = *(u32 *)((u8 *)d2fr_a8_b.w + 8);
  u32 &local_98 = *(u32 *)((u8 *)d2fr_a8_b.w + 16);
  u32 &local_94 = *(u32 *)((u8 *)d2fr_a8_b.w + 20);
  u32 &local_90 = *(u32 *)((u8 *)d2fr_a8_b.w + 24);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_a8_b.w + 32);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_a8_b.w + 48);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_a8_b.w + 64);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_a8_b.w + 80);
  lVar4 = (s64)(((u64(*)(s64))ext::FUN_18018c8a0)((s64)(((s64)self))));
  if (((lVar4 != 0) && (-1 < self->m_113)) &&
     (cVar2 = self->m_113 + -1, self->m_113 = cVar2, cVar2 < '\x01'))
  {
    (*(u8 *)&self->m_113) = 0;
    ((u64(*)(s64, u64))ext::FUN_18018c810)((s64)(((s64)self)), (u64)(local_88));
    if ((self->m_150 >> 0x14 & 1) == 0) {
      if ((self->m_150 >> 0x10 & 1) != 0) {
        return;
      }
      D2_LOCKCAS2_OR(self->m_150, 0x10000);
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_a8), (float)(self->m_160), (float)(self->m_164), (float)(self->m_168), (float)(1.0f));
      uVar5 = (u64)(((u64(*)(s64))ext::FUN_18018c8a0)((s64)(((s64)self))));
      pcVar6 = (u8 *)((u8 *)((s64(*)(s64))ext::FUN_18018c8b0)((s64)(uVar5)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_58), (u64)(pcVar6));
      pcVar7 = (u8 *)((u8 *)((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670680))((u64)(local_58), (u64)(pcVar7));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)((u8 *)&local_a8), (u64)(local_58));
      (*(u32 *)&self->m_160) = local_a8;
      (*(u32 *)&self->m_168) = local_a0;
      (*(u32 *)&self->m_164) = local_a4;
      if (self->m_17d == '\x01') {
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_98), (float)(self->m_170), (float)(self->m_174), (float)(self->m_178), (float)(1.0f));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)((u8 *)&local_98), (u64)(local_58));
        (*(u32 *)&self->m_170) = local_98;
        (*(u32 *)&self->m_178) = local_90;
        (*(u32 *)&self->m_174) = local_94;
      }
    }
    if (((*(u32 *)(self->m_138 + 4) >> 0xd & 1) != 0) ||
       ((lVar4 = ((u64(*)(s64))ext::FUN_18018c8a0)((s64)(((s64)self))), lVar4 != 0 &&
        ((self->m_150 >> 0x1e & 1) == 0)))) {
      pcVar7 = (u8 *)((u8 *)((float *(*)(s64, float *))ext::FUN_18018c8d0)((s64)(((s64)self)), (float *)(local_68)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_88), (u64)(pcVar7));
    }
    ((u64(*)(s64, s64))ext::FUN_18018cc20)((s64)(((s64)self)), 0);
    ((u64(*)(s64, u64))ext::FUN_180140500)((s64)(((s64)self)), (u64)(local_88));
  }
  return;
}

// CANDIDATE: MAIN 0x180191cd0
extern "C" void FUN_180191cd0(layout::espBase *self)
{
  D2Buf<248> d2fr_f8_b;
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  u64 uVar4;
  u8 *pcVar5;
  u8 *pcVar6;
  s64 xo_RAX;
  int iVar7;
  u32 &local_f8 = *(u32 *)((u8 *)d2fr_f8_b.w);
  u32 &local_f4 = *(u32 *)((u8 *)d2fr_f8_b.w + 4);
  u32 &local_f0 = *(u32 *)((u8 *)d2fr_f8_b.w + 8);
  u32 &local_e8 = *(u32 *)((u8 *)d2fr_f8_b.w + 16);
  u32 &local_e4 = *(u32 *)((u8 *)d2fr_f8_b.w + 20);
  u32 &local_e0 = *(u32 *)((u8 *)d2fr_f8_b.w + 24);
  u8 *const local_d8 = (u8 *)((u8 *)d2fr_f8_b.w + 32);
  u8 *const local_c8 = (u8 *)((u8 *)d2fr_f8_b.w + 48);
  u8 *const local_b8 = (u8 *)((u8 *)d2fr_f8_b.w + 64);
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_f8_b.w + 80);
  u8 *const local_98 = (u8 *)((u8 *)d2fr_f8_b.w + 96);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_f8_b.w + 160);
  lVar3 = (s64)(((u64(*)(s64))ext::FUN_18018c8a0)((s64)(((s64)self))));
  if (lVar3 != 0) {
    (*(u8 *)&self->m_113) = 0;
    if ((self->m_150 >> 0x14 & 1) == 0) {
      if ((self->m_150 >> 0x10 & 1) != 0) {
        return;
      }
      D2_LOCKCAS2_OR(self->m_150, 0x10000);
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_f8), (float)(self->m_160), (float)(self->m_164), (float)(self->m_168), (float)(1.0f));
      uVar4 = (u64)(((u64(*)(s64))ext::FUN_18018c8a0)((s64)(((s64)self))));
      pcVar5 = (u8 *)((u8 *)((s64(*)(s64))ext::FUN_18018c8b0)((s64)(uVar4)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_98), (u64)(pcVar5));
      pcVar6 = (u8 *)((u8 *)((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_b8)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670680))((u64)(local_98), (u64)(pcVar6));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)((u8 *)&local_f8), (u64)(local_98));
      (*(u32 *)&self->m_160) = local_f8;
      (*(u32 *)&self->m_168) = local_f0;
      (*(u32 *)&self->m_164) = local_f4;
      if (self->m_17d == '\x01') {
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_e8), (float)(self->m_170), (float)(self->m_174), (float)(self->m_178), (float)(1.0f));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)((u8 *)&local_e8), (u64)(local_98));
        (*(u32 *)&self->m_170) = local_e8;
        (*(u32 *)&self->m_178) = local_e0;
        (*(u32 *)&self->m_174) = local_e4;
      }
    }
    ((u64(*)(s64, u64))ext::FUN_18018c810)((s64)(((s64)self)), (u64)(local_c8));
    if (((*(u32 *)(self->m_138 + 4) >> 0xd & 1) != 0) || ((lVar3 = ((u64(*)(s64))ext::FUN_18018c8a0)((s64)(((s64)self))), lVar3 != 0 && ((self->m_150 >> 0x1e & 1) == 0)))) {
      pcVar6 = (u8 *)((u8 *)((float *(*)(s64, float *))ext::FUN_18018c8d0)((s64)(((s64)self)), (float *)(local_a8)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_c8), (u64)(pcVar6));
    }
    ((u64(*)(s64, u64))ext::FUN_180140500)((s64)(((s64)self)), (u64)(local_c8));
    ((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(((s64)self)), (u32 *)(local_d8));
    lVar3 = (s64)(self->m_140);
    iVar7 = (int)((int)*(char *)(self->m_138 + 0xbe));
    if (iVar7 < (int)(u32)*(u8 *)(lVar3 + 0xd76)) {
      if (iVar7 != -2) {
        xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar3), (int)(iVar7)));
        lVar3 = (s64)(xo_RAX);
      }
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670688))((u64)(local_58), (u64)((u8 *)(lVar3 + 0x50)));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_d8), (u64)(local_58), (u64)(local_d8));
      ((u64(*)(s64, u64))ext::FUN_180140560)((s64)(((s64)self)), (u64)(local_d8));
    }
  }
  return;
}

// CANDIDATE: MAIN 0x18018ff60
extern "C" u32 FUN_18018ff60(s64 *param_1)
{
  short sVar1;
  u16 uVar2;
  u32 uVar3;
  u32 xin_EAX;
  u64 uVar4;
  xin_EAX = (u32)(0);
  sVar1 = (short)(*(short *)((s64)param_1 + 0x266));
  if (0 < sVar1) {
    uVar2 = (u16)(*(u16 *)((s64)param_1 + 0x264));
    xin_EAX = (u32)(uVar2 + 1);
    *(short *)((s64)param_1 + 0x264) = (short)xin_EAX;
    if (sVar1 <= (short)uVar2) {
      uVar3 = (u32)(*(u32 *)(param_1 + 0x2a));
      if ((uVar3 >> 0xc & 1) == 0) {
        uVar4 = (u64)((**(code **)(*param_1 + 0x38))(param_1));
        return (u32)((int)CONCAT71((s64)((u64)uVar4 >> 8),1));
      }
      if ((uVar3 >> 0xb & 1) == 0) {
        *(short *)((s64)param_1 + 0x264) = sVar1;
        return (u32)((uVar3 >> 0x14) << 8);
      }
      xin_EAX = (u32)(0);
      *(u16 *)((s64)param_1 + 0x264) = 0;
    }
  }
  return (u32)(xin_EAX & 0xffffff00);
}

