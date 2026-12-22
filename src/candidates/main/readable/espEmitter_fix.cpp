// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/espEmitter_fix.cpp. Not built.

// CANDIDATE: MAIN 0x180194a50
extern "C" void FUN_180194a50(layout::espEmitter *self)
{
  D2Buf<72> d2fr_48_b;
  u32 &local_48 = *(u32 *)((u8 *)d2fr_48_b.w);
  float &local_44 = *(float *)((u8 *)d2fr_48_b.w + 4);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_48_b.w + 8);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_48_b.w + 16);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_48_b.w + 32);
  u32 &local_24 = *(u32 *)((u8 *)d2fr_48_b.w + 36);
  u32 &local_20 = *(u32 *)((u8 *)d2fr_48_b.w + 40);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_48), (float)(self->m_13c), (float)(self->m_140), (float)(self->m_144), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(self->m_154), (float)(self->m_158), (float)(self->m_15c), (float)(1.0f));
  if (self->m_194 != 0.0f) {
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670c58))((u64)((u8 *)&local_48), (u64)((u8 *)&local_48), (float)(self->m_194));
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(local_38), (u64)((u8 *)&local_48));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670c58))((u64)(local_38), (u64)(local_38), (float)(self->m_190));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)((u8 *)&local_48), (u64)((u8 *)&local_48), (u64)(local_38));
  local_44 = (float)(local_44 - self->m_198);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(local_28), (u64)((u8 *)&local_48));
  (*(u32 *)&self->m_13c) = local_48;
  (*(u32 *)&self->m_144) = local_40;
  self->m_140 = local_44;
  (*(u32 *)&self->m_154) = local_20;
  (*(u32 *)&self->m_158) = local_24;
  return;
}

