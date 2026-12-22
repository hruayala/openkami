// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/esp12.cpp. Not built.

// CANDIDATE: MAIN 0x1801a28f0
extern "C" void FUN_1801a28f0(layout::esp12 *self)
{
  D2Buf<200> d2fr_c8_b;
  float fVar1;
  char cVar2;
  int iVar3;
  u32 uVar4;
  float fVar6;
  float xin_XO_XMM0_Da;
  float fVar7;
  u32 in_stack_ffffffffffffff2c;
  u8 *const local_c8 = (u8 *)((u8 *)d2fr_c8_b.w);
  u8 *const local_b8 = (u8 *)((u8 *)d2fr_c8_b.w + 16);
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_c8_b.w + 32);
  u64 &local_98 = *(u64 *)((u8 *)d2fr_c8_b.w + 48);
  u64 &uStack_90 = *(u64 *)((u8 *)d2fr_c8_b.w + 56);
  u64 &local_88 = *(u64 *)((u8 *)d2fr_c8_b.w + 64);
  u32 &local_80 = *(u32 *)((u8 *)d2fr_c8_b.w + 72);
  u32 &local_7c = *(u32 *)((u8 *)d2fr_c8_b.w + 76);
  u64 &local_78 = *(u64 *)((u8 *)d2fr_c8_b.w + 80);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_c8_b.w + 96);
  u32 &local_58 = *(u32 *)((u8 *)d2fr_c8_b.w + 112);
  u8 &local_54 = *(u8 *)((u8 *)d2fr_c8_b.w + 116);
  u16 &local_52 = *(u16 *)((u8 *)d2fr_c8_b.w + 118);
  u64 &local_50 = *(u64 *)((u8 *)d2fr_c8_b.w + 120);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_c8_b.w + 128);
  u32 *const local_38 = (u32 *)((u8 *)d2fr_c8_b.w + 144);
  int iVar5;
  xin_XO_XMM0_Da = (float)(0);
  in_stack_ffffffffffffff2c = (u32)(0);
  if (*(char *)((s64)((s64 *)self) + 0x2e4) == '\x01') {
    (**(code **)(self->m_00 + 0x38))(((s64 *)self));
    return;
  }
  ((u64(*)(s64 *))ext::FUN_180192830)((s64 *)(((s64 *)self)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
  fVar1 = (float)(*(float *)((s64)((s64 *)self) + 0x2d4));
  fVar6 = (float)(1.0f);
  if (fVar1 <= 1.0f) {
    fVar6 = (float)(fVar1);
  }
  fVar7 = (float)(0.0f);
  if (0.0f <= fVar6) {
    fVar7 = (float)(fVar6);
  }
  *(float *)((s64)((s64 *)self) + 0x2d4) = self->m_2d8 + fVar1;
  self->m_2d8 = self->m_2d8 + self->m_2dc;
  if ((1.0f < fVar7) || (fVar7 < 0.0f)) {
    cVar2 = (char)((char)self->m_2e0);
    if (cVar2 == '\0') {
      (**(code **)(self->m_00 + 0x38))(((s64 *)self));
    }
    else if ((((cVar2 == '\x01') || (cVar2 == '\x02')) || (cVar2 == '\x03')) || (cVar2 == '\x04')) {
      ((u64(*)(s64, u64))ext::FUN_18018c310)((s64)((s64)((s64 *)self)), (u64)("esp12:c1[%d] invalid."));
    }
  }
  ((u64(*)(u32, u64, float, char))ext::FUN_1801a19f0)((u32)((u32)*(u8 *)((s64)((s64 *)self) + 0x2e2)), (u64)(local_48), (float)(fVar7), '\0');
  if (((int)self->m_2d0 != 0) && ((int)self->m_264 % ((int)self->m_2d0 + 1) != 0)) {
    return;
  }
  ((u64(*)(s64, u64))ext::FUN_18018c830)((s64)(((s64 *)self)), (u64)(local_38));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_c8), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_b8));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_a8));
  local_98 = (u64)(0x3f8000003f800000);
  uStack_90 = (u64)(0x3f8000003f800000);
  local_88 = (u64)(0x3f800000);
  local_80 = (u32)(0);
  local_7c = (u32)(0xff0000ff);
  local_78 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u32)(0);
  local_54 = (u8)(0);
  local_52 = (u16)(0);
  local_50 = (u64)(0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_a8), (u64)(local_48));
  local_80 = (u32)(self->m_114);
  local_88 = (u64)(CONCAT44((*(u32 *)((u8 *)&local_88 + 4)),local_38[0]));
  local_98 = (u64)(self->m_1c4);
  uStack_90 = (u64)(self->m_1cc);
  if ((*(char *)((s64)((s64 *)self) + 0x2e1) == '\0') || ((*(char *)((s64)((s64 *)self) + 0x2e1) == '\x01' && (((u64(*)(u32))ext::FUN_1801a1810)((u32)((u32)*(u8 *)((s64)((s64 *)self) + 0x2e2))), fVar7 < xin_XO_XMM0_Da)))) {
    iVar3 = (int)((int)self->m_2c0);
    if (iVar3 == -1) {
      if (*(int *)((s64)((s64 *)self) + 0x2c4) == 0) {
        return;
      }
      local_54 = (u8)(*(u8 *)((s64)((s64 *)self) + 0x2c4));
      uVar4 = (u32)((u32)*(u16 *)((s64)((s64 *)self) + 0x26a));
      iVar3 = (int)((int)(short)self->m_268);
      goto LAB_1801a2b1f;
    }
    iVar5 = (int)(*(int *)((s64)((s64 *)self) + 0x2c4));
  }
  else {
    iVar5 = (int)(*(int *)((s64)((s64 *)self) + 0x2cc));
    iVar3 = (int)((int)self->m_2c8);
  }
  uVar4 = (u32)(iVar5 + 1);
LAB_1801a2b1f:
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(iVar3), (int)(uVar4), 0, (s64)(local_c8), (u64)(CONCAT44(in_stack_ffffffffffffff2c,(int)self->m_120)), (s64)(self->m_118));
  return;
}

