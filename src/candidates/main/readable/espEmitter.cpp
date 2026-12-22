// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/espEmitter.cpp. Not built.

// CANDIDATE: MAIN 0x180194bb0
extern "C" void FUN_180194bb0(layout::espEmitter *self)
{
  D2Buf<232> d2fr_e8_b;
  s64 lVar1;
  u8 *pcVar2;
  u8 *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  u32 &local_e8 = *(u32 *)((u8 *)d2fr_e8_b.w);
  u32 &local_e4 = *(u32 *)((u8 *)d2fr_e8_b.w + 4);
  u32 &local_e0 = *(u32 *)((u8 *)d2fr_e8_b.w + 8);
  u8 *const local_d8 = (u8 *)((u8 *)d2fr_e8_b.w + 16);
  u8 *const local_c8 = (u8 *)((u8 *)d2fr_e8_b.w + 32);
  u8 *const local_b8 = (u8 *)((u8 *)d2fr_e8_b.w + 48);
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_e8_b.w + 64);
  u8 *const local_98 = (u8 *)((u8 *)d2fr_e8_b.w + 80);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_e8_b.w + 96);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_e8_b.w + 112);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_e8_b.w + 128);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_d8));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_88));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_c8));
  lVar1 = (s64)(self->m_110);
  if (*(int *)(lVar1 + 0x1a0) == 0) {
    fVar7 = (float)(0.0f);
  }
  else {
    fVar7 = (self->m_1a0 - (float)(int)self->m_1a6) /
            (float)*(int *)(lVar1 + 0x1a0);
  }
  if ((*(float *)(lVar1 + 0x1d0) <= fVar7) && (fVar7 < *(float *)(lVar1 + 0x1e0))) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_e8), (float)(self->m_16c), (float)(self->m_170), (float)(self->m_174), (float)(1.0f));
    lVar1 = (s64)(self->m_110);
    pcVar2 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_a8), (float)(*(float *)(lVar1 + 0x1e4)), (float)(*(float *)(lVar1 + 0x1e8)), (float)(*(float *)(lVar1 + 0x1ec)), (float)(1.0f)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_c8), (u64)(pcVar2));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)((u8 *)&local_e8), (u64)((u8 *)&local_e8), (u64)(local_c8));
    (*(u32 *)&self->m_16c) = local_e8;
    (*(u32 *)&self->m_174) = local_e0;
    (*(u32 *)&self->m_170) = local_e4;
  }
  lVar1 = (s64)(self->m_110);
  if (*(float *)(lVar1 + 0x1f0) <= fVar7) {
    self->m_16c = *(float *)(lVar1 + 500) * self->m_16c;
    self->m_170 = *(float *)(lVar1 + 0x1f8) * self->m_170;
    self->m_174 = *(float *)(lVar1 + 0x1fc) * self->m_174;
  }
  pcVar3 = (u8 *)((u8 *)((s64(*)(s64))ext::FUN_18018c7c0)((s64)(((s64)self))));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_68), (u64)(pcVar3));
  pcVar2 = (u8 *)((u8 *)((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_a8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670680))((u64)(local_68), (u64)(pcVar2));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_78), (float)(self->m_16c), (float)(self->m_170), (float)(self->m_174), (float)(1.0f));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670690))((u64)(local_c8), (u64)(local_78), (u64)((u8 *)(((s64)self) + 0x1c0)));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_88), (u64)(local_68), (u64)(local_c8));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_98), (float)(self->m_154), (float)(self->m_158), (float)(self->m_15c), (float)(1.0f));
  if (self->m_1aa == 0) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_e8), (float)(self->m_160), (float)(self->m_164), (float)(self->m_168), (float)(1.0f));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(local_d8), (u64)((u8 *)&local_e8), (u64)(local_98));
  }
  else {
    lVar1 = (s64)(self->m_118);
    if (lVar1 != 0) {
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_e8), (float)(*(float *)(lVar1 + 0x80)), (float)(*(float *)(lVar1 + 0x84)), (float)(*(float *)(lVar1 + 0x88)), (float)(1.0f));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(local_d8), (u64)((u8 *)&local_e8), (u64)(local_98));
      (*(u32 *)&self->m_160) = local_e8;
      (*(u32 *)&self->m_168) = local_e0;
      (*(u32 *)&self->m_164) = local_e4;
    }
  }
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(local_d8), (u64)(local_d8), (u64)(local_88));
  lVar1 = (s64)(self->m_110);
  if (*(float *)(lVar1 + 0x220) <= fVar7) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_b8), (float)(*(float *)(lVar1 + 0x204)), (float)(*(float *)(lVar1 + 0x208)), (float)(*(float *)(lVar1 + 0x20c)), (float)(1.0f));
    lVar1 = (s64)(self->m_110);
    fVar4 = (float)(*(float *)(lVar1 + 0x224) * self->m_184);
    self->m_184 = fVar4;
    fVar5 = (float)(*(float *)(lVar1 + 0x228) * self->m_188);
    self->m_188 = fVar5;
    fVar6 = (float)(*(float *)(lVar1 + 0x22c) * self->m_18c);
    self->m_18c = fVar6;
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_e8), (float)(fVar4), (float)(fVar5), (float)(fVar6), (float)(1.0f));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(local_c8), (u64)(local_b8), (u64)((u8 *)&local_e8));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(local_d8), (u64)(local_d8), (u64)(local_c8));
  }
  lVar1 = (s64)(self->m_110);
  if ((*(float *)(lVar1 + 0x200) <= fVar7) && (fVar7 < *(float *)(lVar1 + 0x210))) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_a8), (float)(*(float *)(lVar1 + 0x204)), (float)(*(float *)(lVar1 + 0x208)), (float)(*(float *)(lVar1 + 0x20c)), (float)(1.0f));
    lVar1 = (s64)(self->m_110);
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_b8), (float)(*(float *)(lVar1 + 0x214)), (float)(*(float *)(lVar1 + 0x218)), (float)(*(float *)(lVar1 + 0x21c)), (float)(1.0f));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_e8), (float)(self->m_184), (float)(self->m_188), (float)(self->m_18c), (float)(1.0f));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)((u8 *)&local_e8), (u64)((u8 *)&local_e8), (u64)(local_b8));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(local_c8), (u64)((u8 *)&local_e8), (u64)(local_a8));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(local_d8), (u64)(local_d8), (u64)(local_c8));
    (*(u32 *)&self->m_184) = local_e8;
    (*(u32 *)&self->m_18c) = local_e0;
    (*(u32 *)&self->m_188) = local_e4;
  }
  ((u64(*)(s64, u64))ext::FUN_18018cfb0)((s64)(((s64)self)), (u64)(local_d8));
  return;
}

