#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1802b15c0[]; extern u8 DAT_1802b18ec[]; extern u8 DAT_1802b22d4[]; extern u8 DAT_1802b26e8[]; extern u8 DAT_1802b2a28[]; extern u8 DAT_1802b4444[]; extern u8 DAT_1802b4454[]; extern u8 DAT_1802b522c[]; extern u8 DAT_1802b8008[]; extern u8 DAT_1802b8020[]; extern u8 DAT_1802b8cf4[]; extern u8 DAT_1802b9954[]; extern u8 DAT_1802baad4[]; extern u8 DAT_1802bae14[]; extern u8 DAT_1802bb238[]; extern u8 DAT_1802bb574[]; extern u8 DAT_1802bb980[]; extern u8 DAT_1802bbfa8[]; extern u8 DAT_1802bc480[]; extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_1806707f8[]; extern u8 DAT_180670d80[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e24[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672c28[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674d88[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806753d4[]; extern u8 DAT_180675410[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a88[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675a98[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ac8[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b2c[]; extern u8 DAT_180675b38[]; extern u8 DAT_180675c34[]; extern u8 DAT_180675d5c[]; extern u8 DAT_180675d64[]; extern u8 DAT_1806775f0[]; extern u8 DAT_180678024[]; extern u8 DAT_18067802c[]; extern u8 DAT_18067832c[]; extern u8 DAT_180679914[]; extern u8 DAT_180679928[]; extern u8 DAT_18067996c[]; extern u8 DAT_1806799b4[]; extern u8 DAT_180679b8c[]; extern u8 DAT_180679c08[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c1c[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c38[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c58[]; extern u8 DAT_180679c68[]; extern u8 DAT_180679c6c[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c80[]; extern u8 DAT_180679c88[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679ca0[]; extern u8 DAT_180679cc0[]; extern u8 DAT_180679cc8[]; extern u8 DAT_180679ef4[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067c078[]; extern u8 DAT_18067c090[]; extern u8 DAT_18067d5a8[]; extern u8 DAT_18067d68c[]; extern u8 DAT_18067d690[]; extern u8 DAT_18067e990[]; extern u8 DAT_18067ec94[]; extern u8 DAT_18067f8b4[]; extern u8 DAT_18067f8c4[]; extern u8 DAT_18067fd38[]; extern u8 DAT_18067fd50[]; extern u8 DAT_1806800fc[]; extern u8 DAT_1806808e4[]; extern u8 DAT_180680904[]; extern u8 DAT_180681e1c[]; extern u8 DAT_1806821d4[]; extern u8 DAT_1806821d8[]; extern u8 DAT_1806827a0[]; extern u8 DAT_1806827bc[]; extern u8 DAT_1806827c0[]; extern u8 DAT_1806827c4[]; extern u8 DAT_1806827c8[]; extern u8 DAT_1806827d0[]; extern u8 DAT_1806827ec[]; extern u8 DAT_1806827fc[]; extern u8 DAT_1806829a8[]; extern u8 DAT_1806829d0[]; extern u8 DAT_1806829e0[]; extern u8 DAT_180682a00[]; extern u8 DAT_180682df8[]; extern u8 DAT_180682f40[]; extern u8 DAT_1806831c0[]; extern u8 DAT_1806831c4[]; extern u8 DAT_1806831c8[]; extern u8 DAT_1806831cc[]; extern u8 DAT_1806831d0[]; extern u8 DAT_1806831d4[]; extern u8 DAT_1806831d8[]; extern u8 DAT_18079fe2c[]; extern u8 DAT_18079fe30[]; extern u8 DAT_18079fe34[]; extern u8 DAT_18079fe38[]; extern u8 DAT_18079fe84[]; extern u8 DAT_18079fe88[]; extern u8 DAT_18079fe8c[]; extern u8 DAT_18079fe90[]; extern u8 DAT_18079fe94[]; extern u8 DAT_18079fe98[]; extern u8 DAT_18079fea0[]; extern u8 DAT_18079fef0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b664dc[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2c0[]; extern u8 DAT_180b6b2c3[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180166f40(); void FUN_180167110(); void FUN_1801674c0(); void FUN_1801680c0(); void FUN_180169090(); void FUN_1801695a0(); void FUN_180169ec0(); void FUN_18016b910(); void FUN_180170830(); void FUN_1801709b0(); void FUN_180182470(); void FUN_180182ce0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c620(); void FUN_18019c730(); void FUN_18019db60(); void FUN_1801b16c0(); void FUN_1801ba350(); void FUN_1801bcfa0(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801be100(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020e210(); void FUN_18020e320(); void FUN_180238680(); void FUN_180238800(); void FUN_180238840(); void FUN_1802389f0(); void FUN_180238bc0(); void FUN_180238c40(); void FUN_180238d80(); void FUN_180238df0(); void FUN_180238f20(); void FUN_180238f40(); void FUN_180239080(); void FUN_180239420(); void FUN_180239590(); void FUN_180239b40(); void FUN_180239ea0(); void FUN_18023a1a0(); void FUN_18023a2e0(); void FUN_18023a660(); void FUN_18023ab50(); void FUN_18023b5a0(); void FUN_18023b790(); void FUN_18023c3e0(); void FUN_180279db0(); void FUN_1802b4400(); void FUN_1802b5250(); void FUN_1802b57a0(); void FUN_1802b5b20(); void FUN_1802b5d80(); void FUN_1802b6160(); void FUN_1802b6390(); void FUN_1802b6740(); void FUN_1802b9420(); void FUN_1802b9530(); void FUN_1802b96d0(); void FUN_1802b99b0(); void FUN_1802b9ad0(); void FUN_1802b9c30(); void FUN_1802b9ff0(); void FUN_1802ba180(); void FUN_1802ba310(); void FUN_1802ba4a0(); void FUN_1802bab00(); void FUN_1802bae40(); void FUN_1802bb250(); void FUN_1802bb590(); void FUN_1802bb9a0(); void FUN_1802bbab0(); void FUN_1802bbfc0(); void FUN_1802bc4a0(); void FUN_1802bc800(); void FUN_1802bd4c0(); void FUN_1802bd6f0(); void FUN_1802be180(); void FUN_1802be410(); void FUN_1802bf0f0(); void FUN_1802bf370(); void FUN_1802bf6e0(); void FUN_1802c8a10(); void FUN_1802c94b0(); void FUN_1802c95b0(); void FUN_1802d9d90(); void FUN_1802d9ea0(); void FUN_1802d9eb0(); void FUN_1802d9ec0(); void FUN_1802d9ed0(); void FUN_1802d9ef0(); void FUN_1802d9f00(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802da3f0(); void FUN_1802da570(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802de0a0(); void FUN_1803ce0d0(); void FUN_1803eb7a0(); void FUN_1803fc240(); void FUN_180403b10(); void FUN_1804047d0(); void FUN_180413b60(); void FUN_18043a9d0(); void FUN_18044a160(); void FUN_18044ea00(); void FUN_18044efd0(); void FUN_1804638b0(); void FUN_18047f800(); void FUN_180480f60(); void FUN_1804817a0(); void FUN_180496500(); void FUN_180496e90(); void FUN_1804971c0(); void FUN_1804a6c30(); void FUN_1804ba080(); void FUN_1804ba4f0(); void FUN_18065c8a0(); }

// FUNCTION: MAIN 0x1802b0720
extern "C" __declspec(safebuffers) void FUN_1802b0720_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rdi);
  M64((rax + 0x20)) = (u64)(r14);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xc0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm10);
  _mm_storeu_ps(MF((rax - 0x58)), xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r14 = rax;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  if (!zf) goto L_1802b07e6;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b07e6;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x1020))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b07ac;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe2c));
  goto L_1802b07de;
L_1802b07ac:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b07c2;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe30));
  goto L_1802b07de;
L_1802b07c2:;
  xmm1 = _mm_mul_ss(xmm1, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b07d6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe34));
  goto L_1802b07de;
L_1802b07d6:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe38));
L_1802b07de:;
  _mm_store_ss(MF((rdi + 0xf54)), xmm0);
L_1802b07e6:;
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b159c;
  M64((rsp + 0xd0)) = (u64)(rbx);
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0xd8)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2b15c0 + ((u64)ext::DAT_1802b15c0 - (u64)&__ImageBase - 0x2b15c0))));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2b0838: goto L_1802b0838; case 0x2b089c: goto L_1802b089c; case 0x2b0a60: goto L_1802b0a60; case 0x2b0ac5: goto L_1802b0ac5; case 0x2b0bcc: goto L_1802b0bcc; case 0x2b0c30: goto L_1802b0c30; case 0x2b0f1e: goto L_1802b0f1e; case 0x2b0f82: goto L_1802b0f82; case 0x2b11bd: goto L_1802b11bd; case 0x2b1270: goto L_1802b1270; default: LIFT_TRAP(); return; }
L_1802b0838:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x76u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x37u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802b089c:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b08b1;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
L_1802b08b1:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b08ee;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b08ee;
  rdx = (u32)((rcx + 0x4));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b08ee:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b092b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b092b;
  rdx = (u32)((rcx - 0x5));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b092b:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)rax - (u32)0x24u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b0983;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u32)((u32)0xfu);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  rax = (u32)(M32((rdi + 0x11c0)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0983:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b09b7;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b09b7:;
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm6;
  rcx = (rbp - 0x29);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b09e9;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c88));
  goto L_1802b09f6;
L_1802b09e9:;
  { u32 a_ = (u32)rax, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b0a00;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806753d4));
L_1802b09f6:;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0a00:;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xf54)));
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b157b;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
  goto L_1802b157b;
L_1802b0a60:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x77u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x38u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802b0ac5:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0ada;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
L_1802b0ada:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b0b17;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0b17;
  rdx = (u32)((rcx + 0x15));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0b17:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)rax - (u32)0x10u);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b0b6f;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u32)((u32)0xfu);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  rax = (u32)(M32((rdi + 0x11c0)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0b6f:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b0ba3;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0ba3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b157b;
  M16((rdi + 0xe36)) = (u16)((u16)0x4u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
  goto L_1802b157b;
L_1802b0bcc:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x78u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x39u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802b0c30:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0c45;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
L_1802b0c45:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b0c82;
  { u32 a_ = (u32)rcx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0c82;
  rdx = (u32)((rcx + 0x14));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0c82:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)rax - (u32)0xcu);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b0cda;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u32)((u32)0xfu);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  rax = (u32)(M32((rdi + 0x11c0)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0cda:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b0d0e;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0d0e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0daf;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b0daf;
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm6;
  rcx = (rbp - 0x29);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b0d61;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  goto L_1802b0d6e;
L_1802b0d61:;
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b0d78;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
L_1802b0d6e:;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0d78:;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xf54)));
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0daf:;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b157b;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0f05;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0f05;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b0f05;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b1534;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b0e7c;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b157b;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0e67;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0e67;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b157b;
L_1802b0e67:;
  M32((rdi + 0xe34)) = (u32)((u32)0x1101u);
  M32((rdi + 0x15dc)) = (u32)((u32)rsi);
  goto L_1802b1575;
L_1802b0e7c:;
  rax = (u32)(M32((rdi + 0xe88)));
  { u32 a_ = (u32)rax, b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0efb;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0efb;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b1534;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b1534;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rbp - 0x9);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b57a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b157b;
L_1802b0efb:;
  { u32 a_ = (u32)rax, b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_1802b153e;
L_1802b0f05:;
  M16((rdi + 0xe36)) = (u16)((u16)0x6u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
  goto L_1802b157b;
L_1802b0f1e:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x79u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x3au);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x7u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802b0f82:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0f97;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
L_1802b0f97:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b0fd4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0fd4;
  rdx = (u32)((rcx + 0x16));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0fd4:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)rax - (u32)0x8u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b102c;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u32)((u32)0xfu);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  rax = (u32)(M32((rdi + 0x11c0)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b102c:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b1060;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679914)));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b1060:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b10b3;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b10b3;
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm6;
  rcx = (rbp - 0x29);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802b10ea;
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b10fc;
  xmm1 = xmm7;
  goto L_1802b10f2;
L_1802b10b3:;
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm6;
  rcx = (rbp - 0x29);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b10e5;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  goto L_1802b10f2;
L_1802b10e5:;
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b10fc;
L_1802b10ea:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
L_1802b10f2:;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b10fc:;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xf54)));
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b157b;
  rax = (u32)(M32((rdi + 0xe88)));
  { u32 a_ = (u32)rax, b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b1159;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b1160;
L_1802b1159:;
  { u32 a_ = (u32)rax, b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b11a4;
L_1802b1160:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b11a4;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rbp - 0x9);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b57a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b157b;
L_1802b11a4:;
  M16((rdi + 0xe36)) = (u16)((u16)0x8u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
  goto L_1802b157b;
L_1802b11bd:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x7au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x3bu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M16((rdi + 0xe36)) = (u16)((u16)0x9u);
  M64((rdi + 0x1534)) = (u64)(rsi);
  if (!zf) goto L_1802b1249;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb8u);
  rdx = (u32)((r9 + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b1249:;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c4c)));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b1270:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rcx, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b1292;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b1292;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
L_1802b1292:;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b12be;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c08)));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b12be:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b1307;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b1307;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b1307;
  rdx = (u32)((rcx + 0xc));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b1307:;
  rbx = (u32)(M32((rdi + 0xe88)));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rbx, b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b133e;
  rax = (u32)((u32)rax - (u32)0x15u);
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b13d7;
  rdx = (u32)((u32)0x1eu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x1000u);
  goto L_1802b139f;
L_1802b133e:;
  rax = (u32)((u32)rax - (u32)0x11u);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b13d7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b138c;
  { u32 a_ = (u32)rbx, b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b1368;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b138c;
L_1802b1368:;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x2u);
  rdx = M64((rax + 0xa8));
  rax = (u32)(M32((rdi + 0x11b8)));
  rax = (u32)((u32)rax + (u32)rax);
  goto L_1802b13ac;
L_1802b138c:;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x2u);
L_1802b139f:;
  rdx = M64((rax + 0xa8));
  rax = (u32)(M32((rdi + 0x11b8)));
L_1802b13ac:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u32)((u32)0xfu);
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rcx = rdi;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b13d7:;
  rdx = M64((rdi + 0xa8));
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ab0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b1479;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)rax - (u32)0x10u);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b1479;
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm6;
  rcx = (rbp - 0x29);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b1442;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c88));
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b1442:;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xf54)));
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b1479:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b157b;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b1534;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b14ed;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b14ed;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b14e1;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b1534;
L_1802b14e1:;
  M32((rdi + 0xe34)) = (u32)((u32)0xa01u);
  goto L_1802b152e;
L_1802b14ed:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b1503;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b1534;
L_1802b1503:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b1524;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b1524;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b1534;
L_1802b1524:;
  M32((rdi + 0xe34)) = (u32)((u32)0x901u);
L_1802b152e:;
  M32((rdi + 0x11a8)) = (u32)((u32)rsi);
L_1802b1534:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_1802b153e:;
  if (!zf) goto L_1802b154a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b157b;
L_1802b154a:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b156b;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b156b;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b157b;
L_1802b156b:;
  M32((rdi + 0xe34)) = (u32)((u32)0x901u);
L_1802b1575:;
  M32((rdi + 0x11a8)) = (u32)((u32)rsi);
L_1802b157b:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  rsi = M64((rsp + 0xd8));
  rbx = M64((rsp + 0xd0));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
L_1802b159c:;
  r11 = (rsp + 0xc0);
  rdi = M64((r11 + 0x20));
  r14 = M64((r11 + 0x28));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b0720)

// FUNCTION: MAIN 0x1802b15f0
extern "C" __declspec(safebuffers) void FUN_1802b15f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rbp = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b18d9;
  M64((rsp + 0xd0)) = (u64)(rbx);
  rax = ((u64)&__ImageBase);
  M64((rsp + 0xd8)) = (u64)(rsi);
  r8 = (u32)(M32((rax + rcx * 4 + 0x2b18ec + ((u64)ext::DAT_1802b18ec - (u64)&__ImageBase - 0x2b18ec))));
  r8 = r8 + rax;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x2b163f: goto L_1802b163f; case 0x2b16bf: goto L_1802b16bf; case 0x2b16e8: goto L_1802b16e8; case 0x2b174d: goto L_1802b174d; case 0x2b184e: goto L_1802b184e; case 0x2b18b3: goto L_1802b18b3; default: LIFT_TRAP(); return; }
L_1802b163f:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x7cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x3du);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec94));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x1530))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1534)) = (u64)(rsi);
  if ((cf | zf)) goto L_1802b16bf;
  M32((rdi + 0x1530)) = (u32)((u32)0x42960000u);
L_1802b16bf:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b18c9;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
  goto L_1802b18c9;
L_1802b16e8:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x7du);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x3eu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802b174d:;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1802b180d;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802b17b2;
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u16 a_ = M16((rcx + 0xd4)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b17b2;
  rdx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b17b2;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  { u32 a_ = 0, b_ = (u32)rax; u32 r_ = (u32)(0 - b_); rax = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827a0)));
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_180496500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b17b2:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b180d;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbp + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(rdi);
  r9 = (rsp + 0x40);
  M64((rsp + 0x90)) = (u64)(rdi);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0x9u);
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b180d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b1829;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x8)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b18c9;
L_1802b1829:;
  M8((rdi + 0xe37)) = (u8)(M8((rdi + 0xe37)) + 1);
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802b18c9;
  M16((rdi + 0xe36)) = (u16)((u16)0x4u);
  M64((rdi + 0x1534)) = (u64)(rsi);
  goto L_1802b18c9;
L_1802b184e:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x7eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x3fu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802b18b3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b18c9;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b18c9:;
  rbx = M64((rsp + 0xd0));
  rsi = M64((rsp + 0xd8));
L_1802b18d9:;
  rbp = M64((rsp + 0xe0));
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b15f0)

// FUNCTION: MAIN 0x1802b1910
extern "C" __declspec(safebuffers) void FUN_1802b1910_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  if (!zf) goto L_1802b19b6;
  { u8 a_ = M8((rcx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b19b6;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0x1020))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b1975;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe2c));
  goto L_1802b19ae;
L_1802b1975:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b198f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe30));
  goto L_1802b19ae;
L_1802b198f:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b19a6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe34));
  goto L_1802b19ae;
L_1802b19a6:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe38));
L_1802b19ae:;
  _mm_store_ss(MF((rcx + 0xf54)), xmm0);
L_1802b19b6:;
  M64((rsp + 0xc0)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = rax;
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b19ee;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b1a6f;
  goto L_1802b1cad;
L_1802b19ee:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x5du);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x1au);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  rcx = (u32)((u32)0xb8u);
  M64((rdi + 0x1534)) = (u64)(rbp);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b1a6f:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b1c0b;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b1c0b;
  rax = (u32)((rcx - 0x5));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b1c0b;
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x40);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180679c58)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675d5c)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675c34)));
  rcx = (rsp + 0x50);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm6;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806827fc));
  rcx = (rsp + 0x60);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x50);
  r8 = (rsp + 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  rdx = (rdi + 0x1680);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rcx = rdx;
  rax = (u32)((u32)rbp);
L_1802b1b80:;
  { u8 a_ = M8((rcx)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b1b95;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xc0ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802b1b80;
  goto L_1802b1c0b;
L_1802b1b95:;
  rbx = (rax + rax * 2);
  { u64 a_ = rbx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + rdx;
  rdx = (rsp + 0x40);
  rcx = (rbx + 0x10);
  M32((rbx + 0x50)) = (u32)((u32)0x5u);
  M32((rbx)) = (u32)((u32)0x1u);
  M64((rbx + 0x8)) = (u64)((u64)0x42f00000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x30);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x48));
  M32((rbx + 0x40)) = (u32)((u32)0x3f7d70a4u);
  M16((rbx + 0x4)) = (u16)((u16)rbp);
  M32((rax + 0xb8)) = (u32)((u32)rbp);
  rax = M64((rbx + 0x48));
  M32((rax + 0xb4)) = (u32)((u32)rbp);
  rax = M64((rbx + 0x48));
  M32((rax + 0xb0)) = (u32)((u32)rbp);
L_1802b1c0b:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)rax - (u32)0xbu);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b1c63;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rbp);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  rax = (u32)((u32)0x1eu);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rax = (u32)(M32((rdi + 0x11b8)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b1c63:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b1c97;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  rdx = M64((rsi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b1c97:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b1cad;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b1cad:;
  rbx = M64((rsp + 0xc0));
  r11 = (rsp + 0xb0);
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b1910)

// FUNCTION: MAIN 0x1802b1ce0
extern "C" __declspec(safebuffers) void FUN_1802b1ce0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b1d0a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b1d79;
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802b1d0a:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x67u);
  M64((rsp + 0x50)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x24u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802b1d79:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b1db6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b1db6;
  rdx = (u32)((rcx + 0x14));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b1db6:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b1dcd;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f000000u);
L_1802b1dcd:;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
  rax = (u32)((u32)rax + (u32)0xffffffddu);
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b1e28;
  rdx = (u32)((u32)0x1eu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((u32)0x80000u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  rax = (u32)((u32)0xfu);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rax = (u32)(M32((rdi + 0x11b8)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b1e28:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b1e3e;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b1e3e:;
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b1ce0)

// FUNCTION: MAIN 0x1802b1e50
extern "C" __declspec(safebuffers) void FUN_1802b1e50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rax = (u32)(M32((rcx + 0xe88)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b1ee3;
  { u8 a_ = M8((rcx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b1ee3;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0x1020))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b1ea2;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe2c));
  goto L_1802b1edb;
L_1802b1ea2:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b1ebc;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe30));
  goto L_1802b1edb;
L_1802b1ebc:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b1ed3;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe34));
  goto L_1802b1edb;
L_1802b1ed3:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe38));
L_1802b1edb:;
  _mm_store_ss(MF((rcx + 0xf54)), xmm0);
L_1802b1ee3:;
  { u32 a_ = (u32)rax, b_ = (u32)0x222u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b1f02;
  xmm0 = _mm_load_ss(MF((rcx + 0xf54)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  _mm_store_ss(MF((rcx + 0xf54)), xmm0);
L_1802b1f02:;
  rax = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b22ca;
  M64((rsp + 0xa0)) = (u64)(rbx);
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0xa8)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2b22d4 + ((u64)ext::DAT_1802b22d4 - (u64)&__ImageBase - 0x2b22d4))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2b1f4c: goto L_1802b1f4c; case 0x2b1fb1: goto L_1802b1fb1; case 0x2b1fda: goto L_1802b1fda; case 0x2b2148: goto L_1802b2148; case 0x2b2171: goto L_1802b2171; case 0x2b21ce: goto L_1802b21ce; default: LIFT_TRAP(); return; }
L_1802b1f4c:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x5eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x1bu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802b1fb1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b22ad;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
  goto L_1802b22ad;
L_1802b1fda:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x5fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x1cu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x40);
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  M64((rdi + 0x1534)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm7;
  rcx = (rsp + 0x50);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm7;
  rcx = (rsp + 0x60);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b38)));
  r8 = (rdi + 0x1680);
  rdx = (u32)((u32)0x5au);
  rcx = r8;
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - (u16)rax);
  rax = (u32)((u32)rsi);
L_1802b20b0:;
  { u8 a_ = M8((rcx)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b20c8;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xc0ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802b20b0;
  goto L_1802b2148;
L_1802b20c8:;
  rbx = (rax + rax * 2);
  rax = (u32)((s32)(s16)(u16)rdx);
  { u64 a_ = rbx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rdx = (rsp + 0x40);
  rbx = rbx + r8;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (rbx + 0x10);
  M32((rbx + 0x50)) = (u32)((u32)0x6u);
  M32((rbx)) = (u32)((u32)0x1u);
  M32((rbx + 0xc)) = (u32)((u32)rsi);
  _mm_store_ss(MF((rbx + 0x8)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x30);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x48));
  M32((rbx + 0x40)) = (u32)((u32)0x3f7d70a4u);
  M16((rbx + 0x4)) = (u16)((u16)rsi);
  M32((rax + 0xb8)) = (u32)((u32)rsi);
  rax = M64((rbx + 0x48));
  M32((rax + 0xb4)) = (u32)((u32)rsi);
  rax = M64((rbx + 0x48));
  M32((rax + 0xb0)) = (u32)((u32)rsi);
L_1802b2148:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b22ad;
  M16((rdi + 0xe36)) = (u16)((u16)0x4u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
  goto L_1802b22ad;
L_1802b2171:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x1du);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802b21ce:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b22ad;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b21ff;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b22ad;
L_1802b21ff:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b221e;
  M32((rdi + 0xe34)) = (u32)((u32)0xe01u);
  M32((rdi + 0x11a8)) = (u32)((u32)rsi);
  goto L_1802b22ad;
L_1802b221e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b226b;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b2246;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b22ad;
L_1802b2246:;
  { u32 a_ = M32((rdi + 0x1668)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b2259;
  rdx = (u32)((u32)0x5au);
  M32((rdi + 0x1668)) = (u32)((u32)rdx);
L_1802b2259:;
  M32((rdi + 0xe34)) = (u32)((u32)0xf01u);
  M32((rdi + 0x11a8)) = (u32)((u32)rsi);
  goto L_1802b22ad;
L_1802b226b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  rcx = (rsp + 0x60);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c090));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm1 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b22ad:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsi = M64((rsp + 0xa8));
  rbx = M64((rsp + 0xa0));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
L_1802b22ca:;
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b1e50)

// FUNCTION: MAIN 0x1802b22f0
extern "C" __declspec(safebuffers) void FUN_1802b22f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_1802b2383;
  { u8 a_ = M8((rcx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b2383;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0x1020))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b2342;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe2c));
  goto L_1802b237b;
L_1802b2342:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b235c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe30));
  goto L_1802b237b;
L_1802b235c:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b2373;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe34));
  goto L_1802b237b;
L_1802b2373:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe38));
L_1802b237b:;
  _mm_store_ss(MF((rcx + 0xf54)), xmm0);
L_1802b2383:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rax;
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b26dc;
  rcx = (u32)((u32)rax);
  M64((rsp + 0x50)) = (u64)(rbx);
  rax = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rsi);
  rdx = (u32)(M32((rax + rcx * 4 + 0x2b26e8 + ((u64)ext::DAT_1802b26e8 - (u64)&__ImageBase - 0x2b26e8))));
  rdx = rdx + rax;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2b23bc: goto L_1802b23bc; case 0x2b2421: goto L_1802b2421; case 0x2b2491: goto L_1802b2491; case 0x2b251b: goto L_1802b251b; case 0x2b2568: goto L_1802b2568; case 0x2b25cd: goto L_1802b25cd; case 0x2b2657: goto L_1802b2657; case 0x2b26bc: goto L_1802b26bc; default: LIFT_TRAP(); return; }
L_1802b23bc:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x4au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x7u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802b2421:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1580)));
  rdx = (rdi + 0x1570);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0x1080))));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x1570);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b2485;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
L_1802b2485:;
  { u8 a_ = M8((rbp + 0xe34)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  goto L_1802b26c6;
L_1802b2491:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x61u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x1eu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  rcx = (u32)((u32)0xb8u);
  M64((rdi + 0x1534)) = (u64)(rsi);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b251b:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b253f;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806827c4));
  rcx = rdi;
  rdx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b253f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b26d2;
  M16((rdi + 0xe36)) = (u16)((u16)0x4u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
  goto L_1802b26d2;
L_1802b2568:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x62u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x1fu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802b25cd:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b262c;
  { u8 a_ = M8((rbp + 0xe34)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b262c;
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u16 a_ = M16((rcx + 0xd4)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b262c;
  rdx = (u32)((rax - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b262c;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  { u32 a_ = 0, b_ = (u32)rax; u32 r_ = (u32)(0 - b_); rax = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827d0)));
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_180496500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b262c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802b26d2;
  M16((rdi + 0xe36)) = (u16)((u16)0x6u);
  M64((rdi + 0x1534)) = (u64)(rsi);
  goto L_1802b26d2;
L_1802b2657:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x63u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x20u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x7u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802b26bc:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
L_1802b26c6:;
  if (zf) goto L_1802b26d2;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b26d2:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
L_1802b26dc:;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b22f0)

// FUNCTION: MAIN 0x1802b2710
extern "C" __declspec(safebuffers) void FUN_1802b2710_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  M16((rcx + 0xe72)) = (u16)(M16((rcx + 0xe72)) | (u16)0x8u);
  rdi = rcx;
  rax = (u32)(M8((rcx + 0xe36)));
  M8((rcx + 0x1561)) = (u8)((u8)0x1u);
  M8((rcx + 0x15a2)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b2a22;
  M64((r11 + 0x8)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((r11 + 0x10)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2b2a28 + ((u64)ext::DAT_1802b2a28 - (u64)&__ImageBase - 0x2b2a28))));
  rdx = rdx + rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2b2766: goto L_1802b2766; case 0x2b27cb: goto L_1802b27cb; case 0x2b2840: goto L_1802b2840; case 0x2b28c7: goto L_1802b28c7; case 0x2b2992: goto L_1802b2992; case 0x2b29f7: goto L_1802b29f7; default: LIFT_TRAP(); return; }
L_1802b2766:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x69u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x29u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802b27cb:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rcx, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b27e2;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f000000u);
L_1802b27e2:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b2817;
  { u32 a_ = (u32)rcx, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b2817;
  rdx = (u32)((rcx + 0x2));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b2817:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b2a0d;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
  goto L_1802b2a0d;
L_1802b2840:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x6au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x2au);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  rcx = (u32)((u32)0xb8u);
  M64((rdi + 0x1534)) = (u64)(rsi);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b28c7:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802b296b;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b296b;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806827bc)));
  rdx = (u32)((u32)0x1eu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (rsp + 0x40);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679b8c)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_18067ec94)));
  rax = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)0x1000u);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rcx = rdi;
  rax = (u32)(M32((rdi + 0x11bc)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b296b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b2a0d;
  M16((rdi + 0xe36)) = (u16)((u16)0x4u);
  M64((rdi + 0x1534)) = (u64)(rsi);
  goto L_1802b2a0d;
L_1802b2992:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x6bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x2bu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802b29f7:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b2a0d;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b2a0d:;
  rsi = M64((rsp + 0x88));
  rbx = M64((rsp + 0x80));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
L_1802b2a22:;
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b2710)

// FUNCTION: MAIN 0x1802b2ba0
extern "C" __declspec(safebuffers) void FUN_1802b2ba0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  M8((rcx + 0x1561)) = (u8)((u8)0x1u);
  M8((rcx + 0x15a1)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = rax;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b2bfa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b2c54;
  goto L_1802b2eb6;
L_1802b2bfa:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x4eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0xbu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)0x3u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1534)) = (u64)(rbp);
L_1802b2c54:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b2c91;
  { u32 a_ = (u32)rcx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b2c91;
  rdx = (u32)((rcx + 0x6));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b2c91:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b2cc5;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  rdx = M64((rsi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b2cc5:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802b2d57;
  rax = M64((rdi + 0xf38));
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b2d57;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806800fc));
  rcx = (rsp + 0x40);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xf54)));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b2d57:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b2eb6;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b2eac;
  rbx = (u32)(M32((rdi + 0xe88)));
  { u32 a_ = (u32)rbx, b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b2e0e;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b2e0e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b2eac;
L_1802b2da9:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  rcx = rdi;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b2e63;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b2eb6;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b2eb6;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b2df9;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b2eb6;
L_1802b2df9:;
  M32((rdi + 0xe34)) = (u32)((u32)0x1201u);
  M32((rdi + 0x11a8)) = (u32)((u32)rbp);
  goto L_1802b2eb6;
L_1802b2e0e:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b2da9;
  { u32 a_ = (u32)rbx, b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b2eac;
  rax = (u32)((rbx - 0x231));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802b2eac;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b2eb6;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b2eb6;
  rax = (u32)((rbx - 0x231));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802b2eb6;
  M32((rdi + 0xe34)) = (u32)((u32)0x1501u);
  M32((rdi + 0x11a8)) = (u32)((u32)rbp);
  goto L_1802b2eb6;
L_1802b2e63:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b2eb6;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b2e94;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b2e94;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b2eb6;
L_1802b2e94:;
  M32((rdi + 0xe34)) = (u32)((u32)0x1101u);
  M32((rdi + 0x11a8)) = (u32)((u32)rbp);
  M32((rdi + 0x15dc)) = (u32)((u32)rbp);
  goto L_1802b2eb6;
L_1802b2eac:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b2eb6:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b2ba0)

// FUNCTION: MAIN 0x1802b2ee0
extern "C" __declspec(safebuffers) void FUN_1802b2ee0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  M8((rcx + 0xe76)) = (u8)((u8)0xau);
  rcx = (u32)(M8((rcx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b2f37;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802b2f47;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b2fd4;
  rcx = (rbx + 0x15e8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x11f2)) = (u16)(M16((rbx + 0x11f2)) | (u16)0x8u);
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802b2f37:;
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1534)) = (u64)(rdi);
L_1802b2f47:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rdx = (u32)((u32)0x2u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm3 = xmm0;
  r8 = M64((rbx + 0xa8));
  rcx = M64((u64)ext::DAT_1807ab210);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb8u);
  rdx = (u32)((r9 + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1534)) = (u64)(rdi);
L_1802b2fd4:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b2ee0)

// FUNCTION: MAIN 0x1802b3960
extern "C" __declspec(safebuffers) void FUN_1802b3960_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi + 0xe88)));
  rsi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b399d;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b399d;
  M32((rdi + 0xf54)) = (u32)((u32)0x40200000u);
  goto L_1802b39a7;
L_1802b399d:;
  M32((rdi + 0xf54)) = (u32)((u32)0x3fc00000u);
L_1802b39a7:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b39b9;
  M32((rdi + 0xf54)) = (u32)((u32)0x40000000u);
L_1802b39b9:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b39d9;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b39d9;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
L_1802b39d9:;
  rcx = (u32)(M8((rdi + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b39ff;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b3aba;
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802b39ff:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x64u);
  M64((rsp + 0x50)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x21u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1534)) = (u64)(rbp);
  rdx = M64((rsi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb8u);
  rdx = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
L_1802b3aba:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802b3acf;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
L_1802b3acf:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b3b78;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b3b0e;
  { u8 a_ = M8((rdi + 0x15a3)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b3b0e;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5b20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b3b0e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b3b38;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b3b78;
  M32((rdi + 0xe34)) = (u32)((u32)0x1001u);
  goto L_1802b3b72;
L_1802b3b38:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b3b56;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b3b78;
L_1802b3b56:;
  { u32 a_ = M32((rdi + 0x1668)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b3b68;
  M32((rdi + 0x1668)) = (u32)((u32)0x5au);
L_1802b3b68:;
  M32((rdi + 0xe34)) = (u32)((u32)0xf01u);
L_1802b3b72:;
  M32((rdi + 0x11a8)) = (u32)((u32)rbp);
L_1802b3b78:;
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b3960)

// FUNCTION: MAIN 0x1802b3c90
extern "C" __declspec(safebuffers) void FUN_1802b3c90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  M8((rcx + 0x1561)) = (u8)((u8)0x1u);
  rcx = (u32)(M8((rcx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b3ccb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b3d30;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802b3ccb:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x48u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x5u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802b3d30:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rbx = rax;
  rdx = M64((rax + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rcx = (u32)((u32)rcx - (u32)0x2u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b3d96;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679ef4)));
  rdx = M64((rbx + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b3d96:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((rcx - 0x1b));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802b3dae;
  rax = (u32)((rcx - 0x36));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b3dd5;
L_1802b3dae:;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c0c)));
  rdx = M64((rbx + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b3dd5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b3ed5;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b3e14;
  { u8 a_ = M8((rdi + 0x15a3)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b3e14;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5b20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b3e14:;
  rcx = rdi;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b3e44;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b3e44;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b3e62;
L_1802b3e44:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  if (zf) goto L_1802b3e6e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b3e6e;
L_1802b3e62:;
  M32((rdi + 0xe34)) = (u32)((u32)0xe01u);
  goto L_1802b3eca;
L_1802b3e6e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b3e98;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b3ed0;
  M32((rdi + 0xe34)) = (u32)((u32)0x1001u);
  goto L_1802b3eca;
L_1802b3e98:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b3eae;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b3ed0;
L_1802b3eae:;
  { u32 a_ = M32((rdi + 0x1668)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b3ec0;
  M32((rdi + 0x1668)) = (u32)((u32)0x5au);
L_1802b3ec0:;
  M32((rdi + 0xe34)) = (u32)((u32)0xf01u);
L_1802b3eca:;
  M32((rdi + 0x11a8)) = (u32)((u32)rsi);
L_1802b3ed0:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1802b3ed5:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b3c90)

// FUNCTION: MAIN 0x1802b4400
extern "C" __declspec(safebuffers) void FUN_1802b4400_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((rcx + 0xe88)));
  rax = (u32)((u32)rax + (u32)0xfffffdf2u);
  { u32 a_ = (u32)rax, b_ = (u32)0x52u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b443c;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rdx + rax + 0x2b4454 + ((u64)ext::DAT_1802b4454 - (u64)&__ImageBase - 0x2b4454))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x2b4444 + ((u64)ext::DAT_1802b4444 - (u64)&__ImageBase - 0x2b4444))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2b442d: goto L_1802b442d; case 0x2b4433: goto L_1802b4433; case 0x2b4439: goto L_1802b4439; case 0x2b443c: goto L_1802b443c; default: LIFT_TRAP(); return; }
L_1802b442d:;
  rax = (u32)((u32)0x2u);
  LIFT_RET
L_1802b4433:;
  rax = (u32)((u32)0x1u);
  LIFT_RET
L_1802b4439:;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_1802b443c:;
  rax = (u32)((u32)0x3u);
  LIFT_RET
}
LIFT_STUB(FUN_1802b4400)

// FUNCTION: MAIN 0x1802b4800
extern "C" __declspec(safebuffers) void FUN_1802b4800_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x90ull;
  { u8 a_ = M8((rcx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbp = rdx;
  rsi = rcx;
  if (zf) goto L_1802b498b;
  { u64 a_ = M64((rcx + 0x48)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b498b;
  xmm0 = _mm_load_ss(MF((rdx + 0x1080)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx + 0xc))));
  M64((rsp + 0xa8)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0xc)), xmm0);
  if ((cf | zf)) goto L_1802b485a;
  rcx = rcx + (u64)0x58ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi)) = (u8)((u8)0x0u);
L_1802b485a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsi + 0x50)));
  rdi = rax;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18079fe94));
  rcx = (u32)((u32)rcx - 1);
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_18079fe90)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b497e;
  M64((rsp + 0xa0)) = (u64)(rbx);
  rax = ((u64)&__ImageBase);
  rcx = (s64)(s32)(u32)rcx;
  M64((rsp + 0xb0)) = (u64)(r14);
  rdx = (u32)(M32((rax + rcx * 4 + 0x2b522c + ((u64)ext::DAT_1802b522c - (u64)&__ImageBase - 0x2b522c))));
  rdx = rdx + rax;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2b48a6: goto L_1802b48a6; case 0x2b4c96: goto L_1802b4c96; case 0x2b4e40: goto L_1802b4e40; case 0x2b4f4a: goto L_1802b4f4a; case 0x2b50f4: goto L_1802b50f4; default: LIFT_TRAP(); return; }
L_1802b48a6:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802b4951;
  if (!zf) goto L_1802b4951;
  rdx = (u32)((r14 + 0x1));
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x98)) = (u64)(M64((rsi + 0x98)) | (u64)0x3000ull);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0xa6u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x10);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x20);
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((r14 + 0x3));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b4951:;
  { u8 a_ = M8((rsi)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b499c;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b4968:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1802b496e:;
  r14 = M64((rsp + 0xb0));
  rbx = M64((rsp + 0xa0));
L_1802b497e:;
  rdi = M64((rsp + 0xa8));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
L_1802b498b:;
  rbp = M64((rsp + 0xb8));
  rsp = rsp + (u64)0x90ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802b499c:;
  rax = (u32)(M32((rsi + 0xa8)));
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b49df;
  rcx = (rsi + 0x58);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  r9 = (rsi + 0x10);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb8u);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  M32((rsi + 0xc)) = (u32)((u32)rax);
  rdx = (u32)((r8 + 0x29));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b49df:;
  rax = (u32)(M32((rsi + 0x50)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b4c6a;
  rcx = (rsi + 0x58);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b4a0d;
  rax = (u32)(M32((rsi + 0xa8)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802b4a4d;
L_1802b4a0d:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  r9 = (rsi + 0x10);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb8u);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  M32((rsi + 0xc)) = (u32)((u32)rax);
  rdx = (u32)((r8 + 0x29));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b4a4d:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802b4a75;
  if (!zf) goto L_1802b4a75;
  rdx = (u32)((u32)0xa5u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b4a75:;
  xmm6 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b4aba;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b4a9e;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  goto L_1802b4ad6;
L_1802b4a9e:;
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe94));
  xmm4 = xmm0;
  xmm4 = _mm_div_ss(xmm4, xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm4 = _mm_div_ss(xmm4, xmm0);
  goto L_1802b4ad6;
L_1802b4aba:;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_18079fe98));
  xmm6 = _mm_sub_ss(xmm6, xmm7);
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675aa0)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
L_1802b4ad6:;
  xmm1 = _mm_load_ss(MF((rbp + 0x1080)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18079fe88));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18079fe84));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rcx = M64((rsi + 0x48));
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18079fe8c));
  rcx = (rsp + 0x50);
  rbx = M64((rsi + 0x48));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbp + 0x1080))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x50);
  r8 = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x48));
  rcx = (rsi + 0x10);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rsi + 0x10);
  rax = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(r14);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  r9 = (u32)((u32)0x1000u);
  rax = (u32)(M32((rbp + 0x11bc)));
  rcx = rbp;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b4968;
  xmm1 = _mm_load_ss(MF((rsi + 0x14)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b4968;
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  r8 = (u32)((rax + 0x1));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679cc8)));
  rcx = M64((rsi + 0x48));
  r9 = (u32)((u8)rax);
  rdx = (u32)((u32)rax);
  M32((rsi + 0x50)) = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsi + 0x10);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = (u32)((u32)0xb8u);
  rdx = (u32)((r8 + 0x29));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b4968;
L_1802b4c6a:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b4968;
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x10);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b4968;
L_1802b4c96:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802b4ce1;
  if (!zf) goto L_1802b4ce1;
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x10);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0x3u);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b4ce1:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b4cfd;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x3u);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b496e;
L_1802b4cfd:;
  xmm2 = _mm_load_ss(MF((rbp + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x10);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rsi + 0x10);
  rax = (u32)((u32)0x32u);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rsp + 0x38)) = (u64)(r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rcx = rbp;
  rax = (u32)(M32((rbp + 0x11bc)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b496e;
  xmm1 = _mm_load_ss(MF((rsi + 0x14)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b496e;
  rax = (u32)(M32((rsi + 0x8)));
  rdx = (u32)((r14 + 0x3));
  rcx = M64((rsi + 0x48));
  r8 = (u32)((r14 + 0x2));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x23u);
  M32((rsi + 0xc)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b496e;
L_1802b4e40:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802b4e8b;
  if (!zf) goto L_1802b4e8b;
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x10);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  rdx = (u32)((r9 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b4e8b:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b4ea7;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x4u);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b496e;
L_1802b4ea7:;
  { u8 a_ = M8((rsi + 0x1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b4ef9;
  rdx = M64((rdi + 0xa8));
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b4f27;
  rdx = (rsi + 0x10);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x1)) = (u8)((u8)0x1u);
  M32((rsi + 0xc)) = (u32)((u32)0x40000000u);
  M32((rsi + 0x8)) = (u32)((u32)0x432a0000u);
  goto L_1802b4f27;
L_1802b4ef9:;
  xmm1 = _mm_load_ss(MF((rsi + 0x8)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802b4f27;
  if (!zf) goto L_1802b4f27;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x4u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b4f27:;
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x10);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b496e;
L_1802b4f4a:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802b4f95;
  if (!zf) goto L_1802b4f95;
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x10);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0x5u);
  rdx = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b4f95:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b4fb1;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x5u);
  r8 = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b496e;
L_1802b4fb1:;
  xmm2 = _mm_load_ss(MF((rbp + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x10);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rsi + 0x10);
  rax = (u32)((u32)0x32u);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rsp + 0x38)) = (u64)(r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rcx = rbp;
  rax = (u32)(M32((rbp + 0x11bc)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b496e;
  xmm1 = _mm_load_ss(MF((rsi + 0x14)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b496e;
  rax = (u32)(M32((rsi + 0x8)));
  rdx = (u32)((r14 + 0x1));
  rcx = M64((rsi + 0x48));
  r8 = (u32)((r14 + 0x2));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x23u);
  M32((rsi + 0xc)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b496e;
L_1802b50f4:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802b513f;
  if (!zf) goto L_1802b513f;
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x10);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  rdx = (u32)((r9 + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b513f:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = M64((rsi + 0x48));
  if (!zf) goto L_1802b515b;
  rdx = (u32)((u32)0x6u);
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b496e;
L_1802b515b:;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x8)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802b496e;
  if (!zf) goto L_1802b496e;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x6fu);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  rdx = (u32)((r14 + 0x6));
  r8 = (u32)((r14 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067f8b4));
  r9 = (u32)((r14 + 0x2));
  rax = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(r14);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rdx = (rsi + 0x10);
  rax = (u32)(M32((rbp + 0x11bc)));
  rcx = rbp;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((r14 + 0x19));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b496e;
}
LIFT_STUB(FUN_1802b4800)

// FUNCTION: MAIN 0x1802b67e0
extern "C" __declspec(safebuffers) void FUN_1802b67e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x20ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b6d34;
  rdx = (u32)(M32((rsi + 0x1408)));
  M64((rsp + 0x30)) = (u64)(rdi);
  { u64 a_ = rdx, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b688f;
  rcx = M64((u64)ext::DAT_1807a9040);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rcx + (u64)0xd18ull;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6880;
  rax = (u32)(M32((rsi + 0x1400)));
  rcx = (u32)((u32)0x800u);
  rdi = M64((rsi));
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rcx = rbx;
  if (zf) goto L_1802b685d;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  goto L_1802b6867;
L_1802b685d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
L_1802b6867:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b6880:;
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
  goto L_1802b6d23;
L_1802b688f:;
  rax = M64((rsi + 0x1400));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802b694b;
  { u8 a_ = M8((rsi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b69db;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b69db;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b68e0;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_1802b690c;
L_1802b68e0:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b68f7;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  goto L_1802b690c;
L_1802b68f7:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b692d;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
L_1802b690c:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x1130)));
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx * (u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b692d:;
  rax = (u32)(M8((rsi + 0x1130)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rax);
  M32((rsi + 0xe34)) = (u32)((u32)0x402u);
  M8((rsi + 0x10c0)) = (u8)((u8)rax);
  goto L_1802b6d23;
L_1802b694b:;
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b69f4;
  { u8 a_ = M8((rsi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b69db;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b69db;
  rax = M64((rsi + 0x1400));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6982;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1802b69ac;
L_1802b6982:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6998;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  goto L_1802b69ac;
L_1802b6998:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b69c5;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
L_1802b69ac:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b69c5:;
  M32((rsi + 0xe34)) = (u32)((u32)0x402u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x8u);
  goto L_1802b6d23;
L_1802b69db:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  rdi = M64((rsp + 0x30));
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b69f4:;
  { u64 a_ = rax, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6a7b;
  { u8 a_ = M8((rsi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6a6c;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6a6c;
  rax = (u32)(M32((rsi + 0x1400)));
  rcx = (u32)((u32)0x800u);
  rdi = M64((rsi));
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rcx = rbx;
  if (zf) goto L_1802b6a33;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  goto L_1802b6a3d;
L_1802b6a33:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
L_1802b6a3d:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  goto L_1802b6d23;
L_1802b6a6c:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b6d23;
L_1802b6a7b:;
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6af0;
  { u8 a_ = M8((rsi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6a6c;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6a6c;
  rax = (u32)(M32((rsi + 0x1400)));
  rcx = rbx;
  rdi = M64((rsi));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802b6ab7;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  goto L_1802b6ac1;
L_1802b6ab7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
L_1802b6ac1:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x602u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  goto L_1802b6d23;
L_1802b6af0:;
  { u64 a_ = rax, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6b6d;
  { u8 a_ = M8((rsi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6a6c;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6a6c;
  rax = (u32)(M32((rsi + 0x1400)));
  rcx = rbx;
  rdi = M64((rsi));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x10u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802b6b34;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xeu);
  goto L_1802b6b3e;
L_1802b6b34:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
L_1802b6b3e:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x702u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  goto L_1802b6d23;
L_1802b6b6d:;
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6bea;
  { u8 a_ = M8((rsi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6a6c;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6a6c;
  rax = (u32)(M32((rsi + 0x1400)));
  rcx = rbx;
  rdi = M64((rsi));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x9u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802b6bb1;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  goto L_1802b6bbb;
L_1802b6bb1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
L_1802b6bbb:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  goto L_1802b6d23;
L_1802b6bea:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1802b6c4a;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6a6c;
  { u8 a_ = M8((rsi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6d23;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  goto L_1802b6d23;
L_1802b6c4a:;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6c76;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b6c76;
  rdi = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802b6c76:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1802b6d2f;
  rcx = (u32)((u32)0xff7fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  rcx = (u32)((u32)0x800u);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6cb6;
  { u32 a_ = M32((rsi + 0xe68)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b6d23;
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  goto L_1802b6d23;
L_1802b6cb6:;
  rax = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802b6cdf;
  { u8 a_ = (u8)rax, b_ = (u8)0x27u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b6d23;
  rdx = (u32)((u32)0x5u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  goto L_1802b6d09;
L_1802b6cdf:;
  rdx = (u32)((u32)0x3u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x144b)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
  if (cf) goto L_1802b6d09;
  M32((rsi + 0xe34)) = (u32)((u32)0x402u);
L_1802b6d09:;
  xmm1 = _mm_load_ss(MF((rsi + 0x1444)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b6d23;
  M32((rsi + 0xe34)) = (u32)((u32)0x10f01u);
L_1802b6d23:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b6d2f:;
  rdi = M64((rsp + 0x30));
L_1802b6d34:;
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b67e0)

// FUNCTION: MAIN 0x1802b71b0
extern "C" __declspec(safebuffers) void FUN_1802b71b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xb0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xe80));
  rsi = (u32)((u32)0x3u);
  M8((rsp + 0x48)) = (u8)((u8)0x14u);
  rcx = (u32)((u32)0x7d0u);
  M32((rdi + 0x1410)) = (u32)((u32)0xfa007d0u);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M16((rsp + 0x40)) = (u16)((u16)rsi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x15u);
  rax = (u32)(M32((r8)));
  r15 = (u32)((rsi - 0x2));
  rdx = (u32)(M32((r8 + rax * 4)));
  rax = (u32)((rsi - 0x6));
  M16((rsp + 0x38)) = (u16)((u16)rax);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  M16((rsp + 0x28)) = (u16)((u16)r15);
  rdx = M64((rdx + r8 + 0x268));
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x340u);
  rdx = rdx + r8;
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x2000u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x6u);
  M64((rdi + 0x10c8)) = (u64)(rdx);
  rdx = rdi;
  M16((rdi + 0xd72)) = (u16)((u16)rcx);
  rcx = (rdi + 0x11c0);
  M8((rdi + 0x1194)) = (u8)((u8)0x1u);
  M32((rdi + 0xf80)) = (u32)((u32)0x41f00000u);
  M32((rdi + 0xf88)) = (u32)((u32)0x40000000u);
  M32((rdi + 0xf84)) = (u32)((u32)0x42340000u);
  M8((rsp + 0x20)) = (u8)((u8)0x15u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)0x14u);
  rcx = (rdi + 0x11d8);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  rax = (u32)((u32)0xfffffff4u);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x17u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  M16((rsp + 0x28)) = (u16)((u16)r15);
  rdx = rdi;
  M8((rsp + 0x20)) = (u8)((u8)0x17u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x3));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x16u);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rdi + 0x11f0);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1230)) = (u64)(M64((rdi + 0x1230)) | (u64)0x101b3f0ull);
  rdx = (u32)((rsi + 0x1));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (u32)((rsi - 0xd));
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rdi + 0x1258);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1298)) = (u64)(M64((rdi + 0x1298)) | (u64)0x101b3f0ull);
  r14 = (rdi + 0x1300);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675b2c));
  rsi = (rdi + 0x12c0);
  rbx = (u32)((u32)rbp);
L_1802b7370:;
  rdx = (u32)((u32)0x1cu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  r8 = (u32)((u32)0x80000u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rcx = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsp + 0x28)) = (u16)((u16)rcx);
  rcx = rsi;
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((r14)) = (u64)((u64)0xc00ull);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  r14 = (r14 + 0x68);
  rsi = rsi + (u64)0x68ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802b7370;
  rax = (u32)(M32((rdi + 0xe38)));
  rax = (u32)((u32)rax & (u32)0xf000000u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b747f;
  M32((rdi + 0x10d4)) = (u32)((u32)0x41700000u);
  M32((rdi + 0x10d8)) = (u32)((u32)0x41700000u);
  M32((rdi + 0x10dc)) = (u32)((u32)0x41700000u);
  M32((rdi + 0x10e0)) = (u32)((u32)0x41700000u);
  M32((rdi + 0x10e4)) = (u32)((u32)0x41700000u);
  M32((rdi + 0x10e8)) = (u32)((u32)0x41000000u);
  M64((rdi + 0x10ec)) = (u64)((u64)0x41000000ull);
  M32((rdi + 0x10f4)) = (u32)((u32)0x41000000u);
  M32((rdi + 0x10f8)) = (u32)((u32)0x41000000u);
  M32((rdi + 0x10fc)) = (u32)((u32)0x41000000u);
  M32((rdi + 0x1100)) = (u32)((u32)0x41000000u);
  M32((rdi + 0x1104)) = (u32)((u32)0x41000000u);
  M32((rdi + 0x1108)) = (u32)((u32)0x40800000u);
  M32((rdi + 0x110c)) = (u32)((u32)0x40800000u);
  goto L_1802b750c;
L_1802b747f:;
  M32((rdi + 0x10d4)) = (u32)((u32)0x40800000u);
  M32((rdi + 0x10d8)) = (u32)((u32)0x40800000u);
  M32((rdi + 0x10dc)) = (u32)((u32)0x40800000u);
  M32((rdi + 0x10e0)) = (u32)((u32)0x40800000u);
  M32((rdi + 0x10e4)) = (u32)((u32)0x40800000u);
  M32((rdi + 0x10e8)) = (u32)((u32)0x40000000u);
  M64((rdi + 0x10ec)) = (u64)((u64)0x40000000ull);
  M32((rdi + 0x10f4)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10f8)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10fc)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x1100)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x1104)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x1108)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x110c)) = (u32)((u32)0x3f800000u);
L_1802b750c:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067d68c));
  rcx = (rdi + 0x11a0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x11b8)) = (u32)((u32)0xc1f00000u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = rdi;
  rcx = rcx + (u64)0xd18ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0xe88)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1438)) = (u32)((u32)0x43520000u);
L_1802b7570:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b7570;
L_1802b7590:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b7590;
L_1802b75b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b75b0;
L_1802b75d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b75d0;
L_1802b75f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffbfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b75f0;
L_1802b7610:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffdfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b7610;
L_1802b7630:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffefu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b7630;
L_1802b7650:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffff7u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b7650;
L_1802b7670:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffffbu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b7670;
L_1802b7690:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b7690;
L_1802b76b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b76b0;
L_1802b76d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b76d0;
L_1802b76f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b76f0;
L_1802b7710:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b7710;
L_1802b7730:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b7730;
L_1802b7750:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b7750;
L_1802b7770:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b7770;
L_1802b7790:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffffeu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b7790;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u8 a_ = M8((rdi + 0xe38)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b7929;
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rdi + 0xe38)));
  r8 = (rsp + 0x80);
  M64((rsp + 0x70)) = (u64)(rbp);
  rdx = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  rbx = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rbx);
  rcx = (u32)((u32)0x262u);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b783e;
  M64((rax + 0x1090)) = (u64)(rdi);
  M64((rdi + 0x1420)) = (u64)(rax);
L_1802b783e:;
  M64((rsp + 0x70)) = (u64)(rbp);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  rdx = (rsp + 0x80);
  M16((rsp + 0x60)) = (u16)((u16)rbx);
  r9 = (u32)((u32)r15);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  rcx = (u32)((u32)0x263u);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b78a7;
  M64((rax + 0x1090)) = (u64)(rdi);
  M64((rdi + 0x1430)) = (u64)(rax);
L_1802b78a7:;
  r9 = (u32)(M32((rdi + 0xe38)));
  r8 = (rsp + 0x80);
  M64((rsp + 0x70)) = (u64)(rbp);
  rdx = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  rcx = (u32)((u32)0x263u);
  M16((rsp + 0x60)) = (u16)((u16)rbx);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b7914;
  M64((rax + 0x1090)) = (u64)(rdi);
  M64((rdi + 0x1428)) = (u64)(rax);
L_1802b7914:;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180480f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b7929:;
  rax = (u32)((u32)0x800u);
  rdx = (u64)ext::DAT_18079fea0;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x90);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067802c));
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xb0);
  M32((rdi + 0xe34)) = (u32)((u32)r15);
  rbx = M64((r11 + 0x20));
  rbp = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b71b0)

// FUNCTION: MAIN 0x1802b7d40
extern "C" __declspec(safebuffers) void FUN_1802b7d40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rdi = (rcx + 0x12c0);
  rsi = (u32)((u32)0x3u);
L_1802b7d60:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x68ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1802b7d60;
  rax = (u32)(M8((rbx + 0xe35)));
  rdi = ((u64)&__ImageBase);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b7ddb;
  rcx = (u32)(M32((rdi + rax * 4 + 0x2b8008 + ((u64)ext::DAT_1802b8008 - (u64)&__ImageBase - 0x2b8008))));
  rcx = rcx + rdi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2b7d93: goto L_1802b7d93; case 0x2b7d9d: goto L_1802b7d9d; case 0x2b7da7: goto L_1802b7da7; default: LIFT_TRAP(); return; }
L_1802b7d93:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b9530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b7ddb;
L_1802b7d9d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b9ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b7ddb;
L_1802b7da7:;
  { u16 a_ = M16((rbx + 0x1410)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1802b7ddb;
  { u16 a_ = M16((rbx + 0x1412)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1802b7ddb;
  xmm1 = _mm_load_ss(MF((rbx + 0x1438)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b7ddb;
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  _mm_store_ss(MF((rbx + 0x1438)), xmm1);
L_1802b7ddb:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b7ff8;
  rcx = (u32)(M32((rdi + rax * 4 + 0x2b8020 + ((u64)ext::DAT_1802b8020 - (u64)&__ImageBase - 0x2b8020))));
  rcx = rcx + rdi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2b7df7: goto L_1802b7df7; case 0x2b7e1a: goto L_1802b7e1a; case 0x2b7e3d: goto L_1802b7e3d; case 0x2b7e60: goto L_1802b7e60; case 0x2b7e83: goto L_1802b7e83; case 0x2b7ea6: goto L_1802b7ea6; case 0x2b7ec9: goto L_1802b7ec9; case 0x2b7eec: goto L_1802b7eec; case 0x2b7f0b: goto L_1802b7f0b; case 0x2b7f2a: goto L_1802b7f2a; case 0x2b7f49: goto L_1802b7f49; case 0x2b7f68: goto L_1802b7f68; case 0x2b7f87: goto L_1802b7f87; case 0x2b7fa6: goto L_1802b7fa6; case 0x2b7fc5: goto L_1802b7fc5; case 0x2b7fe4: goto L_1802b7fe4; default: LIFT_TRAP(); return; }
L_1802b7df7:;
  rax = (u32)((u32)0xfffeu);
  rcx = rbx;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) & (u16)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b9420, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b7e1a:;
  rax = (u32)((u32)0xfffeu);
  rcx = rbx;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) & (u16)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b96d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b7e3d:;
  rax = (u32)((u32)0xfffeu);
  rcx = rbx;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) & (u16)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b99b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b7e60:;
  rax = (u32)((u32)0xfffeu);
  rcx = rbx;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) & (u16)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b9c30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b7e83:;
  rax = (u32)((u32)0xfffeu);
  rcx = rbx;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) & (u16)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b9ff0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b7ea6:;
  rax = (u32)((u32)0xfffeu);
  rcx = rbx;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) & (u16)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ba180, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b7ec9:;
  rax = (u32)((u32)0xfffeu);
  rcx = rbx;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) & (u16)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ba310, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b7eec:;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) | (u16)0x1u);
  rcx = rbx;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ba4a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b7f0b:;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) | (u16)0x1u);
  rcx = rbx;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802bab00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b7f2a:;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) | (u16)0x1u);
  rcx = rbx;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802bae40, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b7f49:;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) | (u16)0x1u);
  rcx = rbx;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802bb250, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b7f68:;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) | (u16)0x1u);
  rcx = rbx;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802bb590, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b7f87:;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) | (u16)0x1u);
  rcx = rbx;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802bb9a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b7fa6:;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) | (u16)0x1u);
  rcx = rbx;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802bbab0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b7fc5:;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) | (u16)0x1u);
  rcx = rbx;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802bbfc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b7fe4:;
  rax = (u32)((u32)0xfffeu);
  rcx = rbx;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) & (u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802bc4a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b7ff8:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b7d40)

// FUNCTION: MAIN 0x1802b8060
extern "C" __declspec(safebuffers) void FUN_1802b8060_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b808a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b815f;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b808a:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((rdi + 0x8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x188));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((rdi + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = xmm6;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180480f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  if (zf) goto L_1802b8107;
  rax = (u32)((u32)0x7d0u);
  M16((rbx + 0x1410)) = (u16)((u16)rax);
L_1802b8107:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1420));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b8139;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x262u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b8139;
  rcx = M64((rbx + 0x1420));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b8139:;
  M8((rbx + 0x144b)) = (u8)(M8((rbx + 0x144b)) + 1);
  { u8 a_ = M8((rbx + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M32((rbx + 0x1444)) = (u32)((u32)rdi);
  rdi = M64((rsp + 0x60));
  if (zf) goto L_1802b8159;
  M8((rbx + 0x144a)) = (u8)(M8((rbx + 0x144a)) + 1);
L_1802b8159:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802b815f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b8175;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_1802b8175:;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802b8060)

// FUNCTION: MAIN 0x1802b8190
extern "C" __declspec(safebuffers) void FUN_1802b8190_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b81ba;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b827a;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b81ba:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((rdi + 0x8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x190));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((rdi + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = xmm6;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180480f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  if (zf) goto L_1802b8237;
  rax = (u32)((u32)0x7d0u);
  M16((rbx + 0x1410)) = (u16)((u16)rax);
L_1802b8237:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1420));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b8269;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x262u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b8269;
  rcx = M64((rbx + 0x1420));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b8269:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0x1444)) = (u32)((u32)rdi);
  rdi = M64((rsp + 0x60));
L_1802b827a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b8290;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_1802b8290:;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802b8190)

// FUNCTION: MAIN 0x1802b82b0
extern "C" __declspec(safebuffers) void FUN_1802b82b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x140ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b8cdc;
  M64((r11 + 0x8)) = (u64)(rbx);
  M64((r11 + 0x18)) = (u64)(rdi);
  M64((r11 - 0x18)) = (u64)(r13);
  r13 = ((u64)&__ImageBase);
  M64((r11 - 0x28)) = (u64)(r15);
  _mm_storeu_ps(MF((r11 - 0x48)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rdx = (u32)(M32((r13 + rax * 4 + 0x2b8cf4 + ((u64)ext::DAT_1802b8cf4 - (u64)&__ImageBase - 0x2b8cf4))));
  rdx = rdx + r13;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2b82fa: goto L_1802b82fa; case 0x2b83dc: goto L_1802b83dc; case 0x2b8429: goto L_1802b8429; case 0x2b8882: goto L_1802b8882; case 0x2b8948: goto L_1802b8948; case 0x2b8abb: goto L_1802b8abb; case 0x2b8bf9: goto L_1802b8bf9; default: LIFT_TRAP(); return; }
L_1802b82fa:;
  rdx = M64((rcx + 0xe80));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((r15 + 0x8));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x198));
  rcx = rsi;
  r8 = r8 + rdx;
  rdx = (u32)((r15 + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r15 + 0x8));
  rcx = (u32)((u32)0xb9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  M32((rsi + 0x1410)) = (u32)((u32)0xfa007d0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802bc800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1444)) = (u32)((u32)r15);
  rbx = (u32)((u32)0xau);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0xfu);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2320000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1802b83dc:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b8cb4;
  { u8 a_ = M8((rsi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b8caa;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r9 + 0x2d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_1802b8cb4;
L_1802b8429:;
  rdx = M64((rcx + 0xe80));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M64((rsp + 0x158)) = (u64)(rbp);
  M64((rsp + 0x138)) = (u64)(r12);
  M64((rsp + 0x128)) = (u64)(r14);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((r15 + 0x8));
  _mm_storeu_ps(MF((rsp + 0x110)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r15);
  rcx = (u32)(M32((rdx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm8);
  r8 = M64((rcx + rdx + 0x138));
  rcx = rsi;
  r8 = r8 + rdx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((r15 + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_18023ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((r15 + 0x1f));
  { u64 v_ = LIFT_CALL(ext::FUN_18023ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x3u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0xfu);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)0x2u);
  rcx = (rsi + 0x11f0);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) | (u16)0x40u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsi + 0xe58)) = (u32)(M32((rsi + 0xe58)) | (u32)0x1u);
  M32((rsi + 0x143c)) = (u32)((u32)0x44160000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1258);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x12c0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1328);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1390);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x1420));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b8579;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
L_1802b8579:;
  rax = M64((rsi + 0x1428));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b858c;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
L_1802b858c:;
  rax = M64((rsi + 0x1430));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b859f;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
L_1802b859f:;
  rdx = M64((rsi + 0xa8));
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  r8 = (rsi + 0xb0);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  rdx = (rsp + 0xa0);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  rcx = (u32)((u32)0x205u);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  M8((rsp + 0x30)) = (u8)((u8)r15);
  M64((rsp + 0x28)) = (u64)(r15);
  M8((rsp + 0x20)) = (u8)((u8)r15);
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  r9 = (u32)(M32((rsi + 0xe38)));
  r9 = (u32)((u32)r9 & (u32)0xf000000u);
  r9 = (u32)((u32)r9 | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b8653;
  M64((rax + 0x1090)) = (u64)(rsi);
  rcx = (rax + 0x1070);
  rdx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b8653:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r14 = (u64)ext::DAT_1806829e0;
  rdi = (u32)((u32)r15);
L_1802b8670:;
  rdx = (u32)(M32((r14)));
  r8 = (u32)((u32)0x80000000u);
  rdx = (u32)((u32)rdx - (u32)0x202u);
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = M32((r13 + rax * 4 + 0xb6b2bc + ((u64)ext::DAT_180b6b2bc - (u64)&__ImageBase - 0xb6b2bc))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b883f;
  { u32 a_ = (u32)rdi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802b8799;
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b883f;
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm8;
  rcx = (rsp + 0x80);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp + 0xb0);
  rcx = (rsp + 0xb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x80);
  rdx = (rsp + 0xb0);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbp + 0xa8));
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((r14)));
  r8 = (rbp + 0xb0);
  M64((rsp + 0x70)) = (u64)(r15);
  rdx = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)r15);
  rax = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  r9 = (u32)((u32)r9 - (u32)0x218u);
  M8((rsp + 0x58)) = (u8)((u8)r15);
  rcx = (u32)((u32)0x251u);
  M8((rsp + 0x50)) = (u8)((u8)r15);
  M8((rsp + 0x48)) = (u8)((u8)r15);
  M8((rsp + 0x40)) = (u8)((u8)r15);
  M8((rsp + 0x38)) = (u8)((u8)r15);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b883f;
  rcx = (u32)((u8)rdi);
  M64((rax + 0x11a0)) = (u64)(rbp);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x3u);
  M8((rax + 0x11da)) = (u8)((u8)rcx);
  goto L_1802b883d;
L_1802b8799:;
  rdx = (rsi + 0xb0);
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x94)));
  rax = (s64)(s32)(u32)rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r13 + rax * 4 + 0x6829d0 + ((u64)ext::DAT_1806829d0 - (u64)&__ImageBase - 0x6829d0)))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rsi + 0xe38)));
  r8 = (rsp + 0x90);
  rcx = (u32)(M32((r14)));
  rdx = (rsp + 0xa0);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  r9 = (u32)((u32)r9 & (u32)0xf000000u);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  r9 = (u32)((u32)r9 | (u32)0x1u);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  M8((rsp + 0x30)) = (u8)((u8)r15);
  M64((rsp + 0x28)) = (u64)(r15);
  _mm_store_ss(MF((rsp + 0x94)), xmm0);
  M8((rsp + 0x20)) = (u8)((u8)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b883f;
  M64((rax + 0x1090)) = (u64)(rsi);
  rcx = (rax + 0x1070);
  rdx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b883d:;
  rdi = (u32)((u32)rdi + 1);
L_1802b883f:;
  r14 = r14 + (u64)0x4ull;
  rax = (u64)ext::DAT_180682a00;
  { u64 a_ = r14, b_ = rax; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1802b8670;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  xmm8 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
  r14 = M64((rsp + 0x128));
  r12 = M64((rsp + 0x138));
  rbp = M64((rsp + 0x158));
L_1802b8882:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c4c));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x143c)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rsi + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x143c)), xmm0);
  if (cf) goto L_1802b88d9;
L_1802b88c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x2u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b88c0;
L_1802b88d9:;
  { u16 a_ = M16((u64)ext::DAT_1809c1f50), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b8cb4;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx & (u32)0x1u);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(!cf ? (u32)rcx : (u32)rax);
  { u8 a_ = (u8)rdx, b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  { u8 a_ = (u8)rdx, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  { u8 a_ = (u8)rdx, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  { u8 a_ = (u8)rdx, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  { u8 a_ = (u8)rdx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  { u8 a_ = (u8)rdx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rax = (rax & ~0xffull) | (u8)((u8)(cf));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x4u);
  M8((rsi + 0xe36)) = (u8)((u8)rax);
  goto L_1802b8cb4;
L_1802b8948:;
  rdx = M64((rcx + 0xe80));
  rax = (u32)((u32)0xf7ffu);
  M32((rcx + 0x1418)) = (u32)(M32((rcx + 0x1418)) | (u32)0x1u);
  M16((rcx + 0xe72)) = (u16)(M16((rcx + 0xe72)) & (u16)rax);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x260));
  rcx = rcx + rdx;
  M64((rsi + 0x10c8)) = (u64)(rcx);
  rcx = (u32)((u32)0x15u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfff7u);
  rcx = (u64)ext::DAT_180b661e0;
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rax);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M64((rsi + 0x1230)) = (u64)(M64((rsi + 0x1230)) | (u64)0xc00ull);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  M64((rsi + 0x1298)) = (u64)(M64((rsi + 0x1298)) | (u64)0xc00ull);
  rdx = rsi;
  M32((rsi + 0x1438)) = (u32)((u32)0x42b40000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180480f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) & (u32)0xfffffffdu);
  rcx = (rsi + 0x11f0);
  M32((rsi + 0xe58)) = (u32)(M32((rsi + 0xe58)) & (u32)0xfffffffeu);
  rax = (u32)((u32)0xffbfu);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rax);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (rsi + 0x1258);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x12c0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1328);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1390);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x1420));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b8a46;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
L_1802b8a46:;
  rax = M64((rsi + 0x1428));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b8a59;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
L_1802b8a59:;
  rax = M64((rsi + 0x1430));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b8a6c;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
L_1802b8a6c:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x3u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0xfu);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b8caa;
L_1802b8abb:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r9 + 0x2d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x57u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x14u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x5u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180480f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x1420));
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) & (u32)0xfffffffdu);
  M32((rsi + 0x115c)) = (u32)((u32)r15);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b8b99;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  rax = M64((rsi + 0x1420));
  M32((rax + 0x115c)) = (u32)((u32)r15);
  rcx = M64((rsi + 0x1420));
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b8b99:;
  rax = M64((rsi + 0x1428));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b8bc6;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  rax = M64((rsi + 0x1428));
  M32((rax + 0x115c)) = (u32)((u32)r15);
  rcx = M64((rsi + 0x1428));
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b8bc6:;
  rax = M64((rsi + 0x1430));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b8bf3;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  rax = M64((rsi + 0x1430));
  M32((rax + 0x115c)) = (u32)((u32)r15);
  rcx = M64((rsi + 0x1430));
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b8bf3:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_1802b8bf9:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = F6K(_mm_load_ss(MF((rsi + 0x1080))));   // F6 (enemy): fade * s
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x115c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x115c)), xmm0);
  if (cf) goto L_1802b8cb4;
  M32((rsi + 0xe58)) = (u32)(M32((rsi + 0xe58)) & (u32)0xfffffffeu);
  rcx = (rsi + 0x11f0);
  rax = (u32)((u32)0xffbfu);
  M32((rsi + 0x115c)) = (u32)((u32)0x3f800000u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rax);
  rdx = (u32)((u32)0x1u);
  M32((rsi + 0x1438)) = (u32)((u32)0x42b40000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1258);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x12c0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1328);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1390);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b8caa:;
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
L_1802b8cb4:;
  r15 = M64((rsp + 0x120));
  r13 = M64((rsp + 0x130));
  rdi = M64((rsp + 0x160));
  rbx = M64((rsp + 0x150));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x100)));
L_1802b8cdc:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe76)) = (u8)((u8)0xau);
  rsp = rsp + (u64)0x140ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b82b0)

// FUNCTION: MAIN 0x1802b8d10
extern "C" __declspec(safebuffers) void FUN_1802b8d10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rsi = (u32)((u32)0x3u);
  M8((rcx + 0xe76)) = (u8)((u8)0x6u);
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  rbp = (u32)((rsi + 0x2));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b8d57;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b8f8b;
  r11 = (rsp + 0x70);
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802b8d57:;
  { u8 a_ = M8((rdi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rsp + 0x80)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm10);
  if (zf) goto L_1802b8d85;
  rax = (u32)((u32)0x7d0u);
  M16((rdi + 0x1410)) = (u16)((u16)rax);
L_1802b8d85:;
  rcx = M64((rdi + 0xa8));
  r8 = rdi;
  rax = (u32)(M32((rdi + 0xe50)));
  rdx = (u32)((u32)0x35u);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rcx = (u32)((u32)0xb9u);
  r9 = M64((rdi + 0xa8));
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1420));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b8deb;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x262u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b8deb;
  rcx = M64((rdi + 0x1420));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b8deb:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)rsi);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)rbp);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rdi + 0x1444)) = (u32)((u32)rbx);
  M8((rdi + 0x144b)) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b8e59;
  xmm1 = xmm6;
  goto L_1802b8e61;
L_1802b8e59:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180682a00));
L_1802b8e61:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679928)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab8)));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b8eab;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180682a00));
L_1802b8eab:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679928)));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x180));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x9u);
  r9 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  rcx = rdi;
  M32((rdi + 0xe54)) = (u32)((u32)0x40000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = xmm8;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180480f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  M8((rdi + 0x13fd)) = (u8)((u8)rbx);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x80));
L_1802b8f8b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b8fa1;
  M32((rdi + 0xe34)) = (u32)((u32)0x701u);
L_1802b8fa1:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802b902b;
  { u8 a_ = M8((rdi + 0x13fd)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b902b;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rsi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u32 a_ = (u32)rsi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbp; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbp = (u32)(r_); }
  { u32 a_ = (u32)rbp; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbp = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbp);
  rdx = (u32)((u32)0x2320000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x13fd)) = (u8)((u8)0x1u);
L_1802b902b:;
  r11 = (rsp + 0x70);
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b8d10)

// FUNCTION: MAIN 0x1802b9040
extern "C" __declspec(safebuffers) void FUN_1802b9040_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b906a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b9162;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b906a:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((rdi + 0x8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x190));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((rdi + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b90cd;
  rax = (u32)((u32)0x7d0u);
  M16((rbx + 0x1410)) = (u16)((u16)rax);
L_1802b90cd:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1420));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b90ff;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x262u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b90ff;
  rcx = M64((rbx + 0x1420));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b90ff:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbx + 0x1444)) = (u32)((u32)rdi);
  rcx = rbx;
  rdx = (u32)((r9 + 0x40));
  r8 = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x40u);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r9 + 0x1f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = xmm6;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180480f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x60));
L_1802b9162:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b9178;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_1802b9178:;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802b9040)

// FUNCTION: MAIN 0x1802b9190
extern "C" __declspec(safebuffers) void FUN_1802b9190_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b91ba;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b929f;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b91ba:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((rdi + 0x8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x190));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((rdi + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b921d;
  rax = (u32)((u32)0x7d0u);
  M16((rbx + 0x1410)) = (u16)((u16)rax);
L_1802b921d:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1420));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b924f;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x262u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b924f;
  rcx = M64((rbx + 0x1420));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b924f:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rbx + 0x1444)) = (u32)((u32)rdi);
  rcx = (u32)((u32)0xb9u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = xmm6;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180480f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x60));
L_1802b929f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b92b5;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_1802b92b5:;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802b9190)

// FUNCTION: MAIN 0x1802b92d0
extern "C" __declspec(safebuffers) void FUN_1802b92d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b92fa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b93f3;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b92fa:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((rdi + 0x8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x190));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((rdi + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b935d;
  rax = (u32)((u32)0x7d0u);
  M16((rbx + 0x1410)) = (u16)((u16)rax);
L_1802b935d:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1420));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b938f;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x262u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b938f;
  rcx = M64((rbx + 0x1420));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b938f:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rbx + 0x1444)) = (u32)((u32)rdi);
  rcx = (u32)((u32)0xb9u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = xmm6;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180480f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rax = (u32)((u32)0xau);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x60));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1802b93f3:;
  M16((rbx + 0xe3c)) = (u16)(M16((rbx + 0xe3c)) - (u16)F6LN30());   // F6 (R4 Q4): em61 30 Hz countdown +0xe3c
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802b940e;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_1802b940e:;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802b92d0)

// FUNCTION: MAIN 0x1802b9420
extern "C" __declspec(safebuffers) void FUN_1802b9420_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b9446;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b94b0;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b9446:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x138));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (u32)((rdx + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = xmm6;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180480f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1802b94b0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b9517;
  xmm0 = _mm_load_ss(MF((rbx + 0x10a4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ad0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b94e4;
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b94e4:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b9517;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b950d;
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802b950d:;
  M32((rbx + 0xe34)) = (u32)((u32)0x20301u);
L_1802b9517:;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802b9420)

// FUNCTION: MAIN 0x1802b9530
extern "C" __declspec(safebuffers) void FUN_1802b9530_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679ca0)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1802b96bc;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c6c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1802b96bc;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180680904));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802b9581;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802b9581:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806808e4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802b959a;
  M32((rbx + 0xe34)) = (u32)((u32)0x20301u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802b959a:;
  { u16 a_ = M16((rbx + 0x1410)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1802b95ae;
  { u16 a_ = M16((rbx + 0x1412)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802b95b8;
L_1802b95ae:;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_1802b95b8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b9665;
  { u8 a_ = M8((rbx + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)(M8((rbx + 0x1414)));
  rdx = (u32)((u32)rcx);
  if (zf) goto L_1802b9612;
  M32((rbx + 0x1438)) = (u32)((u32)0x42b40000u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b95f7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1802b95f7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1802b95f7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b9601;
L_1802b95f7:;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
L_1802b9601:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x3u);
  M8((rbx + 0x1414)) = (u8)((u8)rcx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802b9612:;
  M32((rbx + 0x1438)) = (u32)((u32)0x43160000u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b95f7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1802b964a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1802b95f7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b9601;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M32((rbx + 0xe34)) = (u32)((u32)0xd01u);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x3u);
  M8((rbx + 0x1414)) = (u8)((u8)rcx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802b964a:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M32((rbx + 0xe34)) = (u32)((u32)0xe01u);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x3u);
  M8((rbx + 0x1414)) = (u8)((u8)rcx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802b9665:;
  xmm1 = _mm_load_ss(MF((rbx + 0x10a4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674d88)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b9686;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802b9686:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b96c6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b96ac;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802b96ac:;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802b96bc:;
  M32((rbx + 0xe34)) = (u32)((u32)0x601u);
L_1802b96c6:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802b9530)

// FUNCTION: MAIN 0x1802b9c30
extern "C" __declspec(safebuffers) void FUN_1802b9c30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = (u32)((u32)0x8u);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rbx = rcx;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  rsi = (u32)((rdi - 0x5));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b9dc9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802b9e17;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802b9c79;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b9cca;
  goto L_1802b9f8b;
L_1802b9c79:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x168));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x13fd)) = (u8)((u8)0x0u);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802b9cca:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806827c0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b9f05;
  { u16 a_ = M16((rbx + 0x1410)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  if ((zf | (sf != of))) goto L_1802b9d08;
  { u16 a_ = M16((rbx + 0x1412)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802b9d12;
L_1802b9d08:;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_1802b9d12:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x10a4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b9f05;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679ca0)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1802b9d51;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c6c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802b9f05;
L_1802b9d51:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1438)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b9d6e;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));   // F6 (enemy timer): once per turn, when its animation ends
  _mm_store_ss(MF((rbx + 0x1438)), xmm0);
L_1802b9d6e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1438))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802b9f05;
  { u16 a_ = M16((rbx + 0x1410)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  M32((rbx + 0x1438)) = (u32)((u32)0x42b40000u);
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  if ((zf | (sf != of))) goto L_1802b9da3;
  { u16 a_ = M16((rbx + 0x1412)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802b9dad;
L_1802b9da3:;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
L_1802b9dad:;
  { u8 a_ = M8((rbx + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b9f05;
  M32((rbx + 0x1438)) = (u32)((u32)0x42b40000u);
  goto L_1802b9efb;
L_1802b9dc9:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x150));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x13fd)) = (u8)((u8)0x0u);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802b9e17:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806827c0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b9f05;
  { u16 a_ = M16((rbx + 0x1410)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  if ((zf | (sf != of))) goto L_1802b9e55;
  { u16 a_ = M16((rbx + 0x1412)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802b9e5f;
L_1802b9e55:;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_1802b9e5f:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x10a4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b9f05;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679ca0)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1802b9e9a;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c6c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802b9f05;
L_1802b9e9a:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1438)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b9eb7;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));   // F6 (enemy timer): once per turn, when its animation ends
  _mm_store_ss(MF((rbx + 0x1438)), xmm0);
L_1802b9eb7:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1438))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802b9f05;
  { u16 a_ = M16((rbx + 0x1410)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  M32((rbx + 0x1438)) = (u32)((u32)0x42b40000u);
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  if ((zf | (sf != of))) goto L_1802b9ee8;
  { u16 a_ = M16((rbx + 0x1412)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802b9ef2;
L_1802b9ee8:;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
L_1802b9ef2:;
  { u8 a_ = M8((rbx + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b9f05;
L_1802b9efb:;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
L_1802b9f05:;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a84)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802b9f8b;
  { u8 a_ = M8((rbx + 0x13fd)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b9f8b;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rsi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u32 a_ = (u32)rsi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0x1000000u);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x2960000u);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x13fd)) = (u8)((u8)0x1u);
L_1802b9f8b:;
  rcx = rbx;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802b9c30)

// FUNCTION: MAIN 0x1802ba4a0
extern "C" __declspec(safebuffers) void FUN_1802ba4a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802baac6;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x60)) = (u64)(rsi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2baad4 + ((u64)ext::DAT_1802baad4 - (u64)&__ImageBase - 0x2baad4))));
  rdx = rdx + rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2ba4d3: goto L_1802ba4d3; case 0x2ba556: goto L_1802ba556; case 0x2ba5b3: goto L_1802ba5b3; case 0x2ba620: goto L_1802ba620; case 0x2ba7cb: goto L_1802ba7cb; case 0x2ba815: goto L_1802ba815; case 0x2ba8d7: goto L_1802ba8d7; case 0x2ba92f: goto L_1802ba92f; default: LIFT_TRAP(); return; }
L_1802ba4d3:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1b0));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0xfu);
  r9 = (u32)((rdx - 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x1418)));
  rcx = (u32)((u32)0x3u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_1802ba52c;
  rcx = (u32)((u32)0x5u);
L_1802ba52c:;
  M16((rdi + 0xe3c)) = (u16)((u16)rcx);
  rcx = (u32)((u32)0xfffffc18u);
  M16((rdi + 0x1410)) = (u16)(M16((rdi + 0x1410)) + (u16)rcx);
  M8((rdi + 0x10c1)) = (u8)((u8)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ba550;
  M8((rdi + 0x144a)) = (u8)(M8((rdi + 0x144a)) + 1);
L_1802ba550:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802ba556:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802baac1;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r9 + 0x2e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rcx = rdi;
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802ba5b3:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1b8));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x10u);
  r9 = (u32)((rdx - 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x10a4)));
  rcx = (u32)((u32)0x1u);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679b8c)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)rax);
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) + (u16)rcx);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802ba620:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ba65c;
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) - 1);
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802ba772;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_1802ba772;
L_1802ba65c:;
  { u8 a_ = M8((rdi + 0x10c1)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ba772;
  { u8 a_ = M8((rdi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x1c2u);
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = rdi;
  M64((rsp + 0x58)) = (u64)(rbp);
  rbx = (u32)((u32)0x12cu);
  rbx = (u32)(!zf ? (u32)rax : (u32)rbx);
  M64((rsp + 0x68)) = (u64)(r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbp = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  r14 = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r14);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rdi;
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rdx = (u32)((rbp - 0x1a));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  r9 = (u32)((u32)r14);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rdx = (u32)((rbp - 0x17));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  r9 = (u32)((u32)r14);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x10c1)), b_ = (u8)rax; u8 r_ = (u8)(a_ | b_); zf = r_ == 0; M8((rdi + 0x10c1)) = (u8)(r_); }
  rbp = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
  if (zf) goto L_1802ba76d;
  M16((rdi + 0xe3e)) = (u16)((u16)r14);
L_1802ba76d:;
  r14 = M64((rsp + 0x68));
L_1802ba772:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r9 + 0x29));
  if (F6LTick30() || F6EstHasOneFrame((u32)rcx, (int)(u32)rdx)) { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): effect of every 30 Hz frame
  { u8 a_ = M8((rdi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802baac1;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  rcx = (rdi + 0xec0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x60));
  rcx = rdi;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802ba7cb:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c0));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x11u);
  r9 = (u32)((rdx - 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802ba815:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802baac1;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  r8 = M64((u64)ext::DAT_180b6b2c0);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(!cf ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(!cf ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1au) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rdx = (u32)((rcx + 0x1));
  rdx = (u32)(!cf ? (u32)rcx : (u32)rdx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rdx + 0x1));
  rax = (u32)(!cf ? (u32)rdx : (u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ba897;
  M32((rdi + 0xe34)) = (u32)((u32)0xc01u);
L_1802ba897:;
  { u8 a_ = M8((rdi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802baac1;
  { u8 a_ = M8((rdi + 0x144a)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  M32((rdi + 0xe34)) = (u32)((u32)0x60701u);
  if ((cf | zf)) goto L_1802baac1;
  rsi = M64((rsp + 0x60));
  rcx = rdi;
  M32((rdi + 0xe34)) = (u32)((u32)0xf01u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802ba8d7:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1a8));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0xeu);
  r9 = (u32)((rdx - 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x13fd)) = (u16)((u16)rsi);
  M8((rdi + 0x13ff)) = (u8)((u8)rsi);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802ba92f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ba9ef;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  r8 = M64((u64)ext::DAT_180b6b2c0);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(!cf ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(!cf ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1au) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rdx = (u32)((rcx + 0x1));
  rdx = (u32)(!cf ? (u32)rcx : (u32)rdx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rdx + 0x1));
  rax = (u32)(!cf ? (u32)rdx : (u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ba9b1;
  M32((rdi + 0xe34)) = (u32)((u32)0xc01u);
L_1802ba9b1:;
  { u8 a_ = M8((rdi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ba9cd;
  { u8 a_ = M8((rdi + 0x144a)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802ba9cd;
  M32((rdi + 0xe34)) = (u32)((u32)0xf01u);
L_1802ba9cd:;
  rsi = M64((rsp + 0x60));
  rcx = rdi;
  M16((rdi + 0x13fd)) = (u16)((u16)0x0u);
  M8((rdi + 0x13ff)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802ba9ef:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799b4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802baa35;
  { u8 a_ = M8((rdi + 0x13fd)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802baa35;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r9 + 0x32));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x13fd)) = (u8)((u8)0x1u);
L_1802baa35:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e78)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802baa7b;
  { u8 a_ = M8((rdi + 0x13fe)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802baa7b;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r9 + 0x32));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x13fe)) = (u8)((u8)0x1u);
L_1802baa7b:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806821d8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802baac1;
  { u8 a_ = M8((rdi + 0x13ff)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802baac1;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r9 + 0x32));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x13ff)) = (u8)((u8)0x1u);
L_1802baac1:;
  rsi = M64((rsp + 0x60));
L_1802baac6:;
  rcx = rdi;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802ba4a0)

// FUNCTION: MAIN 0x1802bab00
extern "C" __declspec(safebuffers) void FUN_1802bab00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802bae06;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x80)) = (u64)(rsi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2bae14 + ((u64)ext::DAT_1802bae14 - (u64)&__ImageBase - 0x2bae14))));
  rdx = rdx + rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2bab36: goto L_1802bab36; case 0x2bab97: goto L_1802bab97; case 0x2babe1: goto L_1802babe1; case 0x2babfc: goto L_1802babfc; case 0x2bac46: goto L_1802bac46; case 0x2bad16: goto L_1802bad16; case 0x2bad60: goto L_1802bad60; default: LIFT_TRAP(); return; }
L_1802bab36:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c8));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x12u);
  r9 = (u32)((rdx - 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfffffc18u);
  M16((rdi + 0x1410)) = (u16)(M16((rdi + 0x1410)) + (u16)rax);
  { u8 a_ = M8((rdi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802babdb;
  M8((rdi + 0x144a)) = (u8)(M8((rdi + 0x144a)) + 1);
  goto L_1802babdb;
L_1802bab97:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1d0));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x13u);
  r9 = (u32)((rdx - 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802babdb:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802babe1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802badfe;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_1802badfe;
L_1802babfc:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1d8));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x14u);
  r9 = (u32)((rdx - 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802bac46:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  rcx = rdi;
  M64((rsp + 0x70)) = (u64)(rbx);
  M64((rsp + 0x78)) = (u64)(rbp);
  M64((rsp + 0x58)) = (u64)(r14);
  M64((rsp + 0x50)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bac81;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802bac81:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rbp = (u32)((u32)rsi);
  r14 = (u32)((u32)0x1c2u);
  r15 = (u32)((u32)0x1eu);
L_1802baca0:;
  { u8 a_ = M8((rdi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((rbp + 0x1e));
  rbx = (u32)((u32)0x12cu);
  rcx = rdi;
  rbx = (u32)(!zf ? (u32)r14 : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = (rax + 0x80);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp + 1);
  { u32 a_ = (u32)rbp, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802baca0;
  M8((rdi + 0x1415)) = (u8)(M8((rdi + 0x1415)) | (u8)0x2u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  r15 = M64((rsp + 0x50));
  r14 = M64((rsp + 0x58));
  rbp = M64((rsp + 0x78));
  rbx = M64((rsp + 0x70));
  goto L_1802badfe;
L_1802bad16:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e0));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x15u);
  r9 = (u32)((rdx - 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802bad60:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802badfe;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  r8 = M64((u64)ext::DAT_180b6b2c0);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(!cf ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(!cf ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1au) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rdx = (u32)((rcx + 0x1));
  rdx = (u32)(!cf ? (u32)rcx : (u32)rdx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rdx + 0x1));
  rax = (u32)(!cf ? (u32)rdx : (u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bade2;
  M32((rdi + 0xe34)) = (u32)((u32)0xc01u);
L_1802bade2:;
  { u8 a_ = M8((rdi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802badfe;
  { u8 a_ = M8((rdi + 0x144a)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802badfe;
  M32((rdi + 0xe34)) = (u32)((u32)0xf01u);
L_1802badfe:;
  rsi = M64((rsp + 0x80));
L_1802bae06:;
  rcx = rdi;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802bab00)

// FUNCTION: MAIN 0x1802bae40
extern "C" __declspec(safebuffers) void FUN_1802bae40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  rbx = (rcx + 0x12c0);
  rsi = (u32)((u32)0x3u);
L_1802bae60:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x68ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1802bae60;
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802bb220;
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2bb238 + ((u64)ext::DAT_1802bb238 - (u64)&__ImageBase - 0x2bb238))));
  rsi = (u32)((u32)0x2u);
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2baea4: goto L_1802baea4; case 0x2bafbf: goto L_1802bafbf; case 0x2baff4: goto L_1802baff4; case 0x2bb070: goto L_1802bb070; case 0x2bb0fa: goto L_1802bb0fa; case 0x2bb17d: goto L_1802bb17d; default: LIFT_TRAP(); return; }
L_1802baea4:;
  rdx = M64((rdi + 0xe80));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbx + 0x8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x210));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((rbx + 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rbx + 0x10));
  rcx = (u32)((u32)0xb9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802baf1b;
  M8((rdi + 0x1414)) = (u8)((u8)rbx);
L_1802baf1b:;
  { u16 a_ = M16((rdi + 0x1410)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802baf30;
  rax = (u32)((u32)0x7d0u);
  M16((rdi + 0x1410)) = (u16)((u16)rax);
L_1802baf30:;
  { u16 a_ = M16((rdi + 0x1412)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802baf45;
  rax = (u32)((u32)0xfa0u);
  M16((rdi + 0x1412)) = (u16)((u16)rax);
L_1802baf45:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  rcx = (u64)ext::DAT_180b661e0;
  xmm3 = xmm6;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180480f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802baf6f;
  M8((rdi + 0x144a)) = (u8)(M8((rdi + 0x144a)) + (u8)rsi);
L_1802baf6f:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x5u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0xfu);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2640000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802bafbf:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bb21b;
  rcx = (u32)((u32)0x52u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_1802bb21b;
L_1802baff4:;
  rdx = M64((rdi + 0xe80));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x248));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((rbx + 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  { u8 a_ = M8((rdi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M16((rdi + 0xe3c)) = (u16)((u16)rbx);
  if (zf) goto L_1802bb055;
  M8((rdi + 0xe37)) = (u8)((u8)rbx);
  goto L_1802bb070;
L_1802bb055:;
  rax = (u32)(M32((rdi + 0xe38)));
  rax = (u32)((u32)rax & (u32)0xf000000u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rdi + 0xe37)) = (u8)((u8)rax);
L_1802bb070:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bb0a7;
  rax = (u32)(M8((rdi + 0xe37)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bb09f;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_1802bb0a7;
L_1802bb09f:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rdi + 0xe37)) = (u8)((u8)rax);
L_1802bb0a7:;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bb21b;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - (u16)F6LN30());   // F6 (R4 Q4): em61 30 Hz countdown +0xe3c
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802bb21b;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r9 + 0x1a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3c)) = (u16)((u16)rsi);
  goto L_1802bb21b;
L_1802bb0fa:;
  rdx = M64((rdi + 0xe80));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbx + 0x8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x250));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((rbx + 0x23));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rbx + 0xc));
  rcx = (u32)((u32)0xb9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = xmm6;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180480f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802bb17d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bb21b;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  r8 = M64((u64)ext::DAT_180b6b2c0);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(!cf ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(!cf ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1au) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rdx = (u32)((rcx + 0x1));
  rdx = (u32)(!cf ? (u32)rcx : (u32)rdx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rdx + 0x1));
  rax = (u32)(!cf ? (u32)rdx : (u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bb1ff;
  M32((rdi + 0xe34)) = (u32)((u32)0xc01u);
L_1802bb1ff:;
  { u8 a_ = M8((rdi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bb21b;
  { u8 a_ = M8((rdi + 0x144a)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802bb21b;
  M32((rdi + 0xe34)) = (u32)((u32)0xf01u);
L_1802bb21b:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1802bb220:;
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802bae40)

// FUNCTION: MAIN 0x1802bbab0
extern "C" __declspec(safebuffers) void FUN_1802bbab0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x110ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802bbf98;
  M64((r11 + 0x10)) = (u64)(rbp);
  M64((r11 + 0x20)) = (u64)(r14);
  r14 = ((u64)&__ImageBase);
  rax = (u32)(M32((r14 + rax * 4 + 0x2bbfa8 + ((u64)ext::DAT_1802bbfa8 - (u64)&__ImageBase - 0x2bbfa8))));
  rax = rax + r14;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x2bbaea: goto L_1802bbaea; case 0x2bbb4f: goto L_1802bbb4f; case 0x2bbb6a: goto L_1802bbb6a; case 0x2bbe54: goto L_1802bbe54; case 0x2bbe76: goto L_1802bbe76; case 0x2bbec0: goto L_1802bbec0; default: LIFT_TRAP(); return; }
L_1802bbaea:;
  rdx = M64((rcx + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x8));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1f0));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((rbp + 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfffffc18u);
  M16((rdi + 0x1410)) = (u16)(M16((rdi + 0x1410)) + (u16)rax);
  { u8 a_ = M8((rdi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bbb49;
  M8((rdi + 0x144a)) = (u8)(M8((rdi + 0x144a)) + 1);
L_1802bbb49:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802bbb4f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bbf88;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_1802bbf88;
L_1802bbb6a:;
  rdx = M64((rcx + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x120)) = (u64)(rbx);
  M64((rsp + 0x130)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm6);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = (u32)(M32((rdx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = M64((rcx + rdx + 0x1f8));
  rcx = rdi;
  r8 = r8 + rdx;
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm9);
  rdx = (u32)((rbp + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x3u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x5u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_18067e990));
  rsi = (u64)ext::DAT_1806829a8;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806827ec));
  rbx = (u32)((u32)rbp);
L_1802bbc45:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bbcd8;
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm7;
  rcx = (rsp + 0x50);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x90);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm9;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  r8 = (rsp + 0x70);
  r9 = (u32)((u32)0x80000000u);
  rdx = (rsp + 0x50);
  goto L_1802bbdbb;
L_1802bbcd8:;
  rdx = (u32)((rbx + 0x16));
  r8 = (u32)((u32)0x80000000u);
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = M32((r14 + rax * 4 + 0xb6b2bc + ((u64)ext::DAT_180b6b2bc - (u64)&__ImageBase - 0xb6b2bc))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bbe06;
  rdx = (u32)((rbx + 0x20));
  r8 = (u32)((u32)0x80000000u);
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = M32((r14 + rax * 4 + 0xb6b2bc + ((u64)ext::DAT_180b6b2bc - (u64)&__ImageBase - 0xb6b2bc))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bbe06;
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm7;
  rcx = (rsp + 0x60);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x90);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rbx);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  { u32 a_ = (u32)r9; u8 n_ = (u8)((u8)0x1fu) & 31; r9 = (u32)(a_ | ((u32)1 << n_)); }
  r8 = (rsp + 0x80);
  rdx = (rsp + 0x60);
L_1802bbdbb:;
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  rcx = (u32)((u32)0x264u);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  M8((rsp + 0x30)) = (u8)((u8)rbp);
  M64((rsp + 0x28)) = (u64)(rbp);
  M8((rsp + 0x20)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bbe06;
  M64((rax + 0x1090)) = (u64)(rdi);
  rcx = (rax + 0x1030);
  rdx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802bbe06:;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0x4ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802bbc45;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  xmm9 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x100)));
  rsi = M64((rsp + 0x130));
  rbx = M64((rsp + 0x120));
  M8((rdi + 0xe37)) = (u8)((u8)rbp);
L_1802bbe54:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_1809c1f50), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bbf88;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_1802bbf88;
L_1802bbe76:;
  rdx = M64((rcx + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x8));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x200));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((rbp + 0x19));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802bbec0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bbf88;
  xmm1 = _mm_load_ss(MF((rdi + 0x10a4)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802bbefa;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e24)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802bbefa;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  goto L_1802bbf04;
L_1802bbefa:;
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
L_1802bbf04:;
  r8 = M64((u64)ext::DAT_180b6b2c0);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(!cf ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(!cf ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1au) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rdx = (u32)((rcx + 0x1));
  rdx = (u32)(!cf ? (u32)rcx : (u32)rdx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rdx + 0x1));
  rax = (u32)(!cf ? (u32)rdx : (u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bbf6c;
  M32((rdi + 0xe34)) = (u32)((u32)0xc01u);
L_1802bbf6c:;
  { u8 a_ = M8((rdi + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bbf88;
  { u8 a_ = M8((rdi + 0x144a)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802bbf88;
  M32((rdi + 0xe34)) = (u32)((u32)0xf01u);
L_1802bbf88:;
  rbp = M64((rsp + 0x128));
  r14 = M64((rsp + 0x138));
L_1802bbf98:;
  rcx = rdi;
  rsp = rsp + (u64)0x110ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802bbab0)

// FUNCTION: MAIN 0x1802bbfc0
extern "C" __declspec(safebuffers) void FUN_1802bbfc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x10)) = (u64)(rbx);
  M64((r11 + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0xb0ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802bc463;
  M64((r11 + 0x8)) = (u64)(rdi);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((r11 - 0x28)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2bc480 + ((u64)ext::DAT_1802bc480 - (u64)&__ImageBase - 0x2bc480))));
  rdx = rdx + rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2bc014: goto L_1802bc014; case 0x2bc075: goto L_1802bc075; case 0x2bc0bf: goto L_1802bc0bf; case 0x2bc0da: goto L_1802bc0da; case 0x2bc12c: goto L_1802bc12c; case 0x2bc346: goto L_1802bc346; case 0x2bc390: goto L_1802bc390; default: LIFT_TRAP(); return; }
L_1802bc014:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c8));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x12u);
  r9 = (u32)((rdx - 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfffffc18u);
  M16((rbx + 0x1410)) = (u16)(M16((rbx + 0x1410)) + (u16)rax);
  { u8 a_ = M8((rbx + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bc0b9;
  M8((rbx + 0x144a)) = (u8)(M8((rbx + 0x144a)) + 1);
  goto L_1802bc0b9;
L_1802bc075:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1d0));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x13u);
  r9 = (u32)((rdx - 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802bc0b9:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802bc0bf:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bc44b;
L_1802bc0cf:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_1802bc44b;
L_1802bc0da:;
  rdx = M64((rbx + 0xe80));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x208));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x1au);
  r9 = (u32)((rdx - 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x13fc)) = (u8)((u8)0x2u);
  M8((rbx + 0xe37)) = (u8)((u8)rdi);
L_1802bc12c:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bc0cf;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a88)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802bc44b;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bc44b;
  rdx = (u32)((u32)0x21u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M8((rbx + 0x13fc)));
  r8 = (rbx + 0xb0);
  M64((rsp + 0x70)) = (u64)(rdi);
  rdx = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rbp = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rbp);
  rcx = (u32)((u32)0x60fu);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bc215;
  M64((rax + 0x1070)) = (u64)(rbx);
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
L_1802bc215:;
  { u8 a_ = M8((rbx + 0x13fc)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bc44b;
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)0x21u);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  rcx = (u32)((u32)0xb9u);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((r9 - 0x16));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M8((rbx + 0x13fc)));
  r8 = (rbx + 0xb0);
  M64((rsp + 0x70)) = (u64)(rdi);
  rdx = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  { u32 a_ = (u32)r9; u8 n_ = (u8)((u8)0x8u) & 31; r9 = (u32)(a_ | ((u32)1 << n_)); }
  M16((rsp + 0x60)) = (u16)((u16)rbp);
  rcx = (u32)((u32)0x60fu);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bc2cb;
  M64((rax + 0x1070)) = (u64)(rbx);
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
L_1802bc2cb:;
  r9 = (u32)(M8((rbx + 0x13fc)));
  r8 = (rbx + 0xb0);
  M64((rsp + 0x70)) = (u64)(rdi);
  rdx = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  { u32 a_ = (u32)r9; u8 n_ = (u8)((u8)0x9u) & 31; r9 = (u32)(a_ | ((u32)1 << n_)); }
  M16((rsp + 0x60)) = (u16)((u16)rbp);
  rcx = (u32)((u32)0x60fu);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bc44b;
  M64((rax + 0x1070)) = (u64)(rbx);
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
  goto L_1802bc44b;
L_1802bc346:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e0));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x15u);
  r9 = (u32)((rdx - 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1802bd4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802bc390:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bc44b;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  r8 = M64((u64)ext::DAT_180b6b2c0);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(!cf ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(!cf ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1au) & 31; cf = (u8)((a_ >> n_) & 1); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(!cf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rdx = (u32)((rcx + 0x1));
  rdx = (u32)(!cf ? (u32)rcx : (u32)rdx);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((rdx + 0x1));
  rax = (u32)(!cf ? (u32)rdx : (u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bc412;
  M32((rbx + 0xe34)) = (u32)((u32)0xc01u);
L_1802bc412:;
  { u8 a_ = M8((rbx + 0x13fc)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bc42f;
  M32((rbx + 0x1438)) = (u32)((u32)0x42b40000u);
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
L_1802bc42f:;
  { u8 a_ = M8((rbx + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bc44b;
  { u8 a_ = M8((rbx + 0x144a)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802bc44b;
  M32((rbx + 0xe34)) = (u32)((u32)0xf01u);
L_1802bc44b:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rdi = M64((rsp + 0xc0));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
L_1802bc463:;
  rcx = rbx;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x18));
  rbp = M64((r11 + 0x20));
  rsp = r11;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802bbfc0)

// FUNCTION: MAIN 0x1802bc840
extern "C" __declspec(safebuffers) void FUN_1802bc840_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[832];
  u64 rsp = (u64)frame + 584;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0xf0);
  rsp = rsp - (u64)0x1f0ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bd04e;
  { u8 a_ = M8((rcx + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bd04e;
  { u32 a_ = M32((rcx + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802bd04e;
  rcx = (u32)(M8((rcx + 0x1448)));
  M64((rsp + 0x208)) = (u64)(rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bd027;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802bcfcc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802bceff;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bd046;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bcedf;
  M64((rsp + 0x200)) = (u64)(rbx);
  rcx = (rbp - 0x70);
  M64((rsp + 0x210)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0x1449)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bc915;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802bca5a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802bc99f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bce48;
L_1802bc915:;
  { u8 a_ = M8((u64)ext::DAT_180b664dc), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (rbp - 0x60);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067d690));
  rcx = (u64)ext::DAT_1808909c0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  _mm_storeu_ps(MF((rsp + 0x1e0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x1d0)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x1c0)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  _mm_storeu_ps(MF((rsp + 0x1b0)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x1a0)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x190)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x180)), xmm12);
  _mm_storeu_ps(MF((rsp + 0x170)), xmm13);
  if (zf) goto L_1802bcafd;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067a158));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  goto L_1802bcb04;
L_1802bc99f:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac8));
  rdx = (rbp - 0x60);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674d88));
  rcx = (u64)ext::DAT_1808909c0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067d690));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18016b910, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = (rbp - 0x70);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r14 = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  rcx = (u32)((u32)0x64cu);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6eu);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802bce48;
L_1802bca5a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac8));
  rdx = (rbp - 0x60);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067f8c4));
  rcx = (u64)ext::DAT_1808909c0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067d5a8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18016b910, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = (rbp - 0x70);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r14 = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  r9 = (u32)((u32)0x11u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  rcx = (u32)((u32)0x61eu);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802bce48;
L_1802bcafd:;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
L_1802bcb04:;
  { u64 v_ = LIFT_CALL(ext::FUN_18016b910, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66390;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x3c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  M32((rbp - 0x40)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  _mm_store_ss(MF((rbp - 0x3c)), xmm0);
  rcx = (rbp - 0x30);
  M32((rbp - 0x38)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x50);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r8 + 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x64u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = (u32)((u32)rsi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r14 = (u32)((u32)0x3e8u);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180679c1c));
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180679c38));
L_1802bcbd0:;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bcbf9;
  xmm0 = _mm_add_ss(xmm0, xmm9);
  goto L_1802bcbfe;
L_1802bcbf9:;
  xmm0 = _mm_add_ss(xmm0, xmm8);
L_1802bcbfe:;
  _mm_store_ss(MF((rbp - 0x78)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x3c)));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_sub_ss(xmm0, xmm12);
  xmm1 = _mm_mul_ss(xmm1, xmm13);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rbp - 0x5c)), xmm0);
  rdx = (rbp - 0x60);
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (rbp + 0x30);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(_mm_load_ss(MF((rbp - 0x7c))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802bcc72;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  goto L_1802bcc7f;
L_1802bcc72:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_sub_ss(xmm0, xmm6);
L_1802bcc7f:;
  xmm1 = _mm_load_ss(MF((rbp - 0x7c)));
  r8 = (rbp - 0x40);
  M64((rsp + 0x70)) = (u64)(rsi);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  rdx = (rbp - 0x80);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  rcx = (u32)((u32)0x649u);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  _mm_store_ss(MF((rbp - 0x7c)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802bcbd0;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679928));
  rbx = (u32)((u32)rsi);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
L_1802bcd00:;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bcd29;
  xmm0 = _mm_add_ss(xmm0, xmm8);
  goto L_1802bcd2e;
L_1802bcd29:;
  xmm0 = _mm_add_ss(xmm0, xmm9);
L_1802bcd2e:;
  _mm_store_ss(MF((rbp - 0x78)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x3c)));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_sub_ss(xmm0, xmm12);
  xmm1 = _mm_mul_ss(xmm1, xmm13);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rbp - 0x5c)), xmm0);
  rdx = (rbp - 0x60);
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (rbp + 0x30);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x7c)));
  r8 = (rbp - 0x40);
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = (rbp - 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  rcx = (u32)((u32)0x64au);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x7c)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802bcd00;
  xmm13 = _mm_loadu_ps(MF((rsp + 0x170)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x180)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x190)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x1a0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x1b0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x1c0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x1d0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1e0)));
L_1802bce48:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0xau);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0xfu);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2dc0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r9 + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)0x78u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804047d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x210));
  rbx = M64((rsp + 0x200));
  M8((rdi + 0x1448)) = (u8)((u8)rsi);
L_1802bcedf:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801680c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bd046;
  M8((rdi + 0x1448)) = (u8)((u8)rsi);
  goto L_1802bd040;
L_1802bceff:;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp - 0x8)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  rcx = (u32)((u8)rax);
  M8((rdi + 0x1449)) = (u8)((u8)rcx);
  if (zf) goto L_1802bcf30;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802bcf9f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802bcf72;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bcf67;
L_1802bcf30:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x50);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r8 + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x56u);
L_1802bcf5b:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801709b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802bcf67:;
  M8((rdi + 0x1448)) = (u8)(M8((rdi + 0x1448)) + 1);
  goto L_1802bd046;
L_1802bcf72:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x50);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r8 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x61u);
  goto L_1802bcf5b;
L_1802bcf9f:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x50);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r8 + 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x54u);
  goto L_1802bcf5b;
L_1802bcfcc:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = F6K(_mm_load_ss(MF((rdi + 0x1080))));   // F6 (enemy): counter * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1440))));
  _mm_store_ss(MF((rdi + 0x1440)), xmm0);
  if (!zf) goto L_1802bcfff;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bcfff;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e18)))); cf = (u8)(c_ & 1); }
  goto L_1802bd006;
L_1802bcfff:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067832c)))); cf = (u8)(c_ & 1); }
L_1802bd006:;
  if (cf) goto L_1802bd00f;
  M8((rdi + 0x1448)) = (u8)((u8)0x2u);
L_1802bd00f:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801680c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bd046;
  M8((rdi + 0x1448)) = (u8)((u8)rax);
  goto L_1802bd046;
L_1802bd027:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801680c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rdi + 0x1448)) = (u8)((u8)rax);
L_1802bd040:;
  M32((rdi + 0x1440)) = (u32)((u32)rsi);
L_1802bd046:;
  rsi = M64((rsp + 0x208));
L_1802bd04e:;
  rdi = M64((rsp + 0x218));
  rsp = rsp + (u64)0x1f0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802bc840)

// FUNCTION: MAIN 0x1802bd0b0
extern "C" __declspec(safebuffers) void FUN_1802bd0b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bd344;
  { u8 a_ = M8((rbx + 0x101a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bd344;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rdx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bd344;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bd344;
  rdx = M64((rax + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rax = (rsp + 0xa0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm2 = _mm_load_ss(MF((rbx + 0xb0)));
  r9 = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0x98);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067fd50));
  xmm1 = _mm_load_ss(MF((rsp + 0x98)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802bd19e;
  M32((rsp + 0x98)) = (u32)((u32)0xbf1c61aau);
  goto L_1802bd1b2;
L_1802bd19e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067fd38)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802bd1b2;
  M32((rsp + 0x98)) = (u32)((u32)0x3f1c61aau);
L_1802bd1b2:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c68));
  xmm1 = _mm_load_ss(MF((rsp + 0xa0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802bd1d5;
  M32((rsp + 0xa0)) = (u32)((u32)0xbf060a92u);
  goto L_1802bd1e9;
L_1802bd1d5:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c4c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802bd1e9;
  M32((rsp + 0xa0)) = (u32)((u32)0x3f060a92u);
L_1802bd1e9:;
  { u8 a_ = M8((rbx + 0x101a)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x6u);
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  if (!zf) goto L_1802bd27d;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x98)));
  xmm3 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm1 = _mm_load_ss(MF((rax + 0x108)));
  xmm2 = xmm8;
  xmm2 = F6LAppr(xmm2); xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): look rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0x108)), xmm6);
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x98)));
  goto L_1802bd2d6;
L_1802bd27d:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm3 = xmm6;
  xmm2 = xmm8;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x108)));
  xmm2 = F6LAppr(xmm2); xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): look rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0x108)), xmm6);
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_1802bd2d6:;
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  xmm3 = xmm6;
  xmm2 = xmm8;
  xmm2 = F6LAppr(xmm2); xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): look rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0xe4)), xmm6);
  { u8 a_ = M8((rbx + 0x101a)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  if (!zf) goto L_1802bd336;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0xa0)));
  xmm2 = xmm8;
  goto L_1802bd405;
L_1802bd336:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  goto L_1802bd402;
L_1802bd344:;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (u32)((u32)0x6u);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = rbx;
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm3 = xmm6;
  xmm2 = xmm7;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x108)));
  xmm2 = F6LAppr(xmm2); xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): look rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0x108)), xmm6);
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  xmm2 = xmm7;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  xmm2 = F6LAppr(xmm2); xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): look rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0xe4)), xmm6);
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
L_1802bd402:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_1802bd405:;
  xmm1 = _mm_load_ss(MF((rax + 0xe0)));
  xmm3 = xmm6;
  xmm2 = F6LAppr(xmm2); xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): look rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  _mm_store_ss(MF((rax + 0xe0)), xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802bd0b0)

// FUNCTION: MAIN 0x1802bd710
extern "C" __declspec(safebuffers) void FUN_1802bd710_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x78ull;
  r15 = M64((rcx + 0x1090));
  r14 = rcx;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bd86b;
  { u8 a_ = M8((r15 + 0x1415)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bd86b;
  M64((rax + 0x18)) = (u64)(rbx);
  r8 = (u64)ext::DAT_180b6b2bc;
  M64((rax - 0x18)) = (u64)(rbp);
  rbp = (u32)((u32)0x16u);
  M64((rax - 0x20)) = (u64)(rsi);
  M64((rax - 0x28)) = (u64)(rdi);
  M64((rax - 0x30)) = (u64)(r12);
  r12 = (u32)((u32)0x8u);
  M64((rax - 0x38)) = (u64)(r13);
  rsi = (u32)((rbp - 0x14));
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  r13 = (u32)((u32)r13 ^ (u32)r13);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  M64((rsp + 0x98)) = (u64)(r12);
  M32((rsp + 0x90)) = (u32)((u32)rbp);
L_1802bd790:;
  rax = (u32)((u32)rbp);
  rcx = (u32)((u32)rbp);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((r8 + rax * 4)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bd827;
  rdi = (u32)((u32)r13);
  rbp = (u32)((u32)0x1eu);
  r12 = (u32)((u32)0x1c2u);
L_1802bd7c0:;
  { u8 a_ = M8((r15 + 0x1418)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((rsi + rdi));
  rbx = (u32)((u32)0x12cu);
  rcx = r14;
  rbx = (u32)(!zf ? (u32)r12 : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r13);
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = r14;
  rdx = (rax + 0x80);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802bd7c0;
  rbp = (u32)(M32((rsp + 0x90)));
  r8 = (u64)ext::DAT_180b6b2bc;
  r12 = M64((rsp + 0x98));
L_1802bd827:;
  rbp = (u32)((u32)rbp + 1);
  rsi = (u32)((u32)rsi + (u32)0x5u);
  { u64 a_ = r12, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r12 = r_; }
  M32((rsp + 0x90)) = (u32)((u32)rbp);
  M64((rsp + 0x98)) = (u64)(r12);
  if (!zf) goto L_1802bd790;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  r13 = M64((rsp + 0x50));
  r12 = M64((rsp + 0x58));
  rdi = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  rbx = M64((rsp + 0xa0));
L_1802bd86b:;
  rsp = rsp + (u64)0x78ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802bd710)

// FUNCTION: MAIN 0x1802bd880
extern "C" __declspec(safebuffers) void FUN_1802bd880_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  rsi = (rcx + 0x14f8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  r12 = (u64)ext::DAT_180b6ac20;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)0x20u);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  r14 = rcx;
  xmm8 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806775f0)));   // F6 (enemy): colour * s
  r13 = (u32)((u32)r13 ^ (u32)r13);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  r15 = (u32)((rbp - 0x1b));
L_1802bd8f0:;
  rbx = (u32)((rbp - 0x20));
  rcx = r14;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)(u32)rbx;
  rdi = rax;
  rdx = rcx * (u64)0x68ull;
  rcx = r14;
  rdx = rdx + (u64)0x11b8ull;
  rdx = rdx + r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180238c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bd967;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rsi))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802bd95a;
  rcx = (u32)((rbp - 0x10));
  r9 = (u32)((u32)r15);
  M32((rsp + 0x40)) = (u32)((u32)rcx);
  r8 = r14;
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  rdx = (u32)((u32)0x2au);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  rcx = (u32)((u32)0xb9u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802bd95a:;
  xmm0 = _mm_load_ss(MF((rsi)));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  _mm_store_ss(MF((rsi)), xmm0);
L_1802bd967:;
  xmm0 = _mm_load_ss(MF((rsi)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802bd9d2;
  rcx = (u32)((u32)rbp);
  r8 = (u32)((u32)rbp);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  M32((rdi + 0x50)) = (u32)((u32)0x3e4ccccdu);
  r9 = (u32)((u32)0x80000000u);
  M32((rdi + 0x54)) = (u32)((u32)0x3e4ccccdu);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  M32((rdi + 0x58)) = (u32)((u32)0x3e4ccccdu);
L_1802bd9b0:;
  rdx = (u32)(M32((r12 + r8 * 4 + 0x69c)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r12 + r8 * 4 + 0x69c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bd9b0;
  goto L_1802bda7d;
L_1802bd9d2:;
  xmm0 = _mm_load_ss(MF((rdi + 0x50)));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x50)), xmm0);
  if (cf) goto L_1802bd9ed;
  M32((rdi + 0x50)) = (u32)((u32)0x3f800000u);
L_1802bd9ed:;
  xmm0 = _mm_load_ss(MF((rdi + 0x54)));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x54)), xmm0);
  if (cf) goto L_1802bda08;
  M32((rdi + 0x54)) = (u32)((u32)0x3f800000u);
L_1802bda08:;
  xmm0 = _mm_load_ss(MF((rdi + 0x58)));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x58)), xmm0);
  if (cf) goto L_1802bda23;
  M32((rdi + 0x58)) = (u32)((u32)0x3f800000u);
L_1802bda23:;
  rdx = (u32)((rbp - 0x10));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  r8 = (u32)((u32)0x2u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rbp);
  r8 = (u32)((u32)rbp);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  M32((rsi)) = (u32)((u32)r13);
  r9 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  r9 = (u32)(~(u32)r9);
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
L_1802bda60:;
  rdx = (u32)(M32((r12 + r8 * 4 + 0x69c)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx & (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r12 + r8 * 4 + 0x69c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bda60;
L_1802bda7d:;
  rbp = (u32)((u32)rbp + 1);
  r15 = (u32)((u32)r15 + (u32)0x5u);
  rsi = rsi + (u64)0x4ull;
  rax = (u32)((rbp - 0x20));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802bd8f0;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x30));
  rbp = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802bd880)

// FUNCTION: MAIN 0x1802bdcf0
extern "C" __declspec(safebuffers) void FUN_1802bdcf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rsi = M64((rcx + 0x1090));
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbp = (u64)ext::DAT_180b6b2bc;
L_1802bdd20:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bdd64;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = rsi;
  rdx = (u32)((r9 + 0x3));
  r8 = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180279db0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (s64)(s32)(u32)rdi;
  if (zf) goto L_1802bdd4c;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1802bdd51;
L_1802bdd4c:;
  rdx = (u32)((u32)0x1u);
L_1802bdd51:;
  rcx = rax * (u64)0x68ull;
  rcx = rcx + (u64)0x11b8ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802bdd64:;
  rdx = (u32)((rdi + 0x16));
  r8 = (u32)((u32)0x80000000u);
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = M32((rbp + rax * 4)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bdda8;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  rax = (s64)(s32)(u32)rdi;
  rcx = rax * (u64)0x68ull;
  rcx = rcx + (u64)0x11b8ull;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802bdda8:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802bdd20;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802be159;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  { u8 a_ = M8((rsi + 0xe36)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0xf48)))));
  rdi = (u32)(M8((rsi + 0x13fc)));
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (enemy): once at this animation frame
  if (zf) goto L_1802be08f;
  { u32 a_ = (u32)rax, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (enemy): once at this animation frame
  if (zf) goto L_1802bdfb9;
  { u32 a_ = (u32)rax, b_ = (u32)0x2du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (enemy): once at this animation frame
  if (zf) goto L_1802bdee1;
  { u32 a_ = (u32)rax, b_ = (u32)0x37u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (enemy): once at this animation frame
  if (!zf) goto L_1802be159;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bde99;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bde5d;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bde5d;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x102u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x202u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
L_1802bde5d:;
  { u32 a_ = (u32)rcx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  { u8 a_ = M8((u64)ext::DAT_180b6b2c3), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  rdx = (u32)((u32)0x102u);
  r8 = (u32)((u32)0x7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x202u);
  r8 = (u32)((u32)0x7u);
  goto L_1802be151;
L_1802bde99:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bdebd;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bdebd;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
L_1802bdebd:;
  { u32 a_ = (u32)rcx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  { u8 a_ = M8((u64)ext::DAT_180b6b2c3), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  r8 = (u32)((u32)0x7u);
  goto L_1802be14f;
L_1802bdee1:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bdf6a;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bdf2a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bdf2a;
  rdx = (u32)((u32)0x102u);
  r8 = (u32)((rdi - 0x1));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x202u);
  r8 = (u32)((rdi - 0x1));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
L_1802bdf2a:;
  { u32 a_ = (u32)rcx; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  rdx = (u32)((u32)0x102u);
  r8 = (u32)((u32)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x202u);
  r8 = (u32)((u32)0x6u);
  goto L_1802be151;
L_1802bdf6a:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bdf91;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802bdf91;
  r8 = (u32)((u32)0x1u);
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
L_1802bdf91:;
  { u32 a_ = (u32)rcx; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  r8 = (u32)((u32)0x6u);
  goto L_1802be14f;
L_1802bdfb9:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802be040;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be000;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be000;
  rdx = (u32)((u32)0x102u);
  r8 = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x202u);
  r8 = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
L_1802be000:;
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  rdx = (u32)((u32)0x102u);
  r8 = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x202u);
  r8 = (u32)((u32)0x5u);
  goto L_1802be151;
L_1802be040:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be067;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be067;
  r8 = (u32)((u32)0x2u);
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
L_1802be067:;
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  r8 = (u32)((u32)0x5u);
  goto L_1802be14f;
L_1802be08f:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802be10d;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be0d8;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be0d8;
  rdx = (u32)((u32)0x102u);
  r8 = (u32)((rdi + 0x1));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x202u);
  r8 = (u32)((rdi + 0x1));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
L_1802be0d8:;
  { u32 a_ = (u32)rcx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  rdx = (u32)((u32)0x102u);
  r8 = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x202u);
  r8 = (u32)((u32)0x4u);
  goto L_1802be151;
L_1802be10d:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be134;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be134;
  r8 = (u32)((u32)0x3u);
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
L_1802be134:;
  { u32 a_ = (u32)rcx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802be159;
  r8 = (u32)((u32)0x4u);
L_1802be14f:;
  rdx = (u32)((u32)rdi);
L_1802be151:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802be180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802be159:;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802bdcf0)

// FUNCTION: MAIN 0x1802beb70
extern "C" __declspec(safebuffers) void FUN_1802beb70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802beca8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802becc4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802bebbd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802bec39;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802becea;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802389f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802bebbd:;
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x10u);
  r8 = rbx;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((u32)0xadu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043a9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x1388u);
  rcx = (u32)((u32)0x258u);
  rcx = (u32)((u32)rcx + (u32)rax);
  { u16 a_ = (u16)rax, b_ = (u16)0x5u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  rcx = (rcx & ~0xffffull) | (u16)((sf == of) ? (u16)r8 : (u16)rcx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((s32)(s16)(u16)rcx);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019db60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6c30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802bec39:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bec4c;
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
L_1802bec4c:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180672a40))));   // F6 (enemy): fade * s
  xmm1 = _mm_load_ss(MF((rbx + 0xc4)));
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c30))));   // F6 (enemy): fade * s
  _mm_store_ss(MF((rbx + 0xc0)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xc8)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180672a40))));   // F6 (enemy): fade * s
  _mm_store_ss(MF((rbx + 0xc4)), xmm1);
  _mm_store_ss(MF((rbx + 0xc8)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802becea;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802beca8:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffeffu);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M32((rbx + 0xe54)) = (u32)((u32)0x0u);
  M8((rbx + 0xe36)) = (u8)((u8)rcx);
L_1802becc4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802becdd;
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802becdd:;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802becea:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802beb70)

// FUNCTION: MAIN 0x1802bee90
extern "C" __declspec(safebuffers) void FUN_1802bee90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u64)ext::DAT_180682df8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802beec0;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802beec0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802bee90)

// FUNCTION: MAIN 0x1802bf0a0
extern "C" __declspec(safebuffers) void FUN_1802bf0a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = M64((rcx + 0x1090));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bf0c8;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bf0be;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0xdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802bf0c8;
L_1802bf0be:;
  M32((rcx + 0xe34)) = (u32)((u32)0x3u);
L_1802bf0c8:;
  rdx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bf0e7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1802bf0e2;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bf0ec;
  { u64 v_ = LIFT_CALL(ext::FUN_1802bf6e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802bf0e2:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802bf370, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802bf0e7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802bf0f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802bf0ec:;
  LIFT_RET
}
LIFT_STUB(FUN_1802bf0a0)

// FUNCTION: MAIN 0x1802bf370
extern "C" __declspec(safebuffers) void FUN_1802bf370_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  rdi = rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bf3b4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802bf480;
  goto L_1802bf6a7;
L_1802bf3b4:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x38));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rdi + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((r8 + 0x2f));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x2du);
  M8((rdi + 0x10c1)) = (u8)((u8)rsi);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  rbx = (u32)((u32)0x3u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x5u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802bf480:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bf49f;
  { u8 a_ = M8((rdi + 0x10c1)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802bf4ac;
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
L_1802bf49f:;
  { u8 a_ = M8((rdi + 0x10c1)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bf68d;
L_1802bf4ac:;
  rbx = (u32)((u32)0x1eu);
  rcx = rdi;
  rdx = (u32)((rbx - 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = rdi;
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180682f40));
  rdx = (u32)((rbx - 0x1b));
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rcx = rdi;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx - 0x1b));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  rdx = (rsp + 0x50);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm2 = xmm6;
  rcx = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rdx = (u32)((rbx - 0x1a));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = (rax + 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180682f40));
  rdx = (u32)((rbx - 0x1a));
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rcx = rdi;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx - 0x1a));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  rdx = (rsp + 0x50);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm2 = xmm6;
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rdx = (u32)((rbx - 0x19));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = (rax + 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
L_1802bf68d:;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - (u16)F6LN30());   // F6 (R4 Q4): em64 30 Hz countdown +0xe3c
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802bf6a7;
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
L_1802bf6a7:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802bf370)

// FUNCTION: MAIN 0x1802bfcf0
extern "C" __declspec(safebuffers) void FUN_1802bfcf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r13;
  rsp = rsp - (u64)0x88ull;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rbx = (u32)((u32)0xff7fu);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r13 = (u32)((u32)r13 ^ (u32)r13);
  { u8 a_ = M8((rcx + 0xe72)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rbp = (u32)((rbx + 0x78));
  if (zf) goto L_1802bfe90;
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x211u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802bfd7f;
  rcx = rcx + (u64)0x11a8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bfd7f;
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rbx);
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rsi + 0xe68)) = (u32)((u32)r13);
  if (!zf) goto L_1802bfd7f;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bfd7f;
  M16((rsi + 0x122a)) = (u16)(M16((rsi + 0x122a)) & (u16)rbp);
  M32((rsi + 0xe34)) = (u32)((u32)0x203u);
  goto L_1802c05bd;
L_1802bfd7f:;
  rdx = M64((rsi + 0x11f8));
  rax = r13;
  rcx = rdx;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  rax = !zf ? rcx : rax;
  M64((rsi + 0x11a0)) = (u64)(rax);
  { u32 a_ = (u32)rdx, b_ = (u32)0xc00u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1802bfdac;
  M64((rsi + 0x11a0)) = (u64)(M64((rsi + 0x11a0)) | rdx);
L_1802bfdac:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x265u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bfe1c;
  rax = (u32)(M32((rsi + 0x11a0)));
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bfe1c;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsi + 0x1758)) = (u8)((u8)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  r8 = rsi;
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((r9 + 0x29));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0x122a)) = (u16)(M16((rsi + 0x122a)) & (u16)rbp);
  M32((rsi + 0xe34)) = (u32)((u32)0x403u);
L_1802bfe1c:;
  rax = (u32)(M32((rsi + 0xe88)));
  rax = (u32)((u32)rax - (u32)0x266u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802bfe90;
  rax = (u32)(M32((rsi + 0x11a0)));
  { u64 a_ = rax, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802bfe90;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsi + 0x1758)) = (u8)((u8)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  r8 = rsi;
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rdx = (u32)((r9 + 0x29));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0x122a)) = (u16)(M16((rsi + 0x122a)) & (u16)rbp);
  M32((rsi + 0xe34)) = (u32)((u32)0x403u);
L_1802bfe90:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802c05bd;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x211u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802c0006;
  { u8 a_ = M8((rsi + 0x1740)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802bfef6;
  xmm0 = _mm_load_ss(MF((rsi + 0x174c)));
  xmm0 = _mm_sub_ss(xmm0, F6K(xmm6));   // F6: the sound of the burning armour
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x174c)), xmm0);
  if ((cf | zf)) goto L_1802bfef6;
  rdx = (u32)((rax + 0x73));
  M32((rsi + 0x174c)) = (u32)((u32)0x42340000u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r13);
  r8 = rsi;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802bfef6:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffffau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802bff1c;
  rax = (u32)(M32((rsi + 0x11f8)));
  { u64 a_ = rax, b_ = (u64)0x18380ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802c0006;
L_1802bff1c:;
  { u8 a_ = M8((rsi + 0x1740)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802c0006;
  r9 = (u32)((u32)0x1eu);
  M8((rsi + 0x1760)) = (u8)((u8)0x1u);
  rdx = rsi;
  M8((rsi + 0x1740)) = (u8)((u8)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsi + 0x174c)) = (u32)((u32)r13);
  r8 = (u32)((r9 + 0x55));
  { u64 v_ = LIFT_CALL(ext::FUN_18044efd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x1741)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bff8a;
  { u8 a_ = M8((rsi + 0x171a)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802bff8a;
  { u8 a_ = M8((rsi + 0xe3b)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M8((rsi + 0x1741)) = (u8)((u8)0x1u);
  if (!zf) goto L_1802bff8a;
  M16((rsi + 0x122a)) = (u16)(M16((rsi + 0x122a)) & (u16)rbp);
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
L_1802bff8a:;
  rdx = (u32)((u32)0x1u);
  M32((rsi + 0x1734)) = (u32)((u32)0x435c0000u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rsi;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffffau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802bffe1;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xbdu);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802bffe1:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rcx = (u32)((u32)0xbdu);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802c0006:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802c8a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802c05bd;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802c0037;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802c0037;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
  goto L_1802c05bd;
L_1802c0037:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x211u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0xc0)) = (u64)(r14);
  if (!zf) goto L_1802c0063;
  { u8 a_ = M8((rsi + 0x1730)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x334u);
  r14 = (u32)((u32)0x226u);
  r14 = (u32)(zf ? (u32)rax : (u32)r14);
  goto L_1802c0079;
L_1802c0063:;
  { u8 a_ = M8((rsi + 0x1730)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x320u);
  r14 = (u32)((u32)0x15eu);
  r14 = (u32)(!zf ? (u32)rax : (u32)r14);
L_1802c0079:;
  rax = (u32)(M32((rsi + 0x11f8)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802c01a5;
  M64((rsp + 0xb8)) = (u64)(r12);
  M64((rsp + 0x80)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)(M8((rsi + 0x11bb)));
  rcx = (u64)ext::DAT_1808909c0;
  r12 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r15 + r15));
  rcx = rsi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802c011f;
  rax = M64((rsi + 0xa8));
  rcx = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((r8 + 0x1e));
  rcx = (u32)((rdx - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802c0190;
L_1802c011f:;
  M64((rsp + 0xb0)) = (u64)(rdi);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802c013d;
L_1802c012b:;
  rdi = M64((rsi));
  rcx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_1802c0155;
L_1802c013d:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802c012b;
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802c0172;
  rdi = M64((rsi));
  rcx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0xf));
L_1802c0155:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax * (u32)r15);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802c0172:;
  M32((rsi + 0xe68)) = (u32)(M32((rsi + 0xe68)) | (u32)0x400u);
  rax = (u32)((u32)0x80u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) | (u16)rax);
  rdi = M64((rsp + 0xb0));
L_1802c0190:;
  r12 = M64((rsp + 0xb8));
  rbx = (u32)((u32)0xff7fu);
  r15 = M64((rsp + 0x80));
L_1802c01a5:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1802c0563;
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rbx);
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  if (!zf) goto L_1802c01d4;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802c01d4:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x38u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802c01ea;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802c01ea:;
  rax = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802c01fd;
  rdx = (u32)((u32)0x1u);
  goto L_1802c020d;
L_1802c01fd:;
  rdx = (u32)((u32)0xau);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1802c020d;
  rdx = (u32)((u32)0x5u);
L_1802c020d:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0x1730)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802c0263;
  rax = (u32)(M32((rsi + 0xe68)));
  xmm0 = _mm_load_ss(MF((rsi + 0x1734)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802c0253;
  rax = (u32)((u8)rax);
  rax = (u32)((u32)rax + (u32)0xffffffe1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802c0249;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806821d4)));
  goto L_1802c025b;
L_1802c0249:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067996c)));
  goto L_1802c025b;
L_1802c0253:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806821d8)));
L_1802c025b:;
  _mm_store_ss(MF((rsi + 0x1734)), xmm0);
L_1802c0263:;
  { u8 a_ = M8((rsi + 0x171a)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802c0557;
  rax = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xeu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802c03bf;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x211u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802c0357;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802c030b;
  xmm0 = _mm_load_ss(MF((rsi + 0x16b0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679928)));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x1020))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rsi + 0x16b0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x1734)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802c02e1;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806831c0)));
  goto L_1802c02e9;
L_1802c02e1:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180681e1c)));
L_1802c02e9:;
  _mm_store_ss(MF((rsi + 0x1734)), xmm0);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802c030b;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806831d8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802c030b;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802c95b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802c0557;
L_1802c030b:;
  xmm1 = _mm_load_ss(MF((rsi + 0x1734)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806831d4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802c033a;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806831c4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802c054f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806831cc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802c054f;
L_1802c033a:;
  M16((rsi + 0x122a)) = (u16)(M16((rsi + 0x122a)) & (u16)rbp);
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  M32((rsi + 0x16b0)) = (u32)((u32)r13);
  goto L_1802c0557;
L_1802c0357:;
  xmm1 = _mm_load_ss(MF((rsi + 0x1738)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  _mm_store_ss(MF((rsi + 0x1738)), xmm1);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802c054f;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802c053c;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802c054f;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180678024)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802c03a2;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802c054f;
L_1802c03a2:;
  M16((rsi + 0x122a)) = (u16)(M16((rsi + 0x122a)) & (u16)rbp);
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  M32((rsi + 0x16b0)) = (u32)((u32)r13);
  goto L_1802c0557;
L_1802c03bf:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x211u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802c046d;
  { u32 a_ = M32((rsi + 0x1754)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802c03fb;
  xmm0 = _mm_load_ss(MF((rsi + 0x1734)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806831c8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802c03fb;
  rcx = rsi;
  M32((rsi + 0x1754)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802c94b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802c03fb:;
  { u32 a_ = M32((rsi + 0x1754)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802c0437;
  xmm0 = _mm_load_ss(MF((rsi + 0x1734)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806831d0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802c0437;
  M16((rsi + 0x122a)) = (u16)(M16((rsi + 0x122a)) & (u16)rbp);
  M32((rsi + 0x1754)) = (u32)((u32)0x2u);
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  M32((rsi + 0x16b0)) = (u32)((u32)r13);
L_1802c0437:;
  { u8 a_ = M8((rsi + 0x1730)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802c0557;
  xmm0 = _mm_load_ss(MF((rsi + 0x1734)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806831d8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802c0557;
  rcx = rsi;
  M32((rsi + 0x1754)) = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1802c95b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802c0557;
L_1802c046d:;
  xmm0 = _mm_load_ss(MF((rsi + 0x16b0)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802c049a;
  rax = (u32)((u8)rax);
  rax = (u32)((u32)rax + (u32)0xffffffe1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802c0490;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  goto L_1802c04b2;
L_1802c0490:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  goto L_1802c04b2;
L_1802c049a:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802c04aa;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  goto L_1802c04b2;
L_1802c04aa:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
L_1802c04b2:;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)r14));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rsi + 0x16b0)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802c0557;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675d64));
  M32((rsi + 0x16b0)) = (u32)((u32)r13);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802c0518;
  { u8 a_ = M8((rsi + 0x1742)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802c0518;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802c0518;
  xmm0 = _mm_load_ss(MF((rsi + 0x16b4)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  goto L_1802c0528;
L_1802c0518:;
  xmm0 = _mm_load_ss(MF((rsi + 0x16b4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679928)));
L_1802c0528:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x16b4)), xmm0);
  if ((cf | zf)) goto L_1802c054f;
  M8((rsi + 0x1742)) = (u8)((u8)0x1u);
L_1802c053c:;
  M16((rsi + 0x122a)) = (u16)(M16((rsi + 0x122a)) & (u16)rbp);
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
  goto L_1802c0557;
L_1802c054f:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802c94b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802c0557:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802c0563:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x211u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r14 = M64((rsp + 0xc0));
  if (!zf) goto L_1802c05b1;
  xmm0 = _mm_load_ss(MF((rsi + 0x16b0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802c0594;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rsi + 0x1080)))));   // F6
  _mm_store_ss(MF((rsi + 0x16b0)), xmm0);
L_1802c0594:;
  xmm0 = _mm_load_ss(MF((rsi + 0x16b4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802c05b1;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rsi + 0x1080)))));   // F6
  _mm_store_ss(MF((rsi + 0x16b4)), xmm0);
L_1802c05b1:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802c05bd:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x88ull;
  r13 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802bfcf0)
