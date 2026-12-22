#include "auto/lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1803e0efc[]; extern u8 DAT_1803e42e0[]; extern u8 DAT_1803e4390[]; extern u8 DAT_1803e43e0[]; extern u8 DAT_1803e4560[]; extern u8 DAT_1803e4ff0[]; extern u8 DAT_1803e5130[]; extern u8 DAT_1803e5170[]; extern u8 DAT_1803e5ea0[]; extern u8 DAT_1803e5ef0[]; extern u8 DAT_1803ec6f0[]; extern u8 DAT_1803ec710[]; extern u8 DAT_1803ed44c[]; extern u8 DAT_1803eec58[]; extern u8 DAT_1803efbe0[]; extern u8 DAT_18066eae0[]; extern u8 DAT_18066eb00[]; extern u8 DAT_1806706a8[]; extern u8 DAT_1806706d0[]; extern u8 DAT_1806706d8[]; extern u8 DAT_1806706f0[]; extern u8 DAT_180670738[]; extern u8 DAT_180670740[]; extern u8 DAT_180670748[]; extern u8 DAT_180670758[]; extern u8 DAT_180670778[]; extern u8 DAT_180670780[]; extern u8 DAT_180670798[]; extern u8 DAT_1806707a0[]; extern u8 DAT_1806707b8[]; extern u8 DAT_1806707f0[]; extern u8 DAT_1806709a8[]; extern u8 DAT_1806709b0[]; extern u8 DAT_180670a10[]; extern u8 DAT_180670a90[]; extern u8 DAT_180670ad8[]; extern u8 DAT_180670b58[]; extern u8 DAT_180670b60[]; extern u8 DAT_180670ba8[]; extern u8 DAT_180670bc8[]; extern u8 DAT_180670bd0[]; extern u8 DAT_180670bd8[]; extern u8 DAT_180670be8[]; extern u8 DAT_180670bf0[]; extern u8 DAT_180670c00[]; extern u8 DAT_180670c08[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670dd0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670fa8[]; extern u8 DAT_180670fb0[]; extern u8 DAT_180671100[]; extern u8 DAT_180671108[]; extern u8 DAT_180671110[]; extern u8 DAT_180671130[]; extern u8 DAT_180671178[]; extern u8 DAT_180671180[]; extern u8 DAT_180671288[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671378[]; extern u8 DAT_180671388[]; extern u8 DAT_1806713a0[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180671e88[]; extern u8 DAT_180671e8c[]; extern u8 DAT_180672928[]; extern u8 DAT_180672c1c[]; extern u8 DAT_180672c20[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806753ec[]; extern u8 DAT_180675410[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675a38[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675ae0[]; extern u8 DAT_180675ae8[]; extern u8 DAT_180675c30[]; extern u8 DAT_180675c34[]; extern u8 DAT_180675d6c[]; extern u8 DAT_180678078[]; extern u8 DAT_180679038[]; extern u8 DAT_180679980[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799e4[]; extern u8 DAT_18068279c[]; extern u8 DAT_1806af3b0[]; extern u8 DAT_1806af3b4[]; extern u8 DAT_1806af470[]; extern u8 DAT_1806af4a0[]; extern u8 DAT_1806af4c8[]; extern u8 DAT_1806af528[]; extern u8 DAT_1806af52c[]; extern u8 DAT_1806af530[]; extern u8 DAT_1806af534[]; extern u8 DAT_1806af538[]; extern u8 DAT_1806af53c[]; extern u8 DAT_1806af568[]; extern u8 DAT_18079a420[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079ba28[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8a18[]; extern u8 DAT_1807a8a1c[]; extern u8 DAT_1807a8a20[]; extern u8 DAT_1807a8b50[]; extern u8 DAT_1807a8bb0[]; extern u8 DAT_1807a8bd8[]; extern u8 DAT_1807a8be0[]; extern u8 DAT_1807a8be4[]; extern u8 DAT_1807a8bf0[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c10[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807a9c50[]; extern u8 DAT_1807a9d30[]; extern u8 DAT_1807a9e10[]; extern u8 DAT_1807aa0a0[]; extern u8 DAT_1807ad6a8[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1807f5210[]; extern u8 DAT_180803210[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180892bc8[]; extern u8 DAT_1809c8bbc[]; extern u8 DAT_1809c8bc4[]; extern u8 DAT_1809c8bcc[]; extern u8 DAT_1809ced48[]; extern u8 DAT_1809cf240[]; extern u8 DAT_1809cf274[]; extern u8 DAT_1809cf528[]; extern u8 DAT_1809cf530[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af757c[]; extern u8 DAT_180af7580[]; extern u8 DAT_180af7588[]; extern u8 DAT_180af7594[]; extern u8 DAT_180af7598[]; extern u8 DAT_180af759c[]; extern u8 DAT_180af76b0[]; extern u8 DAT_180af7eb0[]; extern u8 DAT_180af7eb8[]; extern u8 DAT_180af7ec0[]; extern u8 DAT_180af7ed0[]; extern u8 DAT_180af80f0[]; extern u8 DAT_180af80f8[]; extern u8 DAT_180af8100[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b65760[]; extern u8 DAT_180b65bb8[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b662a0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6ac28[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6acac[]; extern u8 DAT_180b6acb4[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b0a0[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b230[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b4[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b6b308[]; extern u8 DAT_180b6b310[]; extern u8 DAT_180e68920[]; void FUN_1801495f0(); void FUN_180153330(); void FUN_1801588e0(); void FUN_180169040(); void FUN_1801707c0(); void FUN_180170830(); void FUN_18018eb90(); void FUN_18018ed60(); void FUN_180198bb0(); void FUN_1801adea0(); void FUN_1801afc20(); void FUN_1801b16c0(); void FUN_1801b1770(); void FUN_1801b19e0(); void FUN_1801b8750(); void FUN_1801b9390(); void FUN_1801b94e0(); void FUN_1801b9640(); void FUN_1801bce70(); void FUN_1801bcfa0(); void FUN_1801c94e0(); void FUN_1801c9570(); void FUN_18020a940(); void FUN_18020cfb0(); void FUN_18020cfd0(); void FUN_18020d010(); void FUN_18020e0b0(); void FUN_1802dbac0(); void FUN_180300bf0(); void FUN_18030ea30(); void FUN_18030eaa0(); void FUN_18035a2a0(); void FUN_1803da9c0(); void FUN_1803dcb90(); void FUN_1803dd070(); void FUN_1803dd440(); void FUN_1803dd580(); void FUN_1803dd830(); void FUN_1803df4c0(); void FUN_1803df510(); void FUN_1803df560(); void FUN_1803df620(); void FUN_1803e0260(); void FUN_1803e21e0(); void FUN_1803e3a90(); void FUN_1803e54e0(); void FUN_1803e5590(); void FUN_1803e5bd0(); void FUN_1803e5e20(); void FUN_1803e6bc0(); void FUN_1803e6f20(); void FUN_1803e7360(); void FUN_1803e7430(); void FUN_1803e7720(); void FUN_1803e8370(); void FUN_1803e86d0(); void FUN_1803e8d00(); void FUN_1803e9580(); void FUN_1803e9dc0(); void FUN_1803eb330(); void FUN_1803ed320(); void FUN_1803ed9c0(); void FUN_1803edb40(); void FUN_1803ee290(); void FUN_1803ee750(); void FUN_1803eea10(); void FUN_1803eed80(); void FUN_1803ef460(); void FUN_1803ef590(); void FUN_1803efbe0(); void FUN_1803efc50(); void FUN_1803f3070(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f5170(); void FUN_1803f5a70(); void FUN_1803f5e80(); void FUN_180405070(); void FUN_180417ad0(); void FUN_180438d30(); void FUN_180439fc0(); void FUN_18043f260(); void FUN_180440790(); void FUN_180443500(); void FUN_1804567c0(); void FUN_180459810(); void FUN_180459c10(); void FUN_180466180(); void FUN_180482240(); void FUN_180492460(); void FUN_1804a9b50(); void FUN_1804aeb30(); void FUN_1804aeb50(); void FUN_1804af380(); void FUN_18065bdb8(); void FUN_18065c400(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x1803e0950
extern "C" __declspec(safebuffers) void FUN_1803e0950_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rbx = (u32)((rdx + 0x1));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rdx = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  rdi = rcx;
  xmm6 = xmm3;
  rcx = M64((u64)ext::DAT_18079ba28);
  xmm7 = xmm2;
  r8 = (u32)((rdx + 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803e0e57;
  rax = ((u64)&__ImageBase);
  rdx = (s64)(s32)(u32)rbx;
  r8 = (u32)(M32((rax + rdx * 4 + 0x3e0efc + ((u64)ext::DAT_1803e0efc - (u64)&__ImageBase - 0x3e0efc))));
  r8 = r8 + rax;
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x3e09ac: goto L_1803e09ac; case 0x3e0a19: goto L_1803e0a19; case 0x3e0a82: goto L_1803e0a82; case 0x3e0aeb: goto L_1803e0aeb; case 0x3e0b58: goto L_1803e0b58; case 0x3e0bcb: goto L_1803e0bcb; case 0x3e0c34: goto L_1803e0c34; case 0x3e0c9d: goto L_1803e0c9d; case 0x3e0d06: goto L_1803e0d06; case 0x3e0d87: goto L_1803e0d87; case 0x3e0def: goto L_1803e0def; default: LIFT_TRAP(); return; }
L_1803e09ac:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm3 = _mm_load_ss(MF((rsp + 0xb8)));
  xmm2 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c))));
  rax = (u32)(M32((rsp + 0xc0)));
  M32((rsp + 0x50)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x18))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672c1c));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  goto L_1803e0ec4;
L_1803e0a19:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm3 = _mm_load_ss(MF((rsp + 0xb8)));
  xmm2 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c))));
  rax = (u32)(M32((rsp + 0xc0)));
  M32((rsp + 0x50)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x18))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672c1c));
  goto L_1803e0eb8;
L_1803e0a82:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm3 = _mm_load_ss(MF((rsp + 0xb8)));
  xmm2 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c))));
  rax = (u32)(M32((rsp + 0xc0)));
  M32((rsp + 0x50)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x18))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806af3b0));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
  goto L_1803e0eb8;
L_1803e0aeb:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm3 = _mm_load_ss(MF((rsp + 0xb8)));
  xmm2 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c))));
  rax = (u32)(M32((rsp + 0xc0)));
  M32((rsp + 0x50)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x18))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806af3b0));
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  goto L_1803e0ec4;
L_1803e0b58:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm4 = _mm_load_ss(MF((rsp + 0xb8)));
  xmm2 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm0 = xmm4;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c))));
  rax = (u32)(M32((rsp + 0xc0)));
  M32((rsp + 0x50)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x48)), xmm3);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x18))));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806af3b4));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
  _mm_store_ss(MF((rsp + 0x30)), xmm3);
  _mm_store_ss(MF((rsp + 0x28)), xmm4);
  goto L_1803e0eca;
L_1803e0bcb:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm3 = _mm_load_ss(MF((rsp + 0xb8)));
  xmm2 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c))));
  rax = (u32)(M32((rsp + 0xc0)));
  M32((rsp + 0x50)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x18))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a38));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806af3b4));
  goto L_1803e0eb8;
L_1803e0c34:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm3 = _mm_load_ss(MF((rsp + 0xb8)));
  xmm2 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c))));
  rax = (u32)(M32((rsp + 0xc0)));
  M32((rsp + 0x50)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x18))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672c20));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a38));
  goto L_1803e0eb8;
L_1803e0c9d:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm3 = _mm_load_ss(MF((rsp + 0xb8)));
  xmm2 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c))));
  rax = (u32)(M32((rsp + 0xc0)));
  M32((rsp + 0x50)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x18))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672c20));
  goto L_1803e0eb8;
L_1803e0d06:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm4 = _mm_load_ss(MF((rsp + 0xb8)));
  xmm3 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm0 = xmm4;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c))));
  rax = (u32)(M32((rsp + 0xc0)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672c1c));
  M32((rsp + 0x50)) = (u32)((u32)rax);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x18))));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_1803e0d64:;
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  _mm_store_ss(MF((rsp + 0x38)), xmm2);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm4);
  _mm_store_ss(MF((rsp + 0x20)), xmm3);
  goto L_1803e0ed0;
L_1803e0d87:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm4 = _mm_load_ss(MF((rsp + 0xb8)));
  xmm3 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm0 = xmm4;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c))));
  rax = (u32)(M32((rsp + 0xc0)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
  M32((rsp + 0x50)) = (u32)((u32)rax);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x18))));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672c1c));
  goto L_1803e0d64;
L_1803e0def:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm4 = _mm_load_ss(MF((rsp + 0xb8)));
  xmm3 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm0 = xmm4;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c))));
  rax = (u32)(M32((rsp + 0xc0)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806af3b0));
  M32((rsp + 0x50)) = (u32)((u32)rax);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x18))));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
  goto L_1803e0d64;
L_1803e0e57:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm3 = _mm_load_ss(MF((rsp + 0xb8)));
  xmm2 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c))));
  rax = (u32)(M32((rsp + 0xc0)));
  M32((rsp + 0x50)) = (u32)((u32)rax);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x18))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806af3b0));
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
L_1803e0eb8:;
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
L_1803e0ec4:;
  _mm_store_ss(MF((rsp + 0x28)), xmm3);
L_1803e0eca:;
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
L_1803e0ed0:;
  rdx = rcx;
  xmm3 = xmm6;
  rcx = rdi;
  xmm2 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e21e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x90));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e0950)

// FUNCTION: MAIN 0x1803e1130
extern "C" __declspec(safebuffers) void FUN_1803e1130_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp = rsp - (u64)0xb8ull;
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x90)) = (u64)(rax);
  rax = (u32)(M16((rcx + 0x4c)));
  r8 = rcx;
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rcx + 0x14))));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rcx + 0x18))));
  xmm5 = xmm1;
  rdx = M64((rsp + 0xe8));
  xmm5 = _mm_add_ss(xmm5, _mm_load_ss(MF((rcx + 0x10))));
  xmm4 = _mm_load_ss(MF((rcx + 0x24)));
  xmm6 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_1807a8a20)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdx + 0x3)));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  M32((rsp + 0x5c)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x6c)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x7c)) = (u32)((u32)0x3f800000u);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = xmm6;
  _mm_store_ss(MF((rsp + 0x50)), xmm5);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ae0)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rcx + 0x1c))));
  xmm3 = _mm_add_ss(xmm3, xmm5);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675ae0)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdx + 0x2)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rsp + 0xe0))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x54)), xmm2);
  xmm6 = _mm_add_ss(xmm6, xmm2);
  _mm_store_ss(MF((rsp + 0x74)), xmm2);
  xmm2 = _mm_load_ss(MF((rcx + 0x20)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
  _mm_store_ss(MF((rsp + 0x68)), xmm1);
  _mm_store_ss(MF((rsp + 0x70)), xmm3);
  _mm_store_ss(MF((rsp + 0x78)), xmm1);
  _mm_store_ss(MF((rsp + 0x64)), xmm6);
  _mm_store_ss(MF((rsp + 0x60)), xmm5);
  _mm_store_ss(MF((r11 - 0x38)), xmm3);
  xmm3 = _mm_load_ss(MF((rcx + 0x28)));
  _mm_store_ss(MF((r11 - 0x30)), xmm1);
  xmm1 = _mm_load_ss(MF((rcx + 0x2c)));
  rcx = (u64)_mm_cvttss_si64(xmm0);
  M32((r11 - 0x2c)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  _mm_store_ss(MF((r11 - 0x34)), xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  rax = (u64)_mm_cvttss_si64(xmm0);
  rcx = (u32)((u32)rcx | (u32)rax);
  rax = (u32)(M8((rdx + 0x1)));
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)((u32)rcx | (u32)rax);
  rax = (u32)(M8((rdx)));
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u64)_mm_cvttss_si64(xmm0);
  rcx = (u32)((u32)rcx | (u32)rax);
  rax = (u32)(M8((rdx + 0x7)));
  M32((rsp + 0x40)) = (u32)((u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdx + 0x6)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  rax = (u64)_mm_cvttss_si64(xmm0);
  rcx = (u32)((u32)rcx | (u32)rax);
  rax = (u32)(M8((rdx + 0x5)));
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  r9 = (u32)(M32((r8 + 0x30)));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)((u32)rcx | (u32)rax);
  rax = (u32)(M8((rdx + 0x4)));
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u64)_mm_cvttss_si64(xmm0);
  rcx = (u32)((u32)rcx | (u32)rax);
  rax = (u32)(M8((rdx + 0xb)));
  M32((rsp + 0x44)) = (u32)((u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdx + 0xa)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  rax = (u64)_mm_cvttss_si64(xmm0);
  rcx = (u32)((u32)rcx | (u32)rax);
  rax = (u32)(M8((rdx + 0x9)));
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)((u32)rcx | (u32)rax);
  rax = (u32)(M8((rdx + 0x8)));
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u64)_mm_cvttss_si64(xmm0);
  rcx = (u32)((u32)rcx | (u32)rax);
  rax = (u32)(M8((rdx + 0xf)));
  M32((rsp + 0x48)) = (u32)((u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdx + 0xe)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  rax = (u64)_mm_cvttss_si64(xmm0);
  rcx = (u32)((u32)rcx | (u32)rax);
  rax = (u32)(M8((rdx + 0xd)));
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)((u32)rcx | (u32)rax);
  rax = (u32)(M8((rdx + 0xc)));
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rdx = (r11 - 0x78);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rax = (u64)_mm_cvttss_si64(xmm0);
  rcx = (u32)((u32)rcx | (u32)rax);
  rax = (r8 + 0x40);
  M64((rsp + 0x30)) = (u64)(rax);
  rax = (u32)(M32((r8 + 0x34)));
  M32((rsp + 0x4c)) = (u32)((u32)rcx);
  rcx = (r8 + 0x38);
  M64((rsp + 0x28)) = (u64)(rcx);
  r8 = (u32)((u32)0x1u);
  rcx = (r11 - 0x68);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e9580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x90));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsp = rsp + (u64)0xb8ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803e1130)

// FUNCTION: MAIN 0x1803e1410
extern "C" __declspec(safebuffers) void FUN_1803e1410_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x28);
  rsp = rsp - (u64)0x120ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  _mm_storeu_ps(MF((rax - 0x78)), xmm12);
  _mm_storeu_ps(MF((rax - 0x88)), xmm13);
  _mm_storeu_ps(MF((rax - 0x98)), xmm14);
  _mm_storeu_ps(MF((rax - 0xa8)), xmm15);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  xmm6 = _mm_load_ss(MF((rbp + 0x58)));
  xmm9 = xmm2;
  xmm9 = _mm_add_ss(xmm9, _mm_load_ss(MF((rcx + 0x14))));
  xmm8 = xmm1;
  xmm0 = xmm6;
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((rcx + 0x10))));
  xmm7 = xmm3;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = xmm0;
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbp + 0x70)));
  xmm3 = xmm10;
  xmm10 = _mm_mul_ss(xmm10, _mm_load_ss(MF((rbp + 0x50))));
  xmm11 = xmm0;
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbp + 0x50))));
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm11 = _mm_mul_ss(xmm11, xmm7);
  xmm3 = _mm_mul_ss(xmm3, xmm7);
  xmm11 = _mm_xor_ps(xmm11, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e162e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803e15e5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803e159e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803e1560;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803e152e;
  xmm5 = xmm8;
  xmm11 = _mm_add_ss(xmm11, xmm9);
  xmm5 = _mm_sub_ss(xmm5, xmm3);
  xmm0 = xmm9;
  _mm_store_ss(MF((rsp + 0x54)), xmm11);
  xmm4 = xmm11;
  xmm7 = xmm5;
  xmm7 = _mm_add_ss(xmm7, xmm6);
  xmm6 = _mm_add_ss(xmm6, xmm8);
  xmm3 = xmm6;
  goto L_1803e168c;
L_1803e152e:;
  xmm5 = _mm_load_ss(MF((rsp + 0x50)));
  xmm8 = _mm_load_ss(MF((rsp + 0x40)));
  xmm3 = _mm_load_ss(MF((rsp + 0x30)));
  xmm13 = _mm_load_ss(MF((rsp + 0x2c)));
  xmm12 = _mm_load_ss(MF((rsp + 0x28)));
  xmm4 = _mm_load_ss(MF((rsp + 0x24)));
  xmm7 = _mm_load_ss(MF((rsp + 0x20)));
  goto L_1803e16f4;
L_1803e1560:;
  xmm3 = _mm_add_ss(xmm3, xmm8);
  _mm_store_ss(MF((rsp + 0x54)), xmm9);
  xmm1 = xmm9;
  xmm7 = xmm6;
  xmm1 = _mm_sub_ss(xmm1, xmm11);
  xmm5 = xmm8;
  xmm7 = _mm_add_ss(xmm7, xmm8);
  xmm4 = xmm9;
  xmm2 = xmm3;
  xmm3 = _mm_add_ss(xmm3, xmm6);
  xmm8 = xmm2;
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  xmm0 = xmm1;
  goto L_1803e1693;
L_1803e159e:;
  xmm7 = xmm8;
  _mm_store_ss(MF((rsp + 0x34)), xmm9);
  xmm4 = xmm11;
  xmm7 = _mm_sub_ss(xmm7, xmm3);
  xmm4 = _mm_add_ss(xmm4, xmm9);
  xmm3 = xmm8;
  xmm8 = _mm_sub_ss(xmm8, xmm6);
  xmm5 = xmm7;
  xmm0 = xmm4;
  xmm5 = _mm_sub_ss(xmm5, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm10);
  xmm10 = _mm_add_ss(xmm10, xmm9);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm10);
  goto L_1803e16a3;
L_1803e15e5:;
  xmm5 = xmm8;
  xmm3 = _mm_add_ss(xmm3, xmm8);
  xmm7 = xmm8;
  xmm5 = _mm_sub_ss(xmm5, xmm6);
  xmm1 = xmm9;
  xmm0 = xmm10;
  xmm1 = _mm_sub_ss(xmm1, xmm11);
  xmm4 = xmm9;
  xmm0 = _mm_add_ss(xmm0, xmm9);
  xmm8 = xmm3;
  xmm8 = _mm_sub_ss(xmm8, xmm6);
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  xmm1 = _mm_add_ss(xmm1, xmm10);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  goto L_1803e16a3;
L_1803e162e:;
  xmm3 = _mm_mul_ss(xmm3, xmm15);
  xmm5 = xmm8;
  xmm6 = _mm_mul_ss(xmm6, xmm15);
  xmm5 = _mm_sub_ss(xmm5, xmm3);
  xmm11 = _mm_mul_ss(xmm11, xmm15);
  xmm3 = _mm_add_ss(xmm3, xmm8);
  xmm10 = _mm_mul_ss(xmm10, xmm15);
  xmm1 = xmm11;
  xmm1 = _mm_add_ss(xmm1, xmm9);
  xmm7 = xmm5;
  xmm9 = _mm_sub_ss(xmm9, xmm11);
  xmm8 = xmm3;
  xmm7 = _mm_add_ss(xmm7, xmm6);
  xmm3 = _mm_add_ss(xmm3, xmm6);
  xmm5 = _mm_sub_ss(xmm5, xmm6);
  xmm4 = xmm1;
  xmm8 = _mm_sub_ss(xmm8, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm10);
  xmm0 = xmm9;
  xmm9 = _mm_add_ss(xmm9, xmm10);
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
L_1803e168c:;
  _mm_store_ss(MF((rsp + 0x44)), xmm9);
L_1803e1693:;
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  xmm4 = _mm_sub_ss(xmm4, xmm10);
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
L_1803e16a3:;
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180678078));
  xmm13 = xmm14;
  _mm_store_ss(MF((rsp + 0x28)), xmm12);
  _mm_store_ss(MF((rsp + 0x24)), xmm4);
  _mm_store_ss(MF((rsp + 0x2c)), xmm14);
  M32((rsp + 0x38)) = (u32)((u32)0x477fff00u);
  M32((rsp + 0x3c)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x58)) = (u32)((u32)0x477fff00u);
  M32((rsp + 0x5c)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x48)) = (u32)((u32)0x477fff00u);
  M32((rsp + 0x4c)) = (u32)((u32)0x3f800000u);
L_1803e16f4:;
  xmm0 = _mm_load_ss(MF((rbp + 0x68)));
  rdx = (u32)((u32)0x4u);
  rcx = (u32)(M32((rbp + 0x60)));
  xmm14 = _mm_sub_ss(xmm14, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm8 = _mm_mul_ss(xmm8, xmm0);
  rax = (u32)((u8)rax);
  xmm14 = _mm_mul_ss(xmm14, _mm_load_ss(MF((u64)ext::DAT_1807a8a1c)));
  xmm5 = _mm_mul_ss(xmm5, xmm0);
  _mm_store_ss(MF((rsp + 0x60)), xmm7);
  xmm7 = _mm_mul_ss(xmm7, xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm14 = _mm_mul_ss(xmm14, xmm15);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x2c))));
  xmm3 = _mm_add_ss(xmm3, xmm14);
  _mm_store_ss(MF((rsp + 0x64)), xmm4);
  xmm5 = _mm_add_ss(xmm5, xmm14);
  _mm_store_ss(MF((rsp + 0x68)), xmm12);
  r8 = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x6c)), xmm13);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm7 = _mm_add_ss(xmm7, xmm14);
  _mm_store_ss(MF((rsp + 0x30)), xmm3);
  xmm8 = _mm_add_ss(xmm8, xmm14);
  _mm_store_ss(MF((rsp + 0x50)), xmm5);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x20))));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x40)), xmm8);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  r8 = (u32)((u32)r8 | (u32)rax);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u8)rax);
  { u32 a_ = (u32)r8; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x28))));
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  r8 = (u32)((u32)r8 | (u32)rax);
  rax = (u32)((u8)rcx);
  { u32 a_ = (u32)r8; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  rcx = (rsp + 0x20);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x24))));
  rax = (u64)_mm_cvttss_si64(xmm0);
  r8 = (u32)((u32)r8 | (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x120);
  rbx = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x80)));
  xmm14 = _mm_loadu_ps(MF((r11 - 0x90)));
  xmm15 = _mm_loadu_ps(MF((r11 - 0xa0)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e1410)

// FUNCTION: MAIN 0x1803e18f0
extern "C" __declspec(safebuffers) void FUN_1803e18f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x18)) = (u64)(rbx);
  M64((r11 + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xc0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xb0)) = (u64)(rax);
  rax = (u32)(M16((rcx + 0x4c)));
  r14 = rcx;
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rcx + 0x14))));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rcx + 0x10))));
  xmm0 = _mm_load_ss(MF((rdx + 0x18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0x1c))));
  M32((r11 - 0x3c)) = (u32)((u32)0x3f800000u);
  xmm1 = _mm_load_ss(MF((rdx + 0x14)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rcx + 0x18))));
  rcx = (u32)(M32((rsp + 0x100)));
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm4 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rax ^ (u32)rax);
  _mm_store_ss(MF((r11 - 0x48)), xmm2);
  M16((r11 - 0x58)) = (u16)((u16)rax);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  M32((rsp + 0x7c)) = (u32)((u32)rax);
  M32((r11 - 0x54)) = (u32)((u32)rax);
  rax = (u32)((u32)rcx);
  _mm_store_ss(MF((r11 - 0x34)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rdx + 0x4)));
  rdx = (u32)(M8((rdx)));
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  _mm_storeu_ps(MF((rsp + 0x54)), xmm0);
  M32((r11 - 0x2c)) = (u32)((u32)0x3f800000u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((r11 - 0x44)), xmm3);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)((u32)rcx);
  M32((rsp + 0x50)) = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u8)rax);
  _mm_store_ss(MF((r11 - 0x38)), xmm1);
  xmm4 = _mm_cvtepi32_ps(PI(xmm4));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r14 + 0x20))));
  _mm_store_ss(MF((r11 - 0x40)), xmm4);
  _mm_store_ss(MF((r11 - 0x30)), xmm4);
  rbp = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u8)rax);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r14 + 0x2c))));
  rsi = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)((u8)rcx);
  rcx = M64((r14 + 0x8));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r14 + 0x28))));
  rdi = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r14 + 0x24))));
  rbx = (u64)_mm_cvttss_si64(xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbp; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rbp = (u32)(r_); }
  r8 = (r14 + 0x40);
  rbp = (u32)((u32)rbp | (u32)rsi);
  rcx = (r14 + 0x44);
  M64((rsp + 0x48)) = (u64)(rcx);
  r9 = (r14 + 0x38);
  M64((rsp + 0x40)) = (u64)(r8);
  rcx = (rsp + 0x90);
  r10 = rax;
  M64((rsp + 0x38)) = (u64)(r9);
  rax = (u32)(M32((r14 + 0x34)));
  r9 = r10;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((r14 + 0x30)));
  { u32 a_ = (u32)rbp; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rbp = (u32)(r_); }
  rbp = (u32)((u32)rbp | (u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  { u32 a_ = (u32)rbp; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rbp = (u32)(r_); }
  rax = (rsp + 0x50);
  rbp = (u32)((u32)rbp | (u32)rbx);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e9dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0xb0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x30));
  rbp = M64((r11 + 0x38));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e18f0)

// FUNCTION: MAIN 0x1803e1aa0
extern "C" __declspec(safebuffers) void FUN_1803e1aa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[736];
  u64 rsp = (u64)frame + 488;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x70);
  rsp = rsp - (u64)0x170ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  _mm_storeu_ps(MF((rax - 0x88)), xmm11);
  _mm_storeu_ps(MF((rax - 0x98)), xmm12);
  _mm_storeu_ps(MF((rax - 0xa8)), xmm13);
  _mm_storeu_ps(MF((rax - 0xb8)), xmm15);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x30)) = (u64)(rax);
  xmm6 = _mm_load_ss(MF((rbp + 0xc0)));
  xmm8 = xmm3;
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((rcx + 0x14))));
  rax = (u32)((u32)rdx);
  xmm7 = xmm2;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rcx + 0x10))));
  r12 = rax * (u64)0x1cull;
  xmm0 = xmm6;
  r15 = rcx;
  r12 = r12 + M64((rcx));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = xmm0;
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_load_ss(MF((r15 + 0x18)));
  xmm13 = _mm_load_ss(MF((r15 + 0x1c)));
  xmm12 = _mm_mul_ss(xmm12, _mm_load_ss(MF((r12 + 0x14))));
  rcx = (u32)(M32((rbp + 0xd8)));
  xmm13 = _mm_mul_ss(xmm13, _mm_load_ss(MF((r12 + 0x18))));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  xmm4 = xmm12;
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm5 = xmm12;
  xmm4 = _mm_mul_ss(xmm4, xmm0);
  xmm10 = xmm13;
  xmm5 = _mm_mul_ss(xmm5, xmm9);
  xmm11 = xmm13;
  xmm10 = _mm_mul_ss(xmm10, xmm0);
  xmm4 = _mm_xor_ps(xmm4, xmm1);
  xmm11 = _mm_mul_ss(xmm11, xmm9);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e1d70;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803e1d08;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803e1ca4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803e1c3b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803e1c21;
  rax = (u32)(M16((r15 + 0x4c)));
  xmm4 = _mm_add_ss(xmm4, xmm8);
  xmm6 = xmm7;
  _mm_store_ss(MF((rbp - 0x3c)), xmm8);
  xmm6 = _mm_sub_ss(xmm6, xmm5);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = xmm4;
  _mm_store_ss(MF((rbp - 0x4c)), xmm4);
  xmm0 = _mm_sub_ss(xmm0, xmm11);
  _mm_store_ss(MF((rbp - 0x68)), xmm1);
  xmm9 = xmm6;
  _mm_store_ss(MF((rbp - 0x58)), xmm1);
  xmm9 = _mm_add_ss(xmm9, xmm10);
  _mm_store_ss(MF((rbp - 0x48)), xmm1);
  xmm10 = _mm_add_ss(xmm10, xmm7);
  _mm_store_ss(MF((rbp - 0x38)), xmm1);
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
  xmm0 = xmm8;
  xmm0 = _mm_sub_ss(xmm0, xmm11);
  xmm5 = xmm10;
  goto L_1803e1e20;
L_1803e1c21:;
  xmm7 = _mm_load_ss(MF((rbp - 0x40)));
  xmm6 = _mm_load_ss(MF((rbp - 0x50)));
  xmm5 = _mm_load_ss(MF((rbp - 0x60)));
  xmm9 = _mm_load_ss(MF((rbp - 0x70)));
  goto L_1803e1e41;
L_1803e1c3b:;
  rax = (u32)(M16((r15 + 0x4c)));
  xmm5 = _mm_add_ss(xmm5, xmm7);
  xmm0 = xmm8;
  _mm_store_ss(MF((rbp - 0x4c)), xmm8);
  xmm0 = _mm_sub_ss(xmm0, xmm11);
  xmm1 = xmm8;
  xmm1 = _mm_sub_ss(xmm1, xmm4);
  xmm9 = xmm10;
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm9 = _mm_add_ss(xmm9, xmm7);
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
  xmm2 = xmm5;
  xmm6 = xmm7;
  _mm_store_ss(MF((rbp - 0x68)), xmm3);
  xmm0 = xmm1;
  _mm_store_ss(MF((rbp - 0x58)), xmm3);
  _mm_store_ss(MF((rbp - 0x48)), xmm3);
  xmm5 = _mm_add_ss(xmm5, xmm10);
  _mm_store_ss(MF((rbp - 0x38)), xmm3);
  xmm0 = _mm_sub_ss(xmm0, xmm11);
  _mm_store_ss(MF((rbp - 0x3c)), xmm1);
  xmm7 = xmm2;
  goto L_1803e1e20;
L_1803e1ca4:;
  rax = (u32)(M16((r15 + 0x4c)));
  xmm4 = _mm_add_ss(xmm4, xmm8);
  xmm9 = xmm7;
  _mm_store_ss(MF((rbp - 0x5c)), xmm8);
  xmm9 = _mm_sub_ss(xmm9, xmm5);
  xmm5 = xmm7;
  xmm7 = _mm_sub_ss(xmm7, xmm10);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x6c)), xmm4);
  xmm4 = _mm_add_ss(xmm4, xmm11);
  xmm6 = xmm9;
  _mm_store_ss(MF((rbp - 0x68)), xmm0);
  xmm11 = _mm_add_ss(xmm11, xmm8);
  _mm_store_ss(MF((rbp - 0x58)), xmm0);
  _mm_store_ss(MF((rbp - 0x48)), xmm0);
  xmm6 = _mm_sub_ss(xmm6, xmm10);
  _mm_store_ss(MF((rbp - 0x38)), xmm0);
  _mm_store_ss(MF((rbp - 0x4c)), xmm4);
  _mm_store_ss(MF((rbp - 0x3c)), xmm11);
  goto L_1803e1e25;
L_1803e1d08:;
  rax = (u32)(M16((r15 + 0x4c)));
  xmm5 = _mm_add_ss(xmm5, xmm7);
  xmm6 = xmm7;
  _mm_store_ss(MF((rbp - 0x6c)), xmm8);
  xmm9 = xmm7;
  xmm6 = _mm_sub_ss(xmm6, xmm10);
  xmm1 = xmm8;
  xmm0 = xmm11;
  xmm1 = _mm_sub_ss(xmm1, xmm4);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  _mm_store_ss(MF((rbp - 0x5c)), xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm8);
  xmm7 = xmm5;
  _mm_store_ss(MF((rbp - 0x68)), xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm11);
  _mm_store_ss(MF((rbp - 0x58)), xmm2);
  _mm_store_ss(MF((rbp - 0x48)), xmm2);
  xmm7 = _mm_sub_ss(xmm7, xmm10);
  _mm_store_ss(MF((rbp - 0x38)), xmm2);
  _mm_store_ss(MF((rbp - 0x4c)), xmm0);
  _mm_store_ss(MF((rbp - 0x3c)), xmm1);
  goto L_1803e1e25;
L_1803e1d70:;
  xmm12 = _mm_mul_ss(xmm12, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm6 = xmm7;
  rax = (u32)(M16((r15 + 0x4c)));
  xmm13 = _mm_mul_ss(xmm13, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm3 = xmm12;
  xmm12 = _mm_mul_ss(xmm12, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm9);
  xmm4 = xmm13;
  xmm4 = _mm_mul_ss(xmm4, xmm0);
  xmm12 = _mm_xor_ps(xmm12, xmm1);
  xmm13 = _mm_mul_ss(xmm13, xmm9);
  xmm6 = _mm_sub_ss(xmm6, xmm3);
  xmm1 = xmm8;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_sub_ss(xmm1, xmm12);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm3 = _mm_add_ss(xmm3, xmm7);
  xmm9 = xmm6;
  xmm0 = xmm1;
  _mm_store_ss(MF((rbp - 0x68)), xmm2);
  xmm0 = _mm_sub_ss(xmm0, xmm13);
  _mm_store_ss(MF((rbp - 0x58)), xmm2);
  xmm12 = _mm_add_ss(xmm12, xmm8);
  _mm_store_ss(MF((rbp - 0x48)), xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm13);
  _mm_store_ss(MF((rbp - 0x38)), xmm2);
  xmm7 = xmm3;
  xmm9 = _mm_sub_ss(xmm9, xmm4);
  xmm5 = xmm3;
  xmm6 = _mm_add_ss(xmm6, xmm4);
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
  xmm5 = _mm_sub_ss(xmm5, xmm4);
  xmm0 = xmm12;
  xmm7 = _mm_add_ss(xmm7, xmm4);
  xmm12 = _mm_add_ss(xmm12, xmm13);
  _mm_store_ss(MF((rbp - 0x4c)), xmm1);
  xmm0 = _mm_sub_ss(xmm0, xmm13);
  _mm_store_ss(MF((rbp - 0x3c)), xmm12);
L_1803e1e20:;
  _mm_store_ss(MF((rbp - 0x5c)), xmm0);
L_1803e1e25:;
  M32((rbp - 0x64)) = (u32)((u32)0x3f800000u);
  M32((rbp - 0x54)) = (u32)((u32)0x3f800000u);
  M32((rbp - 0x44)) = (u32)((u32)0x3f800000u);
  M32((rbp - 0x34)) = (u32)((u32)0x3f800000u);
L_1803e1e41:;
  xmm0 = _mm_load_ss(MF((rbp + 0xd0)));
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)(M32((rbp + 0xc8)));
  xmm15 = _mm_sub_ss(xmm15, xmm0);
  xmm9 = _mm_mul_ss(xmm9, xmm0);
  M16((rbp - 0x80)) = (u16)((u16)rax);
  xmm5 = _mm_mul_ss(xmm5, xmm0);
  M32((rsp + 0x7c)) = (u32)((u32)rax);
  xmm15 = _mm_mul_ss(xmm15, _mm_load_ss(MF((u64)ext::DAT_1807a8a1c)));
  M32((rbp - 0x7c)) = (u32)((u32)rax);
  rax = (u32)((u32)rcx);
  xmm6 = _mm_mul_ss(xmm6, xmm0);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm15 = _mm_mul_ss(xmm15, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  M32((rsp + 0x50)) = (u32)((u32)0x1u);
  xmm7 = _mm_mul_ss(xmm7, xmm0);
  xmm5 = _mm_add_ss(xmm5, xmm15);
  xmm9 = _mm_add_ss(xmm9, xmm15);
  xmm6 = _mm_add_ss(xmm6, xmm15);
  xmm7 = _mm_add_ss(xmm7, xmm15);
  _mm_store_ss(MF((rbp - 0x60)), xmm5);
  _mm_store_ss(MF((rbp - 0x70)), xmm9);
  _mm_store_ss(MF((rbp - 0x50)), xmm6);
  _mm_store_ss(MF((rbp - 0x40)), xmm7);
  xmm0 = _mm_load_ss(MF((r12 + 0x4)));
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  xmm1 = _mm_load_ss(MF((r12 + 0x8)));
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
  xmm0 = _mm_load_ss(MF((r12 + 0xc)));
  _mm_store_ss(MF((rsp + 0x5c)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((r12 + 0x10)));
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)rax);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u8)rax);
  _mm_store_ss(MF((rsp + 0x60)), xmm1);
  rdx = (u32)(M8((r12)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r15 + 0x20))));
  r14 = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u8)rax);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r15 + 0x2c))));
  rsi = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)((u8)rcx);
  rcx = M64((r15 + 0x8));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r15 + 0x28))));
  rdi = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r15 + 0x24))));
  rbx = (u64)_mm_cvttss_si64(xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)r14; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  rcx = (r15 + 0x44);
  M64((rsp + 0x48)) = (u64)(rcx);
  r9 = (r15 + 0x40);
  M64((rsp + 0x40)) = (u64)(r9);
  r10 = (r15 + 0x38);
  r14 = (u32)((u32)r14 | (u32)rsi);
  M64((rsp + 0x38)) = (u64)(r10);
  r11 = rax;
  { u32 a_ = (u32)r14; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  rax = (u32)(M32((r15 + 0x34)));
  rcx = (rbp - 0x70);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r14 = (u32)((u32)r14 | (u32)rdi);
  rax = (u32)(M32((r15 + 0x30)));
  r9 = r11;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x1u);
  { u32 a_ = (u32)r14; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  rax = (rsp + 0x50);
  r14 = (u32)((u32)r14 | (u32)rbx);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e8d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x170);
  rbx = M64((r11 + 0x40));
  rsi = M64((r11 + 0x48));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x80)));
  xmm15 = _mm_loadu_ps(MF((r11 - 0x90)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e1aa0)

// FUNCTION: MAIN 0x1803e2020
extern "C" __declspec(safebuffers) void FUN_1803e2020_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rcx + 0x10))));
  xmm1 = _mm_load_ss(MF((rsp + 0xc8)));
  r9 = (rcx + 0x40);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rcx + 0x18))));
  r10 = (rcx + 0x38);
  r11 = rcx;
  rdi = rdx;
  xmm4 = _mm_load_ss(MF((rsp + 0xc0)));
  rbx = r8;
  xmm4 = _mm_add_ss(xmm4, _mm_load_ss(MF((rcx + 0x14))));
  xmm2 = _mm_load_ss(MF((rsp + 0xd0)));
  r8 = (rcx + 0x44);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rcx + 0x1c))));
  M64((rsp + 0x48)) = (u64)(r8);
  _mm_store_ss(MF((rdx)), xmm3);
  xmm3 = _mm_add_ss(xmm3, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0xe0)));
  _mm_store_ss(MF((rdx + 0x4)), xmm4);
  xmm4 = _mm_add_ss(xmm4, xmm2);
  rax = (u32)(M16((rcx + 0x4c)));
  M32((rdx + 0xc)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((rdx + 0x10)), xmm3);
  M64((rsp + 0x40)) = (u64)(r9);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M64((rsp + 0x38)) = (u64)(r10);
  M32((rsp + 0x50)) = (u32)((u32)0x1u);
  _mm_store_ss(MF((rdx + 0x14)), xmm4);
  _mm_store_ss(MF((rdx + 0x8)), xmm0);
  rax = (u32)(M16((rcx + 0x4c)));
  rcx = (u32)(M32((rsp + 0xf8)));
  M32((rdx + 0x1c)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0xf0)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M16((rsp + 0x80)) = (u16)((u16)rax);
  M32((rsp + 0x7c)) = (u32)((u32)rax);
  M32((rsp + 0x84)) = (u32)((u32)rax);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u8)rax);
  _mm_store_ss(MF((rdx + 0x18)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0xd8)));
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0xe8)));
  _mm_store_ss(MF((rsp + 0x5c)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  _mm_store_ss(MF((rsp + 0x60)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r11 + 0x2c))));
  rdx = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r11 + 0x20))));
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx | (u32)rax);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u8)rax);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r11 + 0x28))));
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = (u32)((u32)rdx | (u32)rax);
  rax = (u32)((u8)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r11 + 0x24))));
  rax = (u64)_mm_cvttss_si64(xmm0);
  rdx = (u32)((u32)rdx | (u32)rax);
  rax = (u32)(M32((r11 + 0x34)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((r11 + 0x30)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (rsp + 0x50);
  r9 = rbx;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e9dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e2020)

// FUNCTION: MAIN 0x1803e22d0
extern "C" __declspec(safebuffers) void FUN_1803e22d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm6 = _mm_load_ss(MF((rsp + 0x110)));
  rsi = r8;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rcx + 0x14))));
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rbx = rdx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  xmm7 = xmm3;
  xmm8 = _mm_load_ss(MF((rsp + 0x128)));
  rdi = rcx;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rcx + 0x10))));
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (pf) goto L_1803e233d;
  if (!zf) goto L_1803e233d;
  xmm9 = xmm10;
  goto L_1803e234a;
L_1803e233d:;
  xmm0 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = xmm0;
L_1803e234a:;
  xmm0 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsp + 0x118)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rdi + 0x18))));
  rcx = (u32)(M32((rsp + 0x160)));
  xmm5 = _mm_load_ss(MF((rsp + 0x120)));
  xmm5 = _mm_mul_ss(xmm5, _mm_load_ss(MF((rdi + 0x1c))));
  xmm4 = xmm3;
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm4 = _mm_mul_ss(xmm4, xmm9);
  xmm8 = xmm5;
  xmm5 = _mm_mul_ss(xmm5, xmm9);
  xmm3 = _mm_xor_ps(xmm3, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm8 = _mm_mul_ss(xmm8, xmm0);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e25cc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803e254e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803e24d3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803e244c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803e26a9;
  xmm1 = xmm7;
  xmm3 = _mm_add_ss(xmm3, xmm6);
  xmm1 = _mm_sub_ss(xmm1, xmm4);
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm8);
  xmm8 = _mm_add_ss(xmm8, xmm7);
  _mm_store_ss(MF((rbx)), xmm0);
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm5);
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  rax = (u32)(M16((rdi + 0x4c)));
  _mm_store_ss(MF((rbx + 0x10)), xmm8);
  M32((rbx + 0xc)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x8)), xmm0);
  xmm0 = xmm6;
  xmm0 = _mm_sub_ss(xmm0, xmm5);
  _mm_store_ss(MF((rbx + 0x14)), xmm0);
  rax = (u32)(M16((rdi + 0x4c)));
  _mm_store_ss(MF((rbx + 0x20)), xmm1);
  _mm_store_ss(MF((rbx + 0x24)), xmm3);
  M32((rbx + 0x1c)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x18)), xmm0);
  rax = (u32)(M16((rdi + 0x4c)));
  _mm_store_ss(MF((rbx + 0x30)), xmm7);
  goto L_1803e267a;
L_1803e244c:;
  xmm0 = xmm8;
  xmm4 = _mm_add_ss(xmm4, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm1 = xmm6;
  xmm1 = _mm_sub_ss(xmm1, xmm5);
  _mm_store_ss(MF((rbx)), xmm0);
  _mm_store_ss(MF((rbx + 0x4)), xmm1);
  xmm1 = xmm6;
  rax = (u32)(M16((rdi + 0x4c)));
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  M32((rbx + 0xc)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x8)), xmm0);
  xmm0 = xmm4;
  xmm0 = _mm_add_ss(xmm0, xmm8);
  _mm_store_ss(MF((rbx + 0x10)), xmm0);
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, xmm5);
  _mm_store_ss(MF((rbx + 0x14)), xmm0);
  rax = (u32)(M16((rdi + 0x4c)));
  _mm_store_ss(MF((rbx + 0x20)), xmm7);
  _mm_store_ss(MF((rbx + 0x24)), xmm6);
  M32((rbx + 0x1c)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x18)), xmm0);
  rax = (u32)(M16((rdi + 0x4c)));
  _mm_store_ss(MF((rbx + 0x30)), xmm4);
  _mm_store_ss(MF((rbx + 0x34)), xmm1);
  goto L_1803e267f;
L_1803e24d3:;
  xmm1 = xmm7;
  xmm3 = _mm_add_ss(xmm3, xmm6);
  xmm1 = _mm_sub_ss(xmm1, xmm4);
  _mm_store_ss(MF((rbx + 0x4)), xmm3);
  xmm3 = _mm_add_ss(xmm3, xmm5);
  _mm_store_ss(MF((rbx)), xmm1);
  xmm5 = _mm_add_ss(xmm5, xmm6);
  rax = (u32)(M16((rdi + 0x4c)));
  xmm1 = _mm_sub_ss(xmm1, xmm8);
  _mm_store_ss(MF((rbx + 0x10)), xmm7);
  xmm7 = _mm_sub_ss(xmm7, xmm8);
  _mm_store_ss(MF((rbx + 0x14)), xmm6);
  M32((rbx + 0xc)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x8)), xmm0);
  rax = (u32)(M16((rdi + 0x4c)));
  _mm_store_ss(MF((rbx + 0x20)), xmm1);
  _mm_store_ss(MF((rbx + 0x24)), xmm3);
  M32((rbx + 0x1c)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x18)), xmm0);
  rax = (u32)(M16((rdi + 0x4c)));
  _mm_store_ss(MF((rbx + 0x30)), xmm7);
  _mm_store_ss(MF((rbx + 0x34)), xmm5);
  goto L_1803e267f;
L_1803e254e:;
  _mm_store_ss(MF((rbx)), xmm7);
  xmm4 = _mm_add_ss(xmm4, xmm7);
  _mm_store_ss(MF((rbx + 0x4)), xmm6);
  xmm7 = _mm_sub_ss(xmm7, xmm8);
  rax = (u32)(M16((rdi + 0x4c)));
  xmm1 = xmm6;
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  M32((rbx + 0xc)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((rbx + 0x10)), xmm4);
  xmm4 = _mm_sub_ss(xmm4, xmm8);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x14)), xmm1);
  xmm1 = _mm_add_ss(xmm1, xmm5);
  _mm_store_ss(MF((rbx + 0x8)), xmm0);
  rax = (u32)(M16((rdi + 0x4c)));
  _mm_store_ss(MF((rbx + 0x20)), xmm7);
  M32((rbx + 0x1c)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x18)), xmm0);
  xmm0 = xmm5;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0x24)), xmm0);
  rax = (u32)(M16((rdi + 0x4c)));
  _mm_store_ss(MF((rbx + 0x30)), xmm4);
  _mm_store_ss(MF((rbx + 0x34)), xmm1);
  goto L_1803e267f;
L_1803e25cc:;
  xmm4 = _mm_mul_ss(xmm4, xmm9);
  xmm2 = xmm7;
  xmm8 = _mm_mul_ss(xmm8, xmm9);
  xmm2 = _mm_sub_ss(xmm2, xmm4);
  xmm5 = _mm_mul_ss(xmm5, xmm9);
  xmm3 = _mm_mul_ss(xmm3, xmm9);
  xmm4 = _mm_add_ss(xmm4, xmm7);
  xmm0 = xmm2;
  xmm2 = _mm_sub_ss(xmm2, xmm8);
  xmm0 = _mm_add_ss(xmm0, xmm8);
  xmm1 = xmm3;
  xmm1 = _mm_add_ss(xmm1, xmm6);
  xmm6 = _mm_sub_ss(xmm6, xmm3);
  _mm_store_ss(MF((rbx)), xmm0);
  xmm0 = xmm1;
  xmm1 = _mm_add_ss(xmm1, xmm5);
  xmm0 = _mm_sub_ss(xmm0, xmm5);
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  rax = (u32)(M16((rdi + 0x4c)));
  M32((rbx + 0xc)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x8)), xmm0);
  xmm0 = xmm4;
  xmm0 = _mm_add_ss(xmm0, xmm8);
  xmm4 = _mm_sub_ss(xmm4, xmm8);
  _mm_store_ss(MF((rbx + 0x10)), xmm0);
  xmm0 = xmm6;
  xmm0 = _mm_sub_ss(xmm0, xmm5);
  xmm6 = _mm_add_ss(xmm6, xmm5);
  _mm_store_ss(MF((rbx + 0x14)), xmm0);
  rax = (u32)(M16((rdi + 0x4c)));
  _mm_store_ss(MF((rbx + 0x20)), xmm2);
  _mm_store_ss(MF((rbx + 0x24)), xmm1);
  M32((rbx + 0x1c)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x18)), xmm0);
  rax = (u32)(M16((rdi + 0x4c)));
  _mm_store_ss(MF((rbx + 0x30)), xmm4);
L_1803e267a:;
  _mm_store_ss(MF((rbx + 0x34)), xmm6);
L_1803e267f:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M32((rbx + 0x2c)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((rbx + 0x28)), xmm0);
  rax = (u32)(M16((rdi + 0x4c)));
  M32((rbx + 0x3c)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x38)), xmm0);
L_1803e26a9:;
  xmm2 = _mm_load_ss(MF((rsp + 0x158)));
  r9 = (rdi + 0x44);
  rcx = (u32)(M32((rsp + 0x150)));
  xmm10 = _mm_sub_ss(xmm10, xmm2);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x50)) = (u32)((u32)0x1u);
  M16((rsp + 0x80)) = (u16)((u16)rax);
  r10 = (rdi + 0x40);
  M32((rsp + 0x7c)) = (u32)((u32)rax);
  r11 = (rdi + 0x38);
  M32((rsp + 0x84)) = (u32)((u32)rax);
  xmm1 = xmm2;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx))));
  xmm0 = xmm10;
  rax = (u32)((u32)rcx);
  M64((rsp + 0x48)) = (u64)(r9);
  { u32 a_ = (u32)rax; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u8)rax);
  _mm_store_ss(MF((rbx)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807a8a1c)));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = xmm2;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x10))));
  _mm_store_ss(MF((rbx)), xmm0);
  xmm0 = xmm10;
  _mm_store_ss(MF((rbx + 0x10)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807a8a1c)));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = xmm2;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x20))));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x30))));
  _mm_store_ss(MF((rbx + 0x10)), xmm0);
  xmm0 = xmm10;
  _mm_store_ss(MF((rbx + 0x20)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807a8a1c)));
  _mm_store_ss(MF((rbx + 0x30)), xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x138)));
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x148)));
  _mm_store_ss(MF((rsp + 0x60)), xmm1);
  _mm_store_ss(MF((rbx + 0x20)), xmm0);
  xmm10 = _mm_mul_ss(xmm10, _mm_load_ss(MF((u64)ext::DAT_1807a8a1c)));
  xmm0 = _mm_load_ss(MF((rsp + 0x130)));
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x140)));
  _mm_store_ss(MF((rsp + 0x5c)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)rax);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm10 = _mm_mul_ss(xmm10, xmm9);
  xmm10 = _mm_add_ss(xmm10, xmm2);
  _mm_store_ss(MF((rbx + 0x30)), xmm10);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x2c))));
  rdx = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x20))));
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx | (u32)rax);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u8)rax);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x28))));
  rax = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = (u32)((u32)rdx | (u32)rax);
  rax = (u32)((u8)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x24))));
  rax = (u64)_mm_cvttss_si64(xmm0);
  rdx = (u32)((u32)rdx | (u32)rax);
  rax = (u32)(M32((rdi + 0x34)));
  r9 = rsi;
  M64((rsp + 0x40)) = (u64)(r10);
  r8 = (u32)((u32)0x1u);
  M64((rsp + 0x38)) = (u64)(r11);
  rcx = rbx;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x30)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (rsp + 0x50);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e8d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e22d0)

// FUNCTION: MAIN 0x1803e2980
extern "C" __declspec(safebuffers) void FUN_1803e2980_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbp = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xc0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x47)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp - 0x31)) = (u64)(rax);
  M32((rbp - 0x31)) = (u32)(M32((rbp - 0x31)) | (u32)0x20u);
  M64((rbp - 0x29)) = (u64)(rax);
  M64((rbp - 0x21)) = (u64)(rax);
  M64((rbp - 0x19)) = (u64)(rax);
  M64((rbp - 0x11)) = (u64)(rax);
  M64((rbp - 0x9)) = (u64)(rax);
  M64((rbp - 0x1)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180af757c));
  M32((rbp - 0x39)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1807a8be0));
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e29d7;
  rax = (u32)(M32((u64)ext::DAT_1807a8bd8));
L_1803e29d7:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809ced48));
  r9 = (rbp - 0x31);
  M32((rbp - 0x35)) = (u32)((u32)rax);
  rcx = (rbp + 0x7);
  rax = M64((rbp - 0x39));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rbp - 0x5)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp + 0xf)) = (u64)(rax);
  M64((rbp + 0x1f)) = (u64)(rax);
  M64((rbp + 0x2f)) = (u64)(rax);
  M64((rbp + 0x3f)) = (u64)(rax);
  r8 = (u32)((rax + 0x1));
  M32((rsp + 0x28)) = (u32)((u32)0xau);
  _mm_store_ss(MF((rbp + 0x43)), xmm0);
  _mm_store_ss(MF((rbp + 0x33)), xmm0);
  _mm_store_ss(MF((rbp + 0x23)), xmm0);
  _mm_store_ss(MF((rbp + 0x13)), xmm0);
  M64((rbp + 0x7)) = (u64)(rax);
  M64((rbp + 0x17)) = (u64)(rax);
  M64((rbp + 0x27)) = (u64)(rax);
  M64((rbp + 0x37)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x47));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xc0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e2980)

// FUNCTION: MAIN 0x1803e2a90
extern "C" __declspec(safebuffers) void FUN_1803e2a90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((rsp + 0x28)));
  r10 = rcx;
  M32((rcx + 0x4)) = (u32)((u32)rax);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 | (u8)0x1u);
  rax = (u32)(M32((rsp + 0x30)));
  M32((rcx + 0x8)) = (u32)((u32)rax);
  M8((rcx + 0x11)) = (u8)((u8)rdx);
  rdx = (u32)((u32)0x1u);
  M8((rcx + 0x10)) = (u8)((u8)r8);
  r8 = (u32)(M32((rsp + 0x38)));
  M16((rcx + 0xc)) = (u16)((u16)r8);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  rax = (u32)((u16)r8);
  { u16 a_ = (u16)rdx; u8 c_ = ((u8)rcx & 31); u16 r_ = (u16)(a_ << c_); rdx = (rdx & ~0xffffull) | (u16)(r_); }
  rcx = (u32)((u16)rdx);
  rcx = (u32)((u32)rcx * (u32)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((r10 + 0xe)) = (u16)((u16)rax);
  M16((r10 + 0xc)) = (u16)((u16)rcx);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e2b32;
  { u32 a_ = (u32)r9, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (zf) goto L_1803e2b10;
  M32((r10 + 0x14)) = (u32)((u32)0x9u);
  M32((r10 + 0x18)) = (u32)((u32)0x1u);
  { u32 a_ = (u32)r9, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803e2b4b;
  rax = (u32)(M32((rsp + 0x28)));
  rax = (u32)((u32)rax & (u32)0xfffff88cu);
  rax = (u32)((u32)rax | (u32)0x8cu);
  M32((r10)) = (u32)((u32)rax);
  LIFT_RET
L_1803e2b10:;
  rax = (u32)(M32((rsp + 0x28)));
  rax = (u32)((u32)rax & (u32)0xfffff889u);
  M32((r10 + 0x18)) = (u32)((u32)0x1u);
  rax = (u32)((u32)rax | (u32)0x89u);
  M32((r10 + 0x14)) = (u32)((u32)0x9u);
  M32((r10)) = (u32)((u32)rax);
  LIFT_RET
L_1803e2b32:;
  rax = (u32)(M32((u64)ext::DAT_180af7588));
  M32((r10 + 0x18)) = (u32)((u32)0x1u);
  M32((r10 + 0x14)) = (u32)((u32)0x9u);
  M32((r10)) = (u32)((u32)rax);
L_1803e2b4b:;
  LIFT_RET
}
LIFT_STUB(FUN_1803e2a90)

// FUNCTION: MAIN 0x1803e2b60
extern "C" __declspec(safebuffers) void FUN_1803e2b60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rbp = (r11 - 0x5f);
  rsp = rsp - (u64)0xe8ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x27)) = (u64)(rax);
  rax = (u32)(M8((rcx + 0x10)));
  rbx = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e2dc3;
  rcx = (u32)(M16((rcx + 0xc)));
  r10 = (u32)(M16((rbx + 0xe)));
  M64((r11 + 0x10)) = (u64)(rsi);
  M64((r11 + 0x18)) = (u64)(rdi);
  M64((r11 + 0x20)) = (u64)(r14);
  M64((r11 - 0x18)) = (u64)(r15);
  _mm_storeu_ps(MF((r11 - 0x28)), xmm6);
  { u16 a_ = (u16)rcx, b_ = (u16)r10; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803e2bd4;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e2bbb;
  M8((rbx + 0x10)) = (u8)((u8)0x0u);
  goto L_1803e2bc0;
L_1803e2bbb:;
  rax = (rax & ~0xffull) | (u8)((u8)rax | (u8)0x4u);
  M8((rbx + 0x10)) = (u8)((u8)rax);
L_1803e2bc0:;
  r11 = (u32)(M8((rbx + 0xb)));
  rdi = (u32)(M8((rbx + 0xa)));
  rsi = (u32)(M8((rbx + 0x9)));
  r15 = (u32)(M8((rbx + 0x8)));
  goto L_1803e2c3d;
L_1803e2bd4:;
  r11 = (u32)(M8((rbx + 0x7)));
  rax = (u32)(M8((rbx + 0xb)));
  rdi = (u32)(M8((rbx + 0x6)));
  rax = (u32)((u32)rax - (u32)r11);
  rsi = (u32)(M8((rbx + 0x5)));
  r15 = (u32)(M8((rbx + 0x4)));
  r8 = (u32)((u16)r10);
  rax = (u32)((u32)rax * (u32)r8);
  r9 = (u32)((u16)rcx);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r9; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  r11 = (r11 & ~0xffull) | (u8)((u8)r11 + (u8)rax);
  rax = (u32)(M8((rbx + 0xa)));
  rax = (u32)((u32)rax - (u32)rdi);
  rax = (u32)((u32)rax * (u32)r8);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r9; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + (u8)rax);
  rax = (u32)(M8((rbx + 0x9)));
  rax = (u32)((u32)rax - (u32)rsi);
  rax = (u32)((u32)rax * (u32)r8);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r9; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi + (u8)rax);
  rax = (u32)(M8((rbx + 0x8)));
  rax = (u32)((u32)rax - (u32)r15);
  rax = (u32)((u32)rax * (u32)r8);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r9; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  r15 = (r15 & ~0xffull) | (u8)((u8)r15 + (u8)rax);
  r10 = (r10 & ~0xffffull) | (u16)((u16)r10 + 1);
  M16((rbx + 0xe)) = (u16)((u16)r10);
L_1803e2c3d:;
  rax = (u32)(M8((rbx + 0x10)));
  M32((rbp - 0x59)) = (u32)((u32)0x60u);
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e2c5e;
  rax = (u32)(M16((rbp - 0x69)));
  rcx = (u32)((u32)0xffd8u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax | (u16)0x18u);
  goto L_1803e2c83;
L_1803e2c5e:;
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e2c73;
  rax = (u32)(M32((u64)ext::DAT_180af7574));
  M32((rbp - 0x65)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1807a8bd8));
  goto L_1803e2c9c;
L_1803e2c73:;
  rax = (u32)(M16((rbp - 0x69)));
  rcx = (u32)((u32)0xfff5u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax | (u16)0x35u);
L_1803e2c83:;
  M16((rbp - 0x69)) = (u16)((u16)rax);
  rax = (u32)((u32)0x5u);
  M16((rbp - 0x67)) = (u16)((u16)rax);
  rax = (u32)(M32((u64)ext::DAT_180af7574));
  M32((rbp - 0x65)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x69)));
L_1803e2c9c:;
  M32((rbp - 0x61)) = (u32)((u32)rax);
  rcx = (u32)((u32)0xffffu);
  rax = M64((rbp - 0x65));
  M64((rbp - 0x2d)) = (u64)(rax);
  rax = (u32)(M32((rbx)));
  M32((rbp - 0x25)) = (u32)((u32)rax);
  rax = (u32)((u8)rdi);
  rdi = (u32)((u32)0x4u);
  r14 = (u32)((u8)r11);
  { u32 a_ = (u32)r14; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  r14 = (u32)((u32)r14 | (u32)rax);
  rax = (u32)((u8)rsi);
  { u32 a_ = (u32)r14; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  rsi = (rbp - 0x19);
  r14 = (u32)((u32)r14 | (u32)rax);
  rax = (u32)((u8)r15);
  r15 = M64((rsp + 0xe0));
  { u32 a_ = (u32)r14; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  r14 = (u32)((u32)r14 | (u32)rax);
  rax = (u32)(M8((rbx + 0x11)));
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
L_1803e2cf4:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x10ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1803e2cf4;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180b6acac));
  r9 = (rbp - 0x59);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180b6acb4));
  r8 = (u32)((rdi + 0x1));
  rax = (u32)(M32((rbx + 0x18)));
  rcx = (rbp - 0x19);
  xmm2 = xmm4;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675ae8)));
  rax = (u32)(M32((rbx + 0x14)));
  xmm1 = xmm3;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675ae0)));
  rdx = (u32)((u32)r14);
  _mm_store_ss(MF((rbp - 0x11)), xmm6);
  _mm_store_ss(MF((rbp - 0x1)), xmm6);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806753ec)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806753ec)));
  xmm4 = _mm_add_ss(xmm4, xmm2);
  _mm_store_ss(MF((rbp - 0x19)), xmm2);
  _mm_store_ss(MF((rbp + 0x7)), xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm1);
  _mm_store_ss(MF((rbp - 0x15)), xmm1);
  _mm_store_ss(MF((rbp - 0x5)), xmm1);
  _mm_store_ss(MF((rbp + 0xf)), xmm6);
  _mm_store_ss(MF((rbp - 0x9)), xmm4);
  _mm_store_ss(MF((rbp + 0x17)), xmm4);
  _mm_store_ss(MF((rbp + 0xb)), xmm3);
  _mm_store_ss(MF((rbp + 0x1b)), xmm3);
  _mm_store_ss(MF((rbp + 0x1f)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  r14 = M64((rsp + 0x118));
  rdi = M64((rsp + 0x110));
  rsi = M64((rsp + 0x108));
L_1803e2dc3:;
  rcx = M64((rbp + 0x27));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xe8ull;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e2b60)

// FUNCTION: MAIN 0x1803e2e00
extern "C" __declspec(safebuffers) void FUN_1803e2e00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x78ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  M64((rcx + 0x84)) = (u64)(rdx);
  rdi = rcx;
  M64((rcx + 0x60)) = (u64)(rdx);
  r13 = (u32)((u32)rdx);
  M32((rcx + 0x50)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0x54)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0x58)) = (u32)((u32)0x3f800000u);
  r14 = (rdi + 0xa4);
  M32((rcx + 0x5c)) = (u32)((u32)0x3f800000u);
  rax = M64((rcx + 0x68));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679038));
  M32((rsp + 0xc0)) = (u32)((u32)rdx);
  rcx = (u32)(M16((rax + 0xa)));
  rbx = (u32)(M32((rsp + 0xc0)));
  rax = (u32)((u8)rcx);
  M32((rsp + 0xc8)) = (u32)((u32)rax);
  M8((rdi + 0x80)) = (u8)((u8)rcx);
L_1803e2e80:;
  rax = M64((rdi + 0x68));
  rdx = (rsp + 0x30);
  r8 = (u32)((u32)r13);
  M64((rsp + 0xd8)) = (u64)(rax);
  rcx = (rsp + 0xd8);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x30));
  rsi = (u32)(M32((rax)));
  rbp = (u32)(M32((rax + 0x8)));
  rsi = rsi + rax;
  r12 = (u32)(M32((rax + 0xc)));
  rbp = rbp + rax;
  rcx = (u32)(M8((rax + 0x18)));
  r12 = r12 + rax;
  r15 = (u32)(M16((rax + 0x14)));
  rax = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rdi + 0x84)));
  M32((r14 - 0x4)) = (u32)((u32)rax);
  M32((r14)) = (u32)((u32)rcx);
  rax = (u32)(M32((rdi + 0x88)));
  M32((r14 + 0x4)) = (u32)((u32)rax);
  M32((r14 + 0x8)) = (u32)((u32)rcx);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x98));
  r9 = (rsp + 0x38);
  rdx = M64((rdi + 0x90));
  rcx = rax;
  rax = (rsp + 0x40);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((rdi + 0x84));
  r11 = (u32)((u32)0x8000u);
  rcx = (s64)(s32)M32((rdi + 0x88));
  rax = M64((rsp + 0x40));
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + M64((rsp + 0x38));
  r8 = (rax + rcx * 2);
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e305a;
  r10 = (rbp + 0x2);
  r12 = r12 - rbp;
  rbp = (u32)((u32)r15);
  r13 = (u32)((u32)0xffffu);
L_1803e2f57:;
  { u32 a_ = M32((rdi + 0x70)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e2f70;
  xmm0 = _mm_loadu_ps(MF((rsi)));
  rax = (u32)((u32)0x10u);
  _mm_storeu_ps(MF((rdx)), xmm0);
  rcx = (u32)(M32((rsi + 0xc)));
  goto L_1803e2fb3;
L_1803e2f70:;
  rax = (u32)((s32)(s16)M16((rsi)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdx)), xmm0);
  rax = (u32)((s32)(s16)M16((rsi + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rdx + 0x4)), xmm1);
  rax = (u32)((s32)(s16)M16((rsi + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x8u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdx + 0x8)), xmm0);
  rcx = (u32)(M16((rsi + 0x6)));
L_1803e2fb3:;
  rsi = rsi + rax;
  rcx = (u32)((u32)rcx & (u32)0x8000u);
  rax = (u32)(M32((r12 + r10 - 0x2)));
  r9 = (u32)((u32)0x1u);
  M32((rdx + 0xc)) = (u32)((u32)rax);
  rax = (u32)((s32)(s16)M16((r10 - 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  _mm_store_ss(MF((rdx + 0x10)), xmm0);
  rax = (u32)((s32)(s16)M16((r10)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  _mm_store_ss(MF((rdx + 0x14)), xmm1);
  { u32 a_ = (u32)r11, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e3016;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e3016;
  M16((r8)) = (u16)((u16)r13);
  rax = (u32)(M16((rdi + 0x84)));
  M16((r8 + 0x2)) = (u16)((u16)rax);
  rax = (u32)((r9 + 0x3));
  r9 = (u32)((rax - 0x2));
  goto L_1803e3026;
L_1803e3016:;
  rax = (u32)(M16((rdi + 0x84)));
  M16((r8)) = (u16)((u16)rax);
  rax = (u32)((u32)0x2u);
L_1803e3026:;
  M32((rdi + 0x84)) = (u32)(M32((rdi + 0x84)) + 1);
  r10 = r10 + (u64)0x4ull;
  M32((rdi + 0x88)) = (u32)(M32((rdi + 0x88)) + (u32)r9);
  rdx = rdx + (u64)0x20ull;
  M32((r14)) = (u32)(M32((r14)) + 1);
  r8 = r8 + rax;
  M32((r14 + 0x8)) = (u32)(M32((r14 + 0x8)) + (u32)r9);
  r11 = (u32)((u32)rcx);
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_1803e2f57;
  r13 = (u32)(M32((rsp + 0xc0)));
L_1803e305a:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x98));
  rcx = rax;
  rdx = M64((rdi + 0x90));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x70)));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x13u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)(M32((u64)ext::DAT_1807a8be4));
  rcx = (u32)(cf ? M32((u64)ext::DAT_1807a8bd8) : (u32)rcx);
  rax = (u32)(M32((u64)ext::DAT_180af757c));
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (sf) goto L_1803e30c7;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1803e30c1;
  rbx = (u32)((u32)rbx & (u32)0xfffff5ffu);
  rbx = (u32)((u32)rbx | (u32)0x500u);
  M32((rsp + 0xc0)) = (u32)((u32)rbx);
  M8((rsp + 0xc0)) = (u8)((u8)0x81u);
  rbx = (u32)(M32((rsp + 0xc0)));
  rax = (u32)((u32)rbx);
  goto L_1803e30c7;
L_1803e30c1:;
  rax = (u32)(M32((u64)ext::DAT_180af7574));
L_1803e30c7:;
  rdx = (u32)(M32((u64)ext::DAT_180af7588));
  r13 = (u32)((u32)r13 + 1);
  M32((rsp + 0xd0)) = (u32)((u32)rax);
  r14 = r14 + (u64)0x28ull;
  { u32 a_ = M32((rsp + 0xc8)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; M32((rsp + 0xc8)) = (u32)(r_); }
  M32((rsp + 0xd4)) = (u32)((u32)rcx);
  rax = M64((rsp + 0xd0));
  M64((rdi + 0x78)) = (u64)(rax);
  M32((rdi + 0x74)) = (u32)((u32)rdx);
  M32((rsp + 0xc0)) = (u32)((u32)r13);
  if (!zf) goto L_1803e2e80;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x78ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e2e00)

// FUNCTION: MAIN 0x1803e3130
extern "C" __declspec(safebuffers) void FUN_1803e3130_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x78ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679038));
  M64((rcx + 0x84)) = (u64)(rbp);
  M64((rcx + 0x60)) = (u64)(rbp);
  rsi = (rbx + 0xa4);
  M32((rcx + 0x50)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0x54)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0x58)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0x5c)) = (u32)((u32)0x3f800000u);
  rax = M64((rcx + 0x68));
  rcx = (u32)(M16((rax + 0xa)));
  rax = (u32)((u8)rcx);
  M8((rbx + 0x80)) = (u8)((u8)rcx);
  rcx = (u32)((u32)rbp);
  M32((rsp + 0xc0)) = (u32)((u32)rcx);
  M32((rsp + 0xc8)) = (u32)((u32)rax);
L_1803e31b0:;
  rax = M64((rbx + 0x68));
  rdx = (rsp + 0x30);
  r8 = (u32)((u32)rcx);
  M64((rsp + 0xd8)) = (u64)(rax);
  rcx = (rsp + 0xd8);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x30));
  rdi = (u32)(M32((rax)));
  r15 = (u32)(M32((rax + 0x8)));
  rdi = rdi + rax;
  r14 = (u32)(M32((rax + 0x10)));
  r15 = r15 + rax;
  r12 = (u32)(M32((rax + 0xc)));
  r14 = r14 + rax;
  r13 = (u32)(M16((rax + 0x14)));
  r12 = r12 + rax;
  rcx = (u32)(M8((rax + 0x18)));
  rax = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rbx + 0x84)));
  M32((rsi - 0x4)) = (u32)((u32)rax);
  M32((rsi)) = (u32)((u32)rbp);
  rax = (u32)(M32((rbx + 0x88)));
  M32((rsi + 0x4)) = (u32)((u32)rax);
  M32((rsi + 0x8)) = (u32)((u32)rbp);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x98));
  r9 = (rsp + 0x38);
  rdx = M64((rbx + 0x90));
  rcx = rax;
  rax = (rsp + 0x40);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((rbx + 0x84));
  r11 = (u32)((u32)r11 ^ (u32)r11);
  rcx = (s64)(s32)M32((rbx + 0x88));
  rbp = (u32)((u32)0x8000u);
  rdx = (rax + rax * 2);
  rax = M64((rsp + 0x40));
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + M64((rsp + 0x38));
  r8 = (rax + rcx * 2);
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e33a3;
  r10 = (r15 + 0x2);
  r12 = r12 - r15;
L_1803e3286:;
  { u32 a_ = M32((rbx + 0x70)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e32a9;
  rax = (u32)(M32((rdi)));
  M32((rdx)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x4)));
  M32((rdx + 0x4)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x8)));
  M32((rdx + 0x8)) = (u32)((u32)rax);
  rax = (u32)((u32)0x10u);
  rcx = (u32)(M32((rdi + 0xc)));
  goto L_1803e32ec;
L_1803e32a9:;
  rax = (u32)((s32)(s16)M16((rdi)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdx)), xmm0);
  rax = (u32)((s32)(s16)M16((rdi + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rdx + 0x4)), xmm1);
  rax = (u32)((s32)(s16)M16((rdi + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x8u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdx + 0x8)), xmm0);
  rcx = (u32)(M16((rdi + 0x6)));
L_1803e32ec:;
  rdi = rdi + rax;
  rcx = (u32)((u32)rcx & (u32)0x8000u);
  rax = (u32)(M32((r12 + r10 - 0x2)));
  r9 = (u32)((u32)0x1u);
  M32((rdx + 0xc)) = (u32)((u32)rax);
  rax = (u32)((s32)(s16)M16((r10 - 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  _mm_store_ss(MF((rdx + 0x10)), xmm0);
  rax = (u32)((s32)(s16)M16((r10)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  _mm_store_ss(MF((rdx + 0x14)), xmm1);
  rax = (u32)(M32((r14)));
  M32((rdx + 0x20)) = (u32)((u32)rax);
  rax = (u32)(M32((r14 + 0x4)));
  M32((rdx + 0x24)) = (u32)((u32)rax);
  { u32 a_ = (u32)rbp, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e3360;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e3360;
  rax = (u32)((u32)0xffffu);
  M16((r8)) = (u16)((u16)rax);
  rax = (u32)(M16((rbx + 0x84)));
  M16((r8 + 0x2)) = (u16)((u16)rax);
  rax = (u32)((r9 + 0x3));
  r9 = (u32)((rax - 0x2));
  goto L_1803e3370;
L_1803e3360:;
  rax = (u32)(M16((rbx + 0x84)));
  M16((r8)) = (u16)((u16)rax);
  rax = (u32)((u32)0x2u);
L_1803e3370:;
  M32((rbx + 0x84)) = (u32)(M32((rbx + 0x84)) + 1);
  r11 = (u32)((u32)r11 + 1);
  M32((rbx + 0x88)) = (u32)(M32((rbx + 0x88)) + (u32)r9);
  r8 = r8 + rax;
  M32((rsi)) = (u32)(M32((rsi)) + 1);
  r10 = r10 + (u64)0x4ull;
  M32((rsi + 0x8)) = (u32)(M32((rsi + 0x8)) + (u32)r9);
  rdx = rdx + (u64)0x30ull;
  rax = (s64)(s32)(u32)r11;
  r14 = r14 + (u64)0x8ull;
  rbp = (u32)((u32)rcx);
  { u64 a_ = rax, b_ = r13; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803e3286;
L_1803e33a3:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x98));
  rcx = rax;
  rdx = M64((rbx + 0x90));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180af7588));
  rsi = rsi + (u64)0x28ull;
  rcx = (u32)(M32((rsp + 0xc0)));
  rbp = (u32)((u32)0x0u);
  M32((rbx + 0x74)) = (u32)((u32)rax);
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = M32((rsp + 0xc8)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; M32((rsp + 0xc8)) = (u32)(r_); }
  rax = (u32)(M32((u64)ext::DAT_180af757c));
  M32((rsp + 0xd0)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1807a8be4));
  M32((rsp + 0xd4)) = (u32)((u32)rax);
  rax = M64((rsp + 0xd0));
  M64((rbx + 0x78)) = (u64)(rax);
  M32((rsp + 0xc0)) = (u32)((u32)rcx);
  if (!zf) goto L_1803e31b0;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x78ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e3130)

// FUNCTION: MAIN 0x1803e3440
extern "C" __declspec(safebuffers) void FUN_1803e3440_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx + 0x68));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = rcx;
  M64((rsp + 0x50)) = (u64)(rax);
  rdx = (u32)(M8((rax + 0xa)));
  M8((rcx + 0x80)) = (u8)((u8)rdx);
  rbp = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e354d;
  M64((rsp + 0x60)) = (u64)(rbx);
  rbx = (u32)(M32((rcx + 0x88)));
  M64((rsp + 0x28)) = (u64)(r14);
  r14 = (u32)(M32((rcx + 0x84)));
  M64((rsp + 0x20)) = (u64)(r15);
  r15 = (u32)(M32((rcx + 0x70)));
  r15 = (u32)((u32)r15 & (u32)0x1000000u);
L_1803e3491:;
  r8 = (u32)((u32)rsi);
  rdx = (rsp + 0x58);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x58));
  rcx = (u32)(M16((rax + 0x14)));
  r14 = (u32)((u32)r14 + (u32)rcx);
  rbx = (u32)((u32)rbx + (u32)rcx);
  M32((rdi + 0x84)) = (u32)((u32)r14);
  rcx = (u32)((u32)0x8000u);
  M32((rdi + 0x88)) = (u32)((u32)rbx);
  rdx = (u32)(M16((rax + 0x14)));
  r8 = (u32)(M32((rax)));
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e3505;
  r8 = r8 + (u64)0xcull;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e3534;
  r8 = r8 + rax;
L_1803e34e0:;
  rax = (u32)(M32((r8)));
  rax = (u32)((u32)rax & (u32)0x8000u);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e34f8;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e34f8;
  rbx = (u32)((u32)rbx + 1);
  M32((rdi + 0x88)) = (u32)((u32)rbx);
L_1803e34f8:;
  r8 = r8 + (u64)0x10ull;
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_1803e34e0;
  goto L_1803e3534;
L_1803e3505:;
  r8 = r8 + (u64)0x6ull;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e3534;
  r8 = r8 + rax;
L_1803e3510:;
  rax = (u32)(M16((r8)));
  rax = (u32)((u32)rax & (u32)0x8000u);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e3529;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e3529;
  rbx = (u32)((u32)rbx + 1);
  M32((rdi + 0x88)) = (u32)((u32)rbx);
L_1803e3529:;
  r8 = r8 + (u64)0x8ull;
  rcx = (u32)((u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_1803e3510;
L_1803e3534:;
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803e3491;
  r15 = M64((rsp + 0x20));
  r14 = M64((rsp + 0x28));
  rbx = M64((rsp + 0x60));
L_1803e354d:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e3440)

// FUNCTION: MAIN 0x1803e3560
extern "C" __declspec(safebuffers) void FUN_1803e3560_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x98ull;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  rsi = (u32)((u32)r9);
  xmm6 = xmm2;
  rbx = rdx;
  rbp = rcx;
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e35be;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e35be;
  rdx = (rcx + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e35be:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e35f2;
L_1803e35d0:;
  r9 = (u32)((u32)rsi);
  rdx = (rsp + 0x20);
  xmm2 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803dd440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x5f8));
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi | (u8)rax);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e35d0;
L_1803e35f2:;
  rax = (u32)((u8)rdi);
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsp = rsp + (u64)0x98ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e3560)

// FUNCTION: MAIN 0x1803e3620
extern "C" __declspec(safebuffers) void FUN_1803e3620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x108ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xd0)) = (u64)(rax);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  xmm7 = xmm3;
  xmm6 = xmm2;
  rbp = rdx;
  rbx = rcx;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e36d2;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xf0)));
  r8 = (rbx + 0xb0);
  rdx = M64((rbx + 0xa8));
  r9 = (rsp + 0x30);
  rcx = (rsp + 0x40);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbp;
  rdx = (rsp + 0x90);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e36d2:;
  rax = (u32)(M8((rsp + 0x150)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803e371a;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e3761;
L_1803e36f0:;
  xmm3 = xmm7;
  rdx = (rsp + 0x80);
  xmm2 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803dd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x5f8));
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + (u8)rax);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi + 1);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e36f0;
  goto L_1803e3758;
L_1803e371a:;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803e3761;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e3761;
L_1803e3730:;
  xmm3 = xmm7;
  rdx = (rsp + 0x80);
  xmm2 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803dd830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x5f8));
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + (u8)rax);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi + 1);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e3730;
L_1803e3758:;
  { u8 a_ = (u8)rdi, b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e3761;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1803e3763;
L_1803e3761:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_1803e3763:;
  rcx = M64((rsp + 0xd0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xe0)));
  rsp = rsp + (u64)0x108ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e3620)

// FUNCTION: MAIN 0x1803e3890
extern "C" __declspec(safebuffers) void FUN_1803e3890_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x108ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xd0)) = (u64)(rax);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  xmm7 = xmm3;
  xmm6 = xmm2;
  rbp = rdx;
  rbx = rcx;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e3942;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xf0)));
  r8 = (rbx + 0xb0);
  rdx = M64((rbx + 0xa8));
  r9 = (rsp + 0x30);
  rcx = (rsp + 0x40);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbp;
  rdx = (rsp + 0x90);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e3942:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rax = (u32)(M8((rsp + 0x150)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e3993;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e3a09;
L_1803e3964:;
  xmm3 = xmm7;
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  xmm2 = xmm6;
  rdx = (rsp + 0x80);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803dcb90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x5f8));
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + (u8)rax);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi + 1);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e3964;
  goto L_1803e3a00;
L_1803e3993:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803e39ca;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e3a09;
L_1803e39a0:;
  xmm3 = xmm7;
  rdx = (rsp + 0x80);
  xmm2 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803dd070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x5f8));
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + (u8)rax);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi + 1);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e39a0;
  goto L_1803e3a00;
L_1803e39ca:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803e3a09;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e3a09;
L_1803e39d3:;
  xmm3 = xmm7;
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  xmm2 = xmm6;
  rdx = (rsp + 0x80);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803dcb90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x5f8));
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + (u8)rax);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi + 1);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e39d3;
L_1803e3a00:;
  { u8 a_ = (u8)rdi, b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e3a09;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1803e3a0b;
L_1803e3a09:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_1803e3a0b:;
  rcx = M64((rsp + 0xd0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xe0)));
  rsp = rsp + (u64)0x108ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e3890)

// FUNCTION: MAIN 0x1803e3e90
extern "C" __declspec(safebuffers) void FUN_1803e3e90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  { u8 a_ = M8((rdx + 0x70)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = rdx;
  rdi = rcx;
  if (!zf) goto L_1803e4010;
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e3ed2;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e3ed2:;
  { u32 a_ = M32((rbx + 0x70)), b_ = (u32)0x800000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  xmm0 = _mm_load_ss(MF((rdi + 0xd20)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x50))));
  rax = (u32)(M8((rdi + 0xd78)));
  xmm1 = _mm_load_ss(MF((rdi + 0xd24)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x54))));
  M64((rsp + 0xa0)) = (u64)(rsi);
  rsi = (rbx + 0x40);
  xmm3 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0x5c))));
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xd28)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x58))));
  _mm_store_ss(MF((rsp + 0x64)), xmm1);
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0xd7a)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0xd79)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  _mm_store_ss(MF((rsp + 0x6c)), xmm3);
  if (zf) goto L_1803e3f87;
  xmm0 = _mm_loadu_ps(MF((rsp + 0x60)));
  _mm_storeu_ps(MF((rsi)), xmm0);
  goto L_1803e3fae;
L_1803e3f87:;
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0x800000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r8 = (rsp + 0x60);
  rcx = (u64)ext::DAT_180b699b0;
  rdx = rsi;
  if (zf) goto L_1803e3fa9;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aeb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803e3fae;
L_1803e3fa9:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aeb50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e3fae:;
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e3fc2;
  xmm0 = _mm_loadu_ps(MF((rsp + 0x60)));
  _mm_storeu_ps(MF((rsi)), xmm0);
L_1803e3fc2:;
  rax = (u32)(M8((rdi + 0xd80)));
  rsi = M64((rsp + 0xa0));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0xcu);
  { u8 a_ = (u8)rax, b_ = (u8)0xfdu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e3fe2;
  rax = (u32)(M32((rbx + 0x60)));
  M32((rbx + 0x8)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x64)));
  goto L_1803e4002;
L_1803e3fe2:;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0xf0au);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e4005;
  rcx = (u32)((u32)0x104u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e4005;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x8)) = (u32)((u32)rax);
L_1803e4002:;
  M32((rbx + 0x18)) = (u32)((u32)rax);
L_1803e4005:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e3a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e4010:;
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0xa8));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e3e90)

// FUNCTION: MAIN 0x1803e4030
extern "C" __declspec(safebuffers) void FUN_1803e4030_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  rdi = rcx;
  rbx = rdx;
  rcx = (u32)(M32((rdx + 0x70)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e41d3;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  xmm0 = _mm_load_ss(MF((rdi + 0xd20)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdx + 0x50))));
  rax = (u32)(M8((rdi + 0xd78)));
  xmm1 = _mm_load_ss(MF((rdi + 0xd24)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdx + 0x54))));
  M64((rsp + 0x60)) = (u64)(rsi);
  rsi = (rdx + 0x40);
  xmm3 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rdx + 0x5c))));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xd28)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdx + 0x58))));
  _mm_store_ss(MF((rsp + 0x24)), xmm1);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0xd7a)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0xd79)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  _mm_store_ss(MF((rsp + 0x2c)), xmm3);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803e410a;
  xmm0 = _mm_loadu_ps(MF((rsp + 0x20)));
  _mm_storeu_ps(MF((rsi)), xmm0);
  goto L_1803e4131;
L_1803e410a:;
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0x800000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r8 = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b699b0;
  rdx = rsi;
  if (zf) goto L_1803e412c;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aeb50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803e4131;
L_1803e412c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aeb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e4131:;
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e4145;
  xmm0 = _mm_loadu_ps(MF((rsp + 0x20)));
  _mm_storeu_ps(MF((rsi)), xmm0);
L_1803e4145:;
  rcx = (u32)(M8((rdi + 0xd7d)));
  r8 = (u32)(M8((rdi + 0xd7c)));
  rdx = (u32)((s32)(s16)M16((rdi + 0xd70)));
  rax = (u32)((u32)r8);
  rsi = M64((rsp + 0x60));
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdx = (u32)((sf != of) ? (u32)rcx : (u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rdx = (u32)((!zf & (sf == of)) ? (u32)r8 : (u32)rdx);
  rax = (u32)((u32)rax - (u32)rcx);
  rdx = (u32)((u32)rdx - (u32)rcx);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0xd7b)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = xmm1;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_18068279c)));
  xmm2 = _mm_div_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e41ae;
  xmm2 = xmm3;
L_1803e41ae:;
  _mm_store_ss(MF((rbx + 0x3c)), xmm2);
  { u32 a_ = M32((rbx + 0x70)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e41c8;
  rax = (u32)(M32((rbx + 0x60)));
  M32((rbx + 0x8)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x64)));
  M32((rbx + 0x18)) = (u32)((u32)rax);
L_1803e41c8:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e3a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e41d3:;
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e4030)

// FUNCTION: MAIN 0x1803e4580
extern "C" __declspec(safebuffers) void FUN_1803e4580_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e47ee;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x80ull;
  M64((rsp + 0x60)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0xb0)) = (u64)(rbx);
  r14 = rdx;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0xa));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ad8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ba8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_1809cf274) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rax;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671110), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670758), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M32((rsp + 0x50)) = (u32)((u32)r15);
  M64((rsp + 0x48)) = (u64)(r15);
  M32((rsp + 0x40)) = (u32)((u32)0x1u);
  M32((rsp + 0x38)) = (u32)((u32)r15);
  M32((rsp + 0x30)) = (u32)((u32)0x1u);
  M32((rsp + 0x28)) = (u32)((u32)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = (u32)((r15 + 0x1));
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670798), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e47d8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = rbp;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e47b8;
  M64((rsp + 0x68)) = (u64)(r15);
  M64((rsp + 0x70)) = (u64)(r15);
  rax = (rsp + 0xb8);
  M64((rsp + 0xc8)) = (u64)(rax);
  M32((rsp + 0xb8)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rax = (rsp + 0x68);
  M64((rsp + 0x30)) = (u64)(rax);
  rax = (u32)(M32((rsp + 0xb8)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rdx = (rsp + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670778), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsp + 0xc0)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e47b8;
  r8 = (u32)((u32)0x8000u);
  rax = M64((rsp + 0x68));
  rax = rax + (u64)0x7ull;
L_1803e4770:;
  rdx = (u32)(M8((rax - 0x4)));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx & (u8)0xf0u);
  rcx = (u32)(M8((rax)));
  { u8 a_ = (u8)rcx; u8 c_ = 4; u8 r_ = (u8)(a_ >> c_); rcx = (rcx & ~0xffull) | (u8)(r_); }
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx | (u8)rcx);
  M8((r14)) = (u8)((u8)rdx);
  r14 = (r14 + 0x1);
  rax = (rax + 0x8);
  { u32 a_ = (u32)r8, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (!zf) goto L_1803e4770;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670780), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e47b8:;
  rax = (u64)0xefefefefefefefefull;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e47d8;
  { u32 a_ = M32((rbx)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e47d8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670748), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e47d8:;
  rbx = M64((rsp + 0xb0));
  rsp = rsp + (u64)0x80ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
L_1803e47ee:;
  LIFT_RET
}
LIFT_STUB(FUN_1803e4580)

// FUNCTION: MAIN 0x1803e47f0
extern "C" __declspec(safebuffers) void FUN_1803e47f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x88ull;
  M64((rsp + 0x68)) = (u64)((u64)0xfffffffffffffffeull);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0xa));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ad8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ba8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_1809cf274) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671110), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  M32((rsp + 0xe0)) = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670758), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x50)) = (u32)((u32)rax);
  M64((rsp + 0x48)) = (u64)(rax);
  M32((rsp + 0x40)) = (u32)((u32)0x1u);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)0x1u);
  M32((rsp + 0x28)) = (u32)((u32)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = (u32)((rax + 0x1));
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670798), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  M64((rsp + 0x60)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e4b12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = rsi;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e4af2;
  M64((rsp + 0x70)) = (u64)((u64)0x0ull);
  M64((rsp + 0x78)) = (u64)((u64)0x0ull);
  rax = (rsp + 0xd0);
  M64((rsp + 0xe8)) = (u64)(rax);
  M32((rsp + 0xd0)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rax = (rsp + 0x70);
  M64((rsp + 0x30)) = (u64)(rax);
  rax = (u32)(M32((rsp + 0xd0)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rdx = (rsp + 0xd8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670778), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsp + 0xd8)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803e49c9;
  goto L_1803e4af2;
L_1803e49c9:;
  rcx = (u32)(M32((rsp + 0x78)));
  M32((rsp + 0xe8)) = (u32)((u32)rcx);
  r12 = M64((rsp + 0x70));
  rdx = (u32)((u32)0x312u);
  r14 = (u64)ext::DAT_1803e5ef0;
  rax = (u64)ext::DAT_1803e5ea0;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  r14 = zf ? rax : r14;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r15 = (u32)((u32)r15 ^ (u32)r15);
L_1803e4a00:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rax = (u32)((u32)0x24924925u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r15; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rdi = (u32)((u32)r15);
  rdi = (u32)((u32)rdi - (u32)rdx);
  { u32 a_ = (u32)rdi; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  rdi = (u32)((u32)rdi + (u32)rdx);
  { u32 a_ = (u32)rdi; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  rdi = (u32)((u32)rdi * (u32)rcx);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
L_1803e4a20:;
  rax = (u32)((u32)rsi);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((rdi + rax * 4));
  r8 = (u32)((u32)rbp);
  rdx = (u32)((u32)rbx);
  rcx = (u32)(M32((rax + r12)));
  { u64 v_ = LIFT_CALL(r14, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  rsi = (u32)((u32)rsi + (u32)r13);
  { u32 a_ = (u32)rbx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803e4a20;
  rbp = (u32)((u32)rbp + 1);
  r15 = (u32)((u32)r15 + M32((rsp + 0xe0)));
  { u32 a_ = (u32)rbp, b_ = (u32)0xe0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rcx = (u32)(M32((rsp + 0xe8)));
  if ((sf != of)) goto L_1803e4a00;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = M64((rsp + 0x60));
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670780), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180803210);
  rcx = (u64)ext::DAT_1807f5210;
  rdx = (u32)((u32)0x1c0u);
L_1803e4aa0:;
  xmm0 = _mm_loadu_ps(MF((rcx)));
  _mm_storeu_ps(MF((rax)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x10)));
  _mm_storeu_ps(MF((rax + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x20)));
  _mm_storeu_ps(MF((rax + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x30)));
  _mm_storeu_ps(MF((rax + 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x40)));
  _mm_storeu_ps(MF((rax + 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x50)));
  _mm_storeu_ps(MF((rax + 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x60)));
  _mm_storeu_ps(MF((rax + 0x60)), xmm0);
  rax = (rax + 0x80);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x70)));
  _mm_storeu_ps(MF((rax - 0x10)), xmm1);
  rcx = (rcx + 0x80);
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_1803e4aa0;
L_1803e4af2:;
  rax = (u64)0xefefefefefefefefull;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e4b12;
  { u32 a_ = M32((rbx)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e4b12;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670748), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e4b12:;
  rsp = rsp + (u64)0x88ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e47f0)

// FUNCTION: MAIN 0x1803e4c70
extern "C" __declspec(safebuffers) void FUN_1803e4c70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((u64)ext::DAT_1807a8bb0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r9 = (u32)(M32((u64)ext::DAT_180af7580));
  rbx = rcx;
  r8 = (u32)(M32((u64)ext::DAT_180af756c));
  rdx = (u32)(M32((u64)ext::DAT_180af7568));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x10));
  M8((rax + 0x22)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x10));
  rsi = (u64)ext::DAT_1803e4ff0;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - M16((rbx + 0x30)));
  r8 = (u32)((rdi + 0x1));
  M16((rcx + 0x20)) = (u16)((u16)rax);
  rcx = M64((rbx + 0x10));
  rax = (u32)(M32((rbx + 0x30)));
  M32((rcx + 0x1c)) = (u32)((u32)rax);
  rax = M64((rbx + 0x10));
  M32((rax + 0x18)) = (u32)((u32)0x5u);
  rax = M64((rbx + 0x10));
  M8((rax + 0x23)) = (u8)((u8)rdi);
  rax = M64((rbx + 0x10));
  M8((rax + 0x48)) = (u8)((u8)rdi);
  rax = M64((rbx + 0x10));
  M32((rax + 0x4c)) = (u32)((u32)rdi);
  rax = M64((rbx + 0x10));
  M32((rax + 0x50)) = (u32)((u32)rdi);
  rdx = M64((rbx + 0x10));
  M64((rdx + 0x28)) = (u64)(rsi);
  rcx = M64((rbx + 0x2c0));
  { u64 v_ = LIFT_CALL(ext::FUN_1803df4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x202u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803e4dd5;
  rax = M64((u64)ext::DAT_1807a8bb0);
  rcx = rbx;
  r9 = (u32)(M32((u64)ext::DAT_180af7580));
  r8 = (u32)(M32((u64)ext::DAT_180af756c));
  rdx = (u32)(M32((u64)ext::DAT_180af7568));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x10));
  M8((rax + 0x22)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x10));
  r8 = (u32)((rdi + 0x4));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - M16((rbx + 0x30)));
  M16((rcx + 0x20)) = (u16)((u16)rax);
  rcx = M64((rbx + 0x10));
  rax = (u32)(M32((rbx + 0x30)));
  M32((rcx + 0x1c)) = (u32)((u32)rax);
  rax = M64((rbx + 0x10));
  M32((rax + 0x18)) = (u32)((u32)0x5u);
  rax = M64((rbx + 0x10));
  M8((rax + 0x23)) = (u8)((u8)rdi);
  rax = M64((rbx + 0x10));
  M8((rax + 0x48)) = (u8)((u8)rdi);
  rax = M64((rbx + 0x10));
  M32((rax + 0x4c)) = (u32)((u32)rdi);
  rax = M64((rbx + 0x10));
  M32((rax + 0x50)) = (u32)((u32)rdi);
  rax = (u64)ext::DAT_1803e4560;
  rdx = M64((rbx + 0x10));
  M64((rdx + 0x28)) = (u64)(rax);
  rcx = M64((rbx + 0x280));
  { u64 v_ = LIFT_CALL(ext::FUN_1803df4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e4dd5:;
  rax = M64((u64)ext::DAT_1807a8bb0);
  rcx = rbx;
  r9 = (u32)(M32((u64)ext::DAT_180af7580));
  r8 = (u32)(M32((u64)ext::DAT_180af756c));
  rdx = (u32)(M32((u64)ext::DAT_180af7568));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x10));
  M8((rax + 0x22)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x10));
  r8 = (u32)((u32)0x400u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - M16((rbx + 0x30)));
  M16((rcx + 0x20)) = (u16)((u16)rax);
  rcx = M64((rbx + 0x10));
  rax = (u32)(M32((rbx + 0x30)));
  M32((rcx + 0x1c)) = (u32)((u32)rax);
  rax = M64((rbx + 0x10));
  M32((rax + 0x18)) = (u32)((u32)0x5u);
  rax = M64((rbx + 0x10));
  M8((rax + 0x23)) = (u8)((u8)rdi);
  rax = M64((rbx + 0x10));
  M8((rax + 0x48)) = (u8)((u8)rdi);
  rax = M64((rbx + 0x10));
  M32((rax + 0x4c)) = (u32)((u32)rdi);
  rax = M64((rbx + 0x10));
  M32((rax + 0x50)) = (u32)((u32)rdi);
  rdx = M64((rbx + 0x10));
  M64((rdx + 0x28)) = (u64)(rsi);
  rcx = M64((rbx + 0x2b0));
  { u64 v_ = LIFT_CALL(ext::FUN_1803df4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x2e2)) = (u8)(M8((rbx + 0x2e2)) ^ (u8)0x1u);
  rcx = rbx;
  rax = (u32)(M8((rbx + 0x2e2)));
  rax = rax + rax;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M64((rbx + rax * 8 + 0x38)) = (u64)(rdi);
  M32((rbx + rax * 8 + 0x44)) = (u32)((u32)0x3f800000u);
  M32((rbx + rax * 8 + 0x40)) = (u32)((u32)0x3f800000u);
  rax = M64((u64)ext::DAT_1807a8bb0);
  r9 = (u32)(M32((u64)ext::DAT_180af7580));
  r8 = (u32)(M32((u64)ext::DAT_180af756c));
  rdx = (u32)(M32((u64)ext::DAT_180af7568));
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x10));
  M8((rax + 0x22)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x10));
  r8 = (u32)((u32)0x2u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - M16((rbx + 0x30)));
  M16((rcx + 0x20)) = (u16)((u16)rax);
  rcx = M64((rbx + 0x10));
  rax = (u32)(M32((rbx + 0x30)));
  M32((rcx + 0x1c)) = (u32)((u32)rax);
  rax = M64((rbx + 0x10));
  M32((rax + 0x18)) = (u32)((u32)0x5u);
  rax = M64((rbx + 0x10));
  M8((rax + 0x23)) = (u8)((u8)rdi);
  rax = M64((rbx + 0x10));
  M8((rax + 0x48)) = (u8)((u8)rdi);
  rax = M64((rbx + 0x10));
  M32((rax + 0x4c)) = (u32)((u32)rdi);
  rax = M64((rbx + 0x10));
  M32((rax + 0x50)) = (u32)((u32)rdi);
  rax = (u64)ext::DAT_1803e5130;
  rdx = M64((rbx + 0x10));
  M64((rdx + 0x28)) = (u64)(rax);
  rcx = M64((rbx + 0x260));
  { u64 v_ = LIFT_CALL(ext::FUN_1803df4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8bb0);
  r9 = (u32)(M32((u64)ext::DAT_180af7580));
  r8 = (u32)(M32((u64)ext::DAT_180af756c));
  rdx = (u32)(M32((u64)ext::DAT_180af7568));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)(rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x10));
  M8((rax + 0x22)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x10));
  r8 = (u32)((u32)0x400u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - M16((rbx + 0x30)));
  M16((rcx + 0x20)) = (u16)((u16)rax);
  rcx = M64((rbx + 0x10));
  rax = (u32)(M32((rbx + 0x30)));
  M32((rcx + 0x1c)) = (u32)((u32)rax);
  rax = M64((rbx + 0x10));
  M32((rax + 0x18)) = (u32)((u32)0x5u);
  rax = M64((rbx + 0x10));
  M8((rax + 0x23)) = (u8)((u8)rdi);
  rax = M64((rbx + 0x10));
  M8((rax + 0x48)) = (u8)((u8)rdi);
  rax = M64((rbx + 0x10));
  M32((rax + 0x4c)) = (u32)((u32)rdi);
  rax = M64((rbx + 0x10));
  M32((rax + 0x50)) = (u32)((u32)rdi);
  rax = (u64)ext::DAT_1803e5170;
  rdx = M64((rbx + 0x10));
  M64((rdx + 0x28)) = (u64)(rax);
  rcx = M64((rbx + 0x288));
  rbx = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803df4c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803e4c70)

// FUNCTION: MAIN 0x1803e5620
extern "C" __declspec(safebuffers) void FUN_1803e5620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rbx = rcx;
  M64((rcx + 0x10)) = (u64)(rax);
  rcx = rcx + (u64)0x58ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803df560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x98);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xb8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xd8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xf8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x118);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x138);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x158);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x198);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1b8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1d8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1f8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x218);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x238);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (rbx + 0x78);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e598e;
  { u8 a_ = M8((rbx + 0x2e3)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803e5760;
  rdx = (rbx + 0x98);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb8);
  rcx = (rbx + 0x98);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xd8);
  rcx = (rbx + 0xb8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xf8);
  rcx = (rbx + 0xd8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xf8);
  goto L_1803e57ac;
L_1803e5760:;
  rdx = (rbx + 0xf8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x98);
  rcx = (rbx + 0xf8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb8);
  rcx = (rbx + 0x98);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xd8);
  rcx = (rbx + 0xb8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xd8);
L_1803e57ac:;
  rdx = (rbx + 0x118);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x138);
  rcx = (rbx + 0x118);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x158);
  rcx = (rbx + 0x138);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x198);
  rcx = (rbx + 0x158);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1b8);
  rcx = (rbx + 0x198);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1d8);
  rcx = (rbx + 0x1b8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1f8);
  rcx = (rbx + 0x1d8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x218);
  rcx = (rbx + 0x1f8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x238);
  rcx = (rbx + 0x218);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = M8((rbx + 0x2e5)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e59fb;
  rax = M64((u64)ext::DAT_1807a8bb0);
  rcx = rbx;
  r9 = (u32)(M32((u64)ext::DAT_180af7580));
  r8 = (u32)(M32((u64)ext::DAT_180af756c));
  rdx = (u32)(M32((u64)ext::DAT_180af7568));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x5));
  rcx = rbx;
  r8 = (u32)((rdi + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1803e4390;
  rdx = rax;
  r8 = (u32)((rdi + 0x2));
  M64((rax + 0x28)) = (u64)(rcx);
  M64((rax + 0x30)) = (u64)(rbx);
  rcx = M64((rbx + 0x2c8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803df4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8bb0);
  rcx = rbx;
  r9 = (u32)(M32((u64)ext::DAT_180af7580));
  r8 = (u32)(M32((u64)ext::DAT_180af756c));
  rdx = (u32)(M32((u64)ext::DAT_180af7568));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x5));
  rcx = rbx;
  r8 = (u32)((rdi + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1803e43e0;
  rdx = rax;
  r8 = (u32)((rdi + 0x1));
  M64((rax + 0x28)) = (u64)(rcx);
  M64((rax + 0x30)) = (u64)(rbx);
  { u8 a_ = M8((rbx + 0x2e4)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e591f;
  rcx = M64((rbx + 0x268));
  goto L_1803e5926;
L_1803e591f:;
  rcx = M64((rbx + 0x2c8));
L_1803e5926:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803df4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8bb0);
  rcx = rbx;
  r9 = (u32)(M32((u64)ext::DAT_180af7580));
  r8 = (u32)(M32((u64)ext::DAT_180af756c));
  rdx = (u32)(M32((u64)ext::DAT_180af7568));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1803e42e0;
  r8 = (u32)((u32)0x1u);
  rdx = rax;
  M64((rax + 0x28)) = (u64)(rcx);
  M64((rax + 0x30)) = (u64)(rbx);
  rcx = M64((rbx + 0x2c8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803df4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803e59fb;
L_1803e598e:;
  rdx = (rbx + 0x198);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1b8);
  rcx = (rbx + 0x198);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1d8);
  rcx = (rbx + 0x1b8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1f8);
  rcx = (rbx + 0x1d8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x218);
  rcx = (rbx + 0x1f8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x238);
  rcx = (rbx + 0x218);
  { u64 v_ = LIFT_CALL(ext::FUN_1803df510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_1803e59fb:;
  M64((rbx + 0x2d8)) = (u64)(rdi);
  M32((rbx + 0x34)) = (u32)((u32)0xffffffffu);
  M16((rbx + 0x18)) = (u16)((u16)rdi);
  M64((rbx + 0x1c)) = (u64)((u64)0x0ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  M8((rbx + 0x2e1)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e5620)

// FUNCTION: MAIN 0x1803e69d0
extern "C" __declspec(safebuffers) void FUN_1803e69d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  { u32 a_ = M32((u64)ext::DAT_1809cf528), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e6a1e;
  { u32 a_ = M32((u64)ext::DAT_1809cf530), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803e6a1e;
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670bd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
L_1803e69f4:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670bd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rax - rbx;
  rcx = (rsp + 0x48);
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670bc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670bd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803e69f4;
  rbx = M64((rsp + 0x20));
L_1803e6a1e:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803e69d0)

// FUNCTION: MAIN 0x1803e6af0
extern "C" __declspec(safebuffers) void FUN_1803e6af0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, r8 = 0, r9 = 0, rdx = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x88ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  xmm4 = _mm_load_ss(MF((rcx + 0x8)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm3 = _mm_load_ss(MF((rcx)));
  xmm1 = _mm_load_ss(MF((rcx + 0x4)));
  xmm2 = _mm_load_ss(MF((rcx + 0x10)));
  xmm0 = _mm_load_ss(MF((rcx + 0x14)));
  r8 = (u32)((r9 + 0x1));
  M32((rsp + 0x28)) = (u32)((u32)0x3u);
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x30)), xmm3);
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  _mm_store_ss(MF((rsp + 0x38)), xmm4);
  _mm_store_ss(MF((rsp + 0x40)), xmm2);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm4);
  _mm_store_ss(MF((rsp + 0x50)), xmm3);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  _mm_store_ss(MF((rsp + 0x58)), xmm4);
  _mm_store_ss(MF((rsp + 0x60)), xmm2);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  _mm_store_ss(MF((rsp + 0x68)), xmm4);
  M32((rsp + 0x3c)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x4c)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x5c)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x6c)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x20)) = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x88ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803e6af0)

// FUNCTION: MAIN 0x1803e6bc0
extern "C" __declspec(safebuffers) void FUN_1803e6bc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e6d21;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x80ull;
  M64((rax + 0x8)) = (u64)(rsi);
  r13 = (u32)((u32)r13 ^ (u32)r13);
  M64((rax + 0x10)) = (u64)(rdi);
  r12 = (u32)((u32)r8);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  r14 = (u32)((u32)rdx);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806af4c8));
  r15 = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  rbp = (u32)((u32)r13);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  rbx = (u32)((u32)r13);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_1803e6c30:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x3c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdx = (rsp + 0x30);
  rax = (u32)((u32)0x80u);
  rcx = (rsp + 0x30);
  rdi = (u32)((u32)r13);
  xmm2 = xmm9;
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((rsp + 0x3c))));
  rdi = (u32)(!(cf | zf) ? (u32)rax : (u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803e6c9b;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803e6c9b;
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803e6c9b;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803e6ca0;
L_1803e6c9b:;
  rdi = (u32)((u32)0x80u);
L_1803e6ca0:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e6cd2;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e6cd2;
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e6cd2;
  rcx = (u32)((rbx - 0x1));
  M64((rsp + 0x28)) = (u64)(r13);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  r9 = (u32)((rdi + 0xa));
  rcx = rcx + r15;
  M32((rsp + 0x20)) = (u32)((u32)0x3u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e8370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e6cd2:;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0x10ull;
  rbp = (u32)((u32)rdi);
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803e6c30;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rdi = M64((rsp + 0xb8));
  rsi = M64((rsp + 0xb0));
  rbx = M64((rsp + 0xc0));
  rsp = rsp + (u64)0x80ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
L_1803e6d21:;
  LIFT_RET
}
LIFT_STUB(FUN_1803e6bc0)

// FUNCTION: MAIN 0x1803e6d30
extern "C" __declspec(safebuffers) void FUN_1803e6d30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e6e91;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x80ull;
  M64((rax + 0x8)) = (u64)(rsi);
  r13 = (u32)((u32)r13 ^ (u32)r13);
  M64((rax + 0x10)) = (u64)(rdi);
  r12 = (u32)((u32)r8);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  r14 = (u32)((u32)rdx);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806af4c8));
  r15 = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  rbp = (u32)((u32)r13);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  rbx = (u32)((u32)r13);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_1803e6da0:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x3c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdx = (rsp + 0x30);
  rax = (u32)((u32)0x80u);
  rcx = (rsp + 0x30);
  rdi = (u32)((u32)r13);
  xmm2 = xmm9;
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((rsp + 0x3c))));
  rdi = (u32)(!(cf | zf) ? (u32)rax : (u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803e6e0b;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803e6e0b;
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803e6e0b;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803e6e10;
L_1803e6e0b:;
  rdi = (u32)((u32)0x80u);
L_1803e6e10:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e6e42;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e6e42;
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e6e42;
  rcx = (u32)((rbx - 0x1));
  M64((rsp + 0x28)) = (u64)(r13);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  r9 = (u32)((rdi + 0x6));
  rcx = rcx + r15;
  M32((rsp + 0x20)) = (u32)((u32)0x3u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e8370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e6e42:;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0x10ull;
  rbp = (u32)((u32)rdi);
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803e6da0;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rdi = M64((rsp + 0xb8));
  rsi = M64((rsp + 0xb0));
  rbx = M64((rsp + 0xc0));
  rsp = rsp + (u64)0x80ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
L_1803e6e91:;
  LIFT_RET
}
LIFT_STUB(FUN_1803e6d30)

// FUNCTION: MAIN 0x1803e6ea0
extern "C" __declspec(safebuffers) void FUN_1803e6ea0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x40)) = (u64)(rax);
  r8 = (u32)(M32((rsp + 0x80)));
  rcx = (rsp + 0x20);
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  _mm_store_ss(MF((rsp + 0x24)), xmm1);
  _mm_store_ss(MF((rsp + 0x30)), xmm2);
  _mm_store_ss(MF((rsp + 0x34)), xmm3);
  M32((rsp + 0x28)) = (u32)((u32)0x477fff00u);
  M32((rsp + 0x2c)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x38)) = (u32)((u32)0x477fff00u);
  M32((rsp + 0x3c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x40));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803e6ea0)

// FUNCTION: MAIN 0x1803e6f20
extern "C" __declspec(safebuffers) void FUN_1803e6f20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x80ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x40)) = (u64)(rax);
  r13 = (u32)((u32)0x0u);
  r14 = (u32)((u32)rdx);
  r12 = (u32)((u32)r8);
  r15 = rcx;
  rbp = (u32)((u32)r13);
  rbx = (u32)((u32)r13);
  { u32 a_ = (u32)r14, b_ = (u32)0x1u; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r14 = (u32)(r_); }
  if (zf) goto L_1803e7080;
  M64((r11 + 0x10)) = (u64)(rsi);
  rsi = (rcx + 0x8);
  M64((r11 + 0x18)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806af4c8));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_1803e6f94:;
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  rcx = (u32)((u32)0x800u);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_1809c8bbc)));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  M32((rsp + 0x3c)) = (u32)((u32)0x3f800000u);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rdx = (rsp + 0x30);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm2 = xmm8;
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rdi = (u32)((u32)r13);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rsp + 0x30);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi - 0x4))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi - 0x8))));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi)));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803e7017;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803e7017;
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803e7017;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803e701c;
L_1803e7017:;
  rdi = (u32)((u32)0x80u);
L_1803e701c:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e704f;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e704f;
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e704f;
  rcx = (u32)((rbx - 0x1));
  M64((rsp + 0x28)) = (u64)(r13);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  r9 = (u32)((rdi + 0xa));
  rcx = rcx + r15;
  M32((rsp + 0x20)) = (u32)((u32)0x3u);
  r8 = (u32)((rdi + 0x1));
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e8370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e704f:;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0x10ull;
  rbp = (u32)((u32)rdi);
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803e6f94;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rdi = M64((rsp + 0xc0));
  rsi = M64((rsp + 0xb8));
L_1803e7080:;
  rcx = M64((rsp + 0x40));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0xc8));
  rsp = rsp + (u64)0x80ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e6f20)

// FUNCTION: MAIN 0x1803e70b0
extern "C" __declspec(safebuffers) void FUN_1803e70b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xe0ull;
  r13 = (u32)((u32)0x0u);
  r14 = (u32)((u32)rdx);
  r12 = (u32)((u32)r8);
  r15 = rcx;
  rbp = (u32)((u32)r13);
  rbx = (u32)((u32)r13);
  { u32 a_ = (u32)r14, b_ = (u32)0x1u; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r14 = (u32)(r_); }
  if (zf) goto L_1803e7246;
  M64((rax + 0x8)) = (u64)(rsi);
  rsi = rcx;
  M64((rax + 0x10)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806af4c8));
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_1803e7120:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a10), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x4c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdx = (rsp + 0x40);
  rax = (u32)((u32)0x80u);
  rcx = (rsp + 0x40);
  rdi = (u32)((u32)r13);
  xmm2 = xmm9;
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((rsp + 0x4c))));
  rdi = (u32)(!(cf | zf) ? (u32)rax : (u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803e7199;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803e7199;
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803e7199;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803e719e;
L_1803e7199:;
  rdi = (u32)((u32)0x80u);
L_1803e719e:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e7203;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e7203;
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e7203;
  rax = (u32)(M32((u64)ext::DAT_180af7574));
  rcx = (u32)((rbx - 0x1));
  M32((rsp + 0x60)) = (u32)(M32((rsp + 0x60)) | (u32)0x20u);
  r9 = (u32)((rdi + 0xa));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((u64)ext::DAT_1807a8bd8));
  rdx = (u32)((u32)r12);
  M32((rsp + 0x34)) = (u32)((u32)rax);
  rax = M64((rsp + 0x30));
  M64((rsp + 0x8c)) = (u64)(rax);
  rax = (rsp + 0x60);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  M64((rsp + 0x28)) = (u64)(rax);
  rcx = rcx + r15;
  M32((rsp + 0x20)) = (u32)((u32)0x3u);
  M32((rsp + 0x94)) = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e8370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e7203:;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0x10ull;
  rbp = (u32)((u32)rdi);
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803e7120;
  xmm9 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  rdi = M64((rsp + 0x118));
  rsi = M64((rsp + 0x110));
L_1803e7246:;
  rbx = M64((rsp + 0x120));
  rsp = rsp + (u64)0xe0ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e70b0)

// FUNCTION: MAIN 0x1803e7260
extern "C" __declspec(safebuffers) void FUN_1803e7260_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, r8 = 0, r9 = 0, rcx = 0, rdx = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  xmm2 = xmm1;
  xmm2 = _mm_add_ss(xmm2, xmm5);
  rax = (u32)((s32)(s16)(u16)r9);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = xmm1;
  xmm1 = xmm0;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  xmm7 = xmm0;
  xmm1 = _mm_add_ss(xmm1, xmm5);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180678078));
  xmm6 = _mm_sub_ss(xmm6, xmm5);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = _mm_sub_ss(xmm7, xmm5);
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  rax = (u32)((s32)(s16)(u16)r8);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  xmm3 = _mm_add_ss(xmm3, xmm2);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rsp + 0x80)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm0 = xmm7;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  xmm2 = _mm_add_ss(xmm2, xmm1);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803e7260)

// FUNCTION: MAIN 0x1803e7360
extern "C" __declspec(safebuffers) void FUN_1803e7360_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x88ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  xmm5 = _mm_load_ss(MF((rsp + 0xb0)));
  rcx = (rsp + 0x30);
  rdx = (u32)(M32((rsp + 0xb8)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  r8 = (u32)((r9 + 0x1));
  _mm_store_ss(MF((rsp + 0x38)), xmm5);
  _mm_store_ss(MF((rsp + 0x40)), xmm2);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm5);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  _mm_store_ss(MF((rsp + 0x54)), xmm3);
  _mm_store_ss(MF((rsp + 0x58)), xmm5);
  _mm_store_ss(MF((rsp + 0x60)), xmm2);
  _mm_store_ss(MF((rsp + 0x64)), xmm3);
  _mm_store_ss(MF((rsp + 0x68)), xmm5);
  M32((rsp + 0x3c)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x4c)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x5c)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x6c)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x20)) = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x88ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803e7360)

// FUNCTION: MAIN 0x1803e7430
extern "C" __declspec(safebuffers) void FUN_1803e7430_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = r9;
  rbp = r8;
  rsi = rdx;
  rdi = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e74fe;
  r9 = (u32)(M32((rsp + 0x50)));
  r10 = (rax + 0x8);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675c30));
  rbp = rbp - rbx;
  r8 = M64((rsp + 0x68));
  rdx = M64((rsp + 0x60));
  rcx = M64((rsp + 0x58));
L_1803e7490:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsi))));
  rsi = (rsi + 0x4);
  rbx = (rbx + 0x4);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((r10 - 0x8)), xmm0);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + rbp - 0x4))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((r10 - 0x4)), xmm1);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx - 0x4))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((r10)), xmm0);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e74e3;
  rax = (u32)(M32((rdx)));
  rdx = rdx + (u64)0x4ull;
  M32((r10 + 0x8)) = (u32)((u32)rax);
  rax = (u32)(M32((r8)));
  r8 = r8 + (u64)0x4ull;
  M32((r10 + 0xc)) = (u32)((u32)rax);
L_1803e74e3:;
  rax = (u32)((u32)r9);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e74f1;
  rax = (u32)(M32((rcx)));
  rcx = rcx + (u64)0x4ull;
L_1803e74f1:;
  M32((r10 + 0x4)) = (u32)((u32)rax);
  r10 = r10 + (u64)0x20ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (!zf) goto L_1803e7490;
L_1803e74fe:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d8), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803e7430)

// FUNCTION: MAIN 0x1803e75e0
extern "C" __declspec(safebuffers) void FUN_1803e75e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)(M32((rcx + 0x4)));
  r13 = (u32)((u32)r9);
  rdi = (u32)(M32((rcx)));
  rbx = r8;
  r15 = (u32)(M32((rdx + 0x4)));
  r12 = rdx;
  rbp = (u32)(M32((rdx)));
  r14 = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675c30));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r10 = rax;
  rdx = (u32)((u32)0x4u);
  { u32 a_ = (u32)rsi, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r8 = (u32)((u32)r9);
  rcx = (u32)((u32)r9);
  r8 = (u32)((sf != of) ? (u32)rdx : (u32)r8);
  { u32 a_ = (u32)r15, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rcx = (u32)((sf != of) ? (u32)rdx : (u32)rcx);
  { u32 a_ = (u32)rsi, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r8 + r14))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x40)), xmm0);
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rcx + r12))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rax + 0x68)), xmm1);
  _mm_store_ss(MF((rax + 0x48)), xmm1);
  _mm_store_ss(MF((rax + 0x28)), xmm1);
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  rax = (u32)((u32)r9);
  rax = (u32)((sf == of) ? (u32)rdx : (u32)rax);
  { u32 a_ = (u32)r15, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r9 = (u32)((sf == of) ? (u32)rdx : (u32)r9);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rax + r14))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((r10 + 0x60)), xmm0);
  _mm_store_ss(MF((r10 + 0x20)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r9 + r12))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M32((r10 + 0x6c)) = (u32)((u32)r13);
  M32((r10 + 0x4c)) = (u32)((u32)r13);
  M32((r10 + 0x2c)) = (u32)((u32)r13);
  M32((r10 + 0xc)) = (u32)((u32)r13);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((r10 + 0x64)), xmm0);
  _mm_store_ss(MF((r10 + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d8), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803e75e0)

// FUNCTION: MAIN 0x1803e7720
extern "C" __declspec(safebuffers) void FUN_1803e7720_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)(M32((rcx + 0x4)));
  r13 = (u32)((u32)r9);
  rdi = (u32)(M32((rcx)));
  rbx = r8;
  r15 = (u32)(M32((rdx + 0x4)));
  r12 = rdx;
  rbp = (u32)(M32((rdx)));
  r14 = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675c30));
  r10 = (u32)((u32)r10 ^ (u32)r10);
  rcx = M64((rsp + 0x70));
  r11 = rax;
  r9 = (u32)((u32)r10);
  r8 = (u32)((u32)r10);
  { u32 a_ = (u32)rsi, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdx = (u32)((u32)r10);
  r9 = (r9 & ~0xffull) | (u8)((u8)((sf != of)));
  { u32 a_ = (u32)r15, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf != of)));
  { u32 a_ = (u32)rsi, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r14 + r9 * 4))));
  rdx = (rdx & ~0xffull) | (u8)((u8)((sf == of)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u32 a_ = (u32)r15, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r10 = (r10 & ~0xffull) | (u8)((u8)((sf == of)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x40)), xmm0);
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r12 + r8 * 4))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rax + 0x68)), xmm1);
  _mm_store_ss(MF((rax + 0x48)), xmm1);
  _mm_store_ss(MF((rax + 0x28)), xmm1);
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r14 + rdx * 4))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r12 + r10 * 4))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  _mm_store_ss(MF((rax + 0x44)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + r9 * 4)));
  _mm_store_ss(MF((rax + 0x50)), xmm0);
  _mm_store_ss(MF((rax + 0x10)), xmm0);
  rax = M64((rsp + 0x78));
  xmm1 = _mm_load_ss(MF((rax + r8 * 4)));
  _mm_store_ss(MF((r11 + 0x34)), xmm1);
  _mm_store_ss(MF((r11 + 0x14)), xmm1);
  xmm0 = _mm_load_ss(MF((rcx + rdx * 4)));
  _mm_store_ss(MF((r11 + 0x70)), xmm0);
  _mm_store_ss(MF((r11 + 0x30)), xmm0);
  xmm1 = _mm_load_ss(MF((rax + r10 * 4)));
  _mm_store_ss(MF((r11 + 0x74)), xmm1);
  _mm_store_ss(MF((r11 + 0x54)), xmm1);
  M32((r11 + 0x6c)) = (u32)((u32)r13);
  M32((r11 + 0x4c)) = (u32)((u32)r13);
  M32((r11 + 0x2c)) = (u32)((u32)r13);
  M32((r11 + 0xc)) = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d8), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803e7720)

// FUNCTION: MAIN 0x1803e7a50
extern "C" __declspec(safebuffers) void FUN_1803e7a50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M32((rsp + 0x20)) = (u32)((u32)r9);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)(M32((rcx + 0x4)));
  r12 = r8;
  rbx = (u32)(M32((rcx)));
  r15 = rdx;
  rbp = (u32)(M32((rdx + 0x4)));
  r14 = rcx;
  rsi = (u32)(M32((rdx)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675c30));
  r11 = (u32)((u32)r11 ^ (u32)r11);
  r10 = (u32)((u32)r11);
  r9 = (u32)((u32)r11);
  r8 = (u32)((u32)r11);
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r13 = rax;
  r10 = (r10 & ~0xffull) | (u8)((u8)((sf != of)));
  { u32 a_ = (u32)rbp, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r9 = (r9 & ~0xffull) | (u8)((u8)((sf != of)));
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r14 + r10 * 4))));
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf == of)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u32 a_ = (u32)rbp, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r11 = (r11 & ~0xffull) | (u8)((u8)((sf == of)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r15 + r9 * 4))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r14 + r8 * 4))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r15 + r11 * 4))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((r14 + r10 * 4))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rax + 0x40)), xmm1);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r15 + r11 * 4))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x44)), xmm0);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((r14 + r10 * 4))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rax + 0x60)), xmm1);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r15 + r9 * 4))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((r14 + r8 * 4))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rax + 0x80)), xmm1);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r15 + r9 * 4))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x84)), xmm0);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((r14 + r8 * 4))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rax + 0xa0)), xmm1);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r15 + r11 * 4))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0xa4)), xmm0);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((r12))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rax + 0xa8)), xmm1);
  _mm_store_ss(MF((rax + 0x88)), xmm1);
  _mm_store_ss(MF((rax + 0x68)), xmm1);
  _mm_store_ss(MF((rax + 0x48)), xmm1);
  _mm_store_ss(MF((rax + 0x28)), xmm1);
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  rdx = M64((rsp + 0x70));
  rcx = M64((rsp + 0x78));
  rax = (u32)(M32((rdx + r10 * 4)));
  M32((r13 + 0x10)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + r9 * 4)));
  M32((r13 + 0x14)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + r8 * 4)));
  M32((r13 + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + r11 * 4)));
  M32((r13 + 0x34)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + r10 * 4)));
  M32((r13 + 0x50)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + r11 * 4)));
  M32((r13 + 0x54)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + r10 * 4)));
  M32((r13 + 0x70)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + r9 * 4)));
  M32((r13 + 0x74)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + r8 * 4)));
  M32((r13 + 0x90)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + r9 * 4)));
  M32((r13 + 0x94)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + r8 * 4)));
  M32((r13 + 0xb0)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + r11 * 4)));
  M32((r13 + 0xb4)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x68)));
  M32((r13 + 0xac)) = (u32)((u32)rax);
  M32((r13 + 0x8c)) = (u32)((u32)rax);
  M32((r13 + 0x6c)) = (u32)((u32)rax);
  M32((r13 + 0x4c)) = (u32)((u32)rax);
  M32((r13 + 0x2c)) = (u32)((u32)rax);
  M32((r13 + 0xc)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d8), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803e7a50)

// FUNCTION: MAIN 0x1803e7ca0
extern "C" __declspec(safebuffers) void FUN_1803e7ca0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)(M32((rcx + 0x4)));
  r13 = (u32)((u32)r9);
  rdi = (u32)(M32((rcx)));
  rbx = r8;
  r15 = (u32)(M32((rdx + 0x4)));
  r12 = rdx;
  rbp = (u32)(M32((rdx)));
  r14 = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675c30));
  r10 = (u32)((u32)r10 ^ (u32)r10);
  rcx = M64((rsp + 0x70));
  r11 = rax;
  r9 = (u32)((u32)r10);
  r8 = (u32)((u32)r10);
  { u32 a_ = (u32)rsi, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdx = (u32)((u32)r10);
  r9 = (r9 & ~0xffull) | (u8)((u8)((sf != of)));
  { u32 a_ = (u32)r15, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf != of)));
  { u32 a_ = (u32)rsi, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r14 + r9 * 4))));
  rdx = (rdx & ~0xffull) | (u8)((u8)((sf == of)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u32 a_ = (u32)r15, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r10 = (r10 & ~0xffull) | (u8)((u8)((sf == of)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x40)), xmm0);
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r12 + r8 * 4))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rax + 0x68)), xmm1);
  _mm_store_ss(MF((rax + 0x48)), xmm1);
  _mm_store_ss(MF((rax + 0x28)), xmm1);
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r14 + rdx * 4))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r12 + r10 * 4))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  _mm_store_ss(MF((rax + 0x44)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + r9 * 4)));
  _mm_store_ss(MF((rax + 0x50)), xmm0);
  _mm_store_ss(MF((rax + 0x10)), xmm0);
  rax = M64((rsp + 0x78));
  xmm1 = _mm_load_ss(MF((rax + r8 * 4)));
  _mm_store_ss(MF((r11 + 0x34)), xmm1);
  _mm_store_ss(MF((r11 + 0x14)), xmm1);
  xmm0 = _mm_load_ss(MF((rcx + rdx * 4)));
  rcx = M64((rsp + 0x80));
  _mm_store_ss(MF((r11 + 0x70)), xmm0);
  _mm_store_ss(MF((r11 + 0x30)), xmm0);
  xmm1 = _mm_load_ss(MF((rax + r10 * 4)));
  rax = M64((rsp + 0x88));
  _mm_store_ss(MF((r11 + 0x74)), xmm1);
  _mm_store_ss(MF((r11 + 0x54)), xmm1);
  xmm0 = _mm_load_ss(MF((rcx + r9 * 4)));
  _mm_store_ss(MF((r11 + 0x58)), xmm0);
  _mm_store_ss(MF((r11 + 0x18)), xmm0);
  xmm1 = _mm_load_ss(MF((rax + r8 * 4)));
  _mm_store_ss(MF((r11 + 0x3c)), xmm1);
  _mm_store_ss(MF((r11 + 0x1c)), xmm1);
  xmm0 = _mm_load_ss(MF((rcx + rdx * 4)));
  _mm_store_ss(MF((r11 + 0x78)), xmm0);
  _mm_store_ss(MF((r11 + 0x38)), xmm0);
  xmm1 = _mm_load_ss(MF((rax + r10 * 4)));
  _mm_store_ss(MF((r11 + 0x7c)), xmm1);
  _mm_store_ss(MF((r11 + 0x5c)), xmm1);
  M32((r11 + 0x6c)) = (u32)((u32)r13);
  M32((r11 + 0x4c)) = (u32)((u32)r13);
  M32((r11 + 0x2c)) = (u32)((u32)r13);
  M32((r11 + 0xc)) = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d8), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803e7ca0)

// FUNCTION: MAIN 0x1803e7e70
extern "C" __declspec(safebuffers) void FUN_1803e7e70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1024];
  u64 rsp = (u64)frame + 776;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r15;
  rbp = (r11 - 0x1b8);
  rsp = rsp - (u64)0x298ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0xf0)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rbx = r9;
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdi = rdx;
  r15 = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e8326;
  xmm1 = _mm_load_ss(MF((rbp + 0x1f0)));
  M64((r11 - 0x28)) = (u64)(rsi);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm6);
  _mm_storeu_ps(MF((r11 - 0x68)), xmm7);
  _mm_storeu_ps(MF((r11 - 0x78)), xmm8);
  _mm_storeu_ps(MF((r11 - 0x88)), xmm9);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  _mm_storeu_ps(MF((r11 - 0x98)), xmm10);
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  _mm_storeu_ps(MF((r11 - 0xa8)), xmm11);
  xmm11 = _mm_load_ss(MF((rcx + 0x8)));
  _mm_storeu_ps(MF((r11 - 0xb8)), xmm12);
  xmm12 = _mm_load_ss(MF((rcx + 0xc)));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e7f18;
  xmm9 = xmm1;
  xmm10 = xmm1;
  xmm9 = _mm_mul_ss(xmm9, _mm_load_ss(MF((r8))));
  xmm10 = _mm_mul_ss(xmm10, _mm_load_ss(MF((r8 + 0x8))));
L_1803e7f18:;
  xmm12 = _mm_mul_ss(xmm12, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rcx = (rbp + 0x90);
  xmm11 = _mm_mul_ss(xmm11, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm12 = _mm_mul_ss(xmm12, xmm1);
  xmm11 = _mm_mul_ss(xmm11, xmm1);
  xmm8 = xmm12;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm8 = _mm_add_ss(xmm8, xmm10);
  xmm6 = xmm11;
  xmm6 = _mm_add_ss(xmm6, xmm9);
  xmm3 = xmm8;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_sub_ss(xmm10, xmm12);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp + 0xa0);
  xmm1 = xmm6;
  xmm3 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_sub_ss(xmm9, xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm8;
  rcx = (rbp + 0xb0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = xmm9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp + 0xc0);
  xmm1 = xmm9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_loadu_ps(MF((rsp + 0x200)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x210)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x220)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x230)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x240)));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e8046;
  xmm6 = _mm_load_ss(MF((rsp + 0x70)));
  rcx = (rbp + 0x10);
  xmm7 = _mm_load_ss(MF((rsp + 0x78)));
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180466180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp + 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x70)), xmm6);
  _mm_store_ss(MF((rsp + 0x78)), xmm7);
L_1803e8046:;
  xmm0 = _mm_load_ss(MF((rbp + 0x1e0)));
  r8 = (rsp + 0x40);
  rdx = (u64)ext::DAT_180b661e0;
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x250)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x260)));
  rbx = (u32)((u32)rdi);
  rsi = (u32)((u32)0x4u);
L_1803e8083:;
  rbx = rbx - (u64)0x10ull;
  r8 = (rbp + 0xd0);
  rcx = (rbp + 0x90);
  r8 = r8 + rbx;
  rcx = rcx + rbx;
  rdx = (rbp - 0x40);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (!zf) goto L_1803e8083;
  r8 = (rsp + 0x40);
  rdx = (u64)ext::DAT_180b662a0;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x90);
  rdx = (rbp - 0x80);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803da9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xa0);
  rdx = (rbp - 0x80);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803da9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xb0);
  rdx = (rbp - 0x80);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803da9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xc0);
  rdx = (rbp - 0x80);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803da9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e831e;
  rax = (u32)(M32((rbp + 0x1e8)));
  M64((rsp + 0x288)) = (u64)(r12);
  rax = (u32)((u32)rax + (u32)0x34u);
  r12 = (u32)((u32)0x3feu);
  M64((rsp + 0x280)) = (u64)(r13);
  M64((rsp + 0x278)) = (u64)(r14);
  { u32 a_ = (u32)rax, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803e8157;
  rcx = (u32)((u32)0x1u);
  r12 = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r12 = (u32)((sf != of) ? (u32)rcx : (u32)r12);
L_1803e8157:;
  rdx = M64((u64)ext::DAT_180b6ac28);
  rax = (u32)(M32((rbp + 0x50)));
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806af470));
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_180679980));
  r9 = (u32)(M32((u64)ext::DAT_180af759c));
  M32((rbp + 0x10)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x54)));
  M32((rbp + 0x20)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x58)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rbp + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x60)));
  M32((rbp + 0x14)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x64)));
  M32((rbp + 0x24)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x68)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rbp + 0x34)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x70)));
  M32((rbp + 0x18)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x74)));
  M32((rbp + 0x28)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x78)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rbp + 0x38)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x80)));
  M32((rbp + 0x1c)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x84)));
  M32((rbp + 0x2c)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x88)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rbp + 0x3c)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x30)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xbu) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0x700u);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx)));
  M8((rsp + 0x30)) = (u8)((u8)0xa0u);
  r8 = (u32)(M32((rsp + 0x30)));
  _mm_storeu_ps(MF((rbp + 0xd0)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  _mm_storeu_ps(MF((rbp + 0xe0)), xmm1);
  rcx = M64((rcx + rdx + 0x8));
  rcx = rcx + rdx;
  rdx = (u32)(M32((u64)ext::DAT_180af7594));
  M64((rsp + 0x20)) = (u64)(rcx);
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)(M32((r15 + 0x4)));
  r14 = (rbp + 0xe0);
  r15 = (rbp + 0x30);
  rbx = (rbp + 0xd0);
  rsi = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675c30));
  r10 = (u32)((u32)0x4u);
  rdx = (rax + 0x8);
L_1803e8261:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsi - 0x10))));
  r15 = (r15 + 0x4);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rsi))));
  rsi = (rsi + 0x4);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rdx - 0x8)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r15 - 0x4))));
  _mm_store_ss(MF((rdx - 0x4)), xmm1);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rdx)), xmm0);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e82af;
  rax = (u32)(M32((rbx)));
  rbx = rbx + (u64)0x4ull;
  M32((rdx + 0x8)) = (u32)((u32)rax);
  rax = (u32)(M32((r14)));
  r14 = r14 + (u64)0x4ull;
  M32((rdx + 0xc)) = (u32)((u32)rax);
L_1803e82af:;
  rax = (u32)((u32)r13);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e82bd;
  rax = (u32)(M32((rdi)));
  rdi = rdi + (u64)0x4ull;
L_1803e82bd:;
  M32((rdx + 0x4)) = (u32)((u32)rax);
  rdx = rdx + (u64)0x20ull;
  { u32 a_ = (u32)r10, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r10 = (u32)(r_); }
  if (!zf) goto L_1803e8261;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_1809cf240;
  r9 = (u32)((u32)r12);
  r8 = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x278));
  r13 = M64((rsp + 0x280));
  r12 = M64((rsp + 0x288));
L_1803e831e:;
  rsi = M64((rsp + 0x290));
L_1803e8326:;
  rcx = M64((rbp + 0xf0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x298ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e7e70)

// FUNCTION: MAIN 0x1803e8370
extern "C" __declspec(safebuffers) void FUN_1803e8370_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp = rsp - (u64)0xd8ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xc0)) = (u64)(rax);
  rbp = M64((rsp + 0x138));
  r13 = (u32)((u32)r9);
  r12 = (u32)((u32)rdx);
  rsi = rcx;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e83f8;
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x70);
  rdi = (u32)((u32)0x2u);
  rsi = rsi - rax;
  rbx = (rsp + 0x70);
L_1803e83d0:;
  rbx = rbx - (u64)0x10ull;
  r8 = (rsi + 0x20);
  r8 = r8 + rbx;
  rdx = (rsp + 0x80);
  rcx = rbx;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (!zf) goto L_1803e83d0;
  goto L_1803e8497;
L_1803e83f8:;
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  r11 = (rsp + 0x50);
  r10 = (u32)(M32((u64)ext::DAT_1809c8bbc));
  rbx = (rsp + 0x70);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rdi = (rsp + 0x74);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799e4));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)r10; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); r10 = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rdx = (rcx + 0x28);
  r9 = (u32)((u32)0x800u);
  r11 = r11 - rsi;
  r9 = (u32)((u32)r9 - (u32)rax);
  rbx = rbx - rsi;
  { u32 a_ = (u32)r9; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); r9 = (u32)(r_); }
  r8 = (u32)((u32)0x2u);
  rdi = rdi - rsi;
L_1803e8450:;
  xmm0 = _mm_load_ss(MF((rdx - 0x10)));
  rdx = (rdx - 0x10);
  xmm1 = _mm_load_ss(MF((rdx - 0x8)));
  rcx = (u32)((u32)r9);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = _mm_load_ss(MF((rdx - 0x4)));
  M32((r11 + rdx)) = (u32)((u32)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u32)((u32)rcx - (u32)rax);
  M32((rbx + rdx - 0x28)) = (u32)((u32)rcx);
  rcx = (u32)((u32)r10);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rcx = (u32)((u32)rcx - (u32)rax);
  M32((rdi + rdx - 0x28)) = (u32)((u32)rcx);
  { u32 a_ = (u32)r8, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (!zf) goto L_1803e8450;
L_1803e8497:;
  rdx = (u32)(M32((rsp + 0x58)));
  M64((rsp + 0xd0)) = (u64)(r15);
  { u32 a_ = (u32)r13, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e84d9;
  { u32 a_ = (u32)r13, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e84d9;
  rax = (u32)((u32)rdx);
  r15 = (u32)((u32)0x400u);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  r15 = (u32)((u32)r15 - (u32)rax);
  r15 = (u32)((u32)r15 & (u32)0xfffu);
  r15 = (u32)((u32)r15 + (u32)0x32u);
  { u32 a_ = (u32)r15, b_ = (u32)0x3ffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803e84e1;
  r15 = (u32)((u32)0x3ffu);
  goto L_1803e84ea;
L_1803e84d9:;
  r15 = (u32)(M32((rsp + 0x130)));
L_1803e84e1:;
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803e869f;
L_1803e84ea:;
  rax = (u32)(M32((rsp + 0x50)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803e869f;
  rcx = (u32)(M32((rsp + 0x60)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803e869f;
  { u32 a_ = (u32)rax, b_ = (u32)0x10000u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803e869f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x10000u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803e869f;
  r8 = (u32)(M32((rsp + 0x54)));
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803e869f;
  r9 = (u32)(M32((rsp + 0x64)));
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803e869f;
  { u32 a_ = (u32)r8, b_ = (u32)0x10000u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803e869f;
  { u32 a_ = (u32)r9, b_ = (u32)0x10000u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803e869f;
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x68)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  M64((rsp + 0x118)) = (u64)(r14);
  M32((rsp + 0x40)) = (u32)((u32)r8);
  M32((rsp + 0x48)) = (u32)((u32)rdx);
  M32((rsp + 0x3c)) = (u32)((u32)rcx);
  M32((rsp + 0x44)) = (u32)((u32)r9);
  M32((rsp + 0x4c)) = (u32)((u32)rax);
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e858f;
  { u8 a_ = M8((rbp)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e858f;
  r8 = (u32)(M32((rbp + 0x2c)));
  rdx = (u32)(M32((rbp + 0x30)));
  goto L_1803e859c;
L_1803e858f:;
  r8 = (u32)(M32((u64)ext::DAT_180af7598));
  rdx = (u32)(M32((u64)ext::DAT_180af7594));
L_1803e859c:;
  r9 = (u32)(M32((u64)ext::DAT_180af759c));
  rcx = (u64)ext::DAT_1809cf240;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)r14);
  rbp = (rsp + 0x48);
  rbx = (u32)((u32)r14);
  rsi = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((r14 + 0x2));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675c30));
  r11 = (u32)((r14 + 0x2));
  r10 = (rax + 0x8);
L_1803e85f0:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsi - 0x8))));
  rbp = (rbp + 0x4);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rsi))));
  rsi = (rsi + 0x4);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((r10 - 0x8)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbp - 0x4))));
  _mm_store_ss(MF((r10 - 0x4)), xmm1);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((r10)), xmm0);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e8642;
  rax = (u32)(M32((rdi)));
  rdi = rdi + (u64)0x4ull;
  M32((r10 + 0x8)) = (u32)((u32)rax);
  rax = (u32)(M32((r14)));
  r14 = r14 + (u64)0x4ull;
  M32((r10 + 0xc)) = (u32)((u32)rax);
L_1803e8642:;
  rax = (u32)((u32)r12);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e8650;
  rax = (u32)(M32((rbx)));
  rbx = rbx + (u64)0x4ull;
L_1803e8650:;
  M32((r10 + 0x4)) = (u32)((u32)rax);
  r10 = r10 + (u64)0x20ull;
  { u32 a_ = (u32)r11, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r11 = (u32)(r_); }
  if (!zf) goto L_1803e85f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_1809cf240;
  r9 = (u32)((u32)r15);
  r8 = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x118));
L_1803e869f:;
  r15 = M64((rsp + 0xd0));
  rcx = M64((rsp + 0xc0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xd8ull;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e8370)

// FUNCTION: MAIN 0x1803e86d0
extern "C" __declspec(safebuffers) void FUN_1803e86d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x10);
  rsp = rsp - (u64)0x110ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp)) = (u64)(rax);
  rax = (u32)((u32)r8);
  r14 = r9;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  r15 = (u32)((u32)r8);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r13 = (u32)((u32)rdx);
  rsi = rcx;
  if (!zf) goto L_1803e8764;
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp - 0x50);
  r12 = (u32)((u32)0x4u);
  rsi = rsi - rax;
  rbx = (rbp - 0x50);
  rdi = (u32)((u32)r12);
L_1803e8740:;
  rbx = rbx - (u64)0x10ull;
  r8 = (rsi + 0x40);
  r8 = r8 + rbx;
  rdx = (rbp - 0x40);
  rcx = rbx;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (!zf) goto L_1803e8740;
  goto L_1803e8807;
L_1803e8764:;
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  r11 = (rsp + 0x70);
  r10 = (u32)(M32((u64)ext::DAT_1809c8bbc));
  rbx = (rbp - 0x50);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rdi = (rbp - 0x4c);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799e4));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)r10; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); r10 = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rdx = (rcx + 0x48);
  r9 = (u32)((u32)0x800u);
  r12 = (u32)((u32)0x4u);
  r9 = (u32)((u32)r9 - (u32)rax);
  r11 = r11 - rsi;
  { u32 a_ = (u32)r9; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); r9 = (u32)(r_); }
  rbx = rbx - rsi;
  rdi = rdi - rsi;
  r8 = (u32)((u32)r12);
L_1803e87c0:;
  xmm0 = _mm_load_ss(MF((rdx - 0x10)));
  rdx = (rdx - 0x10);
  xmm1 = _mm_load_ss(MF((rdx - 0x8)));
  rcx = (u32)((u32)r9);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = _mm_load_ss(MF((rdx - 0x4)));
  M32((r11 + rdx)) = (u32)((u32)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u32)((u32)rcx - (u32)rax);
  M32((rbx + rdx - 0x48)) = (u32)((u32)rcx);
  rcx = (u32)((u32)r10);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rcx = (u32)((u32)rcx - (u32)rax);
  M32((rdi + rdx - 0x48)) = (u32)((u32)rcx);
  { u32 a_ = (u32)r8, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (!zf) goto L_1803e87c0;
L_1803e8807:;
  rdx = (u32)(M32((rsp + 0x78)));
  rcx = (u32)((u32)0x400u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx - (u32)rax);
  rcx = (u32)((u32)rcx & (u32)0xfffu);
  rax = (u32)((rcx + 0x32));
  rcx = (u32)((u32)0x3ffu);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)(!(cf | zf) ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  M32((rsp + 0x34)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x70)));
  M32((rsp + 0x40)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x74)));
  M32((rsp + 0x50)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x80)));
  M32((rsp + 0x44)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x7c)));
  M32((rsp + 0x54)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x78)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rsp + 0x64)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x70)));
  M32((rsp + 0x48)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x6c)));
  M32((rsp + 0x58)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x68)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rsp + 0x68)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x60)));
  M32((rsp + 0x4c)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x5c)));
  M32((rsp + 0x5c)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x58)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rsp + 0x60)) = (u32)((u32)rdx);
  M32((rsp + 0x6c)) = (u32)((u32)rax);
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1803e89d8;
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e88a5;
  { u8 a_ = M8((r14)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e88a5;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1803e88a7;
L_1803e88a5:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1803e88a7:;
  r8 = (u32)(M32((u64)ext::DAT_180af7598));
  rdx = (u32)(M32((u64)ext::DAT_180af7594));
  r9 = (u32)(M32((u64)ext::DAT_180af759c));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e88c7;
  r8 = (u32)(M32((r14 + 0x2c)));
  rdx = (u32)(M32((r14 + 0x30)));
L_1803e88c7:;
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e88d6;
  { u8 a_ = M8((r14)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e88d6;
  r9 = (u32)(M32((r14 + 0x34)));
L_1803e88d6:;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rcx = (u64)ext::DAT_1809cf240;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M64((rsp + 0x20)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)r14);
  r15 = (rsp + 0x60);
  rbx = (u32)((u32)r14);
  rsi = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675c30));
  rcx = (rax + 0x8);
L_1803e8920:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsi - 0x10))));
  r15 = (r15 + 0x4);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rsi))));
  rsi = (rsi + 0x4);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rcx - 0x8)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r15 - 0x4))));
  _mm_store_ss(MF((rcx - 0x4)), xmm1);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rcx)), xmm0);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e896e;
  rax = (u32)(M32((rdi)));
  rdi = rdi + (u64)0x4ull;
  M32((rcx + 0x8)) = (u32)((u32)rax);
  rax = (u32)(M32((r14)));
  r14 = r14 + (u64)0x4ull;
  M32((rcx + 0xc)) = (u32)((u32)rax);
L_1803e896e:;
  rax = (u32)((u32)r13);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e897c;
  rax = (u32)(M32((rbx)));
  rbx = rbx + (u64)0x4ull;
L_1803e897c:;
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rcx = rcx + (u64)0x20ull;
  { u32 a_ = (u32)r12, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r12 = (u32)(r_); }
  if (!zf) goto L_1803e8920;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M32((rbp + 0x70)));
  { u32 a_ = M32((rsp + 0x30)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803e89ab;
  rdi = (u32)(M32((rsp + 0x34)));
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e89ae;
L_1803e89ab:;
  rdi = (u32)(M32((rbp + 0x78)));
L_1803e89ae:;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_1809cf240;
  r9 = (u32)((u32)rdi);
  r8 = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803e89d8:;
  rcx = M64((rbp));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x158));
  rsp = rsp + (u64)0x110ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e86d0)

// FUNCTION: MAIN 0x1803e8a00
extern "C" __declspec(safebuffers) void FUN_1803e8a00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[688];
  u64 rsp = (u64)frame + 440;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rax - 0x68);
  rsp = rsp - (u64)0x150ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  _mm_storeu_ps(MF((rax - 0x68)), xmm10);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x10)) = (u64)(rax);
  rsi = M64((rbp + 0xa8));
  rdi = (rbp - 0x50);
  xmm7 = xmm3;
  xmm6 = xmm2;
  xmm10 = xmm1;
  xmm9 = xmm0;
  rbx = (u32)((u32)0x4u);
L_1803e8a60:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1803e8a60;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x60);
  xmm3 = _mm_load_ss(MF((rbp + 0xa0)));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbp + 0xc0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm3 = xmm7;
  xmm2 = _mm_load_ss(MF((rbp + 0x90)));
  xmm3 = _mm_xor_ps(xmm3, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm1 = xmm2;
  xmm1 = _mm_xor_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rbp - 0x4c)), xmm1);
  _mm_store_ss(MF((rbp - 0x3c)), xmm1);
  _mm_store_ss(MF((rbp - 0x50)), xmm3);
  _mm_store_ss(MF((rbp - 0x48)), xmm6);
  _mm_store_ss(MF((rbp - 0x40)), xmm7);
  _mm_store_ss(MF((rbp - 0x38)), xmm6);
  _mm_store_ss(MF((rbp - 0x30)), xmm3);
  _mm_store_ss(MF((rbp - 0x2c)), xmm2);
  _mm_store_ss(MF((rbp - 0x28)), xmm6);
  _mm_store_ss(MF((rbp - 0x20)), xmm7);
  _mm_store_ss(MF((rbp - 0x1c)), xmm2);
  _mm_store_ss(MF((rbp - 0x18)), xmm6);
  if (zf) goto L_1803e8b15;
  M32((rbp - 0x50)) = (u32)((u32)rbx);
  M32((rbp - 0x30)) = (u32)((u32)rbx);
L_1803e8b15:;
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x30);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x30);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x30);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x30);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1809c8bc4));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8bcc));
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm10;
  rcx = (rsp + 0x50);
  xmm1 = xmm9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x30);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x30);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x30);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x30);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbp + 0xb8)));
  rdx = (u32)(M32((rbp + 0x98)));
  rcx = (rbp - 0x50);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = rsi;
  rax = (u32)(M32((rbp + 0xb0)));
  r8 = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x10));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x150);
  rbx = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e8a00)

// FUNCTION: MAIN 0x1803e8d00
extern "C" __declspec(safebuffers) void FUN_1803e8d00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[720];
  u64 rsp = (u64)frame + 472;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x70);
  rsp = rsp - (u64)0x170ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x30)) = (u64)(rax);
  rax = M64((rbp + 0xd0));
  rbx = M64((rbp + 0xb0));
  M64((r11 + 0x10)) = (u64)(rsi);
  M64((r11 - 0x20)) = (u64)(r12);
  M64((r11 - 0x28)) = (u64)(r13);
  r13 = (u32)((u32)rdx);
  M64((r11 - 0x30)) = (u64)(r14);
  r14 = rcx;
  M64((r11 - 0x38)) = (u64)(r15);
  r15 = M64((rbp + 0xc8));
  M64((rsp + 0x48)) = (u64)(r9);
  M32((rsp + 0x34)) = (u32)((u32)r8);
  M64((rsp + 0x40)) = (u64)(rax);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e8db4;
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp - 0x20);
  r12 = (u32)((u32)0x4u);
  r14 = r14 - rax;
  rdi = (rbp - 0x20);
  rsi = (u32)((u32)r12);
L_1803e8d90:;
  rdi = rdi - (u64)0x10ull;
  r8 = (r14 + 0x40);
  r8 = r8 + rdi;
  rdx = (rbp - 0x10);
  rcx = rdi;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (!zf) goto L_1803e8d90;
  goto L_1803e8e57;
L_1803e8db4:;
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  r11 = (rbp - 0x60);
  r10 = (u32)(M32((u64)ext::DAT_1809c8bbc));
  rdi = (rbp - 0x20);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rsi = (rbp - 0x1c);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799e4));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)r10; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); r10 = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rdx = (rcx + 0x48);
  r9 = (u32)((u32)0x800u);
  r12 = (u32)((u32)0x4u);
  r9 = (u32)((u32)r9 - (u32)rax);
  r11 = r11 - r14;
  { u32 a_ = (u32)r9; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); r9 = (u32)(r_); }
  rdi = rdi - r14;
  rsi = rsi - r14;
  r8 = (u32)((u32)r12);
L_1803e8e10:;
  xmm0 = _mm_load_ss(MF((rdx - 0x10)));
  rdx = (rdx - 0x10);
  xmm1 = _mm_load_ss(MF((rdx - 0x8)));
  rcx = (u32)((u32)r9);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = _mm_load_ss(MF((rdx - 0x4)));
  M32((r11 + rdx)) = (u32)((u32)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u32)((u32)rcx - (u32)rax);
  M32((rdi + rdx - 0x48)) = (u32)((u32)rcx);
  rcx = (u32)((u32)r10);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rcx = (u32)((u32)rcx - (u32)rax);
  M32((rsi + rdx - 0x48)) = (u32)((u32)rcx);
  { u32 a_ = (u32)r8, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (!zf) goto L_1803e8e10;
L_1803e8e57:;
  r11 = (u32)(M32((rbp - 0x58)));
  rcx = (u32)((u32)0x400u);
  rdi = (u32)(M32((rbp - 0x48)));
  rax = (u32)((u32)r11);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806af470));
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_180679980));
  rdx = (u32)(M32((rbp - 0x60)));
  r8 = (u32)(M32((rbp - 0x5c)));
  r9 = (u32)(M32((rbp - 0x50)));
  r10 = (u32)(M32((rbp - 0x4c)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx - (u32)rax);
  M32((rsp + 0x70)) = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffu);
  M32((rbp - 0x80)) = (u32)((u32)r8);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  M32((rsp + 0x74)) = (u32)((u32)r9);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm1);
  rax = (u32)((rcx + 0x32));
  M32((rbp - 0x7c)) = (u32)((u32)r10);
  rcx = (u32)((u32)0x3ffu);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)(!(cf | zf) ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)r11; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); r11 = (u32)(r_); }
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x40)));
  M32((rsp + 0x78)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x3c)));
  M32((rbp - 0x78)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x38)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rbp - 0x68)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x30)));
  M32((rsp + 0x7c)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x2c)));
  M32((rbp - 0x74)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x28)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdi = (u32)(r_); }
  M32((rbp - 0x70)) = (u32)((u32)r11);
  M32((rbp - 0x6c)) = (u32)((u32)rdi);
  M32((rbp - 0x64)) = (u32)((u32)rax);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e9074;
  rcx = (u32)(M32((rbx)));
  _mm_storeu_ps(MF((rsp + 0x140)), xmm6);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e8f55;
  xmm6 = _mm_load_ss(MF((rbx + 0x8)));
  xmm5 = _mm_load_ss(MF((rbx + 0x4)));
  xmm4 = xmm6;
  xmm3 = _mm_load_ss(MF((rbx + 0xc)));
  xmm0 = _mm_load_ss(MF((rbx + 0x10)));
  _mm_store_ss(MF((rsp + 0x50)), xmm5);
  _mm_store_ss(MF((rsp + 0x60)), xmm6);
  _mm_store_ss(MF((rsp + 0x54)), xmm3);
  _mm_store_ss(MF((rsp + 0x64)), xmm6);
  _mm_store_ss(MF((rsp + 0x58)), xmm5);
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
  _mm_store_ss(MF((rsp + 0x5c)), xmm3);
  _mm_store_ss(MF((rsp + 0x6c)), xmm0);
  goto L_1803e8f6d;
L_1803e8f55:;
  xmm4 = _mm_load_ss(MF((rsp + 0x64)));
  xmm6 = _mm_load_ss(MF((rsp + 0x60)));
  xmm3 = _mm_load_ss(MF((rsp + 0x54)));
  xmm5 = _mm_load_ss(MF((rsp + 0x50)));
L_1803e8f6d:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e8fca;
  xmm0 = _mm_load_ss(MF((rbx + 0x14)));
  xmm1 = _mm_load_ss(MF((rbx + 0x18)));
  xmm5 = _mm_load_ss(MF((rbx + 0x4)));
  xmm6 = _mm_load_ss(MF((rbx + 0x8)));
  xmm3 = _mm_load_ss(MF((rbx + 0xc)));
  xmm4 = _mm_load_ss(MF((rbx + 0x10)));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x1c)));
  _mm_store_ss(MF((rsp + 0x68)), xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0x20)));
  _mm_store_ss(MF((rsp + 0x5c)), xmm0);
  _mm_store_ss(MF((rsp + 0x6c)), xmm1);
  _mm_store_ss(MF((rsp + 0x50)), xmm5);
  _mm_store_ss(MF((rsp + 0x60)), xmm6);
  _mm_store_ss(MF((rsp + 0x54)), xmm3);
  _mm_store_ss(MF((rsp + 0x64)), xmm4);
L_1803e8fca:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e902f;
  rax = (u32)((u32)r9);
  M32((rbp - 0x6c)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax - (u32)rdx);
  xmm3 = _mm_sub_ss(xmm3, xmm5);
  xmm4 = _mm_sub_ss(xmm4, xmm6);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0x24))));
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rbx + 0x28))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_add_ss(xmm3, xmm5);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x24))));
  xmm4 = _mm_add_ss(xmm4, xmm6);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  _mm_store_ss(MF((rsp + 0x54)), xmm3);
  rax = (u32)((u32)rax + (u32)rdx);
  _mm_store_ss(MF((rsp + 0x64)), xmm4);
  M32((rsp + 0x74)) = (u32)((u32)rax);
  rax = (u32)((u32)r10);
  rax = (u32)((u32)rax - (u32)r8);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x28))));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rax = (u32)((u32)rax + (u32)r8);
  M32((rbp - 0x7c)) = (u32)((u32)rax);
L_1803e902f:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x140)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e9074;
  rdx = (u32)((u32)rdx - (u32)r9);
  M32((rbp - 0x70)) = (u32)((u32)r11);
  r8 = (u32)((u32)r8 - (u32)r10);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x24))));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  rax = (u32)((u32)rax + (u32)r9);
  M32((rsp + 0x70)) = (u32)((u32)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x28))));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rax = (u32)((u32)rax + (u32)r10);
  M32((rbp - 0x80)) = (u32)((u32)rax);
L_1803e9074:;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e908e;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e908e;
  { u8 a_ = M8((rbx)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e908e;
  r8 = (u32)(M32((rbx + 0x2c)));
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)(M32((rbx + 0x30)));
  goto L_1803e90ad;
L_1803e908e:;
  rdx = (u32)(M32((u64)ext::DAT_180af7594));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rcx);
  r8 = (u32)(M32((u64)ext::DAT_180af7598));
  M32((rsp + 0x30)) = (u32)((u32)rdx);
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e90b1;
  r8 = (u32)(M32((r15)));
  rdx = (u32)(M32((r15 + 0x4)));
L_1803e90ad:;
  M32((rsp + 0x30)) = (u32)((u32)rdx);
L_1803e90b1:;
  r9 = M64((rsp + 0x40));
  rax = (u64)ext::DAT_180af759c;
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rax = !zf ? r9 : rax;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e90d2;
  r8 = (u32)(M32((r15)));
  rdx = (u32)(M32((r15 + 0x4)));
  goto L_1803e90dd;
L_1803e90d2:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e90e1;
  r8 = (u32)(M32((rbx + 0x2c)));
  rdx = (u32)(M32((rbx + 0x30)));
L_1803e90dd:;
  M32((rsp + 0x30)) = (u32)((u32)rdx);
L_1803e90e1:;
  rcx = M64((rbp + 0xd8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e9122;
  { u32 a_ = M32((rcx)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803e9108;
  { u32 a_ = (u32)rdx; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)0xfffau);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx & (u16)rcx);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx | (u16)0xau);
  M16((rsp + 0x32)) = (u16)((u16)rdx);
  goto L_1803e911e;
L_1803e9108:;
  rcx = (u32)(M16((rsp + 0x32)));
  rdx = (u32)((u32)0xfff5u);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rdx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)0x5u);
  M16((rsp + 0x32)) = (u16)((u16)rcx);
L_1803e911e:;
  rdx = (u32)(M32((rsp + 0x30)));
L_1803e9122:;
  rcx = M64((rsp + 0x48));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r9 = (u32)(M32((rax)));
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M64((rsp + 0x20)) = (u64)(rcx);
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (rsp + 0x60);
  rdi = (rsp + 0x50);
  r15 = (rbp - 0x70);
  rsi = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675c30));
  rcx = (rax + 0x8);
L_1803e9171:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsi - 0x10))));
  r15 = (r15 + 0x4);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rsi))));
  rsi = (rsi + 0x4);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rcx - 0x8)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r15 - 0x4))));
  _mm_store_ss(MF((rcx - 0x4)), xmm1);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rcx)), xmm0);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e91bf;
  rax = (u32)(M32((rdi)));
  rdi = rdi + (u64)0x4ull;
  M32((rcx + 0x8)) = (u32)((u32)rax);
  rax = (u32)(M32((r14)));
  r14 = r14 + (u64)0x4ull;
  M32((rcx + 0xc)) = (u32)((u32)rax);
L_1803e91bf:;
  rax = (u32)((u32)r13);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e91cd;
  rax = (u32)(M32((rbx)));
  rbx = rbx + (u64)0x4ull;
L_1803e91cd:;
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rcx = rcx + (u64)0x20ull;
  { u32 a_ = (u32)r12, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r12 = (u32)(r_); }
  if (!zf) goto L_1803e9171;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsp + 0x34)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)(M32((rbp + 0xb8)));
  r15 = M64((rsp + 0x150));
  r14 = M64((rsp + 0x158));
  r13 = M64((rsp + 0x160));
  r12 = M64((rsp + 0x168));
  rsi = M64((rsp + 0x198));
  if (!zf) goto L_1803e9227;
  rdi = (u32)(M32((rsp + 0x38)));
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e922d;
L_1803e9227:;
  rdi = (u32)(M32((rbp + 0xc0)));
L_1803e922d:;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_1809cf240;
  r9 = (u32)((u32)rdi);
  r8 = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x170ull;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e8d00)

// FUNCTION: MAIN 0x1803e9270
extern "C" __declspec(safebuffers) void FUN_1803e9270_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[720];
  u64 rsp = (u64)frame + 472;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x70);
  rsp = rsp - (u64)0x170ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  _mm_storeu_ps(MF((rax - 0x68)), xmm10);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x10)) = (u64)(rax);
  rsi = M64((rbp + 0xc0));
  rdi = (rbp - 0x30);
  r14 = M64((rbp + 0xd0));
  xmm8 = xmm3;
  xmm7 = xmm2;
  xmm10 = xmm1;
  xmm9 = xmm0;
  rbx = (u32)((u32)0x4u);
L_1803e92d6:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1803e92d6;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x80);
  xmm3 = _mm_load_ss(MF((rbp + 0xc8)));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp + 0xb0)));
  r8 = (rbp - 0x70);
  xmm1 = xmm2;
  _mm_store_ss(MF((rbp - 0x28)), xmm7);
  xmm1 = _mm_xor_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rdx = (rsp + 0x50);
  xmm3 = xmm8;
  _mm_store_ss(MF((rbp - 0x2c)), xmm1);
  xmm3 = _mm_xor_ps(xmm3, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rcx = (rbp - 0x30);
  _mm_store_ss(MF((rbp - 0x1c)), xmm1);
  _mm_store_ss(MF((rbp - 0x30)), xmm3);
  _mm_store_ss(MF((rbp - 0x20)), xmm8);
  _mm_store_ss(MF((rbp - 0x18)), xmm7);
  _mm_store_ss(MF((rbp - 0x10)), xmm3);
  _mm_store_ss(MF((rbp - 0xc)), xmm2);
  _mm_store_ss(MF((rbp - 0x8)), xmm7);
  _mm_store_ss(MF((rbp)), xmm8);
  _mm_store_ss(MF((rbp + 0x4)), xmm2);
  _mm_store_ss(MF((rbp + 0x8)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x70);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x70);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x70);
  rdx = (rsp + 0x50);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1809c8bc4));
  rcx = (rsp + 0x60);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c8bcc));
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm10;
  rcx = (rsp + 0x70);
  xmm1 = xmm9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x50);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbp + 0xb8)));
  r8 = (u32)((rbx + 0x1));
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (rbp - 0x30);
  M64((rsp + 0x48)) = (u64)(rax);
  r9 = rsi;
  M64((rsp + 0x40)) = (u64)(rax);
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (u32)(M32((rbp + 0xe0)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0xd8)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M64((rsp + 0x20)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e8d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x10));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x170);
  rbx = M64((r11 + 0x30));
  rsi = M64((r11 + 0x38));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e9270)

// FUNCTION: MAIN 0x1803e9580
extern "C" __declspec(safebuffers) void FUN_1803e9580_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x20);
  rsp = rsp - (u64)0x120ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x10)) = (u64)(rax);
  r15 = M64((rbp + 0x88));
  rdi = rdx;
  r13 = M64((rbp + 0x90));
  r14 = rcx;
  M32((rsp + 0x30)) = (u32)((u32)r9);
  M32((rsp + 0x34)) = (u32)((u32)r8);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e9624;
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp - 0x40);
  r12 = (u32)((u32)0x4u);
  r14 = r14 - rax;
  rbx = (rbp - 0x40);
  rsi = (u32)((u32)r12);
L_1803e9600:;
  rbx = rbx - (u64)0x10ull;
  r8 = (r14 + 0x40);
  r8 = r8 + rbx;
  rdx = (rbp - 0x30);
  rcx = rbx;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (!zf) goto L_1803e9600;
  goto L_1803e96c7;
L_1803e9624:;
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  r11 = (rbp - 0x80);
  r10 = (u32)(M32((u64)ext::DAT_1809c8bbc));
  rbx = (rbp - 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rsi = (rbp - 0x3c);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799e4));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)r10; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); r10 = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rdx = (rcx + 0x48);
  r9 = (u32)((u32)0x800u);
  r12 = (u32)((u32)0x4u);
  r9 = (u32)((u32)r9 - (u32)rax);
  r11 = r11 - r14;
  { u32 a_ = (u32)r9; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); r9 = (u32)(r_); }
  rbx = rbx - r14;
  rsi = rsi - r14;
  r8 = (u32)((u32)r12);
L_1803e9680:;
  xmm0 = _mm_load_ss(MF((rdx - 0x10)));
  rdx = (rdx - 0x10);
  xmm1 = _mm_load_ss(MF((rdx - 0x8)));
  rcx = (u32)((u32)r9);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = _mm_load_ss(MF((rdx - 0x4)));
  M32((r11 + rdx)) = (u32)((u32)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u32)((u32)rcx - (u32)rax);
  M32((rbx + rdx - 0x48)) = (u32)((u32)rcx);
  rcx = (u32)((u32)r10);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rcx = (u32)((u32)rcx - (u32)rax);
  M32((rsi + rdx - 0x48)) = (u32)((u32)rcx);
  { u32 a_ = (u32)r8, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (!zf) goto L_1803e9680;
L_1803e96c7:;
  rdx = (u32)(M32((rbp - 0x78)));
  rcx = (u32)((u32)0x400u);
  r8 = (u32)(M32((u64)ext::DAT_180af7598));
  rax = (u32)((u32)rdx);
  r9 = (u32)(M32((u64)ext::DAT_180af759c));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx - (u32)rax);
  rcx = (u32)((u32)rcx & (u32)0xfffu);
  rax = (u32)((rcx + 0x32));
  rcx = (u32)((u32)0x3ffu);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)(!(cf | zf) ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x80)));
  M32((rsp + 0x48)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x7c)));
  M32((rsp + 0x58)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x70)));
  M32((rsp + 0x4c)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x6c)));
  M32((rsp + 0x5c)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x68)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rsp + 0x6c)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x60)));
  M32((rsp + 0x50)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x5c)));
  M32((rsp + 0x60)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x58)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rsp + 0x70)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x50)));
  M32((rsp + 0x54)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x4c)));
  M32((rsp + 0x64)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rsp + 0x68)) = (u32)((u32)rdx);
  rdx = (u32)(M32((u64)ext::DAT_180af7594));
  M32((rsp + 0x74)) = (u32)((u32)rax);
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e976a;
  r8 = (u32)(M32((r15)));
  rdx = (u32)(M32((r15 + 0x4)));
L_1803e976a:;
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e9773;
  r9 = (u32)(M32((r13)));
L_1803e9773:;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e977f;
  r8 = (u32)(M32((r15)));
  rdx = (u32)(M32((r15 + 0x4)));
L_1803e977f:;
  r13 = (u32)((u32)r13 ^ (u32)r13);
  rcx = (u64)ext::DAT_1809cf240;
  M32((rsp + 0x28)) = (u32)((u32)r13);
  M64((rsp + 0x20)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r13);
  r15 = (rsp + 0x68);
  rbx = (u32)((u32)r13);
  rsi = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675c30));
  rcx = (rax + 0x8);
L_1803e97d0:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsi - 0x10))));
  r15 = (r15 + 0x4);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rsi))));
  rsi = (rsi + 0x4);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rcx - 0x8)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((r15 - 0x4))));
  _mm_store_ss(MF((rcx - 0x4)), xmm1);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rcx)), xmm0);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e981e;
  rax = (u32)(M32((rbx)));
  rbx = rbx + (u64)0x4ull;
  M32((rcx + 0x8)) = (u32)((u32)rax);
  rax = (u32)(M32((r14)));
  r14 = r14 + (u64)0x4ull;
  M32((rcx + 0xc)) = (u32)((u32)rax);
L_1803e981e:;
  rax = (u32)((u32)r13);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e982c;
  rax = (u32)(M32((rdi)));
  rdi = rdi + (u64)0x4ull;
L_1803e982c:;
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rcx = rcx + (u64)0x20ull;
  { u32 a_ = (u32)r12, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r12 = (u32)(r_); }
  if (!zf) goto L_1803e97d0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M32((rsp + 0x30)));
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e9861;
  { u32 a_ = (u32)rbx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e9861;
  rdi = (u32)(M32((rsp + 0x38)));
  { u32 a_ = M32((rsp + 0x34)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e9867;
L_1803e9861:;
  rdi = (u32)(M32((rbp + 0x80)));
L_1803e9867:;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_1809cf240;
  r9 = (u32)((u32)rdi);
  r8 = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x10));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x168));
  rsp = rsp + (u64)0x120ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e9580)

// FUNCTION: MAIN 0x1803e98c0
extern "C" __declspec(safebuffers) void FUN_1803e98c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[720];
  u64 rsp = (u64)frame + 472;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x70);
  rsp = rsp - (u64)0x170ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x30)) = (u64)(rax);
  M64((r11 + 0x18)) = (u64)(rsi);
  M64((r11 - 0x20)) = (u64)(rdi);
  rdi = M64((rbp + 0xb0));
  M64((r11 - 0x28)) = (u64)(r12);
  r12 = (u32)((u32)r8);
  M64((r11 - 0x30)) = (u64)(r13);
  r13 = r9;
  M64((r11 - 0x38)) = (u64)(r14);
  r14 = rcx;
  rcx = (u64)ext::DAT_1808909c0;
  M64((rsp + 0x48)) = (u64)(rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180169040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)(M32((rbp + 0xb8)));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r15 = (u32)(!zf ? (u32)rcx : (u32)r15);
  { u32 a_ = (u32)r12, b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803e9974;
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp - 0x20);
  r14 = r14 - rax;
  rsi = (u32)((r12 + 0x4));
  rbx = (rbp - 0x20);
L_1803e9950:;
  rbx = rbx - (u64)0x10ull;
  r8 = (r14 + 0x40);
  r8 = r8 + rbx;
  rdx = (rbp - 0x10);
  rcx = rbx;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (!zf) goto L_1803e9950;
  goto L_1803e9a17;
L_1803e9974:;
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  r11 = (rbp - 0x60);
  r10 = (u32)(M32((u64)ext::DAT_1809c8bbc));
  rbx = (rbp - 0x20);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rsi = (rbp - 0x1c);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799e4));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)r10; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); r10 = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rdx = (r14 + 0x48);
  r9 = (u32)((u32)0x800u);
  r11 = r11 - r14;
  r9 = (u32)((u32)r9 - (u32)rax);
  rbx = rbx - r14;
  { u32 a_ = (u32)r9; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); r9 = (u32)(r_); }
  r8 = (u32)((u32)0x4u);
  rsi = rsi - r14;
L_1803e99d0:;
  xmm0 = _mm_load_ss(MF((rdx - 0x10)));
  rdx = (rdx - 0x10);
  xmm1 = _mm_load_ss(MF((rdx - 0x8)));
  rcx = (u32)((u32)r9);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = _mm_load_ss(MF((rdx - 0x4)));
  M32((r11 + rdx)) = (u32)((u32)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u32)((u32)rcx - (u32)rax);
  M32((rbx + rdx - 0x48)) = (u32)((u32)rcx);
  rcx = (u32)((u32)r10);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rcx = (u32)((u32)rcx - (u32)rax);
  M32((rsi + rdx - 0x48)) = (u32)((u32)rcx);
  { u32 a_ = (u32)r8, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (!zf) goto L_1803e99d0;
L_1803e9a17:;
  rdx = (u32)(M32((rbp - 0x58)));
  rbx = (u32)((u32)0x400u);
  r14 = M64((rsp + 0x150));
  rax = (u32)((u32)rdx);
  rsi = M64((rsp + 0x1a0));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rbx = (u32)((u32)rbx - (u32)rax);
  rax = (u32)((u32)0x3ffu);
  rbx = (u32)((u32)rbx & (u32)0xfffu);
  rbx = (u32)((u32)rbx + (u32)0x32u);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rbx = (u32)(!(cf | zf) ? (u32)rax : (u32)rbx);
  { u32 a_ = M32((u64)ext::DAT_180892bc8), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(M32((rbp - 0x60)));
  M32((rsp + 0x70)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x5c)));
  M32((rbp - 0x80)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x50)));
  M32((rsp + 0x74)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x4c)));
  M32((rbp - 0x7c)) = (u32)((u32)rax);
  if (!zf) goto L_1803e9aa9;
  rax = (u32)(M32((rbp - 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rbp - 0x6c)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x40)));
  M32((rsp + 0x78)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x3c)));
  M32((rbp - 0x78)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x38)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rbp - 0x68)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x30)));
  M32((rsp + 0x7c)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x2c)));
  M32((rbp - 0x74)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x28)));
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rbp - 0x64)) = (u32)((u32)rax);
  M32((rbp - 0x70)) = (u32)((u32)rdx);
  goto L_1803e9ad3;
L_1803e9aa9:;
  rax = (u32)(M32((rbp - 0x40)));
  M32((rsp + 0x78)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x3c)));
  M32((rbp - 0x78)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x30)));
  M32((rsp + 0x7c)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x2c)));
  M32((rbp - 0x74)) = (u32)((u32)rax);
  M64((rbp - 0x70)) = (u64)((u64)0xffffffffffffffffull);
  M64((rbp - 0x68)) = (u64)((u64)0xffffffffffffffffull);
L_1803e9ad3:;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm3 = _mm_load_ss(MF((rbp + 0xc8)));
  xmm2 = _mm_load_ss(MF((rbp + 0xd0)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806af470));
  xmm3 = _mm_add_ss(xmm3, xmm1);
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  _mm_store_ss(MF((rsp + 0x60)), xmm3);
  xmm5 = xmm3;
  _mm_store_ss(MF((rsp + 0x64)), xmm3);
  _mm_store_ss(MF((rsp + 0x68)), xmm2);
  _mm_store_ss(MF((rsp + 0x6c)), xmm2);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e9cd3;
  rcx = (u32)(M32((rdi)));
  _mm_storeu_ps(MF((rsp + 0x140)), xmm6);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e9b98;
  xmm3 = _mm_load_ss(MF((rdi + 0x8)));
  xmm6 = _mm_load_ss(MF((rdi + 0x4)));
  xmm5 = xmm3;
  xmm4 = _mm_load_ss(MF((rdi + 0xc)));
  xmm0 = _mm_load_ss(MF((rdi + 0x10)));
  _mm_store_ss(MF((rsp + 0x50)), xmm6);
  _mm_store_ss(MF((rsp + 0x60)), xmm3);
  _mm_store_ss(MF((rsp + 0x54)), xmm4);
  _mm_store_ss(MF((rsp + 0x64)), xmm3);
  _mm_store_ss(MF((rsp + 0x58)), xmm6);
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
  _mm_store_ss(MF((rsp + 0x5c)), xmm4);
  _mm_store_ss(MF((rsp + 0x6c)), xmm0);
  goto L_1803e9ba4;
L_1803e9b98:;
  xmm4 = _mm_load_ss(MF((rsp + 0x54)));
  xmm6 = _mm_load_ss(MF((rsp + 0x50)));
L_1803e9ba4:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e9c01;
  xmm0 = _mm_load_ss(MF((rdi + 0x14)));
  xmm1 = _mm_load_ss(MF((rdi + 0x18)));
  xmm6 = _mm_load_ss(MF((rdi + 0x4)));
  xmm3 = _mm_load_ss(MF((rdi + 0x8)));
  xmm4 = _mm_load_ss(MF((rdi + 0xc)));
  xmm5 = _mm_load_ss(MF((rdi + 0x10)));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1c)));
  _mm_store_ss(MF((rsp + 0x68)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0x20)));
  _mm_store_ss(MF((rsp + 0x5c)), xmm0);
  _mm_store_ss(MF((rsp + 0x6c)), xmm1);
  _mm_store_ss(MF((rsp + 0x50)), xmm6);
  _mm_store_ss(MF((rsp + 0x60)), xmm3);
  _mm_store_ss(MF((rsp + 0x54)), xmm4);
  _mm_store_ss(MF((rsp + 0x64)), xmm5);
L_1803e9c01:;
  r9 = (u32)(M32((rbp - 0x4c)));
  r10 = (u32)(M32((rbp - 0x50)));
  rdx = (u32)(M32((rbp - 0x5c)));
  r8 = (u32)(M32((rbp - 0x60)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e9c7b;
  rax = (u32)((u32)r10);
  xmm4 = _mm_sub_ss(xmm4, xmm6);
  rax = (u32)((u32)rax - (u32)r8);
  xmm5 = _mm_sub_ss(xmm5, xmm3);
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rdi + 0x24))));
  xmm5 = _mm_mul_ss(xmm5, _mm_load_ss(MF((rdi + 0x28))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm4 = _mm_add_ss(xmm4, xmm6);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm5 = _mm_add_ss(xmm5, xmm3);
  _mm_store_ss(MF((rsp + 0x54)), xmm4);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x24))));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  _mm_store_ss(MF((rsp + 0x64)), xmm5);
  rax = (u32)((u32)rax + (u32)r8);
  M32((rsp + 0x74)) = (u32)((u32)rax);
  rax = (u32)((u32)r9);
  rax = (u32)((u32)rax - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x28))));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rax = (u32)((u32)rax + (u32)rdx);
  M32((rbp - 0x7c)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rbp - 0x6c)) = (u32)((u32)rax);
L_1803e9c7b:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x140)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e9cc5;
  r8 = (u32)((u32)r8 - (u32)r10);
  rdx = (u32)((u32)rdx - (u32)r9);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x24))));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  rax = (u32)((u32)rax + (u32)r10);
  M32((rsp + 0x70)) = (u32)((u32)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x28))));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rax = (u32)((u32)rax + (u32)r9);
  M32((rbp - 0x80)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x58)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rbp - 0x70)) = (u32)((u32)rax);
L_1803e9cc5:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e9cd3;
  r8 = (u32)(M32((rdi + 0x2c)));
  rdx = (u32)(M32((rdi + 0x30)));
  goto L_1803e9cf4;
L_1803e9cd3:;
  rax = (u32)(M32((rsp + 0x40)));
  rdx = (u32)(M32((u64)ext::DAT_1807a8bd8));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xbu) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rax | (u32)0x700u);
  M32((rsp + 0x40)) = (u32)((u32)rax);
  M8((rsp + 0x40)) = (u8)((u8)0xa0u);
  r8 = (u32)(M32((rsp + 0x40)));
L_1803e9cf4:;
  r9 = (u32)(M32((u64)ext::DAT_180af759c));
  rcx = (u64)ext::DAT_1809cf240;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x60);
  M64((rsp + 0x38)) = (u64)(rax);
  r9 = (rbp - 0x70);
  rax = (rsp + 0x50);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (rbp - 0x80);
  rax = M64((rsp + 0x48));
  rdx = (rsp + 0x70);
  M64((rsp + 0x28)) = (u64)(rax);
  rcx = (u32)((rdi + 0x4));
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = M64((rsp + 0x158));
  { u32 a_ = (u32)r12, b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r12 = M64((rsp + 0x160));
  rdi = M64((rsp + 0x168));
  if (!zf) goto L_1803e9d6c;
  { u32 a_ = (u32)r15, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803e9d72;
L_1803e9d6c:;
  rbx = (u32)(M32((rbp + 0xc0)));
L_1803e9d72:;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_1809cf240;
  r9 = (u32)((u32)rbx);
  r8 = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x170ull;
  r15 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e98c0)

// FUNCTION: MAIN 0x1803e9dc0
extern "C" __declspec(safebuffers) void FUN_1803e9dc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rbp = (r11 - 0x2f);
  rsp = rsp - (u64)0xc0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x19)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  r13 = r9;
  r10 = M64((rbp + 0x57));
  r12 = (u32)((u32)rdx);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rdx = (u32)((s32)rax >> 31);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799e4));
  rax = (u32)((u32)rax - (u32)rdx);
  M64((r11 + 0x8)) = (u64)(rbx);
  rdx = (rcx + 0x28);
  rbx = (u32)(M32((u64)ext::DAT_1809c8bbc));
  r9 = (u32)((u32)0x800u);
  M64((r11 + 0x10)) = (u64)(rsi);
  r8 = (u32)((u32)0x2u);
  M64((r11 + 0x18)) = (u64)(rdi);
  rsi = (rbp - 0x29);
  M64((r11 - 0x20)) = (u64)(r14);
  rdi = (rbp - 0x49);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  r14 = (rbp - 0x25);
  r9 = (u32)((u32)r9 - (u32)rax);
  M64((r11 - 0x28)) = (u64)(r15);
  r11 = M64((rbp + 0x6f));
  rdi = rdi - rcx;
  r15 = M64((rbp + 0x77));
  rsi = rsi - rcx;
  { u32 a_ = (u32)r9; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); r9 = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  r14 = r14 - rcx;
L_1803e9e60:;
  xmm0 = _mm_load_ss(MF((rdx - 0x10)));
  rdx = (rdx - 0x10);
  xmm1 = _mm_load_ss(MF((rdx - 0x8)));
  rcx = (u32)((u32)r9);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = _mm_load_ss(MF((rdx - 0x4)));
  M32((rdi + rdx)) = (u32)((u32)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u32)((u32)rcx - (u32)rax);
  M32((rsi + rdx - 0x28)) = (u32)((u32)rcx);
  rcx = (u32)((u32)rbx);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rcx = (u32)((u32)rcx - (u32)rax);
  M32((r14 + rdx - 0x28)) = (u32)((u32)rcx);
  { u32 a_ = (u32)r8, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (!zf) goto L_1803e9e60;
  r8 = (u32)(M32((rbp - 0x41)));
  r9 = (u32)(M32((rbp - 0x31)));
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806af470));
  rcx = (u32)(M32((rbp - 0x49)));
  rdx = (u32)(M32((rbp - 0x45)));
  rdi = (u32)(M32((rbp - 0x39)));
  rsi = (u32)(M32((rbp - 0x35)));
  r14 = M64((rsp + 0xb8));
  { u32 a_ = (u32)r8; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = (u32)r9; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); r9 = (u32)(r_); }
  M32((rbp - 0x61)) = (u32)((u32)rcx);
  M32((rbp - 0x59)) = (u32)((u32)rdx);
  M32((rbp - 0x51)) = (u32)((u32)r8);
  M32((rbp - 0x5d)) = (u32)((u32)rdi);
  M32((rbp - 0x55)) = (u32)((u32)rsi);
  M32((rbp - 0x4d)) = (u32)((u32)r9);
  _mm_storeu_ps(MF((rbp - 0x71)), xmm0);
  { u64 a_ = r10, b_ = r10; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e9fe8;
  rbx = (u32)(M32((r10)));
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e9f30;
  xmm5 = _mm_load_ss(MF((r10 + 0x4)));
  xmm6 = _mm_load_ss(MF((r10 + 0x8)));
  xmm3 = _mm_load_ss(MF((r10 + 0xc)));
  xmm4 = _mm_load_ss(MF((r10 + 0x10)));
  _mm_store_ss(MF((rbp - 0x71)), xmm5);
  _mm_store_ss(MF((rbp - 0x69)), xmm6);
  _mm_store_ss(MF((rbp - 0x6d)), xmm3);
  _mm_store_ss(MF((rbp - 0x65)), xmm4);
  goto L_1803e9f44;
L_1803e9f30:;
  xmm4 = _mm_load_ss(MF((rbp - 0x65)));
  xmm6 = _mm_load_ss(MF((rbp - 0x69)));
  xmm3 = _mm_load_ss(MF((rbp - 0x6d)));
  xmm5 = _mm_load_ss(MF((rbp - 0x71)));
L_1803e9f44:;
  { u8 a_ = (u8)rbx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e9fa7;
  rax = (u32)((u32)rdi);
  M32((rbp - 0x4d)) = (u32)((u32)r9);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm3 = _mm_sub_ss(xmm3, xmm5);
  xmm4 = _mm_sub_ss(xmm4, xmm6);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r10 + 0x24))));
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((r10 + 0x28))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_add_ss(xmm3, xmm5);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r10 + 0x24))));
  xmm4 = _mm_add_ss(xmm4, xmm6);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  _mm_store_ss(MF((rbp - 0x6d)), xmm3);
  rax = (u32)((u32)rax + (u32)rcx);
  _mm_store_ss(MF((rbp - 0x65)), xmm4);
  M32((rbp - 0x5d)) = (u32)((u32)rax);
  rax = (u32)((u32)rsi);
  rax = (u32)((u32)rax - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r10 + 0x28))));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rax = (u32)((u32)rax + (u32)rdx);
  M32((rbp - 0x55)) = (u32)((u32)rax);
L_1803e9fa7:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  { u8 a_ = (u8)rbx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803e9fe8;
  rcx = (u32)((u32)rcx - (u32)rdi);
  M32((rbp - 0x51)) = (u32)((u32)r8);
  rdx = (u32)((u32)rdx - (u32)rsi);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r10 + 0x24))));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  rax = (u32)((u32)rax + (u32)rdi);
  M32((rbp - 0x61)) = (u32)((u32)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r10 + 0x28))));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rax = (u32)((u32)rax + (u32)rsi);
  M32((rbp - 0x59)) = (u32)((u32)rax);
L_1803e9fe8:;
  rdi = M64((rsp + 0xf0));
  rsi = M64((rsp + 0xe8));
  rbx = M64((rsp + 0xe0));
  { u64 a_ = r11, b_ = r11; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ea014;
  { u64 a_ = r10, b_ = r10; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ea014;
  { u8 a_ = M8((r10)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ea014;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1803ea016;
L_1803ea014:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1803ea016:;
  rdx = (u32)(M32((u64)ext::DAT_180af7594));
  r8 = (u32)(M32((u64)ext::DAT_180af7598));
  r9 = (u32)(M32((u64)ext::DAT_180af759c));
  M32((rbp - 0x79)) = (u32)((u32)rdx);
  { u64 a_ = r11, b_ = r11; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ea03c;
  rdx = (u32)(M32((r11 + 0x4)));
  r8 = (u32)(M32((r11)));
  M32((rbp - 0x79)) = (u32)((u32)rdx);
L_1803ea03c:;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ea044;
  r9 = (u32)(M32((r15)));
L_1803ea044:;
  r15 = M64((rsp + 0xb0));
  { u64 a_ = r11, b_ = r11; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ea05a;
  r8 = (u32)(M32((r11)));
  rdx = (u32)(M32((r11 + 0x4)));
  goto L_1803ea066;
L_1803ea05a:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ea069;
  r8 = (u32)(M32((r10 + 0x2c)));
  rdx = (u32)(M32((r10 + 0x30)));
L_1803ea066:;
  M32((rbp - 0x79)) = (u32)((u32)rdx);
L_1803ea069:;
  rax = M64((rbp + 0x7f));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ea0a3;
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ea08c;
  { u32 a_ = (u32)rdx; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)0xfffau);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx & (u16)rax);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx | (u16)0xau);
  M16((rbp - 0x77)) = (u16)((u16)rdx);
  goto L_1803ea0a0;
L_1803ea08c:;
  rax = (u32)(M16((rbp - 0x77)));
  rcx = (u32)((u32)0xfff5u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax | (u16)0x5u);
  M16((rbp - 0x77)) = (u16)((u16)rax);
L_1803ea0a0:;
  rdx = (u32)(M32((rbp - 0x79)));
L_1803ea0a3:;
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  rcx = (u64)ext::DAT_1809cf240;
  M64((rsp + 0x20)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp - 0x69);
  r9 = (u32)((u32)r12);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (rbp - 0x51);
  rax = (rbp - 0x71);
  rdx = (rbp - 0x59);
  M64((rsp + 0x20)) = (u64)(rax);
  rcx = (rbp - 0x61);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rbp + 0x67)));
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)(M32((rbp + 0x5f)));
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x19));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xc0ull;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803e9dc0)

// FUNCTION: MAIN 0x1803ea130
extern "C" __declspec(safebuffers) void FUN_1803ea130_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp = rsp - (u64)0xa8ull;
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
  _mm_storeu_ps(MF((r11 - 0x28)), xmm7);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_1809c8bcc));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1809c8bc4));
  xmm7 = xmm1;
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rsp + 0xd0))));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = M64((rsp + 0xe8));
  r9 = M64((rsp + 0xe0));
  rdx = (u32)(M32((rsp + 0xd8)));
  M64((r11 - 0x60)) = (u64)(rax);
  xmm1 = _mm_sub_ss(xmm1, xmm4);
  M64((r11 - 0x68)) = (u64)(rax);
  xmm4 = _mm_add_ss(xmm4, xmm7);
  M64((r11 - 0x70)) = (u64)(rax);
  rax = (u32)(M32((rsp + 0xf8)));
  xmm5 = _mm_mul_ss(xmm5, xmm3);
  xmm3 = xmm0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0xf0)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  xmm3 = _mm_sub_ss(xmm3, xmm5);
  M64((rsp + 0x20)) = (u64)(rcx);
  xmm5 = _mm_add_ss(xmm5, xmm0);
  _mm_store_ss(MF((rsp + 0x64)), xmm4);
  rcx = (r11 - 0x58);
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
  _mm_store_ss(MF((rsp + 0x58)), xmm2);
  _mm_store_ss(MF((rsp + 0x68)), xmm2);
  _mm_store_ss(MF((rsp + 0x50)), xmm3);
  _mm_store_ss(MF((rsp + 0x60)), xmm5);
  M32((rsp + 0x5c)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x6c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e9dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsp = rsp + (u64)0xa8ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803ea130)

// FUNCTION: MAIN 0x1803ea380
extern "C" __declspec(safebuffers) void FUN_1803ea380_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)(M32((rcx)));
  rdi = (u32)((u32)rsi);
  rbx = (u32)((u32)rsi);
  { u32 a_ = (u32)rdi; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  rdi = (u32)((u32)rdi & (u32)0xfu);
  rbx = (u32)((u32)rbx & (u32)0xfu);
  rsi = (u32)((u32)rsi & (u32)0x7u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rdi);
  r8 = (u32)((u32)rbx);
  rcx = rax;
  rdx = (u32)((u32)rsi);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670be8), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803ea380)

// FUNCTION: MAIN 0x1803ea3d0
extern "C" __declspec(safebuffers) void FUN_1803ea3d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)(M16((rcx)));
  r14 = (u64)ext::DAT_1806af4a0;
  rsi = (u32)((u32)rdi);
  rbx = (u32)((u32)rdi);
  { u32 a_ = (u32)rbx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  rdi = (u32)((u32)rdi & (u32)0xfu);
  { u32 a_ = (u32)rsi; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rsi = (u32)(r_); }
  rbx = (u32)((u32)rbx & (u32)0x1u);
  rsi = (u32)((u32)rsi & (u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((r14 + rdi * 4)));
  r9 = (u32)((u32)rbx);
  rcx = rax;
  rdx = (u32)((u32)rsi);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rdi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670bf0), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803ea3d0)

// FUNCTION: MAIN 0x1803eb040
extern "C" __declspec(safebuffers) void FUN_1803eb040_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xe0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  r13 = (u32)((u32)rdx);
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  rsi = (u32)((u32)rcx);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_storeu_ps(MF((rax - 0x78)), xmm11);
  xmm9 = xmm2;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm12);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  r15 = (u32)((u32)r9);
  _mm_storeu_ps(MF((rax - 0x68)), xmm10);
  rax = (u32)((u32)rdx);
  rdx = (u32)((s32)rax >> 31);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)r13);
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = 0, b_ = (u32)rax; u32 r_ = (u32)(0 - b_); rax = (u32)(r_); }
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm10 = _mm_mul_ss(xmm10, xmm9);
  xmm6 = _mm_mul_ss(xmm6, xmm9);
  xmm3 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x40);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((r15 + 0x202020));
  rdx = rbx;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rdx = (u32)((s32)rax >> 31);
  rcx = (rsp + 0x40);
  rax = (u32)((u32)rax - (u32)rdx);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm12 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rsi);
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = 0, b_ = (u32)rax; u32 r_ = (u32)(0 - b_); rax = (u32)(r_); }
  xmm12 = _mm_cvtepi32_ps(PI(xmm12));
  xmm11 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm11 = _mm_cvtepi32_ps(PI(xmm11));
  xmm12 = _mm_mul_ss(xmm12, xmm9);
  xmm11 = _mm_mul_ss(xmm11, xmm9);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x30);
  xmm1 = xmm11;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((r15 + 0x202020));
  rdx = rbx;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm11;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1803eb235;
  rsi = (u32)((u32)rsi + 1);
L_1803eb1a0:;
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x40);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x30);
  xmm1 = xmm7;
  rbp = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x2u);
  rdi = (rsp + 0x50);
  r14 = rax;
L_1803eb1e7:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1803eb1e7;
  rdx = r14;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbp;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r15);
  rdx = (u32)((rbx + 0x2));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_add_ss(xmm7, xmm9);
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1803eb1a0;
L_1803eb235:;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xc0)));
  { u32 a_ = (u32)r13, b_ = (u32)r13; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1803eb2ee;
  rsi = (u32)((r13 + 0x1));
L_1803eb253:;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x40);
  xmm1 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x30);
  xmm1 = xmm11;
  rbp = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x2u);
  rdi = (rsp + 0x50);
  r14 = rax;
L_1803eb2a0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1803eb2a0;
  rdx = r14;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbp;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r15);
  rdx = (u32)((rbx + 0x2));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, xmm9);
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1803eb253;
L_1803eb2ee:;
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x20));
  rbp = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rdi = M64((r11 + 0x38));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803eb040)

// FUNCTION: MAIN 0x1803eb3c0
extern "C" __declspec(safebuffers) void FUN_1803eb3c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdi = (rbp + 0x7);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rbx = (u32)((u32)0x2u);
  xmm8 = xmm1;
L_1803eb400:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1803eb400;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x19);
  xmm6 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm6 = _mm_xor_ps(xmm6, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm1 = xmm6;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rbp - 0x9);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp - 0x9);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x2));
  r8 = (u32)((u32)0xffa0a0a0u);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp - 0x9);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp - 0x9);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x2));
  r8 = (u32)((u32)0xff0000ffu);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm6;
  rcx = (rbp - 0x9);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp - 0x9);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x2));
  r8 = (u32)((u32)0xffa0a0a0u);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp - 0x9);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm8;
  rcx = (rbp - 0x9);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x2));
  r8 = (u32)((u32)0xff00ff00u);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp - 0x9);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp - 0x9);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x2));
  r8 = (u32)((u32)0xffa0a0a0u);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp - 0x9);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp - 0x9);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x2));
  r8 = (u32)((u32)0xffff0000u);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803eb3c0)

// FUNCTION: MAIN 0x1803eb8c0
extern "C" __declspec(safebuffers) void FUN_1803eb8c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M32((rsp + 0x78)));
  rdi = (u32)((u32)r8);
  r8 = rdx;
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rbx = rdx;
  rax = (u32)(M32((rsp + 0x70)));
  rdx = rcx;
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803eb909;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803eb909:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rbx - 0x20)) = (u64)(rcx);
  M64((rbx - 0x18)) = (u64)(rcx);
  M64((rbx - 0x10)) = (u64)(rcx);
  M64((rbx - 0x8)) = (u64)(rcx);
  M8((rbx - 0x19)) = (u8)((u8)rdi);
  M32((rbx - 0x18)) = (u32)((u32)0x4c5054u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803eb8c0)

// FUNCTION: MAIN 0x1803eb940
extern "C" __declspec(safebuffers) void FUN_1803eb940_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  r14 = rdx;
  r15 = rcx;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  rbp = (u32)((u32)r9);
  M64((rdx)) = (u64)(r12);
  rsi = r8;
  rdx = rcx;
  rcx = (u64)ext::DAT_18079a420;
  { u64 v_ = LIFT_CALL(ext::FUN_1801adea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (u32)((r12 + 0x20));
  rcx = (u32)((rax + 0x7ff));
  rcx = (u32)((u32)rcx & (u32)0xfffff800u);
  rcx = (u32)((u32)rcx + (u32)0x20u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803eba09;
  r9 = (u32)(M32((rsp + 0x80)));
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x30)) = (u32)((u32)r12);
  rdx = r15;
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = (rax + 0x20);
  r8 = rdi;
  M32((rsp + 0x28)) = (u32)((u32)r12);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803eb9e5;
  rdx = rsi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_1803eba04;
L_1803eb9e5:;
  M64((r14)) = (u64)(rdi);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rbx)) = (u64)(rcx);
  M64((rbx + 0x8)) = (u64)(rcx);
  M64((rbx + 0x10)) = (u64)(rcx);
  M64((rbx + 0x18)) = (u64)(rcx);
  M8((rbx + 0x7)) = (u8)((u8)rbp);
  M32((rbx + 0x8)) = (u32)((u32)0x4c5054u);
L_1803eba04:;
  rdi = M64((rsp + 0x60));
L_1803eba09:;
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803eb940)

// FUNCTION: MAIN 0x1803ebb40
extern "C" __declspec(safebuffers) void FUN_1803ebb40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x88ull;
  M64((rsp + 0x60)) = (u64)((u64)0xfffffffffffffffeull);
  r14 = r8;
  rbp = rdx;
  rbx = rcx;
  r15 = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = rax;
  rcx = (rbx + 0x8080);
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670758), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671110), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M32((rsp + 0x50)) = (u32)((u32)r12);
  M64((rsp + 0x48)) = (u64)(r12);
  M32((rsp + 0x40)) = (u32)((u32)0x2u);
  M32((rsp + 0x38)) = (u32)((u32)0x8u);
  M32((rsp + 0x30)) = (u32)((u32)0x1u);
  M32((rsp + 0x28)) = (u32)((u32)0x2u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((r12 + 0x1));
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670798), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  M64((rsp + 0x68)) = (u64)(r12);
  M64((rsp + 0x70)) = (u64)(r12);
  rax = (rsp + 0xd8);
  M64((rsp + 0xe8)) = (u64)(rax);
  M32((rsp + 0xd8)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rax = (rsp + 0x68);
  M64((rsp + 0x30)) = (u64)(rax);
  rax = (u32)(M32((rsp + 0xd8)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rdx = (rsp + 0xe0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670778), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x68));
  r12 = (u32)((u32)0x8000u);
  rdx = (u32)((u32)r12);
L_1803ebc90:;
  rax = (u32)(M8((r15)));
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)(M32((r14 + rax * 4)));
  M32((rcx)) = (u32)((u32)rax);
  rax = (u32)(M8((r15)));
  rax = (u32)((u32)rax & (u32)0xfu);
  rax = (u32)(M32((r14 + rax * 4)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rcx = (rcx + 0x8);
  r15 = (r15 + 0x1);
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_1803ebc90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670780), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = rbx;
  rdx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u64)0xefefefefefefefefull;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ebd2c;
  { u64 a_ = rbx, b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ebd2c;
  { u32 a_ = M32((rbx)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ebd2c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670748), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ebd2c:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = rax;
  rcx = M64((rsp + 0xd0));
  rcx = rcx + (u64)0x8098ull;
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670758), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671110), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x50)) = (u32)((u32)rax);
  M64((rsp + 0x48)) = (u64)(rax);
  M32((rsp + 0x40)) = (u32)((u32)0x2u);
  M32((rsp + 0x38)) = (u32)((u32)0x8u);
  M32((rsp + 0x30)) = (u32)((u32)0x1u);
  M32((rsp + 0x28)) = (u32)((u32)0x2u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((rax + 0x1));
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670798), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsp + 0x68)) = (u64)(rax);
  M64((rsp + 0x70)) = (u64)(rax);
  rax = (rsp + 0xd0);
  M64((rsp + 0xe0)) = (u64)(rax);
  M32((rsp + 0xd0)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rax = (rsp + 0x68);
  M64((rsp + 0x30)) = (u64)(rax);
  rax = (u32)(M32((rsp + 0xd0)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rdx = (rsp + 0xd8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670778), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x68));
L_1803ebe50:;
  rcx = (u32)(M8((rbp)));
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
  rcx = (u32)(M32((r14 + rcx * 4 + 0x40)));
  M32((rax)) = (u32)((u32)rcx);
  rcx = (u32)(M8((rbp)));
  rcx = (u32)((u32)rcx & (u32)0xfu);
  rcx = (u32)(M32((r14 + rcx * 4 + 0x40)));
  M32((rax + 0x4)) = (u32)((u32)rcx);
  rax = (rax + 0x8);
  rbp = (rbp + 0x1);
  { u32 a_ = (u32)r12, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r12 = (u32)(r_); }
  if (!zf) goto L_1803ebe50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670780), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = rbx;
  rdx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ebee5;
  { u64 a_ = rbx, b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ebee5;
  { u32 a_ = M32((rbx)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ebee5;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670748), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ebee5:;
  rsp = rsp + (u64)0x88ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ebb40)

// FUNCTION: MAIN 0x1803ebf30
extern "C" __declspec(safebuffers) void FUN_1803ebf30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801588e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180153330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8b50);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ad6a8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a9b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180417ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6b308);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ebf7f;
  { u64 v_ = LIFT_CALL(ext::FUN_180492460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ebf7f:;
  rax = M64((u64)ext::DAT_180b6b310);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ebf8d;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ebf8d:;
  rcx = M64((u64)ext::DAT_1807a9c50);
  { u64 v_ = LIFT_CALL(ext::FUN_18043f260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9d30);
  { u64 v_ = LIFT_CALL(ext::FUN_180440790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9e10);
  { u64 v_ = LIFT_CALL(ext::FUN_180443500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18035a2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ebfc0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ebfc0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807aa0a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180459810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c10);
  { u64 v_ = LIFT_CALL(ext::FUN_180438d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180405070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ec02c;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18018eb90, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803ec02c:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18018ed60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803ebf30)

// FUNCTION: MAIN 0x1803ec3f0
extern "C" __declspec(safebuffers) void FUN_1803ec3f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rdx = (u32)(M8((rcx + 0x70)));
  rbx = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ec460;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ec4c0;
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ec4c0;
  rax = (u32)(M16((rax + 0x2)));
  { u16 a_ = (u16)rax, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ec4c0;
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)(M16((rbx + 0x72)));
  { u32 a_ = (u32)rcx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx | (u32)rax);
  { u8 a_ = M8((rbx + 0x71)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ec453;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ec453:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ec460:;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  rax = (u32)(M16((rbx + 0x72)));
  { u32 a_ = (u32)rcx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx | (u32)rax);
  { u8 a_ = M8((rbx + 0x71)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ec4bb;
  rax = (u32)((u16)rcx);
  rdx = (u64)ext::DAT_180b6b2c4;
  rcx = (u32)((u32)rax);
  r9 = (u32)((u32)0x80000000u);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  r8 = (rdx + rax * 4);
L_1803ec4a0:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ec4a0;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ec4bb:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ec4c0:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ec3f0)

// FUNCTION: MAIN 0x1803ec7d0
extern "C" __declspec(safebuffers) void FUN_1803ec7d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  rax = (u32)(M8((rsp + 0x60)));
  rcx = rcx + (u64)0x8ull;
  M8((rsp + 0x28)) = (u8)((u8)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm3);
  xmm3 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b94e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803ec7d0)

// FUNCTION: MAIN 0x1803ec840
extern "C" __declspec(safebuffers) void FUN_1803ec840_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xd0ull;
  M64((rax + 0x10)) = (u64)(rbx);
  r12 = (u32)((u32)rdx);
  M64((rax + 0x18)) = (u64)(rbp);
  r14 = rcx;
  M64((rax - 0x20)) = (u64)(rdi);
  M64((rax - 0x28)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rcx = (rsp + 0x70);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  r15 = (r15 & ~0xffull) | (u8)((u8)r15 ^ (u8)r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x50);
  r8 = (rsp + 0x70);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  rcx = (rsp + 0x90);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  rbp = (u32)((u32)0x1u);
  rdx = (u32)((rbp + 0x5f));
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0xf0)));
  r9 = (rsp + 0x90);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbp = (u32)(!zf ? (u32)rcx : (u32)rbp);
  rdx = (u32)((rcx + 0x5d));
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0xf0)));
  r9 = (rsp + 0x80);
  rax = (u64)0x100000000ull;
  r8 = (u64)ext::DAT_180b6b0a0;
  rcx = (rsp + 0xb0);
  M64((rsp + 0x88)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ec98f;
  rbp = (u32)((u32)rbp | (u32)0x4u);
L_1803ec98f:;
  rdi = (r14 + 0xc8);
  M64((rsp + 0x108)) = (u64)(rsi);
  M64((rsp + 0xf0)) = (u64)(rdi);
  rbx = rdi;
  rdi = (u64)ext::DAT_1807a8bf0;
  r13 = (u32)((u32)r13 ^ (u32)r13);
L_1803ec9b3:;
  rax = M64((rbx));
  rbp = (u32)((u32)rbp & (u32)0xffffff8fu);
  { u64 a_ = rax, b_ = (u64)0xffffffffffffffffull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ec9d8;
L_1803ec9c0:;
  rbx = rax;
  rbx = rbx & (u64)0xfffffffffffffffeull;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803eca5c;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = (u64)0xffffffffffffffffull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ec9c0;
L_1803ec9d8:;
  rdi = M64((rsp + 0xf0));
  r13 = M64((rsp + 0xc0));
  rsi = M64((rsp + 0x108));
  rbp = M64((rsp + 0x100));
  rbx = M64((rsp + 0xf8));
L_1803eca00:;
  rax = M64((rdi));
  { u64 a_ = rax, b_ = (u64)0xffffffffffffffffull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803eca28;
L_1803eca10:;
  rdi = rax;
  rdi = rdi & (u64)0xfffffffffffffffeull;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecef4;
  rax = M64((rdi));
  { u64 a_ = rax, b_ = (u64)0xffffffffffffffffull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803eca10;
L_1803eca28:;
  rcx = (u32)(M32((r14 + 0xf8)));
  rax = (u32)((u8)r15);
  rdi = M64((rsp + 0xc8));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803eca4e;
  { u32 a_ = (u32)r12, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803eca4e;
  rcx = (u32)((u32)rcx - 1);
  M32((r14 + 0xf8)) = (u32)((u32)rcx);
L_1803eca4e:;
  rsp = rsp + (u64)0xd0ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
L_1803eca5c:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ec9d8;
  { u32 a_ = (u32)r12, b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803eca8a;
  { u32 a_ = (u32)r12, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ec9b3;
  rax = (u32)(M8((rbx + 0x39)));
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ec9b3;
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ec9b3;
  goto L_1803eca98;
L_1803eca8a:;
  rax = (u32)(M8((rbx + 0x39)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x7u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803ec9b3;
L_1803eca98:;
L_1803ecaa0:;
  rdx = (u32)(M32((rbx + 0x64)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x64)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecaa0;
L_1803ecac0:;
  rdx = (u32)(M32((rbx + 0x64)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x64)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecac0;
  rcx = M64((rbx + 0x58));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ecb68;
  { u32 a_ = M32((rcx + 0xe30)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ecb68;
  { u8 a_ = M8((rbx + 0x38)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecb23;
  { u64 v_ = LIFT_CALL(ext::FUN_18020a940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ecb23;
  M8((rbx + 0x38)) = (u8)(M8((rbx + 0x38)) | (u8)0x1u);
  { u8 a_ = M8((rbx + 0x39)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecb68;
  { u8 a_ = M8((rbx + 0x9)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecb68;
  rax = M64((u64)ext::DAT_180b65bb8);
  rcx = (rbx + 0x70);
  M64((rcx)) = (u64)(rax);
  M64((u64)ext::DAT_180b65bb8) = (u64)(rcx);
  goto L_1803ecb68;
L_1803ecb23:;
  M8((rbx + 0x38)) = (u8)(M8((rbx + 0x38)) & (u8)0xfeu);
  { u8 a_ = M8((rbx + 0x39)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecb68;
  rcx = M64((u64)ext::DAT_180b65bb8);
  rdx = (rbx + 0x70);
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecb49;
  rax = M64((rcx));
  M64((u64)ext::DAT_180b65bb8) = (u64)(rax);
  goto L_1803ecb68;
L_1803ecb49:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ecb68;
L_1803ecb50:;
  rax = M64((rcx));
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ecb62;
  rcx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecb50;
  goto L_1803ecb68;
L_1803ecb62:;
  rax = M64((rax));
  M64((rcx)) = (u64)(rax);
L_1803ecb68:;
  { u8 a_ = M8((rbx + 0x38)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecb99;
L_1803ecb80:;
  rdx = (u32)(M32((rbx + 0x64)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x64)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecb80;
  goto L_1803ec9b3;
L_1803ecb99:;
  r9 = (rsp + 0x60);
  rdx = rbx;
  r8 = (rsp + 0x70);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecc40;
L_1803ecbc0:;
  rdx = (u32)(M32((rbx + 0x64)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x64)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecbc0;
  rcx = (u32)(M32((rbx + 0x64)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax & (u32)0x1u);
  { u32 a_ = (u32)rcx; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx ^ (u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ec9b3;
  rbp = (u32)((u32)rbp | (u32)0x20u);
L_1803ecc00:;
  rdx = (u32)(M32((rbx + 0x64)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x64)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecc00;
L_1803ecc20:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffff7u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecc20;
  goto L_1803eccd6;
L_1803ecc40:;
  rdx = (u32)(M32((rbx + 0x64)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x64)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecc40;
  { u8 a_ = (u8)rbp, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ecc74;
L_1803ecc60:;
  rdx = (u32)(M32((rbx + 0x64)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x64)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecc60;
L_1803ecc74:;
  rcx = (u32)(M32((rbx + 0x64)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx & (u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx ^ (u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803eccc9;
  rbp = (u32)((u32)rbp | (u32)0x10u);
L_1803ecc90:;
  rdx = (u32)(M32((rbx + 0x64)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x64)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecc90;
L_1803eccb0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x8u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803eccb0;
L_1803eccc9:;
  rax = (u32)(M32((rbx + 0x64)));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803eccd6;
  rbp = (u32)((u32)rbp | (u32)0x40u);
L_1803eccd6:;
  rdx = (u32)(M8((rbx + 0x39)));
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecce9;
  { u64 a_ = M64((rbx + 0x40)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ec9b3;
L_1803ecce9:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_1803eccff;
  { u32 a_ = M32((r14 + 0xf8)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ecd2d;
L_1803eccff:;
  rcx = (u32)((u8)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ec9b3;
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803ecd25;
  rax = (u32)((rcx - 0x7));
  { u8 a_ = (u8)rax, b_ = (u8)0xfau; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ec9b3;
  { u8 a_ = (u8)rdx, b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ec9b3;
  goto L_1803ecd2d;
L_1803ecd25:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ec9b3;
L_1803ecd2d:;
  rax = (u32)(M32((rbx + 0x68)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ecd3c;
  rsi = (u32)((u32)r13);
  goto L_1803ecd4a;
L_1803ecd3c:;
  rsi = (u32)((u8)rdx);
  { u64 a_ = M64((rbx + 0x40)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ecd4a;
  rsi = (u32)((u32)0x2u);
L_1803ecd4a:;
  { u64 a_ = M64((r14 + 0xd0)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecd5c;
  rax = (u32)((rdx - 0x4));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803ecd68;
  goto L_1803ecd61;
L_1803ecd5c:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecd68;
L_1803ecd61:;
  M64((r14 + 0xd0)) = (u64)(rbx);
L_1803ecd68:;
  rax = (u32)(M8((rbx + 0x3f)));
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ece21;
  rdx = rbx;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803eea10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ec9b3;
  r8 = (u32)(M8((rbx + 0x3e)));
  rdx = (u32)(M8((rbx + 0x3d)));
  M32((rsp + 0x50)) = (u32)((u32)r13);
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ecdd9;
  M64((rsp + 0x48)) = (u64)(r13);
  rcx = (u64)ext::DAT_180b65760;
  M64((rsp + 0x40)) = (u64)(r13);
  M32((rsp + 0x38)) = (u32)((u32)0xfu);
  M32((rsp + 0x30)) = (u32)((u32)r13);
  r9 = (u32)((u32)rsi);
  r9 = r9 + r9;
  M32((rsp + 0x28)) = (u32)((u32)0x2u);
  M64((rsp + 0x20)) = (u64)(rbx);
  r9 = M64((rdi + r9 * 8));
  { u64 v_ = LIFT_CALL(ext::FUN_180459c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803ec9b3;
L_1803ecdd9:;
  rax = M64((rbx + 0x88));
  rcx = (u32)(M8((rbx + 0x63)));
  r9 = M64((rbx + 0x70));
  M64((rsp + 0x48)) = (u64)(rax);
  rax = M64((rbx + 0x78));
  M64((rsp + 0x40)) = (u64)(rax);
  rax = M64((rbx + 0x80));
  M32((rsp + 0x38)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180b65760;
  M32((rsp + 0x30)) = (u32)((u32)r13);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180459c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803ec9b3;
L_1803ece21:;
  { u8 a_ = (u8)rbp, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ec9b3;
  { u32 a_ = (u32)rsi, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803ec9b3;
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ece48;
  rax = (u32)((u32)rsi);
  rax = rax + rax;
  { u8 a_ = M8((rdi + rax * 8 + 0x8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ec9b3;
L_1803ece48:;
L_1803ece50:;
  rdx = (u32)(M32((rbx + 0x64)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x64)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ece50;
  rax = (u32)((u32)rsi);
  rdx = (u32)((u32)rbp);
  rax = rax + rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rdi + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r15 = (u32)((u8)r15);
  rax = (u32)((u32)0x1u);
  r15 = (u32)(zf ? (u32)rax : (u32)r15);
  { u8 a_ = M8((rbx + 0x3f)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1803ec9b3;
  rax = (u32)(M8((rbx + 0x39)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ece9c;
  { u64 a_ = M64((rbx + 0x40)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ec9b3;
L_1803ece9c:;
  M8((rbx + 0x38)) = (u8)(M8((rbx + 0x38)) & (u8)0xfeu);
  M8((rbx + 0x38)) = (u8)(M8((rbx + 0x38)) | (u8)0x4u);
  { u8 a_ = (u8)rax, b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ec9b3;
  rcx = M64((u64)ext::DAT_180b65bb8);
  rdx = (rbx + 0x70);
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ececb;
  rax = M64((rcx));
  M64((u64)ext::DAT_180b65bb8) = (u64)(rax);
  goto L_1803ec9b3;
L_1803ececb:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ec9b3;
L_1803eced4:;
  rax = M64((rcx));
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ecee9;
  rcx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803eced4;
  goto L_1803ec9b3;
L_1803ecee9:;
  rax = M64((rax));
  M64((rcx)) = (u64)(rax);
  goto L_1803ec9b3;
L_1803ecef4:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803eca28;
  r8 = (u32)(M32((rdi + 0x64)));
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)r8; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  r8 = (u32)((u32)r8 & (u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r9 = (u32)((u32)r8);
  r9 = (u32)((u32)r9 ^ (u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ecf40;
L_1803ecf20:;
  rdx = (u32)(M32((rdi + 0x64)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x64)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecf20;
  goto L_1803ecf54;
L_1803ecf40:;
  rdx = (u32)(M32((rdi + 0x64)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x64)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecf40;
L_1803ecf54:;
  { u32 a_ = (u32)r8, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ecf80;
L_1803ecf60:;
  rdx = (u32)(M32((rdi + 0x64)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x64)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecf60;
  goto L_1803eca00;
L_1803ecf80:;
  rdx = (u32)(M32((rdi + 0x64)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x64)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ecf80;
  goto L_1803eca00;
}
LIFT_STUB(FUN_1803ec840)

// FUNCTION: MAIN 0x1803ed1c0
extern "C" __declspec(safebuffers) void FUN_1803ed1c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rcx = rcx + (u64)0xc8ull;
L_1803ed1c7:;
  rax = M64((rcx));
  { u64 a_ = rax, b_ = (u64)0xffffffffffffffffull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ed1fd;
  rcx = rax;
  rcx = rcx & (u64)0xfffffffffffffffeull;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ed1c7;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ed1fd;
  { u16 a_ = M16((rcx + 0x3a)), b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed1c7;
  rax = (u32)(M8((rcx + 0x39)));
  r8 = (u64)ext::DAT_1807a8bf0;
  rax = rax + rax;
  rdx = (u32)((u32)0xffu);
  { u64 v_ = LIFT_CALL(M64((r8 + rax * 8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803ed1fd:;
  LIFT_RET
}
LIFT_STUB(FUN_1803ed1c0)

// FUNCTION: MAIN 0x1803ed200
extern "C" __declspec(safebuffers) void FUN_1803ed200_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rdi = rcx;
  rbx = (rcx + 0xc8);
L_1803ed214:;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = (u64)0xffffffffffffffffull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ed234;
L_1803ed220:;
  rbx = rax;
  rbx = rbx & (u64)0xfffffffffffffffeull;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed272;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = (u64)0xffffffffffffffffull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed220;
L_1803ed234:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_1803ed236:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((rdx + 0x8)));
  xmm2 = _mm_load_ss(MF((rdx + 0x4)));
  xmm1 = _mm_load_ss(MF((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed282;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ed272:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ed234;
  rax = (u32)(M16((rbx + 0x3a)));
  { u32 a_ = (u32)rax, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed214;
  goto L_1803ed236;
L_1803ed282:;
  r8 = rbx;
  rdx = (rsp + 0x40);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ed200)

// FUNCTION: MAIN 0x1803ed320
extern "C" __declspec(safebuffers) void FUN_1803ed320_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  M64((u64)ext::DAT_180b65bb8) = (u64)((u64)0x0ull);
  rbx = (rcx + 0xc8);
  rsi = ((u64)&__ImageBase);
L_1803ed350:;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = (u64)0xffffffffffffffffull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ed374;
L_1803ed360:;
  rbx = rax;
  rbx = rbx & (u64)0xfffffffffffffffeull;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed384;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = (u64)0xffffffffffffffffull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed360;
L_1803ed374:;
  rbx = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ed384:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ed374;
  rax = (u32)(M8((rbx + 0x39)));
  rax = (u32)((u32)rax + (u32)0xfffffffeu);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803ed350;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rsi + rax * 4 + 0x3ed44c + ((u64)ext::DAT_1803ed44c - (u64)&__ImageBase - 0x3ed44c))));
  rcx = rcx + rsi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3ed350: goto L_1803ed350; case 0x3ed3a3: goto L_1803ed3a3; case 0x3ed403: goto L_1803ed403; case 0x3ed40c: goto L_1803ed40c; case 0x3ed41c: goto L_1803ed41c; case 0x3ed438: goto L_1803ed438; case 0x3ed441: goto L_1803ed441; default: LIFT_TRAP(); return; }
L_1803ed3a3:;
  rax = (u32)(M8((rbx + 0x3f)));
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed3e8;
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x88u);
  M8((rbx + 0x3e)) = (u8)((u8)0x3u);
  rax = (rax & ~0xffull) | (u8)((u8)rax | (u8)0x8u);
  M8((rbx + 0x3f)) = (u8)((u8)rax);
  rax = (u32)(M16((rbx + 0x78)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ed3e8;
  r8 = (u32)((u16)rax);
  rdx = (u64)ext::DAT_1806af53c;
  r8 = (u32)((u32)r8 - 1);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x80)) = (u64)(rax);
L_1803ed3e8:;
  M64((rbx + 0x88)) = (u64)((u64)0x0ull);
  M64((rbx + 0x90)) = (u64)((u64)0x0ull);
  goto L_1803ed350;
L_1803ed403:;
  M8((rbx + 0x3f)) = (u8)((u8)0x1u);
  goto L_1803ed350;
L_1803ed40c:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803eed80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803ed350;
L_1803ed41c:;
  rax = (u32)(M8((rbx + 0x3f)));
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed350;
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x88u);
  M8((rbx + 0x3e)) = (u8)((u8)0x3u);
  rax = (rax & ~0xffull) | (u8)((u8)rax | (u8)0x8u);
  M8((rbx + 0x3f)) = (u8)((u8)rax);
  goto L_1803ed350;
L_1803ed438:;
  M8((rbx + 0x3f)) = (u8)((u8)0x31u);
  goto L_1803ed350;
L_1803ed441:;
  M8((rbx + 0x70)) = (u8)((u8)0x0u);
  goto L_1803ed350;
}
LIFT_STUB(FUN_1803ed320)

// FUNCTION: MAIN 0x1803ed470
extern "C" __declspec(safebuffers) void FUN_1803ed470_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = r8;
  rbx = (rcx + 0xc8);
L_1803ed490:;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = (u64)0xffffffffffffffffull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ed6e4;
L_1803ed4a0:;
  rbx = rax;
  rbx = rbx & (u64)0xfffffffffffffffeull;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed4bf;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = (u64)0xffffffffffffffffull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed4a0;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ed4bf:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ed6e4;
  { u16 a_ = M16((rbx + 0x3a)), b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed490;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ed68f;
  rcx = (u32)(M32((rsp + 0x50)));
  M64((rbx + 0x58)) = (u64)(rdi);
  M16((rbx + 0x60)) = (u16)((u16)r9);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803ed547;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed54b;
  M8((rbx + 0x38)) = (u8)(M8((rbx + 0x38)) | (u8)0x20u);
  { u16 a_ = (u16)r9, b_ = (u16)r9; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_1803ed525;
  rdx = (u32)((s32)(s16)(u16)r9);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806af568)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M8((rbx + 0x53)) = (u8)((u8)rax);
  goto L_1803ed54b;
L_1803ed525:;
  xmm0 = _mm_load_ss(MF((r8 + 0xb4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806af568)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M8((rbx + 0x53)) = (u8)((u8)rax);
  goto L_1803ed54b;
L_1803ed547:;
  M8((rbx + 0x38)) = (u8)(M8((rbx + 0x38)) | (u8)0x10u);
L_1803ed54b:;
  rax = (u32)(M32((rbx + 0x68)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed6e4;
  { u8 a_ = M8((rbx + 0x9)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = M64((rdi + 0xa8));
  if (!zf) goto L_1803ed627;
  xmm0 = _mm_load_ss(MF((rbx + 0xc)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rbx + 0xc)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0x18)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rbx + 0x18)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0x1c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rbx + 0x1c)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rbx + 0x20)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0x24)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rbx + 0x24)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0x28)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rbx + 0x28)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0x2c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rbx + 0x2c)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0x30)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rbx + 0x30)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0x34)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rbx + 0x34)), xmm0);
  goto L_1803ed661;
L_1803ed627:;
  xmm0 = _mm_load_ss(MF((rbx + 0x18)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rbx + 0x18)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xc)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rbx + 0xc)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0x1c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rbx + 0x1c)), xmm0);
L_1803ed661:;
L_1803ed670:;
  rdx = (u32)(M32((rbx + 0x68)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x68)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed670;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ed68f:;
  M8((rbx + 0x38)) = (u8)(M8((rbx + 0x38)) & (u8)0xfeu);
  { u8 a_ = M8((rbx + 0x39)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed6e4;
  rcx = M64((u64)ext::DAT_180b65bb8);
  rbx = rbx + (u64)0x70ull;
  { u64 a_ = rcx, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed6be;
  rax = M64((rcx));
  M64((u64)ext::DAT_180b65bb8) = (u64)(rax);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ed6be:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ed6e4;
L_1803ed6c3:;
  rax = M64((rcx));
  { u64 a_ = rax, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ed6de;
  rcx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ed6c3;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ed6de:;
  rax = M64((rax));
  M64((rcx)) = (u64)(rax);
L_1803ed6e4:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ed470)

// FUNCTION: MAIN 0x1803edbc0
extern "C" __declspec(safebuffers) void FUN_1803edbc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = rcx;
  M64((rcx + 0x8)) = (u64)(rdi);
  M64((rcx + 0x18)) = (u64)(rdi);
  rcx = rcx + (u64)0x50ull;
  rdx = (u32)((rdi + 0xf));
  M64((rcx)) = (u64)((u64)0xffffffffffffffffull);
L_1803edbf0:;
  rax = (rcx + 0x8);
  rcx = rcx & (u64)0xfffffffffffffffeull;
  M64((rax)) = (u64)(rcx);
  rcx = rax;
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_1803edbf0;
  rcx = M64((u64)ext::DAT_180b6b238);
  rdx = (u64)ext::DAT_1806af528;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx)) = (u64)(rax);
  rsi = (u32)((u32)0x100u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803edc7c;
  { u16 a_ = M16((rax + 0x4)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803edc7c;
  rcx = (rax + 0x10);
  M64((rbx + 0x8)) = (u64)(rcx);
  rax = (u32)(M16((rax + 0x6)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  r8 = (s64)(s32)(u32)rax;
  if (sf) goto L_1803edc7c;
  r9 = r8 * (u64)0xb0ull;
L_1803edc50:;
  rdx = M64((rbx + 0x8));
  rdx = rdx + r9;
  r9 = r9 + (u64)0xffffffffffffff50ull;
  rax = (u32)(M8((rdx + 0x3d)));
  rcx = (rbx + rax * 8);
  rax = M64((rbx + rax * 8 + 0x50));
  M64((rdx)) = (u64)(rax);
  rdx = rdx | (u64)0x1ull;
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); sf = (u8)(r_ >> 63); r8 = r_; }
  M64((rcx + 0x50)) = (u64)(rdx);
  if (!sf) goto L_1803edc50;
L_1803edc7c:;
  rcx = M64((u64)ext::DAT_180b6b238);
  rdx = (u64)ext::DAT_1806af52c;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x10)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803edd00;
  { u16 a_ = M16((rax + 0x4)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803edd00;
  rcx = (rax + 0x10);
  r9 = (u32)((u32)rdi);
  M64((rbx + 0x18)) = (u64)(rcx);
  { u16 a_ = (u16)rdi, b_ = M16((rax + 0x6)); u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803edd00;
  r8 = rdi;
  r10 = (u32)((u32)0x200u);
L_1803edcc0:;
  rax = M64((rbx + 0x18));
  r9 = (u32)((u32)r9 + 1);
  M16((rax + r8 + 0x3a)) = (u16)(M16((rax + r8 + 0x3a)) + (u16)r10);
  rdx = M64((rbx + 0x18));
  rdx = rdx + r8;
  r8 = r8 + (u64)0xb0ull;
  rax = (u32)(M8((rdx + 0x3d)));
  rcx = (rbx + rax * 8);
  rax = M64((rbx + rax * 8 + 0x50));
  M64((rdx)) = (u64)(rax);
  rdx = rdx | (u64)0x1ull;
  M64((rcx + 0x50)) = (u64)(rdx);
  rax = M64((rbx + 0x10));
  rcx = (u32)(M16((rax + 0x6)));
  { u32 a_ = (u32)r9, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803edcc0;
L_1803edd00:;
  rcx = M64((u64)ext::DAT_180b6b230);
  rdx = (u64)ext::DAT_1806af530;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x20)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803edd86;
  { u16 a_ = M16((rax + 0x4)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803edd86;
  rcx = (rax + 0x10);
  M64((rbx + 0x28)) = (u64)(rcx);
  rax = (u32)(M16((rax + 0x6)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  r8 = (s64)(s32)(u32)rax;
  if (sf) goto L_1803edd86;
  r9 = r8 * (u64)0xb0ull;
  r10 = (u32)((u32)0x400u);
L_1803edd50:;
  rax = M64((rbx + 0x28));
  M16((r9 + rax + 0x3a)) = (u16)(M16((r9 + rax + 0x3a)) + (u16)r10);
  rdx = M64((rbx + 0x28));
  rdx = rdx + r9;
  r9 = r9 + (u64)0xffffffffffffff50ull;
  rax = (u32)(M8((rdx + 0x3d)));
  rcx = (rbx + rax * 8);
  rax = M64((rbx + rax * 8 + 0x50));
  M64((rdx)) = (u64)(rax);
  rdx = rdx | (u64)0x1ull;
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); sf = (u8)(r_ >> 63); r8 = r_; }
  M64((rcx + 0x50)) = (u64)(rdx);
  if (!sf) goto L_1803edd50;
L_1803edd86:;
  rcx = M64((u64)ext::DAT_180b6b230);
  rdx = (u64)ext::DAT_1806af534;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x30)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ede06;
  { u16 a_ = M16((rax + 0x4)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ede06;
  rcx = (rax + 0x10);
  M64((rbx + 0x38)) = (u64)(rcx);
  rax = (u32)(M16((rax + 0x6)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  r8 = (s64)(s32)(u32)rax;
  if (sf) goto L_1803ede06;
  r9 = r8 * (u64)0xb0ull;
  r10 = (u32)((u32)0x600u);
L_1803eddd0:;
  rax = M64((rbx + 0x38));
  M16((rax + r9 + 0x3a)) = (u16)(M16((rax + r9 + 0x3a)) + (u16)r10);
  rdx = M64((rbx + 0x38));
  rdx = rdx + r9;
  r9 = r9 + (u64)0xffffffffffffff50ull;
  rax = (u32)(M8((rdx + 0x3d)));
  rcx = (rbx + rax * 8);
  rax = M64((rbx + rax * 8 + 0x50));
  M64((rdx)) = (u64)(rax);
  rdx = rdx | (u64)0x1ull;
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); sf = (u8)(r_ >> 63); r8 = r_; }
  M64((rcx + 0x50)) = (u64)(rdx);
  if (!sf) goto L_1803eddd0;
L_1803ede06:;
  rcx = M64((u64)ext::DAT_180b6b238);
  rdx = (u64)ext::DAT_1806af538;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x40)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ede86;
  { u16 a_ = M16((rax + 0x4)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ede86;
  rcx = (rax + 0x10);
  M64((rbx + 0x48)) = (u64)(rcx);
  rax = (u32)(M16((rax + 0x6)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  r8 = (s64)(s32)(u32)rax;
  if (sf) goto L_1803ede86;
  r9 = r8 * (u64)0xb0ull;
  r10 = (u32)((u32)0x800u);
L_1803ede50:;
  rax = M64((rbx + 0x48));
  M16((r9 + rax + 0x3a)) = (u16)(M16((r9 + rax + 0x3a)) + (u16)r10);
  rdx = M64((rbx + 0x48));
  rdx = rdx + r9;
  r9 = r9 + (u64)0xffffffffffffff50ull;
  rax = (u32)(M8((rdx + 0x3d)));
  rcx = (rbx + rax * 8);
  rax = M64((rbx + rax * 8 + 0x50));
  M64((rdx)) = (u64)(rax);
  rdx = rdx | (u64)0x1ull;
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); sf = (u8)(r_ >> 63); r8 = r_; }
  M64((rcx + 0x50)) = (u64)(rdx);
  if (!sf) goto L_1803ede50;
L_1803ede86:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x38));
  M64((rbx + 0xd0)) = (u64)(rdi);
  M64((rbx + 0xe0)) = (u64)(rdi);
  M64((rbx + 0xe8)) = (u64)(rdi);
  M64((rbx + 0xf0)) = (u64)(rdi);
  M8((rbx + 0xd8)) = (u8)((u8)rdi);
  M64((rbx + 0x100)) = (u64)(rdi);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803edbc0)

// FUNCTION: MAIN 0x1803edf90
extern "C" __declspec(safebuffers) void FUN_1803edf90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = M64((rcx)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ee01c;
  rax = (rcx + 0xc8);
L_1803edfa1:;
  rcx = M64((rax));
  { u64 a_ = rcx, b_ = (u64)0xffffffffffffffffull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ee01c;
  rax = rcx;
  rax = rax & (u64)0xfffffffffffffffeull;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803edfa1;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ee01c;
  { u16 a_ = M16((rax + 0x3a)), b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803edfa1;
  rcx = (u32)(M8((rax + 0x38)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ee019;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0xfeu);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx | (u8)0x4u);
  { u8 a_ = M8((rax + 0x39)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rax + 0x38)) = (u8)((u8)rcx);
  if (!zf) goto L_1803ee019;
  rcx = M64((u64)ext::DAT_180b65bb8);
  rdx = (rax + 0x70);
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803edff6;
  rax = M64((rcx));
  M64((u64)ext::DAT_180b65bb8) = (u64)(rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_1803edff6:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ee019;
L_1803ee000:;
  rax = M64((rcx));
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ee013;
  rcx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ee000;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_1803ee013:;
  rax = M64((rax));
  M64((rcx)) = (u64)(rax);
L_1803ee019:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_1803ee01c:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_1803edf90)

// FUNCTION: MAIN 0x1803ee290
extern "C" __declspec(safebuffers) void FUN_1803ee290_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x37);
  rsp = rsp - (u64)0xf0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x27)) = (u64)(rax);
  r14 = r8;
  rdi = (rbp - 0x19);
  rsi = rdx;
  r15 = rcx;
  rbx = (u32)((u32)0x4u);
L_1803ee2d0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1803ee2d0;
  xmm0 = _mm_loadu_ps(MF((r14 + 0x8)));
  _mm_storeu_ps(MF((rsi)), xmm0);
  xmm1 = _mm_loadu_ps(MF((r14 + 0x18)));
  _mm_storeu_ps(MF((rsi + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((r14 + 0x28)));
  _mm_storeu_ps(MF((rsi + 0x20)), xmm0);
  rcx = M64((r14 + 0x58));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ee517;
  rax = (u32)(M16((r14 + 0x60)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (!sf) goto L_1803ee31a;
  rdx = (rcx + 0x50);
  goto L_1803ee329;
L_1803ee31a:;
  rdx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rax + (u64)0x50ull;
  rdx = rax;
L_1803ee329:;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r14 + 0x38)));
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ee341;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  goto L_1803ee372;
L_1803ee341:;
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ee39d;
  rax = (u32)((s32)(s8)M8((r14 + 0x53)));
  rcx = r15;
  rax = (u32)((u32)rax + (u32)rax);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((r14 + 0x58));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
L_1803ee372:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x29)));
  xmm1 = _mm_load_ss(MF((rbp - 0x25)));
  _mm_store_ss(MF((rbp - 0x69)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x21)));
  _mm_store_ss(MF((rbp - 0x61)), xmm0);
  _mm_store_ss(MF((rbp - 0x65)), xmm1);
  goto L_1803ee3ac;
L_1803ee39d:;
  rdx = (rbp - 0x59);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ee3ac:;
  rcx = (u32)(M8((rsi + 0x1)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803ee40d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ee517;
  xmm3 = _mm_load_ss(MF((rsi + 0x14)));
  rcx = (rbp - 0x19);
  xmm2 = _mm_load_ss(MF((rsi + 0x4)));
  xmm1 = _mm_load_ss(MF((rsi + 0x10)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x19);
  rdx = (rsp + 0x20);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x19)));
  xmm1 = _mm_load_ss(MF((rbp - 0x15)));
  _mm_store_ss(MF((rsi + 0x10)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x11)));
  _mm_store_ss(MF((rsi + 0x4)), xmm1);
  _mm_store_ss(MF((rsi + 0x14)), xmm0);
  goto L_1803ee517;
L_1803ee40d:;
  xmm3 = _mm_load_ss(MF((rsi + 0x14)));
  rcx = (rbp - 0x19);
  xmm2 = _mm_load_ss(MF((rsi + 0x4)));
  xmm1 = _mm_load_ss(MF((rsi + 0x10)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsi + 0x1c)));
  rcx = (rbp - 0x9);
  xmm2 = _mm_load_ss(MF((rsi + 0x4)));
  xmm1 = _mm_load_ss(MF((rsi + 0x18)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsi + 0x24)));
  rcx = (rbp + 0x7);
  xmm2 = _mm_load_ss(MF((rsi + 0x4)));
  xmm1 = _mm_load_ss(MF((rsi + 0x20)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsi + 0x2c)));
  rcx = (rbp + 0x17);
  xmm2 = _mm_load_ss(MF((rsi + 0x4)));
  xmm1 = _mm_load_ss(MF((rsi + 0x28)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x19);
  rdx = (rsp + 0x20);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x9);
  rdx = (rsp + 0x20);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x7);
  rdx = (rsp + 0x20);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x17);
  rdx = (rsp + 0x20);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x15)));
  xmm1 = _mm_load_ss(MF((rbp - 0x19)));
  _mm_store_ss(MF((rsi + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x11)));
  _mm_store_ss(MF((rsi + 0x14)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x1)));
  _mm_store_ss(MF((rsi + 0x10)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x9)));
  _mm_store_ss(MF((rsi + 0x1c)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0xf)));
  _mm_store_ss(MF((rsi + 0x18)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp + 0x7)));
  _mm_store_ss(MF((rsi + 0x24)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0x1f)));
  _mm_store_ss(MF((rsi + 0x20)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp + 0x17)));
  _mm_store_ss(MF((rsi + 0x2c)), xmm0);
  _mm_store_ss(MF((rsi + 0x28)), xmm1);
L_1803ee517:;
  rcx = M64((rbp + 0x27));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x138));
  rsp = rsp + (u64)0xf0ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ee290)

// FUNCTION: MAIN 0x1803ee750
extern "C" __declspec(safebuffers) void FUN_1803ee750_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rsi = r9;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rbp = r8;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rdi = rdx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = (u32)((s32)(s8)M8((rdi + 0x51)));
  rdx = (rsp + 0x20);
  r10 = (u32)((u32)r10 + (u32)r10);
  r8 = rdi;
  rcx = rbx;
  r14 = rax;
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)r10));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x58));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e8c));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e88));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ee88d;
  rax = (u32)(M16((rdi + 0x60)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (!sf) goto L_1803ee802;
  xmm0 = _mm_load_ss(MF((rcx + 0xb4)));
  goto L_1803ee812;
L_1803ee802:;
  rdx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb4)));
L_1803ee812:;
  rax = (u32)(M8((rdi + 0x38)));
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ee84b;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  xmm6 = xmm0;
  if (cf) goto L_1803ee832;
L_1803ee826:;
  xmm6 = _mm_add_ss(xmm6, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1803ee826;
  goto L_1803ee84b;
L_1803ee832:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ee84b;
L_1803ee840:;
  xmm6 = _mm_add_ss(xmm6, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803ee840;
L_1803ee84b:;
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ee88d;
  rax = (u32)((s32)(s8)M8((rdi + 0x53)));
  rax = (u32)((u32)rax + (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  xmm6 = xmm0;
  if (cf) goto L_1803ee87c;
L_1803ee870:;
  xmm6 = _mm_add_ss(xmm6, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1803ee870;
  goto L_1803ee88d;
L_1803ee87c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ee88d;
L_1803ee882:;
  xmm6 = _mm_add_ss(xmm6, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803ee882;
L_1803ee88d:;
  { u8 a_ = M8((rdi + 0x3c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rsp + 0x20);
  rdx = rsi;
  if (zf) goto L_1803ee89e;
  rdx = rbp;
L_1803ee89e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ee948;
  { u8 a_ = M8((rdi + 0x3c)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ee948;
  rax = (u32)((s32)(s8)M8((rdi + 0x52)));
  rax = (u32)((u32)rax + (u32)rax);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803ee8ec;
L_1803ee8e0:;
  xmm0 = _mm_add_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1803ee8e0;
  goto L_1803ee8fd;
L_1803ee8ec:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ee8fd;
L_1803ee8f2:;
  xmm0 = _mm_add_ss(xmm0, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803ee8f2;
L_1803ee8fd:;
  xmm6 = _mm_sub_ss(xmm6, xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803ee91c;
L_1803ee910:;
  xmm6 = _mm_add_ss(xmm6, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1803ee910;
  goto L_1803ee92d;
L_1803ee91c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ee92d;
L_1803ee922:;
  xmm6 = _mm_add_ss(xmm6, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803ee922;
L_1803ee92d:;
  xmm1 = _mm_load_ss(MF((r14 + 0xb4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ee948;
  rax = (u32)((u8)rcx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (u32)(!(cf | zf) ? (u32)rcx : (u32)rax);
  goto L_1803ee94b;
L_1803ee948:;
  rax = (u32)((u8)rcx);
L_1803ee94b:;
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ee750)

// FUNCTION: MAIN 0x1803eebc0
extern "C" __declspec(safebuffers) void FUN_1803eebc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = rcx;
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803eebd7;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803eec55;
L_1803eebd7:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803eec55;
  rax = (s64)(s32)(u32)rdx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x3eec58 + ((u64)ext::DAT_1803eec58 - (u64)&__ImageBase - 0x3eec58))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3eebf2: goto L_1803eebf2; case 0x3eebfc: goto L_1803eebfc; case 0x3eec06: goto L_1803eec06; case 0x3eec10: goto L_1803eec10; case 0x3eec21: goto L_1803eec21; case 0x3eec2b: goto L_1803eec2b; case 0x3eec41: goto L_1803eec41; case 0x3eec4b: goto L_1803eec4b; default: LIFT_TRAP(); return; }
L_1803eebf2:;
  rax = (u32)(M32((r9 + 0x64)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
L_1803eebfc:;
  rax = (u32)(M32((r9 + 0x64)));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
L_1803eec06:;
  rax = (u32)(M32((r9 + 0x64)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
L_1803eec10:;
  rcx = (u32)(M32((r9 + 0x64)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
L_1803eec21:;
  rax = (u32)(M32((r9 + 0x64)));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
L_1803eec2b:;
  rcx = (u32)(M32((r9 + 0x64)));
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x88000000u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x88000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  LIFT_RET
L_1803eec41:;
  rax = (u32)(M32((r9 + 0x64)));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
L_1803eec4b:;
  rax = (u32)(M32((r9 + 0x64)));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
L_1803eec55:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_1803eebc0)

// FUNCTION: MAIN 0x1803eeec0
extern "C" __declspec(safebuffers) void FUN_1803eeec0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x70)) = (u64)(rsi);
  rsi = (s64)(s32)(u32)r8;
  rbp = rdx;
  r14 = rcx;
  r9 = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rcx = (u32)((u32)0x4u);
  rdi = M64((rax + r9 * 8));
  rdi = rdi + rcx;
  rbx = (u32)((u32)0x20u);
  r15 = (u64)ext::DAT_180af76b0;
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_180af7eb0), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803eef6c;
  rcx = (u64)ext::DAT_180af7eb0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180af7eb0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803eef6c;
  rax = (u64)ext::DAT_1803ec710;
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (u64)ext::DAT_1803ec6f0;
  r8 = (u32)((rbx + 0x20));
  rdx = (u32)((u32)rbx);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18065bdb8, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066eae0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180af7eb0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803eef6c:;
  rax = (u32)((u32)0x4u);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(zf ? (u32)rax : (u32)rbx);
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_180af7ed0), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803eefbb;
  rcx = (u64)ext::DAT_180af7ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180af7ed0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803eefbb;
  rcx = (u64)ext::DAT_180af7ec0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806713a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066eb00;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180af7ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803eefbb:;
  rcx = (u64)ext::DAT_180af7ec0;
  rax = M64((u64)ext::DAT_180af7ec0);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = rsi;
  r11 = (u64)ext::DAT_180af7eb8;
  r8 = (u32)(M32((r11 + rsi * 4)));
  r9 = rsi;
  { u64 a_ = r9; u8 c_ = 10; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  { u64 a_ = r9, b_ = r15; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; r9 = r_; }
  if (zf) goto L_1803ef022;
  { u32 a_ = (u32)rbx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803ef022;
  rax = (u32)((r8 + 0x1));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ef022;
L_1803ef000:;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  { u8 a_ = M8((rax + r9 + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ef01a;
  rax = (u32)((rdx + 0x1));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ef000;
  goto L_1803ef022;
L_1803ef01a:;
  M8((rax + r9 + 0xc)) = (u8)((u8)0x1u);
  goto L_1803ef025;
L_1803ef022:;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
L_1803ef025:;
  M32((r11 + rsi * 4)) = (u32)((u32)rdx);
  { u64 a_ = r10; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r10 = r_; }
  rax = (s64)(s32)(u32)rdx;
  r10 = r10 + rax;
  { u64 a_ = r10; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r10 = r_; }
  M64((r10 + r15 + 0x10)) = (u64)(r14);
  M64((r10 + r15 + 0x18)) = (u64)(rbp);
  rbx = (r10 + r15);
  rcx = (u64)ext::DAT_180af7ec0;
  rdx = M64((u64)ext::DAT_180af7ec0);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803eeec0)

// FUNCTION: MAIN 0x1803ef510
extern "C" __declspec(safebuffers) void FUN_1803ef510_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ef526;
L_1803ef51e:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ef526:;
  { u64 v_ = LIFT_CALL(ext::FUN_180300bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ef51e;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675d6c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803ef565;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803ef565;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030eaa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ef565:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ef510)

// FUNCTION: MAIN 0x1803ef6e0
extern "C" __declspec(safebuffers) void FUN_1803ef6e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  rdi = (u32)((u32)rdx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rbx = (u32)((u32)r8);
  rsi = rcx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r14 = M64((rcx + rdi * 8 + 0x8));
  rdx = (u32)((r9 + 0x1));
  r15 = M64((rcx + rbx * 8 + 0x8));
  r8 = r14;
  rcx = (u32)((u32)0x400u);
  { u64 v_ = LIFT_CALL(ext::FUN_180198bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14));
  rcx = r14;
  M32((r14 + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = r14;
  rax = rax + M64((rdx + rax + 0x2b8));
  M64((r14 + 0xf38)) = (u64)(rax);
  rax = M64((r14));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = r15;
  rax = rax + M64((rdx + rax + 0x2c0));
  M64((r14 + 0xf40)) = (u64)(rax);
  M32((r14 + 0xf50)) = (u32)((u32)0x5u);
  M32((r14 + 0xf48)) = (u32)((u32)rbp);
  M16((r14 + 0xf4c)) = (u16)((u16)rbp);
  M32((r14 + 0xf54)) = (u32)((u32)0x3f800000u);
  rax = M64((r15));
  M32((r15 + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = r15;
  rax = rax + M64((rdx + rax + 0x2b8));
  M64((r15 + 0xf38)) = (u64)(rax);
  rax = M64((r15));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((r15 + 0xf40)) = (u64)(rbp);
  rdx = (u32)((u32)0xddu);
  M64((r15 + 0xf50)) = (u64)(rbp);
  M32((r15 + 0xf48)) = (u32)((u32)rbp);
  M16((r15 + 0xf4c)) = (u16)((u16)rbp);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = r14;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r15));
  rcx = r15;
  M32((r15 + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  r8 = (u32)(M32((rax + rcx * 4)));
  rcx = r15;
  rax = rax + M64((r8 + rax + 0x2b8));
  M64((r15 + 0xf38)) = (u64)(rax);
  rax = M64((r15));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((r15 + 0xf40)) = (u64)(rbp);
  rdx = r15;
  M32((r15 + 0xf50)) = (u32)((u32)rbp);
  M32((r15 + 0xf48)) = (u32)((u32)rbp);
  M16((r15 + 0xf4c)) = (u16)((u16)rbp);
  M32((r15 + 0xf54)) = (u32)((u32)0x3f800000u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x58));
  rax = rbx;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ef6e0)

// FUNCTION: MAIN 0x1803ef8a0
extern "C" __declspec(safebuffers) void FUN_1803ef8a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x10)) = (u64)(rdx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x38ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803efa46;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803efa46;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803efa46;
  { u8 a_ = M8((rdx + 0xe30)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803efa46;
  rax = (u32)(M32((rdx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803efa46;
  rax = (u32)(M32((rdx + 0x11ec)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803efa46;
  rax = (u32)(M8((rdx + 0xe38)));
  M64((r11 + 0x8)) = (u64)(rbx);
  M64((r11 + 0x18)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (rax + rax * 4);
  rax = M64((rdi));
  rbx = M64((rax + rcx * 8 + 0x18));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803efa3c;
  rbp = (u32)((u32)0xfff2u);
  M64((r11 + 0x20)) = (u64)(r12);
  M64((r11 - 0x18)) = (u64)(r13);
  M64((r11 - 0x20)) = (u64)(r14);
  M64((r11 - 0x28)) = (u64)(r15);
  r14 = (u32)((rbp + 0xd));
  r15 = (u32)((rbp + 0xc));
  r12 = (u32)((rbp - 0x2));
  r13 = (u32)((rbp - 0x1));
L_1803ef955:;
  { u32 a_ = M32((rbx)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0xfff3u);
  if (!zf) goto L_1803ef96d;
  { u16 a_ = M16((rbx + 0xc)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ef96d;
  { u64 a_ = M64((rbx + 0x10)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ef9d8;
L_1803ef96d:;
  { u8 a_ = M8((rbx + 0x4)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ef996;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x4)));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803efbc8;
  rcx = (u32)((u32)0xfff3u);
L_1803ef996:;
  rax = (u32)(M16((rbx + 0xc)));
  { u16 a_ = (u16)rax, b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803efa4f;
  rax = (u32)(M32((rbx)));
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803efbc8;
L_1803ef9d8:;
  r15 = M64((rsp + 0x20));
  r13 = M64((rsp + 0x30));
  r12 = M64((rsp + 0x68));
  rbp = M64((rsp + 0x58));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803efa37;
  rax = (u32)((u32)0xfffdu);
  { u16 a_ = M16((rsi + 0xc)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803efa37;
  rcx = (u32)(M32((rsi + 0x8)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803efa09;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803efa09:;
  { u16 a_ = M16((rsi + 0xc)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803efa1e;
  r8 = rbp;
  rdx = rsi;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803efc50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803efa1e:;
  rdx = M64((rsi + 0x10));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803efa37;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803efa37:;
  r14 = M64((rsp + 0x28));
L_1803efa3c:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x60));
L_1803efa46:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x38ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803efa4f:;
  { u16 a_ = (u16)rax, b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803efaa0;
  rax = (u32)(M32((rbx)));
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ef9d8;
  { u64 v_ = LIFT_CALL(M64((rdi + 0x228)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ef9d8;
  rbx = rbx + (u64)0x20ull;
  goto L_1803ef955;
L_1803efaa0:;
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803efaf1;
  rax = (u32)(M32((rbx)));
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ef9d8;
  { u64 v_ = LIFT_CALL(M64((rdi + 0x230)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ef9d8;
  rbx = rbx + (u64)0x20ull;
  goto L_1803ef955;
L_1803efaf1:;
  { u16 a_ = (u16)rax, b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803efb41;
  rax = (u32)(M32((rbx)));
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ef9d8;
  { u64 v_ = LIFT_CALL(M64((rdi + 0x238)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ef9d8;
  rbx = rbx + (u64)0x20ull;
  goto L_1803ef955;
L_1803efb41:;
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(M32((rbx)));
  if (!zf) goto L_1803efb91;
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ef9d8;
  { u64 v_ = LIFT_CALL(M64((rdi + 0x240)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ef9d8;
  rbx = rbx + (u64)0x20ull;
  goto L_1803ef955;
L_1803efb91:;
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803efbc5;
  rcx = (u32)((u16)rax);
  rdx = rax;
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803efbc8;
L_1803efbc5:;
  rsi = rbx;
L_1803efbc8:;
  rbx = rbx + (u64)0x20ull;
  goto L_1803ef955;
}
LIFT_STUB(FUN_1803ef8a0)

// FUNCTION: MAIN 0x1803efd00
extern "C" __declspec(safebuffers) void FUN_1803efd00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdi = M64((u64)ext::DAT_180af80f0);
  rsi = M64((u64)ext::DAT_180af80f8);
  rbp = M64((u64)ext::DAT_180af8100);
  rbx = (u32)(M8((rdi + 0x18)));
  { u8 a_ = (u8)rbx; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); rbx = (rbx & ~0xffull) | (u8)(r_); }
  rbx = (rbx & ~0xffull) | (u8)(~(u8)rbx);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx & (u8)0x1u);
  { u8 a_ = M8((rdi + 0x18)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803efd5f;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1803efbe0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803efd5f:;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803efd75;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803efd75:;
  rdx = (u32)(M16((rdi + 0xc)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = rsi;
  M64((rsp + 0x20)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u16)rax);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c94e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x18)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803efdde;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803efdde:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803efbe0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803efd00)
