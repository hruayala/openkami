#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180242664[]; extern u8 DAT_1802426d8[]; extern u8 DAT_180243158[]; extern u8 DAT_180243c80[]; extern u8 DAT_18024471c[]; extern u8 DAT_180244c44[]; extern u8 DAT_18024518c[]; extern u8 DAT_18024629c[]; extern u8 DAT_180247294[]; extern u8 DAT_180248538[]; extern u8 DAT_18024c6bc[]; extern u8 DAT_18024d888[]; extern u8 DAT_18024dedc[]; extern u8 DAT_18024e20c[]; extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_1806706a8[]; extern u8 DAT_180670d80[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671180[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c0c[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672938[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806753d4[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a38[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675aa4[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675aac[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675c40[]; extern u8 DAT_180678080[]; extern u8 DAT_18067832c[]; extern u8 DAT_180678890[]; extern u8 DAT_180678894[]; extern u8 DAT_180679964[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799c0[]; extern u8 DAT_1806799c4[]; extern u8 DAT_1806799c8[]; extern u8 DAT_1806799cc[]; extern u8 DAT_1806799e0[]; extern u8 DAT_180679c00[]; extern u8 DAT_180679c08[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c38[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c6c[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c80[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679ca0[]; extern u8 DAT_180679ca4[]; extern u8 DAT_180679cac[]; extern u8 DAT_180679cc0[]; extern u8 DAT_180679cd4[]; extern u8 DAT_180679ef0[]; extern u8 DAT_180679ef4[]; extern u8 DAT_180679f04[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067b864[]; extern u8 DAT_18067c080[]; extern u8 DAT_18067c084[]; extern u8 DAT_18067c0a4[]; extern u8 DAT_18067e240[]; extern u8 DAT_18067ec68[]; extern u8 DAT_18067ec70[]; extern u8 DAT_18067ec8c[]; extern u8 DAT_18067ec90[]; extern u8 DAT_18067ec94[]; extern u8 DAT_18067ef28[]; extern u8 DAT_18067f1b8[]; extern u8 DAT_18067f1bc[]; extern u8 DAT_18067f1c8[]; extern u8 DAT_18067f3f8[]; extern u8 DAT_18067f3fc[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c2180[]; extern u8 DAT_1809c8724[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; void FUN_18013f2e0(); void FUN_180166f40(); void FUN_180167110(); void FUN_1801674c0(); void FUN_1801674d0(); void FUN_1801690c0(); void FUN_1801695a0(); void FUN_180169d20(); void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c620(); void FUN_18019c730(); void FUN_1801baa20(); void FUN_1801baf70(); void FUN_1801bcfa0(); void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1801bd6d0(); void FUN_1801be100(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020e320(); void FUN_18020ea30(); void FUN_18020f830(); void FUN_180238800(); void FUN_180238840(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238df0(); void FUN_180238f20(); void FUN_180238f40(); void FUN_180238fd0(); void FUN_180239010(); void FUN_180239080(); void FUN_180239120(); void FUN_180239420(); void FUN_180239590(); void FUN_1802397c0(); void FUN_180239810(); void FUN_180239930(); void FUN_180239aa0(); void FUN_180239b40(); void FUN_180239da0(); void FUN_180239e70(); void FUN_180239ea0(); void FUN_180239f70(); void FUN_18023a000(); void FUN_18023a1a0(); void FUN_18023a2e0(); void FUN_18023a660(); void FUN_18023a850(); void FUN_18023b760(); void FUN_18023b780(); void FUN_18023f270(); void FUN_18023f370(); void FUN_18023f5f0(); void FUN_18023f8d0(); void FUN_1802415d0(); void FUN_180246c20(); void FUN_180246d10(); void FUN_1802474e0(); void FUN_180247670(); void FUN_180247900(); void FUN_180247af0(); void FUN_180248550(); void FUN_180248780(); void FUN_1802488b0(); void FUN_180248bd0(); void FUN_180248de0(); void FUN_180249100(); void FUN_1802493b0(); void FUN_1802495e0(); void FUN_180249760(); void FUN_1802498d0(); void FUN_180249960(); void FUN_180249a90(); void FUN_180249d60(); void FUN_180249e00(); void FUN_18024a340(); void FUN_18024a520(); void FUN_18024a610(); void FUN_18024aa60(); void FUN_18024aab0(); void FUN_18024c7d0(); void FUN_18024f9c0(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802da410(); void FUN_1802da510(); void FUN_1802da570(); void FUN_1802dbac0(); void FUN_1802dc6c0(); void FUN_1802dc7b0(); void FUN_1802dd1a0(); void FUN_1802ddf90(); void FUN_1802de0a0(); void FUN_1802df030(); void FUN_1803ce0d0(); void FUN_1803e7e70(); void FUN_1803e8350(); void FUN_1803eb7a0(); void FUN_180403b10(); void FUN_18043a5d0(); void FUN_18044e3c0(); void FUN_18044e530(); void FUN_18044ea00(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18065c8a0(); void FUN_18065d72a(); }

// FUNCTION: MAIN 0x180240190
extern "C" __declspec(safebuffers) void FUN_180240190_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0xa0ull;
  rsi = rcx;
  rcx = rcx + (u64)0x1230ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180240f88;
  rdx = (u32)(M32((rsi + 0x12a0)));
  M64((rsp + 0xb0)) = (u64)(rdi);
  { u64 a_ = rdx; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18024023e;
  { u8 a_ = M8((rsi + 0x14b6)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180240202;
  { u8 a_ = M8((rsi + 0x12b9)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240202;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240282;
L_180240202:;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802402b4;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802402b4;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802402b4;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x12a0)) = (u64)(M64((rsi + 0x12a0)) & (u64)0xfffffffffffffff8ull);
L_18024023e:;
  { u8 a_ = M8((rsi + 0x12a0)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240413;
  { u8 a_ = M8((rsi + 0x14b6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802403e3;
  { u8 a_ = M8((rsi + 0x12b9)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802403e3;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802403e3;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802403e3;
L_180240282:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x6));
  rcx = (u32)((rdx + 0x56));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180240f80;
L_1802402b4:;
  rcx = (u32)((u32)0xff7fu);
  M32((rsi + 0xe68)) = (u32)((u32)0x0u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rcx);
  { u8 a_ = M8((rsi + 0x12b9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802402eb;
  rax = (u32)(M8((rsi + 0x12b5)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1802402eb;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18024048c;
L_1802402eb:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18024030d;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_180240339;
L_18024030d:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240324;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  goto L_180240339;
L_180240324:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024035a;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
L_180240339:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x1130)));
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx * (u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024035a:;
  rcx = (u32)(M8((rsi + 0x1130)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rax);
  M8((rsi + 0x10c0)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_18024037d;
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
  goto L_180240387;
L_18024037d:;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
L_180240387:;
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802403c3;
  { u8 a_ = (u8)rcx, b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_1802403b9;
  M32((rsi + 0xe34)) = (u32)((u32)0x402u);
  goto L_1802403c3;
L_1802403b9:;
  M32((rsi + 0xe34)) = (u32)((u32)0x1000402u);
L_1802403c3:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240f80;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  goto L_180240f80;
L_1802403e3:;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240446;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180240446;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180240446;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x12a0)) = (u64)(M64((rsi + 0x12a0)) & (u64)0xfffffffffffffff8ull);
L_180240413:;
  rax = M64((rsi + 0x12a0));
  { u64 a_ = rax, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240738;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xbu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18024069c;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  goto L_1802406a6;
L_180240446:;
  rcx = (u32)((u32)0xff7fu);
  M32((rsi + 0xe68)) = (u32)((u32)0x0u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rcx);
  { u8 a_ = M8((rsi + 0x12b9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rsi + 0x14a0)) = (u8)((u8)0x1u);
  if (!zf) goto L_180240556;
  rax = (u32)(M8((rsi + 0x12b5)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_180240556;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180240556;
L_18024048c:;
  rcx = (u32)(M8((rsi + 0xe34)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802404b7;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802404ae;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802404b7;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0xbu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802404b7;
L_1802404ae:;
  M8((rsi + 0x12b5)) = (u8)((u8)0x5u);
  goto L_1802404bf;
L_1802404b7:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rsi + 0x12b5)) = (u8)((u8)rax);
L_1802404bf:;
  { u8 a_ = M8((rsi + 0x12b5)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_18024050a;
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  rax = M64((rsi + 0xa8));
  M8((rsi + 0x12b5)) = (u8)((u8)0x5u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802404fb;
  M32((rsi + 0xe34)) = (u32)((u32)0x50a02u);
  goto L_180240f80;
L_1802404fb:;
  M32((rsi + 0xe34)) = (u32)((u32)0x70b02u);
  goto L_180240f80;
L_18024050a:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  rax = M64((rsi + 0xa8));
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180240547;
  M32((rsi + 0xe34)) = (u32)((u32)0xa02u);
  goto L_180240f80;
L_180240547:;
  M32((rsi + 0xe34)) = (u32)((u32)0xb02u);
  goto L_180240f80;
L_180240556:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  r8 = rsi;
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rdx = (u32)((r9 + 0x1d));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)((rdx - 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x12a0));
  M8((rsi + 0x10c0)) = (u8)((u8)0x8u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802405b4;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1802405de;
L_1802405b4:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802405ca;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  goto L_1802405de;
L_1802405ca:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802405f7;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
L_1802405de:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802405f7:;
  { u8 a_ = M8((rsi + 0x14a0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024060c;
  M32((rsi + 0xe34)) = (u32)((u32)0x1000802u);
  goto L_180240616;
L_18024060c:;
  M32((rsi + 0xe34)) = (u32)((u32)0x802u);
L_180240616:;
  { u8 a_ = M8((rsi + 0x12ba)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180240642;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xc));
  rcx = (u32)((rdx + 0x4c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180240642:;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18024067c;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024065e;
  M8((rsi + 0x14a4)) = (u8)((u8)0x1u);
L_18024065e:;
  { u8 a_ = M8((rsi + 0x14a8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024066e;
  M8((rsi + 0x14a4)) = (u8)((u8)0x1u);
L_18024066e:;
  rcx = (rsi + 0x11c8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024067c:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240f80;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  goto L_180240f80;
L_18024069c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
L_1802406a6:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x1002u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240f80;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  M8((rsi + 0x14b4)) = (u8)((u8)0x1u);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((r9 + 0x20));
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  rcx = (u32)((rdx + 0x38));
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180240f80;
L_180240738:;
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802407f9;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18024075d;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  goto L_180240767;
L_18024075d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
L_180240767:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x1102u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240f80;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  M8((rsi + 0x14b4)) = (u8)((u8)0x1u);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((r9 + 0x21));
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  rcx = (u32)((rdx + 0x37));
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180240f80;
L_1802407f9:;
  { u64 a_ = rax, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240895;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x10u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18024081e;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xeu);
  goto L_180240828;
L_18024081e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
L_180240828:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x1202u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240f80;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x22));
  rcx = (u32)((rdx + 0x36));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180240f80;
L_180240895:;
  rdi = (u32)((u32)0x200u);
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240934;
  { u64 a_ = rdi, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rcx = rbx;
  rdi = M64((rsi));
  if (zf) goto L_1802408bd;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  goto L_1802408c7;
L_1802408bd:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
L_1802408c7:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0xf02u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240f80;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1f));
  rcx = (u32)((rdx + 0x39));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180240f80;
L_180240934:;
  { u8 a_ = (u8)rax, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240ab5;
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rdi; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240990;
  { u8 a_ = M8((rsi + 0x14a8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240990;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  M8((rsi + 0x14a1)) = (u8)((u8)0x1u);
  if ((!zf & (sf == of))) goto L_18024097f;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240971;
  M8((rsi + 0x14a5)) = (u8)((u8)0x1u);
L_180240971:;
  rcx = (rsi + 0x11c8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024097f:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180240f80;
L_180240990:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1802409cc;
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
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
  goto L_180240a8e;
L_1802409cc:;
  { u8 a_ = M8((rsi + 0x12b9)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240a95;
  { u8 a_ = M8((rsi + 0x14b5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180240a95;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi + 0xa8));
  rdx = (rsp + 0x50);
  r8 = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x94)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  M8((rsi + 0x14a1)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsi));
  rcx = rbx;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x902u);
L_180240a8e:;
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
L_180240a95:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240f80;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  goto L_180240f80;
L_180240ab5:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x16u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180240b10;
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rdi; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240b10;
  { u8 a_ = M8((rsi + 0x14a8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240b10;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  M8((rsi + 0x14a2)) = (u8)((u8)0x1u);
  if ((!zf & (sf == of))) goto L_180240aff;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240af1;
  M8((rsi + 0x14a6)) = (u8)((u8)0x1u);
L_180240af1:;
  rcx = (rsi + 0x11c8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180240aff:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180240f80;
L_180240b10:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xeu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180240b6b;
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rdi; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240b6b;
  { u8 a_ = M8((rsi + 0x14a8)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240b6b;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  M8((rsi + 0x14a3)) = (u8)((u8)0x1u);
  if ((!zf & (sf == of))) goto L_180240b5a;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240b4c;
  M8((rsi + 0x14a7)) = (u8)((u8)0x1u);
L_180240b4c:;
  rcx = (rsi + 0x11c8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180240b5a:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180240f80;
L_180240b6b:;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240b8f;
  { u8 a_ = M8((rsi + 0x14b1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240b8f;
  M8((rsi + 0x14b1)) = (u8)((u8)0x1u);
  M32((rsi + 0xe34)) = (u32)((u32)0xe02u);
  goto L_180240f80;
L_180240b8f:;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180240be4;
  rcx = (rsi + 0x11c8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240be4;
  rax = (u32)(M8((rsi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240bc9;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180240be4;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240bc9;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180240be4;
L_180240bc9:;
  rcx = (u32)((u32)0xff7fu);
  M32((rsi + 0xe34)) = (u32)((u32)0xc02u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rcx);
  goto L_180240f80;
L_180240be4:;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240c05;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180240c05;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
  goto L_180240f80;
L_180240c05:;
  rax = (u32)(M16((rsi + 0xe72)));
  rdx = (u32)((u32)0x80u);
  rcx = (u32)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffffull) | (u16)(r_); }
  if (zf) goto L_180240c40;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240c40;
  rcx = (u32)((u32)0xff7fu);
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  goto L_180240f80;
L_180240c40:;
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240c6c;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240c6c;
  rcx = (u32)((u32)0xff7fu);
  M32((rsi + 0xe34)) = (u32)((u32)0x702u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  goto L_180240f80;
L_180240c6c:;
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240c84;
  rcx = (u32)((u32)0xff7fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  goto L_180240f80;
L_180240c84:;
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240f80;
  rcx = (u32)((u32)0xff7fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  rcx = (u32)(M32((rsi + 0xe68)));
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180240cf0;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180240f63;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xe54))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180240ccb;
  M32((rsi + 0xe54)) = (u32)((u32)0xc0000000u);
L_180240ccb:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x27u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240f63;
  rdx = (u32)((u32)0x5u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
  goto L_180240f63;
L_180240cf0:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240d02;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180240d02:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x38u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240d18;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180240d18:;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240d3d;
  { u32 a_ = M32((rsi + 0xe68)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180240d3d;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240f63;
L_180240d3d:;
  rcx = rsi;
  rdx = (u32)((u32)0xau);
  { u32 a_ = M32((rsi + 0xe68)), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180240d52;
  rdx = (u32)((u32)0x3u);
L_180240d52:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x12ba)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
  if (zf) goto L_180240d8d;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xc));
  rcx = (u32)((rdx + 0x4e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180240d8d:;
  { u8 a_ = M8((rsi + 0x12b9)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240daf;
  rax = (u32)(M8((rsi + 0xe68)));
  rax = (u32)((u32)rax - (u32)0x21u);
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180240daf;
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
L_180240daf:;
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180240df5;
  rax = (u32)(M8((rsi + 0xe68)));
  rax = (u32)((u32)rax - (u32)0x21u);
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180240deb;
  M32((rsi + 0xe34)) = (u32)((u32)0x1000402u);
  goto L_180240df5;
L_180240deb:;
  M32((rsi + 0xe34)) = (u32)((u32)0x402u);
L_180240df5:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x27u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240e15;
  rdx = (u32)((u32)0x5u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
L_180240e15:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x31u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240e35;
  rdx = (u32)((u32)0x5u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
L_180240e35:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240e55;
  rdx = (u32)((u32)0x5u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
L_180240e55:;
  rcx = (u32)(M32((rsi + 0xe68)));
  rax = (u32)((u8)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240e6d;
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
L_180240e6d:;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240e7c;
  M32((rsi + 0xe34)) = (u32)((u32)0x1000302u);
L_180240e7c:;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240e8b;
  M32((rsi + 0xe34)) = (u32)((u32)0x1000002u);
L_180240e8b:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180240e9d;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
L_180240e9d:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180240ec3;
  { u8 a_ = M8((rsi + 0xe38)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240ec3;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
L_180240ec3:;
  { u8 a_ = M8((rsi + 0x12b9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180240f1e;
  { u8 a_ = M8((rsi + 0x12b5)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_180240f1e;
  M8((rsi + 0x14b7)) = (u8)(M8((rsi + 0x14b7)) - 1);
  { u8 a_ = M8((rsi + 0x14b7)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_180240f1e;
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  rax = M64((rsi + 0xa8));
  M8((rsi + 0x14b7)) = (u8)((u8)0x0u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180240f14;
  M32((rsi + 0xe34)) = (u32)((u32)0x10a02u);
  goto L_180240f1e;
L_180240f14:;
  M32((rsi + 0xe34)) = (u32)((u32)0x10b02u);
L_180240f1e:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240f63;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  M8((rsi + 0x14a3)) = (u8)((u8)0x1u);
  if ((!zf & (sf == of))) goto L_180240f63;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240f45;
  M8((rsi + 0x14a7)) = (u8)((u8)0x1u);
L_180240f45:;
  { u8 a_ = M8((rsi + 0x14a8)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180240f55;
  M8((rsi + 0x14a7)) = (u8)((u8)0x1u);
L_180240f55:;
  rcx = (rsi + 0x11c8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180240f63:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180240f80;
  rdx = (u32)((u32)0xeu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180240f80:;
  rdi = M64((rsp + 0xb0));
L_180240f88:;
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x18));
  rbp = M64((r11 + 0x20));
  rsp = r11;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180240190)

// FUNCTION: MAIN 0x180241080
extern "C" __declspec(safebuffers) void FUN_180241080_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  r8 = M64((u64)ext::DAT_180b205c0);
  r10 = rcx;
  { u32 a_ = M32((r8 + 0x35c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802410cc;
L_1802410b0:;
  rdx = (u32)(M32((r8 + 0x35c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802410b0;
L_1802410cc:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = r10;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1a));
  rcx = (u32)((rdx + 0x3e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_180241080)

// FUNCTION: MAIN 0x180241180
extern "C" __declspec(safebuffers) void FUN_180241180_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi));
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((rdx + 0x108)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1098));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802411c8;
  { u32 a_ = M32((rcx + 0x24)), b_ = (u32)0x420000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802411c8;
  rcx = rdi;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802397c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802411c8:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180241236;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802415bb;
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  r9 = (rdi + 0xfe0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_load_ss(MF((rdi + 0xc8)));
  rdx = (rdi + 0x50);
  rax = (u32)((s32)(s16)M16((rdi + 0xd70)));
  rcx = (rdi + 0x11a0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180241236:;
  rcx = rdi;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024129e;
  { u8 a_ = M8((rdi + 0x1135)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024129e;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802412a5;
  rax = (u32)(M8((rdi + 0x1136)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180241294;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x23));
  rcx = (u32)((rdx + 0x35));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1136)) = (u8)((u8)0x0u);
  goto L_1802412a5;
L_180241294:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)F6LN30());   // F6: slow-mo particle counter in 30 Hz frames
  M8((rdi + 0x1136)) = (u8)((u8)rax);
  goto L_1802412a5;
L_18024129e:;
  M8((rdi + 0x1136)) = (u8)((u8)0x64u);
L_1802412a5:;
  xmm0 = _mm_load_ss(MF((rdi + 0x12a8)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802412c5;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0x1080)))));   // F6: em00 timer += -m_speedScale * s
  _mm_store_ss(MF((rdi + 0x12a8)), xmm0);
L_1802412c5:;
  rax = M64((rbx + 0xa8));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  rax = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802412f1;
  M16((rdi + 0x12b6)) = (u16)(M16((rdi + 0x12b6)) + (u16)F6LN30());   // F6: em00 height timer in 30 Hz frames
  goto L_1802412f8;
L_1802412f1:;
  M16((rdi + 0x12b6)) = (u16)((u16)rcx);
L_1802412f8:;
  rax = M64((rdi));
  M32((rdi + 0x1088)) = (u32)((u32)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x10c0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = rdi;
  if (!zf) goto L_180241414;
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe34)));
  M8((rdi + 0x1137)) = (u8)((u8)0x0u);
  M16((rdi + 0x12ba)) = (u16)((u16)0x100u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180241379;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024136b;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024135d;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180241385;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180241385;
L_18024135d:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180241385;
L_18024136b:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180241385;
L_180241379:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180241385:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180241397;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802413bb;
L_180241397:;
  { u8 a_ = M8((rdi + 0x14b4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802413bb;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rdi + 0x1150);
  xmm3 = xmm1;
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802413bb:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023f8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18024140a;
  r9 = (u32)(M8((rdi + 0x1137)));
  rcx = rdi;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024140a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18024a610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180241419;
L_180241414:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180241419:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180241496;
  rcx = (u32)((s32)(s8)M8((rdi + 0x12b9)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180241478;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180241458;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180241496;
  M32((rdi + 0xc0)) = (u32)((u32)0x3fa66666u);
  M32((rdi + 0xc4)) = (u32)((u32)0x3fa66666u);
  M32((rdi + 0xc8)) = (u32)((u32)0x3fa66666u);
  goto L_180241496;
L_180241458:;
  M32((rdi + 0xc0)) = (u32)((u32)0x3f666666u);
  M32((rdi + 0xc4)) = (u32)((u32)0x3f666666u);
  M32((rdi + 0xc8)) = (u32)((u32)0x3f666666u);
  goto L_180241496;
L_180241478:;
  M32((rdi + 0xc0)) = (u32)((u32)0x3fb33333u);
  M32((rdi + 0xc4)) = (u32)((u32)0x3fb33333u);
  M32((rdi + 0xc8)) = (u32)((u32)0x3fb33333u);
L_180241496:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x12c0);
  xmm2 = xmm6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baa20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1360);
  xmm2 = xmm6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baa20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x12b9)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802414da;
  rcx = (rdi + 0x1400);
  xmm2 = xmm6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baa20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802414da:;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  if (!zf) goto L_1802415b3;
  { u8 a_ = M8((rdi + 0x12bb)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802415b3;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rcx = (rdi + 0x11a0);
  rax = (u32)(M8((rdi + 0xd78)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0xd7a)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0xd79)));
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rdi + 0xd2c))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675c40)));
  rdx = (u64)_mm_cvttss_si64(xmm3);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e8350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  r9 = (rdi + 0xfe0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_load_ss(MF((rdi + 0xc8)));
  rdx = (rdi + 0x50);
  rax = (u32)((s32)(s16)M16((rdi + 0xd70)));
  rcx = (rdi + 0x11a0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802415b3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802415bb:;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180241180)

// FUNCTION: MAIN 0x180241a60
extern "C" __declspec(safebuffers) void FUN_180241a60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023f5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xc8)));
  rcx = (rdi + 0x11b0);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M32((rdi + 0xf80)) = (u32)((u32)0x41700000u);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a84)));
  xmm1 = _mm_add_ss(xmm1, xmm1);
  M32((rdi + 0xf88)) = (u32)((u32)0x40a00000u);
  r8 = (u32)((rbp + 0x1));
  M32((rdi + 0xf84)) = (u32)((u32)0x41200000u);
  rdx = (u64)_mm_cvttss_si64(xmm0);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  r9 = (u32)((u8)rdx);
  M16((rsp + 0x40)) = (u16)((u16)rax);
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  M16((rsp + 0x28)) = (u16)((u16)r8);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x20)) = (u8)((u8)rdx);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rdi + 0x12c0);
  rax = (u32)((u32)0x258u);
  r8 = (u32)((rbp + 0x16));
  rdx = rdi;
  M16((rdi + 0xd72)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rdi + 0x1360);
  r8 = (u32)((rbp + 0x17));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x16));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x16));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x17));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x17));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u8 a_ = M8((rdi + 0x12b9)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rdi + 0x1338)) = (u32)((u32)0x3f000000u);
  M32((rdi + 0x1334)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0x133c)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x1344)) = (u32)((u32)0x3fc90fdbu);
  M32((rdi + 0x13d8)) = (u32)((u32)0x3f000000u);
  M32((rdi + 0x13d4)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0x13dc)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x13e4)) = (u32)((u32)0x3fc90fdbu);
  if (!zf) goto L_180241bf5;
  M32((rdi + 0x1334)) = (u32)((u32)0x3ecccccdu);
  M32((rdi + 0x13d4)) = (u32)((u32)0x3ecccccdu);
  goto L_180241c62;
L_180241bf5:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rdi + 0x1400);
  r8 = (u32)((u32)0x18u);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  M32((rdi + 0x1478)) = (u32)((u32)0x3f000000u);
  M32((rdi + 0x1474)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0x147c)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x1484)) = (u32)((u32)0x3fc90fdbu);
L_180241c62:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x740u);
  rax = (u32)((u32)0xau);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x2000u);
  M16((rdi + 0x101c)) = (u16)((u16)rax);
  M8((rdi + 0x12b4)) = (u8)((u8)rbp);
  M16((rdi + 0x12b6)) = (u16)((u16)rbp);
  M16((rdi + 0x1018)) = (u16)((u16)0x303u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x2u);
  rdx = (u32)((u32)0x15u);
  rcx = rdi;
  M8((rdi + 0x14b7)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (rdi + 0x11a0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xc8)));
  rcx = (rdi + 0x11c8);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (u64)_mm_cvttss_si64(xmm0);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1208)) = (u64)(M64((rdi + 0x1208)) | (u64)0x545bff0ull);
  rdx = (u32)((u32)0x15u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x1230);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x1230);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180403b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x271u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180241e45;
  M32((rdi + 0x10d4)) = (u32)((u32)0x3fc00000u);
  M32((rdi + 0x10d8)) = (u32)((u32)0x3fc00000u);
  M32((rdi + 0x10dc)) = (u32)((u32)0x3fc00000u);
  M32((rdi + 0x10e0)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10e4)) = (u32)((u32)0x3fa66666u);
  goto L_180241fa8;
L_180241e45:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x278u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180241eeb;
  M32((rdi + 0x10d4)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10d8)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10dc)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10e0)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10e4)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10e8)) = (u32)((u32)0x40000000u);
  M64((rdi + 0x10ec)) = (u64)((u64)0x40000000ull);
  M32((rdi + 0x10f4)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10f8)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10fc)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x1100)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x1104)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x1108)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x110c)) = (u32)((u32)0x40000000u);
  goto L_180242003;
L_180241eeb:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x281u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180241f76;
  M32((rdi + 0x10d4)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10d8)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10dc)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10e0)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10e4)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10e8)) = (u32)((u32)0x40000000u);
  M64((rdi + 0x10ec)) = (u64)((u64)0x40000000ull);
  M32((rdi + 0x10f4)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10f8)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10fc)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x1100)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x1104)) = (u32)((u32)0x40000000u);
  goto L_180241fef;
L_180241f76:;
  M32((rdi + 0x10d4)) = (u32)((u32)0x3f333333u);
  M32((rdi + 0x10d8)) = (u32)((u32)0x3f333333u);
  M32((rdi + 0x10dc)) = (u32)((u32)0x3f333333u);
  M32((rdi + 0x10e0)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x10e4)) = (u32)((u32)0x3f800000u);
L_180241fa8:;
  M32((rdi + 0x10e8)) = (u32)((u32)0x3f800000u);
  M64((rdi + 0x10ec)) = (u64)((u64)0x3f800000ull);
  M32((rdi + 0x1104)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x1100)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x10fc)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x10f8)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x10f4)) = (u32)((u32)0x3f800000u);
L_180241fef:;
  M32((rdi + 0x1108)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x110c)) = (u32)((u32)0x3f800000u);
L_180242003:;
  rax = (u32)(M32((rdi + 0xe38)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_180242017;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
L_180242017:;
  rax = (u32)((u8)rax);
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180242048;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  rcx = (rdi + 0x11c8);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x40u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x1001u);
L_180242048:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180241a60)

// FUNCTION: MAIN 0x1802422e0
extern "C" __declspec(safebuffers) void FUN_1802422e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)((u32)0xfff7u);
  M64((rsp + 0x40)) = (u64)(rdi);
  M16((rcx + 0xe72)) = (u16)(M16((rcx + 0xe72)) & (u16)rax);
  rdi = ((u64)&__ImageBase);
  rax = (u32)(M8((rcx + 0xe35)));
  rbx = rcx;
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802423db;
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((rdi + rax * 4 + 0x242664 + ((u64)ext::DAT_180242664 - (u64)&__ImageBase - 0x242664))));
  rdx = rdx + rdi;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x242321: goto L_180242321; case 0x24232b: goto L_18024232b; case 0x242339: goto L_180242339; case 0x242343: goto L_180242343; case 0x24234d: goto L_18024234d; case 0x242357: goto L_180242357; case 0x24235e: goto L_18024235e; case 0x242365: goto L_180242365; case 0x24237e: goto L_18024237e; case 0x242385: goto L_180242385; case 0x242390: goto L_180242390; case 0x24239b: goto L_18024239b; case 0x2423a6: goto L_1802423a6; case 0x2423b1: goto L_1802423b1; case 0x2423bc: goto L_1802423bc; case 0x2423c7: goto L_1802423c7; case 0x2423d2: goto L_1802423d2; case 0x2423db: goto L_1802423db; default: LIFT_TRAP(); return; }
L_180242321:;
  { u64 v_ = LIFT_CALL(ext::FUN_180246d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802423db;
L_18024232b:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x150)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802423db;
L_180242339:;
  { u64 v_ = LIFT_CALL(ext::FUN_180247670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802423db;
L_180242343:;
  { u64 v_ = LIFT_CALL(ext::FUN_180247af0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802423db;
L_18024234d:;
  { u64 v_ = LIFT_CALL(ext::FUN_180248bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802423db;
L_180242357:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802493b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802423db;
L_18024235e:;
  { u64 v_ = LIFT_CALL(ext::FUN_180249760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802423db;
L_180242365:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802423db;
  M32((rcx + 0xe34)) = (u32)((u32)0x301u);
  goto L_1802423db;
L_18024237e:;
  { u64 v_ = LIFT_CALL(ext::FUN_180249d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802423db;
L_180242385:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x198)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802423db;
L_180242390:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x1a8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802423db;
L_18024239b:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x1b8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802423db;
L_1802423a6:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x1c8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802423db;
L_1802423b1:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x1d8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802423db;
L_1802423bc:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x1e8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802423db;
L_1802423c7:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x1f8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802423db;
L_1802423d2:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x208)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802423db:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180242403;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802423f9;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180242403;
L_1802423f9:;
  M32((rbx + 0xe34)) = (u32)((u32)0xf01u);
L_180242403:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802425d6;
  rcx = (u32)(M32((rdi + rax * 4 + 0x2426d8 + ((u64)ext::DAT_1802426d8 - (u64)&__ImageBase - 0x2426d8))));
  rcx = rcx + rdi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x24241f: goto L_18024241f; case 0x242430: goto L_180242430; case 0x24243d: goto L_18024243d; case 0x24244e: goto L_18024244e; case 0x24245b: goto L_18024245b; case 0x242468: goto L_180242468; case 0x242479: goto L_180242479; case 0x24248a: goto L_18024248a; case 0x242497: goto L_180242497; case 0x2424a4: goto L_1802424a4; case 0x2424b1: goto L_1802424b1; case 0x2424be: goto L_1802424be; case 0x2424cb: goto L_1802424cb; case 0x2424d8: goto L_1802424d8; case 0x2424e5: goto L_1802424e5; case 0x2424f2: goto L_1802424f2; case 0x2424ff: goto L_1802424ff; case 0x24250c: goto L_18024250c; case 0x24251d: goto L_18024251d; case 0x24252e: goto L_18024252e; case 0x24253f: goto L_18024253f; case 0x242550: goto L_180242550; case 0x24255e: goto L_18024255e; case 0x24256c: goto L_18024256c; case 0x24257a: goto L_18024257a; case 0x242588: goto L_180242588; case 0x242596: goto L_180242596; case 0x2425a4: goto L_1802425a4; case 0x2425b2: goto L_1802425b2; case 0x2425c0: goto L_1802425c0; case 0x2425ce: goto L_1802425ce; default: LIFT_TRAP(); return; }
L_18024241f:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x148)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_180242430:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180246c20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_18024243d:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x158)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_18024244e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802474e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_18024245b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180247900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_180242468:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x160)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_180242479:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x168)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_18024248a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180248550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_180242497:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180248780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_1802424a4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802488b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_1802424b1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180248de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_1802424be:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180249100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_1802424cb:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802495e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_1802424d8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802498d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_1802424e5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180249960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_1802424f2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180249a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_1802424ff:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180249e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_18024250c:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x170)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_18024251d:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x178)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_18024252e:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x180)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_18024253f:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x188)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_180242550:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x190)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_18024255e:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x1a0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_18024256c:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x1b0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_18024257a:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x1c0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_180242588:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x1d0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_180242596:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x1e0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_1802425a4:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x1f0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_1802425b2:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x200)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_1802425c0:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x210)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802425d6;
L_1802425ce:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18024a340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802425d6:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802415d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12b9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x40));
  if (!zf) goto L_18024260e;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180242600;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024260e;
L_180242600:;
  rcx = (rbx + 0x1230);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024260e:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x273u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024265e;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((u32)0x1bu);
  xmm6 = _mm_load_ss(MF((rbx + 0x14b8)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xb8)), xmm6);
  xmm0 = _mm_load_ss(MF((rbx + 0x14b8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c38)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  _mm_store_ss(MF((rbx + 0x14b8)), xmm0);
L_18024265e:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802422e0)

// FUNCTION: MAIN 0x180242a20
extern "C" __declspec(safebuffers) void FUN_180242a20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rbp = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180242a5b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180242c11;
  rcx = rdi;
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180242a5b:;
  M64((rsp + 0x60)) = (u64)(rbx);
  rbx = M64((rdi + 0xe80));
  M64((rsp + 0x68)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u8 a_ = M8((rdi + 0xe76)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180242a9d;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  goto L_180242ac1;
L_180242a9d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
L_180242ac1:;
  rax = (u32)(M32((rbx)));
  r9 = (u32)((u32)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rbx + rax * 4)));
  rdx = M64((rcx + rbx + 0x230));
  rcx = rdi;
  rdx = rdx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
  r8 = M64((rbp + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rdx = (rsp + 0x40);
  rcx = M64((rdi + 0xa8));
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  r8 = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xe10);
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_add_ss(xmm0, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm1);
  _mm_store_ss(MF((rdi + 0xe10)), xmm0);
  _mm_store_ss(MF((rdi + 0xe18)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180242be1;
  rdx = (u32)((u32)0x3cu);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180242be1:;
  rsi = M64((rsp + 0x68));
  rax = (u32)((u32)0xffbfu);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  M8((rdi + 0x14b5)) = (u8)((u8)0x0u);
  M32((rdi + 0xc4)) = (u32)((u32)0x3f800000u);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
L_180242c11:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180242c4c;
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180242c95;
  rcx = rdi;
  M32((rdi + 0xe34)) = (u32)((u32)0x701u);
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180242c4c:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180242c95;
  rax = (u32)((u32)0x55555556u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)M32((rdi + 0x1020)); rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  { u32 a_ = M32((rdi + 0xe44)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180242c95;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180242c95;
  { u8 a_ = M8((rdi + 0x14a9)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_180242c95;
  M32((rdi + 0xe34)) = (u32)((u32)0xe01u);
L_180242c95:;
  rcx = rdi;
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180242a20)

// FUNCTION: MAIN 0x180242cb0
extern "C" __declspec(safebuffers) void FUN_180242cb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x60ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18024314b;
  M64((rsp + 0x70)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x78)) = (u64)(rbp);
  M64((rsp + 0x80)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x243158 + ((u64)ext::DAT_180243158 - (u64)&__ImageBase - 0x243158))));
  rdx = rdx + rcx;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x242cf8: goto L_180242cf8; case 0x242e83: goto L_180242e83; case 0x242eda: goto L_180242eda; case 0x242f33: goto L_180242f33; case 0x242fca: goto L_180242fca; case 0x24307d: goto L_18024307d; case 0x2430b1: goto L_1802430b1; case 0x24311e: goto L_18024311e; default: LIFT_TRAP(); return; }
L_180242cf8:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0x2u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x2b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x240));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = (rsp + 0x40);
  rbx = (rsi + 0xe10);
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  rax = M64((rsi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((rbx)));
  if (cf) goto L_180242ddb;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  M32((rsi + 0xe54)) = (u32)((u32)0x3f800000u);
  M8((rsi + 0xe37)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rbx)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  goto L_180242e04;
L_180242ddb:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  M32((rsi + 0xe54)) = (u32)((u32)rbp);
  M8((rsi + 0xe37)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rbx)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
L_180242e04:;
  _mm_store_ss(MF((rsi + 0xe18)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180242e30;
  rdx = (u32)((u32)0x3du);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180242e30:;
  rax = (u32)((u32)0xffbfu);
  M32((rsi + 0xc4)) = (u32)((u32)0x3f800000u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rax);
  rcx = (rsi + 0x11c8);
  rdx = (u32)((u32)0x1u);
  M8((rsi + 0x14b5)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x12b9)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180242e75;
  rcx = (rsi + 0x1230);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180242e75:;
  M32((rsi + 0xe30)) = (u32)(M32((rsi + 0xe30)) & (u32)0xfffffffdu);
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
L_180242e83:;
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, xmm6);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180242eaf;
  M8((rsi + 0xe36)) = (u8)((u8)0x4u);
L_180242eaf:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180242ec2;
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
L_180242ec2:;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180243134;
  M32((rsi + 0xe54)) = (u32)((u32)rbp);
  goto L_180243134;
L_180242eda:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0x2u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x258));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0x7fu);
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)0x3cu);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_180242f33:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180242f50;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_180242f50;
  M8((rsi + 0xe36)) = (u8)((u8)0x4u);
L_180242f50:;
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, xmm6);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180242fab;
  rcx = (u32)((s32)(s8)M8((rsi + 0x12b9)));
  M8((rsi + 0xe36)) = (u8)((u8)0x4u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180242f8d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180242fab;
L_180242f8d:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180242fab;
  { u8 a_ = M8((rsi + 0x14a9)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_180242fab;
  M32((rsi + 0xe34)) = (u32)((u32)0xe01u);
L_180242fab:;
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180243134;
L_180242fbb:;
  { u16 f6n_ = (u16)F6LN30(), v_ = (u16)rax; rax = (rax & ~0xffffull) | (u16)(v_ > f6n_ ? v_ - f6n_ : 0u); }   // F6: em00 timer in 30 Hz frames
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  goto L_180243134;
L_180242fca:;
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x2d0));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rdx = M64((rbx + rdi + 0x268));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0x1u);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x3));
  rcx = (u32)((rdx + 0x55));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3fu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x3cu);
  M16((rsi + 0xe3c)) = (u16)((u16)rcx);
L_18024307d:;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  r8 = (u32)((rdx + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180242fbb;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_180243134;
L_1802430b1:;
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x2d8));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rdx = M64((rbx + rdi + 0x270));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0x1u);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_18024311e:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180243134;
  M32((rsi + 0xe34)) = (u32)((u32)0x301u);
L_180243134:;
  rdi = M64((rsp + 0x80));
  rbp = M64((rsp + 0x78));
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
L_18024314b:;
  rcx = rsi;
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180242cb0)

// FUNCTION: MAIN 0x180243180
extern "C" __declspec(safebuffers) void FUN_180243180_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802432f5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802433ac;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180243286;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802431c7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024325e;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802431c7:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x2c0));
  r9 = (u32)((rbp + 0x1));
  rdx = M64((rbx + rdi + 0x250));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rax = (u32)((u8)rax);
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rbp + 0x3));
  rcx = (u32)((rbp + 0x58));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
  M8((rsi + 0xe36)) = (u8)((u8)0x4u);
L_18024325e:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180243274;
  M32((rsi + 0xe34)) = (u32)((u32)0x301u);
L_180243274:;
  rcx = rsi;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180243286:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802432b7;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u16 f6n_ = (u16)F6LN30(), v_ = (u16)rax; rax = (rax & ~0xffffull) | (u16)(v_ > f6n_ ? v_ - f6n_ : 0u); }   // F6: em00 timer in 30 Hz frames
  M32((rsi + 0xe54)) = (u32)((u32)rbp);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802432b7:;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm2 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802433d8;
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802432f5:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x2b8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x248));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180243353;
  M32((rsi + 0xe54)) = (u32)((u32)0x40f00000u);
  goto L_18024335d;
L_180243353:;
  M32((rsi + 0xe54)) = (u32)((u32)0x40a00000u);
L_18024335d:;
  M8((rsi + 0x14b5)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180243388;
  rdx = (u32)((u32)0x3du);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180243388:;
  rax = (u32)((u32)0x14u);
  M32((rsi + 0xc4)) = (u32)((u32)0x3f800000u);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  M8((rsi + 0xe76)) = (u8)((u8)0x6u);
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
L_1802433ac:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xe54))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802433d0;
  rax = (u32)((u32)0xau);
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1802433d0:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802433d8:;
  rbp = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180243180)

// FUNCTION: MAIN 0x180243630
extern "C" __declspec(safebuffers) void FUN_180243630_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x68ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rbx = rax;
  M8((rdi + 0xe76)) = (u8)((u8)0x6u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180243c79;
  M64((rsp + 0x88)) = (u64)(rbp);
  rax = ((u64)&__ImageBase);
  M64((rsp + 0x90)) = (u64)(rsi);
  r8 = (u32)(M32((rax + rcx * 4 + 0x243c80 + ((u64)ext::DAT_180243c80 - (u64)&__ImageBase - 0x243c80))));
  r8 = r8 + rax;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = (u32)((rsi + 0x1));
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x243683: goto L_180243683; case 0x243726: goto L_180243726; case 0x2437fa: goto L_1802437fa; case 0x243894: goto L_180243894; case 0x24394e: goto L_18024394e; case 0x2439e5: goto L_1802439e5; case 0x243ab9: goto L_180243ab9; case 0x243b12: goto L_180243b12; default: LIFT_TRAP(); return; }
L_180243683:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x10u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1e8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x3cu);
  M8((rdi + 0xe36)) = (u8)((u8)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xffbfu);
  rcx = (rdi + 0x11c8);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1230);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x14b5)) = (u8)((u8)rsi);
  M32((rdi + 0xc4)) = (u32)((u32)0x3f800000u);
L_180243726:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm2 = F6LAppr(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): turn rate per 30 Hz frame
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180243773;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_180243773:;
  rbx = (rdi + 0xe20);
  rdx = rdi;
  rcx = rbx;
  r8 = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx)));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806753d4))));   // F6: em00 slide speed * s
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xe28)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806753d4))));   // F6: em00 slide speed * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  goto L_180243c69;
L_1802437fa:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rax = (u32)(M32((rdx)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1f0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1080)));
  rax = (u32)((u32)0x78u);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_180243894:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rdi + 0xe20);
  rdx = rdi;
  rcx = rbx;
  r8 = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx)));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806753d4))));   // F6: em00 slide speed * s
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe28)));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806753d4))));   // F6: em00 slide speed * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  { u16 f6n_ = (u16)F6LN30(); rcx = (u32)(M16((rdi + 0xe3c))); rax = (u32)(rcx - f6n_); M16((rdi + 0xe3c)) = (u16)rax; zf = ((u16)rcx == 0 && f6n_ != 0); }   // F6: em00 post-dec timer in 30 Hz frames
  if (!zf) goto L_180243c69;
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) & (u32)0xfffffffeu);
  M32((rdi + 0xe34)) = (u32)((u32)0x701u);
  goto L_180243c69;
L_18024394e:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1f8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x11c8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1230);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3eu);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x20u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
L_1802439e5:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180675a30)));   // F6: em00 turn rate per 30 Hz frame
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180243a32;
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
L_180243a32:;
  rbx = (rdi + 0xe20);
  rdx = rdi;
  rcx = rbx;
  r8 = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx)));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806753d4))));   // F6: em00 slide speed * s
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xe28)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806753d4))));   // F6: em00 slide speed * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  goto L_180243c69;
L_180243ab9:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)rbp);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x200));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x7u);
  M32((rdi + 0xe54)) = (u32)((u32)0x40000000u);
  M32((rdi + 0xe48)) = (u32)((u32)0x40400000u);
L_180243b12:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  rcx = rdi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  M64((rsp + 0x60)) = (u64)(r14);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1080))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe54))));
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180243b7a;
  M32((rdi + 0xe34)) = (u32)((u32)0x602u);
L_180243b7a:;
  xmm1 = F6K(_mm_load_ss(MF((rdi + 0xe48))));   // F6: em00 forward slide * s
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  r14 = (u32)((u32)0xau);
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));   // F6: em00 slide drag 0.97^s
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x60));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180243c69;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbp; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbp = (u32)(r_); }
  { u32 a_ = (u32)rbp; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbp = (u32)(r_); }
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbp);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x5u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rdi + 0xa8));
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x37u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180243c69:;
  rbp = M64((rsp + 0x88));
  rsi = M64((rsp + 0x90));
L_180243c79:;
  rsp = rsp + (u64)0x68ull;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180243630)

// FUNCTION: MAIN 0x180243ee0
extern "C" __declspec(safebuffers) void FUN_180243ee0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x60)) = (u64)(rsi);
  rbx = rcx;
  M64((rsp + 0x68)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rbx + 0xe76)) = (u8)((u8)0x6u);
  rdi = rax;
  M32((rbx + 0xe54)) = (u32)((u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180243fd5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180244089;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180243f35;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180243fc8;
  goto L_1802440e5;
L_180243f35:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rax = (u32)(M32((rdx)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x210));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  rax = (u32)((u32)0x78u);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_180243fc8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802440d6;
L_180243fd5:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x218));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x208));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180244049;
  rdx = (u32)((u32)0x3du);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180244049:;
  rax = (u32)((u32)0xffbfu);
  M8((rbx + 0x14b5)) = (u8)((u8)rsi);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  rcx = (rbx + 0x11c8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1230);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xc4)) = (u32)((u32)0x3f800000u);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
L_180244089:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm2 = F6LAppr(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): turn rate per 30 Hz frame
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802440d6;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_1802440d6:;
  rdx = M64((rdi + 0xa8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802440e5:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rdi = M64((rsp + 0x68));
  rsi = M64((rsp + 0x60));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024410e;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xb0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18024410e:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180243ee0)

// FUNCTION: MAIN 0x180244120
extern "C" __declspec(safebuffers) void FUN_180244120_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rsi = rcx;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802442d1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802443b6;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180244181;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180244291;
L_180244167:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_18024416c:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180244181:;
  rax = (u32)((u32)0xffbfu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802415d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180244226;
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x2b8));
  rax = (u32)((u32)rax & (u32)0x7u);
  rdx = M64((rbx + rdi + 0x248));
  rax = (u32)((u32)rax + (u32)0x6u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = r8 + rdi;
  rdx = rdx + rdi;
  r9 = (u32)((u32)0x2u);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3c)) = (u16)((u16)rbp);
  M32((rsi + 0xe34)) = (u32)((u32)0x20302u);
  goto L_180244291;
L_180244226:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xe80));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_18024426f;
  r8 = M64((rcx + rdx + 0x290));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x220));
  goto L_180244282;
L_18024426f:;
  r8 = M64((rcx + rdx + 0x298));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x228));
L_180244282:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
L_180244291:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, xmm6);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180244167;
  M32((rsi + 0xe34)) = (u32)((u32)0x201u);
  goto L_180244167;
L_1802442d1:;
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1e0));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rdx = M64((rbx + rdi + 0x1b8));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0x4u);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1));
  rcx = (u32)((rdx + 0x57));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x14b5)) = (u8)((u8)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802415d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe58)) = (u32)(M32((rsi + 0xe58)) & (u32)0xfffffffeu);
  rax = (u32)((u32)0x14u);
  M32((rsi + 0xe30)) = (u32)(M32((rsi + 0xe30)) & (u32)0xfffffffdu);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)((u32)0xfff7u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rax);
  M32((rsi + 0xc4)) = (u32)((u32)0x3f800000u);
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
L_1802443b6:;
  rcx = rsi;
  M32((rsi + 0xe54)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024416c;
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
  goto L_18024416c;
}
LIFT_STUB(FUN_180244120)

// FUNCTION: MAIN 0x1802443f0
extern "C" __declspec(safebuffers) void FUN_1802443f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180244716;
  r8 = ((u64)&__ImageBase);
  M64((rsp + 0x50)) = (u64)(rdi);
  rdx = (u32)(M32((r8 + rcx * 4 + 0x24471c + ((u64)ext::DAT_18024471c - (u64)&__ImageBase - 0x24471c))));
  rdx = rdx + r8;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x244424: goto L_180244424; case 0x2444f3: goto L_1802444f3; case 0x244530: goto L_180244530; case 0x244596: goto L_180244596; case 0x2445f8: goto L_1802445f8; case 0x2446a7: goto L_1802446a7; default: LIFT_TRAP(); return; }
L_180244424:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024443a;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18024444a;
L_18024443a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_18024444a:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x410));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x390));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x8));
  rcx = (u32)((rdx + 0x50));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x50u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  M32((rbx + 0xc4)) = (u32)((u32)0x3f800000u);
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_1802444f3:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024451e;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18024451e:;
  rcx = rbx;
  rdi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180244530:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x398));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xffbfu);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x2u);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x14b7)) = (u8)((u8)rax);
L_180244596:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180244711;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180244711;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  rdi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802445f8:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x420));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x3a8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x4));
  rcx = (u32)((rdx + 0x54));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12b9)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180244686;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180244686:;
  rdx = (u32)((u32)0x55u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802446a7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802446e3;
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  rax = (u32)((u32)0xffbfu);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802446e3;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
L_1802446e3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (enemy): once at this animation frame
  if (!zf) goto L_180244711;
  rdx = (u32)((rax - 0x14));
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180244711:;
  rdi = M64((rsp + 0x50));
L_180244716:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802443f0)

// FUNCTION: MAIN 0x180244740
extern "C" __declspec(safebuffers) void FUN_180244740_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180244c3e;
  M64((rsp + 0x60)) = (u64)(rdi);
  r8 = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rdx = (u32)(M32((r8 + rcx * 4 + 0x244c44 + ((u64)ext::DAT_180244c44 - (u64)&__ImageBase - 0x244c44))));
  rdx = rdx + r8;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x24477c: goto L_18024477c; case 0x24482f: goto L_18024482f; case 0x244853: goto L_180244853; case 0x2448a0: goto L_1802448a0; case 0x244900: goto L_180244900; case 0x244991: goto L_180244991; case 0x2449c4: goto L_1802449c4; case 0x244ab1: goto L_180244ab1; case 0x244b18: goto L_180244b18; case 0x244b65: goto L_180244b65; case 0x244bac: goto L_180244bac; case 0x244c0b: goto L_180244c0b; default: LIFT_TRAP(); return; }
L_18024477c:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180244792;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802447a2;
L_180244792:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1802447a2:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x3u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x428));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x3b0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x28u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  r8 = rbx;
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((rax + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  M32((rbx + 0xc4)) = (u32)((u32)0x3f800000u);
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_18024482f:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x8u);
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  goto L_180244ab1;
L_180244853:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x3c8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xffbfu);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802448a0:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, xmm6);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180244c34;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rdi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180244900:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x430));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x3b8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x3));
  rcx = (u32)((rdx + 0x55));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x2u);
  M8((rbx + 0x14b7)) = (u8)((u8)rax);
  rax = (u32)((u32)0xffbfu);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180244991:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180244c34;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180244c17;
L_1802449c4:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x3u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x438));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x3c0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x28u);
  M32((rbx + 0xe54)) = (u32)((u32)0x3f800000u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  r8 = rbx;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((rax - 0x24));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  rcx = (u32)((rax + 0x30));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12b9)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180244a77;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180244a77:;
  rdx = (u32)((u32)0x55u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x40u);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0xc4)) = (u32)((u32)0x3f800000u);
L_180244ab1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180244ac3;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180244ac3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xe54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180244c34;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  rdi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180244b18:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x3d0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xffbfu);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180244b65:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, xmm6);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180244c34;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rdi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180244bac:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x440));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x3d8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  rax = (u32)((u32)0xffbfu);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180244c0b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180244c34;
L_180244c17:;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180244c34;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
L_180244c34:;
  rdi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_180244c3e:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180244740)

// FUNCTION: MAIN 0x180244c80
extern "C" __declspec(safebuffers) void FUN_180244c80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18024517f;
  M64((rsp + 0x58)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x60)) = (u64)(rbp);
  M64((rsp + 0x68)) = (u64)(rdi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x24518c + ((u64)ext::DAT_18024518c - (u64)&__ImageBase - 0x24518c))));
  rdx = rdx + rcx;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x244cbd: goto L_180244cbd; case 0x244dd3: goto L_180244dd3; case 0x244e6c: goto L_180244e6c; case 0x244f04: goto L_180244f04; case 0x245032: goto L_180245032; case 0x2450a5: goto L_1802450a5; default: LIFT_TRAP(); return; }
L_180244cbd:;
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1c0));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rdx = M64((rbx + rdi + 0x188));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0x3u);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xffbfu);
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x6fu);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x70));
  rcx = (u32)((rdx - 0x6e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe30)) = (u32)(M32((rsi + 0xe30)) & (u32)0xfffffffdu);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  M8((rsi + 0x14b5)) = (u8)((u8)rbp);
  M32((rsi + 0xc4)) = (u32)((u32)0x3f800000u);
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rcx = rsi;
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180244dd3;
  M8((rsi + 0xe37)) = (u8)(M8((rsi + 0xe37)) + (u8)0x2u);
L_180244dd3:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180244dea;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_180245170;
L_180244dea:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1150)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x1150)), xmm0);
  if ((cf | zf)) goto L_180244e1d;
  M32((rsi + 0x1150)) = (u32)((u32)0x3e4ccccdu);
L_180244e1d:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1154)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x1154)), xmm0);
  if ((cf | zf)) goto L_180244e40;
  M32((rsi + 0x1154)) = (u32)((u32)0x3e4ccccdu);
L_180244e40:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1158)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x1158)), xmm0);
  if ((cf | zf)) goto L_180245170;
  M32((rsi + 0x1158)) = (u32)((u32)0x3e4ccccdu);
  goto L_180245170;
L_180244e6c:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x190));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x12));
  rcx = (u32)((rdx + 0x46));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1150)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0x1154)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0x1158)) = (u32)((u32)0x3e4ccccdu);
  M16((rsi + 0xe3c)) = (u16)((u16)rbp);
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
L_180244f04:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180244f3a;
  rax = (u32)(M8((rsi + 0xe37)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180244f26;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_180244fe4;
L_180244f26:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
  M8((rsi + 0xe37)) = (u8)((u8)rax);
  goto L_180244fe4;
L_180244f3a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679cac));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xf48))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180244fe4;
  rbx = (u32)((s32)(s16)M16((rsi + 0x14bc)));
  rdi = (u32)((u32)0x1eu);
  rcx = rsi;
  rdx = (u32)((rdi - 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rbp);
  rcx = rsi;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x10c1)) = (u8)(M8((rsi + 0x10c1)) | (u8)rax);
  rdx = (u32)((rdi - 0x13));
  rbx = (u32)((s32)(s16)M16((rsi + 0x14bc)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rbp);
  rcx = rsi;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x10c1)) = (u8)(M8((rsi + 0x10c1)) | (u8)rax);
L_180244fe4:;
  { u16 f6n_ = (u16)F6LN30(); rcx = (u32)(M16((rsi + 0xe3c))); rax = (u32)(rcx - f6n_); M16((rsi + 0xe3c)) = (u16)rax; zf = ((u16)rcx == 0 && f6n_ != 0); }   // F6: em00 post-dec timer in 30 Hz frames
  if (!zf) goto L_180245170;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x71));
  rcx = (u32)((rdx - 0x6f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x14u);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  goto L_180245170;
L_180245032:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1d0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x198));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x70u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x5u);
L_1802450a5:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802450ec;
  rcx = rsi;
  M32((rsi + 0x1150)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x1154)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x1158)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18024a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180245130;
  M32((rsi + 0xe34)) = (u32)((u32)0x701u);
  goto L_180245130;
L_1802450ec:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1150)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  xmm1 = _mm_load_ss(MF((rsi + 0x1158)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsi + 0x1150)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x1154)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsi + 0x1158)), xmm1);
  _mm_store_ss(MF((rsi + 0x1154)), xmm0);
L_180245130:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180245170;
  rcx = (u64)0x401004010ull;
  { u64 a_ = rcx; u8 n_ = (u8)(rax) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180245170;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x71));
  rcx = (u32)((rdx - 0x6f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180245170:;
  rbp = M64((rsp + 0x60));
  rbx = M64((rsp + 0x58));
  rdi = M64((rsp + 0x68));
L_18024517f:;
  rcx = rsi;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180244c80)

// FUNCTION: MAIN 0x1802469a0
extern "C" __declspec(safebuffers) void FUN_1802469a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0xe36)));
  r14 = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180246ba7;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180246aa5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180246b33;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802469fa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180246a47;
  goto L_180246bf6;
L_1802469fa:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3f0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x360));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x4u);
L_180246a47:;
  rcx = rsi;
  M32((rsi + 0xe54)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180246bf6;
  { u8 a_ = M8((rsi + 0xe38)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180246a72;
  M32((rsi + 0xe34)) = (u32)((u32)0xd01u);
  goto L_180246a7c;
L_180246a72:;
  M32((rsi + 0xe34)) = (u32)((u32)0x301u);
L_180246a7c:;
  rcx = (rsi + 0x11c8);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfffdu);
  M8((rsi + 0xe76)) = (u8)((u8)rbp);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rax);
  goto L_180246bf6;
L_180246aa5:;
  M64((rsp + 0x60)) = (u64)(rbx);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x68)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x3e8));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rdx = M64((rbx + rdi + 0x358));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rbp + 0x7));
  rcx = (u32)((rbp + 0x58));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
L_180246b33:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc4)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679ef0))));   // F6 (enemy): growth * s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xc4)), xmm0);
  if ((cf | zf)) goto L_180246b5a;
  M32((rsi + 0xc4)) = (u32)((u32)0x3f800000u);
L_180246b5a:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180246b6d;
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
L_180246b6d:;
  xmm3 = _mm_load_ss(MF((rsi + 0x1080)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c08)));
  r8 = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): turn limit * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180246bee;
L_180246ba7:;
  xmm3 = _mm_load_ss(MF((rsi + 0x1080)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  r8 = M64((rax + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
  M32((rsi + 0xc4)) = (u32)((u32)rbp);
L_180246bee:;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_180246bf6:;
  rcx = rsi;
  rbp = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802469a0)

// FUNCTION: MAIN 0x180246e60
extern "C" __declspec(safebuffers) void FUN_180246e60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  xmm6 = xmm0;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18024727f;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x70)) = (u64)(rdi);
  rcx = (u32)(M32((rdx + rax * 4 + 0x247294 + ((u64)ext::DAT_180247294 - (u64)&__ImageBase - 0x247294))));
  rcx = rcx + rdx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x246ed6: goto L_180246ed6; case 0x246f84: goto L_180246f84; case 0x246fc8: goto L_180246fc8; case 0x247077: goto L_180247077; case 0x247152: goto L_180247152; case 0x2471cf: goto L_1802471cf; default: LIFT_TRAP(); return; }
L_180246ed6:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x6u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12b8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  if (!cf) goto L_180246f32;
  rax = (u32)((u32)0xfu);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  goto L_180246f47;
L_180246f32:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x1eu);
  M16((rbx + 0xe3c)) = (u16)((u16)rcx);
L_180246f47:;
  M8((rbx + 0x12b4)) = (u8)(M8((rbx + 0x12b4)) + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rbx + 0x12b4)) = (u8)(M8((rbx + 0x12b4)) + (u8)rax);
  { u8 a_ = M8((rbx + 0x12b4)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_180246f7a;
  { u8 a_ = M8((rbx + 0x12b8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180246f73;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_180246f73:;
  M8((rbx + 0x12b4)) = (u8)((u8)rdi);
L_180246f7a:;
  M32((rbx + 0x12a8)) = (u32)((u32)0x41f00000u);
L_180246f84:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180246fa7;
  { u16 f6n_ = (u16)F6LN30(), v_ = (u16)rax; rax = (rax & ~0xffffull) | (u16)(v_ > f6n_ ? v_ - f6n_ : 0u); }   // F6: em00 timer in 30 Hz frames
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  goto L_18024727a;
L_180246fa7:;
  { u8 a_ = M8((rbx + 0x12b8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18024727a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rax);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  goto L_18024727a;
L_180246fc8:;
  { u8 a_ = M8((rbx + 0x12b8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180247001;
  rax = (u32)(M8((rbx + 0x12b9)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180246fe0;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180247001;
L_180246fe0:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x340));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x320));
  goto L_18024701a;
L_180247001:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x48));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
L_18024701a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x2u);
  M16((rbx + 0xe3c)) = (u16)((u16)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6ac38)));
  _mm_store_ss(MF((rbx + 0xe48)), xmm0);
L_180247077:;
  { u8 a_ = M8((rbx + 0x12b8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18024708f;
  rax = (u32)(M8((rbx + 0x12b9)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180247095;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180247095;
L_18024708f:;
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
L_180247095:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067ec68));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024710f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6ac38)));
  _mm_store_ss(MF((rbx + 0xe48)), xmm0);
  { u8 a_ = M8((u64)ext::DAT_1809c2180), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802470f3;
  { u8 a_ = M8((rbx + 0x10a3)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1802470f3;
  { u8 a_ = M8((rbx + 0x10a2)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802470f3;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023f370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18024710f;
L_1802470f3:;
  { u8 a_ = M8((rbx + 0x12b8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180247105;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  goto L_18024710f;
L_180247105:;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
L_18024710f:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799b4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024727a;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024727a;
  xmm0 = _mm_load_ss(MF((rbx + 0xe48)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xec0))));
  _mm_store_ss(MF((rbx + 0xec0)), xmm0);
  goto L_18024727a;
L_180247152:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x50));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xc));
  rcx = (u32)((rdx + 0x4c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
L_1802471cf:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024727a;
  { u8 a_ = M8((rbx + 0x10a3)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
  if (cf) goto L_180247210;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180247204;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  goto L_18024722f;
L_180247204:;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_18024722f;
L_180247210:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180247225;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  goto L_18024722f;
L_180247225:;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
L_18024722f:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c40)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180247257;
  { u8 a_ = M8((rbx + 0x10a3)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18024724d;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  goto L_180247257;
L_18024724d:;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
L_180247257:;
  { u8 a_ = M8((rbx + 0x10a2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024727a;
  { u8 a_ = M8((u64)ext::DAT_1809c2180), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024727a;
  { u8 a_ = M8((rbx + 0x10a3)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18024727a;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023f370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024727a:;
  rdi = M64((rsp + 0x70));
L_18024727f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180246e60)

// FUNCTION: MAIN 0x1802472b0
extern "C" __declspec(safebuffers) void FUN_1802472b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  xmm1 = _mm_load_ss(MF((rsp + 0x20)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12b9)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = xmm0;
  if (!zf) goto L_180247343;
  { u8 a_ = M8((rbx + 0x12b8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180247343;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rcx = (u64)ext::DAT_1808909c0;
  rdx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_180169d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180247343;
  M32((rbx + 0xe34)) = (u32)((u32)0x1e01u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180247343:;
  { u8 a_ = M8((rbx + 0x12b9)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024739c;
  { u8 a_ = M8((rbx + 0x14b5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024739c;
  xmm1 = _mm_load_ss(MF((rbx + 0x12ac)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6: em00 timer -= m_speedScale * s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x12ac)), xmm1);
  if (cf) goto L_18024739c;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180247387;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024739c;
L_180247387:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1d01u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18024739c:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802474c8;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802474bc;
  { u8 a_ = M8((rbx + 0x10a3)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1802473cc;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
  goto L_1802473eb;
L_1802473cc:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802473e1;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  goto L_1802473eb;
L_1802473e1:;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
L_1802473eb:;
  { u8 a_ = M8((rbx + 0x10a2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180247425;
  { u8 a_ = M8((u64)ext::DAT_1809c2180), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180247410;
  { u8 a_ = M8((rbx + 0x10a3)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180247410;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023f370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180247425;
L_180247410:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x1eu);
  M16((rbx + 0xe3c)) = (u16)((u16)rcx);
L_180247425:;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802474bc;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675abc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180247482;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024747b;
  { u8 a_ = M8((rbx + 0x10a3)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18024745a;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
  goto L_180247482;
L_18024745a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024746f;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  goto L_180247482;
L_18024746f:;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_180247482;
L_18024747b:;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_180247482:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c40)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802474bc;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802474b5;
  { u8 a_ = M8((rbx + 0x10a3)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802474a9;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  goto L_1802474bc;
L_1802474a9:;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
  goto L_1802474bc;
L_1802474b5:;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_1802474bc:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x228)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802474c8:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802472b0)

// FUNCTION: MAIN 0x1802474e0
extern "C" __declspec(safebuffers) void FUN_1802474e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x70)) = (u64)(r14);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0xe36)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rbp = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180247516;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802475d2;
  goto L_180247604;
L_180247516:;
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x68)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rax = (u32)((u8)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0xcu);
  r8 = M64((rbx + rdi + 0x80));
  r8 = r8 + rdi;
  rdx = M64((rbx + rdi + 0x58));
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)r14);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3fu);
  M16((rsi + 0xe3e)) = (u16)((u16)r14);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x1eu);
  M16((rsi + 0xe3c)) = (u16)((u16)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  rdi = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0xau);
  M16((rsi + 0xe40)) = (u16)((u16)rcx);
L_1802475d2:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xf32)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180247604;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u8)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180247604:;
  { u8 a_ = M8((rsi + 0x10a3)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  r14 = M64((rsp + 0x70));
  xmm3 = _mm_load_ss(MF((rsi + 0x1080)));
  r8 = M64((rbp + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  if (!cf) goto L_18024763a;
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  goto L_180247642;
L_18024763a:;
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672928)));
L_180247642:;
  xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): turn limit * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  rbp = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802474e0)

// FUNCTION: MAIN 0x180247cf0
extern "C" __declspec(safebuffers) void FUN_180247cf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rbx = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = (u64)ext::DAT_1809c1f50;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180247fb3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180248052;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180247d84;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180247e32;
  goto L_180248079;
L_180247d84:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x3u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x180));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x178));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x32u);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r8 = rdi;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x46u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x9));
  rcx = (u32)((rdx + 0x4f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180247e32:;
  rcx = rdi;
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180247e93;
  rdx = rdi;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x701u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180247e70;
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
L_180247e70:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x17));
  rcx = (u32)((rdx + 0x41));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180247e93:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x16u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (enemy): once at this animation frame
  if (!zf) goto L_180247eb9;
  rdx = (u32)((rax + 0x30));
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180247eb9:;
  { u8 a_ = M8((rdi + 0xf34)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180247f25;
  rbx = (u32)((s32)(s16)M16((rdi + 0x14bc)));
  rax = (u32)((u32)0x1u);
  M64((rsp + 0x70)) = (u64)(rbp);
  rcx = rdi;
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  rdx = (u32)((rax + 0x7));
  rbp = (u32)((rax + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rbp = M64((rsp + 0x70));
  goto L_180247f6e;
L_180247f25:;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180247f6e;
  xmm3 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c00)));
  r8 = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): turn limit * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_180247f6e:;
  { u8 a_ = M8((rdi + 0x10c1)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180248079;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x15u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (enemy): once at this animation frame
  if (!zf) goto L_180248079;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((rax - 0xa));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rdi;
  rcx = (u32)((rax + 0x43));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180248079;
L_180247fb3:;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0x3));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x88));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ab0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M16((rdi + 0xe3c)) = (u16)((u16)rsi);
  if (!(cf | zf)) goto L_180248072;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((rsi + 0x13));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rdi;
  rcx = (u32)((rsi + 0x58));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x46));
  M8((rdi + 0x10c1)) = (u8)((u8)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r8 = rdi;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
L_180248052:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180248065;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_180248065:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x13u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180248079;
L_180248072:;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_180248079:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180247cf0)

// FUNCTION: MAIN 0x1802480a0
extern "C" __declspec(safebuffers) void FUN_1802480a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18024852a;
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rbp);
  M64((rsp + 0x60)) = (u64)(rsi);
  M64((rsp + 0x68)) = (u64)(r14);
  rdx = (u32)(M32((rcx + rax * 4 + 0x248538 + ((u64)ext::DAT_180248538 - (u64)&__ImageBase - 0x248538))));
  rdx = rdx + rcx;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rsi = (u32)((rbp + 0x1));
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2480f4: goto L_1802480f4; case 0x248175: goto L_180248175; case 0x2482b9: goto L_1802482b9; case 0x248308: goto L_180248308; case 0x24836c: goto L_18024836c; case 0x24840c: goto L_18024840c; default: LIFT_TRAP(); return; }
L_1802480f4:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3f8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x368));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)rsi);
  M16((rdi + 0xe3c)) = (u16)((u16)rbp);
  M8((rdi + 0x10c1)) = (u8)((u8)rbp);
  rdx = (u32)((r9 + 0x6));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((rdx + 0x52));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180248175:;
  rcx = rdi;
  M32((rdi + 0xe54)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802481c8;
  rdx = rdi;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802481c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802481b4;
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
  goto L_1802481c8;
L_1802481b4:;
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  goto L_1802481c8;
L_1802481c0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18024a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802481c8:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x28u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (enemy): once at this animation frame
  if (!zf) goto L_1802481ee;
  rdx = (u32)((rax + 0x1e));
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802481ee:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067ec8c)))); cf = (u8)(c_ & 1); }
  M16((rdi + 0xe3c)) = (u16)((u16)rsi);
  if (cf) goto L_180248264;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180248264;
  rbx = (u32)((s32)(s16)M16((rdi + 0x14be)));
  r14 = (u32)((u32)0x1eu);
  rcx = rdi;
  rdx = (u32)((r14 - 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((r14 - 0x1c));
  M64((rsp + 0x38)) = (u64)(rbp);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
L_180248264:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c00));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x10c1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180248516;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x2du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (enemy): once at this animation frame
  if (!zf) goto L_180248516;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((rax - 0x23));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rdi;
  rcx = (u32)((rax + 0x2b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180248516;
L_1802482b9:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x98));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
L_180248308:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024831b;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_18024831b:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a84)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180248516;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180248516;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x17));
  rcx = (u32)((rdx + 0x41));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe37)) = (u8)((u8)rsi);
  goto L_180248516;
L_18024836c:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x400));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x370));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x12b9)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802483d9;
  { u8 a_ = M8((rdi + 0x12b5)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  rcx = (rdi + 0x1230);
  if ((sf == of)) goto L_1802483d2;
  rdx = (u32)((u32)rsi);
  goto L_1802483d4;
L_1802483d2:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1802483d4:;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802483d9:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x5));
  rcx = (u32)((rdx + 0x53));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3e)) = (u16)((u16)rbp);
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
L_18024840c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024843d;
  rdx = rdi;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1230);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18024a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024843d:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x2bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180248458;
  r8 = (u32)((rax - 0x3));
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180248458:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802484ef;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec94));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802484ef;
  rbx = (u32)((s32)(s16)M16((rdi + 0x14be)));
  r14 = (u32)((u32)0x1eu);
  rcx = rdi;
  rdx = (u32)((r14 - 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((r14 - 0x1c));
  M64((rsp + 0x38)) = (u64)(rbp);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  M16((rdi + 0xe3c)) = (u16)((u16)rsi);
  { u8 a_ = M8((rdi + 0x12b9)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802484fd;
  { u8 a_ = M8((rdi + 0x12b5)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  rcx = (rdi + 0x1230);
  if ((sf == of)) goto L_1802484f6;
  rdx = (u32)((u32)rsi);
  goto L_1802484f8;
L_1802484ef:;
  rcx = (rdi + 0x1230);
L_1802484f6:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1802484f8:;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802484fd:;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180248516;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c00));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180248516:;
  rsi = M64((rsp + 0x60));
  rbp = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
  r14 = M64((rsp + 0x68));
L_18024852a:;
  rcx = rdi;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802480a0)

// FUNCTION: MAIN 0x180248bd0
extern "C" __declspec(safebuffers) void FUN_180248bd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  xmm1 = _mm_load_ss(MF((rsp + 0x20)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm7 = xmm0;
  if (zf) goto L_180248dca;
  rax = (u32)(M16((rbx + 0xe3c)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180248c44;
  { u16 f6n_ = (u16)F6LN30(), v_ = (u16)rax; rax = (rax & ~0xffffull) | (u16)(v_ > f6n_ ? v_ - f6n_ : 0u); }   // F6: em00 timer in 30 Hz frames
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_180248c44:;
  { u8 a_ = M8((rbx + 0x12b9)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  if (!zf) goto L_180248c93;
  { u8 a_ = M8((rbx + 0x12b8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180248c93;
  rdx = M64((rbx + 0xa8));
  rcx = (u64)ext::DAT_1808909c0;
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_180169d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180248c93;
  M32((rbx + 0xe34)) = (u32)((u32)0x1e01u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180248c93:;
  { u8 a_ = M8((rbx + 0x12b9)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180248cf1;
  { u8 a_ = M8((rbx + 0x14b5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180248cf1;
  xmm1 = _mm_load_ss(MF((rbx + 0x12ac)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6: em00 timer -= m_speedScale * s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x12ac)), xmm1);
  if (cf) goto L_180248cf1;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180248cd7;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180248cf1;
L_180248cd7:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1d01u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180248cf1:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180248d84;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180248d84;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180248d84;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18024a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180248d48;
  { u8 a_ = M8((rbx + 0x10a3)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180248d3e;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  goto L_180248d48;
L_180248d3e:;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
L_180248d48:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180248d84;
  { u8 a_ = M8((rbx + 0x10a2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180248d84;
  { u8 a_ = M8((u64)ext::DAT_1809c2180), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180248d84;
  { u8 a_ = M8((rbx + 0x10a3)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180248d84;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023f370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180248d84:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675adc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180248d97;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
L_180248d97:;
  rax = (u32)((u32)0x1e0u);
  { u16 a_ = M16((rbx + 0x12b6)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180248daf;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180248db9;
L_180248daf:;
  M32((rbx + 0xe34)) = (u32)((u32)0xa01u);
L_180248db9:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x228)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_180248dca:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180248bd0)

// FUNCTION: MAIN 0x180249100
extern "C" __declspec(safebuffers) void FUN_180249100_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rbp = rax;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0xe36)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm7 = xmm0;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180249160;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180249246;
  goto L_18024932d;
L_180249160:;
  M64((rsp + 0x70)) = (u64)(rbx);
  M64((rsp + 0x78)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  r8 = M64((rbx + rdi + 0x80));
  r9 = (u32)((u32)0x10u);
  rdx = M64((rbx + rdi + 0x58));
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rdx = rdx + rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3fu);
  M16((rsi + 0xe3e)) = (u16)((u16)r14);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x28u);
  M16((rsi + 0xe3c)) = (u16)((u16)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3fu);
  M16((rsi + 0xe42)) = (u16)((u16)r14);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x14u);
  M32((rsi + 0xe14)) = (u32)((u32)0x3fc90fdbu);
  M16((rsi + 0xe40)) = (u16)((u16)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x70));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180249235;
  rax = (u32)((u32)0x1u);
  M32((rsi + 0xe14)) = (u32)((u32)0xbfc90fdbu);
  M16((rsi + 0xe42)) = (u16)((u16)rax);
L_180249235:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsi + 0xe18)), xmm0);
L_180249246:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xf32)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180249278;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u8)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180249278:;
  xmm1 = _mm_load_ss(MF((rsi + 0xe18)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802492b4;
  { u16 a_ = M16((rsi + 0xe42)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802492aa;
  M32((rsi + 0xe14)) = (u32)((u32)0xc032b8c2u);
  goto L_1802492b4;
L_1802492aa:;
  M32((rsi + 0xe14)) = (u32)((u32)0x4032b8c2u);
L_1802492b4:;
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802492fc;
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802492fc;
  { u16 a_ = M16((rsi + 0xe42)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802492f2;
  M32((rsi + 0xe14)) = (u32)((u32)0xbff5be0bu);
  goto L_1802492fc;
L_1802492f2:;
  M32((rsi + 0xe14)) = (u32)((u32)0x3ff5be0bu);
L_1802492fc:;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18024932d;
  { u16 a_ = M16((rsi + 0xe42)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180249323;
  M32((rsi + 0xe14)) = (u32)((u32)0xbfc90fdbu);
  goto L_18024932d;
L_180249323:;
  M32((rsi + 0xe14)) = (u32)((u32)0x3fc90fdbu);
L_18024932d:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  xmm6 = _mm_load_ss(MF((rsi + 0x1080)));
  xmm6 = F6K(_mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672928))));   // F6: em00 turn speed * s
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbp + 0xa8));
  xmm1 = xmm0;
  rcx = M64((rsi + 0xa8));
  xmm3 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  r11 = (rsp + 0x60);
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180249100)

// FUNCTION: MAIN 0x1802495e0
extern "C" __declspec(safebuffers) void FUN_1802495e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024961b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802496e2;
  rcx = rbx;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18024961b:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x50)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((rsi + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbx + 0x1080)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0x1fu);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c4c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)0xau);
  rcx = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  r8 = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u8)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)0x35u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x50));
L_1802496e2:;
  xmm3 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm3 = F6K(_mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672928))));   // F6: em00 turn speed * s
  r8 = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180249740;
  { u16 f6n_ = (u16)F6LN30(), v_ = (u16)rax; rax = (rax & ~0xffffull) | (u16)(v_ > f6n_ ? v_ - f6n_ : 0u); }   // F6: em00 timer in 30 Hz frames
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_180249740:;
  rcx = rbx;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802495e0)

// FUNCTION: MAIN 0x180249e00
extern "C" __declspec(safebuffers) void FUN_180249e00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rdi = (u32)(M8((rcx + 0xe38)));
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180249ff3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18024a1aa;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180249e49;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180249f66;
  goto L_18024a1c6;
L_180249e49:;
  rax = (u32)((u32)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180249ecb;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180249eaa;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180249e68;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180249e89;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180249f14;
L_180249e68:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x350));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x330));
  goto L_180249eea;
L_180249e89:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x418));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x3a0));
  goto L_180249eea;
L_180249eaa:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x408));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x388));
  goto L_180249eea;
L_180249ecb:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x348));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x328));
L_180249eea:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x8u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180249f14:;
  rax = (u32)((u32)0xfffeu);
  rcx = (rbx + 0x11c8);
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) & (u16)rax);
  rdx = (u32)((u32)0x1u);
  rax = (u32)((u32)0xffbfu);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xd));
  rcx = (u32)((rdx + 0x4b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180249f66:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180249f7a;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18024a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180249f7a:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024a1c6;
  rcx = M64((rbx + 0x1298));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024a1c6;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aac)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024a1c6;
  rax = (u32)(M32((rbx + 0xb4)));
  M32((rcx + 0xe14)) = (u32)((u32)rax);
  rax = M64((rbx + 0x1298));
  M32((rax + 0xe18)) = (u32)((u32)0xc0c00000u);
  rax = M64((rbx + 0x1298));
  M32((rax + 0xe54)) = (u32)((u32)0x40c00000u);
  rax = M64((rbx + 0x1298));
  M32((rax + 0xe34)) = (u32)((u32)0x101u);
  M64((rbx + 0x1298)) = (u64)(rsi);
  goto L_18024a1c6;
L_180249ff3:;
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) | (u16)0x1u);
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (zf) goto L_18024a15b;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (zf) goto L_18024a142;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (zf) goto L_18024a121;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (zf) goto L_18024a050;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024a1a4;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x340));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x320));
  goto L_18024a17d;
L_18024a050:;
  rdx = M64((rbx + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0x10));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x380));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  rax = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  rcx = (u32)((u32)0x60eu);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024a1a4;
  M64((rax + 0x1080)) = (u64)(rbx);
  M64((rbx + 0x1298)) = (u64)(rax);
  goto L_18024a1a4;
L_18024a121:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x340));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x320));
  goto L_18024a17a;
L_18024a142:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x378));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_18024a17a;
L_18024a15b:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x338));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x318));
L_18024a17a:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_18024a17d:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rsi + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024a1a4:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18024a1aa:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024a1c6;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_18024a1c6:;
  rcx = rbx;
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180249e00)

// FUNCTION: MAIN 0x18024a610
extern "C" __declspec(safebuffers) void FUN_18024a610_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rbx + 0x12b9)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = rax;
  if (!zf) goto L_18024a748;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024a66a;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x1bu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024a72f;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024a66a;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x1cu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024a72f;
L_18024a66a:;
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c34)));   // F6: look-at step limit per 30 Hz frame
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm7 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067292c)));   // F6: look-at approach 1 - 0.8^s
  xmm3 = xmm8;
  xmm2 = xmm7;
  xmm1 = _mm_load_ss(MF((rax + 0x108)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0x108)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  xmm2 = xmm7;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0xe4)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  xmm2 = xmm7;
L_18024a707:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_18024a70a:;
  xmm1 = _mm_load_ss(MF((rax + 0xe0)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xe0)), xmm6);
L_18024a72f:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18024a748:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024a66a;
  { u8 a_ = M8((rbx + 0x101a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18024a66a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18024a66a;
  rdx = M64((rdx + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rax = (rsp + 0x98);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm2 = _mm_load_ss(MF((rbx + 0xb0)));
  r9 = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0x90);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  xmm1 = _mm_load_ss(MF((rsp + 0x90)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18024a807;
  M32((rsp + 0x90)) = (u32)((u32)0xbf9c61aau);
  goto L_18024a81b;
L_18024a807:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067c080)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18024a81b;
  M32((rsp + 0x90)) = (u32)((u32)0x3f9c61aau);
L_18024a81b:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c6c));
  xmm1 = _mm_load_ss(MF((rsp + 0x98)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18024a83e;
  M32((rsp + 0x98)) = (u32)((u32)0xbf32b8c2u);
  goto L_18024a852;
L_18024a83e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679ca0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18024a852;
  M32((rsp + 0x98)) = (u32)((u32)0x3f32b8c2u);
L_18024a852:;
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u8 a_ = M8((rbx + 0x101a)), b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18024a8cd;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x90)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm7 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c34)));   // F6: look-at step limit per 30 Hz frame
  xmm8 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067292c)));   // F6: look-at approach 1 - 0.8^s
  xmm3 = xmm7;
  xmm1 = _mm_load_ss(MF((rax + 0x108)));
  xmm2 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0x108)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x90)));
  goto L_18024a922;
L_18024a8cd:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c34)));   // F6: look-at step limit per 30 Hz frame
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm8 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067292c)));   // F6: look-at approach 1 - 0.8^s
  xmm3 = xmm7;
  xmm2 = xmm8;
  xmm1 = _mm_load_ss(MF((rax + 0x108)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0x108)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_18024a922:;
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  xmm3 = xmm7;
  xmm2 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0xe4)), xmm6);
  { u8 a_ = M8((rbx + 0x101a)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18024a979;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x98)));
  xmm3 = xmm7;
  xmm2 = xmm8;
  goto L_18024a70a;
L_18024a979:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  xmm2 = xmm8;
  goto L_18024a707;
}
LIFT_STUB(FUN_18024a610)

// FUNCTION: MAIN 0x18024adf0
extern "C" __declspec(safebuffers) void FUN_18024adf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024af22;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18024b0e4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024b0f7;
  rax = (u32)((u32)0xffbfu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802415d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024aec0;
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x3c8));
  r9 = (u32)((rbp + 0x4));
  rdx = M64((rbx + rdi + 0x320));
  rax = (u32)((u32)rax & (u32)0x7u);
  rax = (u32)((u32)rax + (u32)0x6u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = r8 + rdi;
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  M16((rsi + 0xe3c)) = (u16)((u16)rbp);
  M32((rsi + 0xe34)) = (u32)((u32)0x20302u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18024b0f7;
L_18024aec0:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0x2u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x88));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x701u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18024b0f7;
L_18024af22:;
  rax = M64((rsi + 0xa8));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdi = M64((rsi + 0xe80));
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  rax = (u32)(M32((rdi)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  rbx = (u32)(M32((rdi + rax * 4)));
  if (cf) goto L_18024afc8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x3c0));
  r9 = (u32)((rbp + 0x1));
  rdx = M64((rbx + rdi + 0x318));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rax = (u32)((u8)rax);
  r8 = r8 + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdx + rdi;
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rbp + 0x1));
  rcx = (u32)((rbp + 0x58));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)((u8)0x1u);
  goto L_18024b040;
L_18024afc8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x1e0));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rdx = M64((rbx + rdi + 0x1b8));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0x1u);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1));
  rcx = (u32)((rdx + 0x57));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)((u8)rbp);
L_18024b040:;
  { u8 a_ = M8((rsi + 0x14b5)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024b06c;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x4));
  rcx = (u32)((rdx + 0x55));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024b06c:;
  M8((rsi + 0x14b5)) = (u8)((u8)0x0u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsi + 0x12ac)) = (u32)((u32)0x43160000u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802415d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe58)) = (u32)(M32((rsi + 0xe58)) & (u32)0xfffffffeu);
  rax = (u32)((u32)0x14u);
  M32((rsi + 0xe30)) = (u32)(M32((rsi + 0xe30)) & (u32)0xfffffffdu);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)((u32)0xfff7u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rax);
  M32((rsi + 0xc4)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0xe54)) = (u32)((u32)rbp);
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
L_18024b0e4:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024b0f7;
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
L_18024b0f7:;
  rcx = rsi;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18024adf0)

// FUNCTION: MAIN 0x18024b580
extern "C" __declspec(safebuffers) void FUN_18024b580_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024b5cc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18024b5cc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024b624;
  rcx = rbx;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18024b5cc:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x330));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)((u8)0x0u);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_18024b624:;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024b74d;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rax = (rsp + 0x70);
  xmm2 = _mm_load_ss(MF((rbx + 0xb0)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  r9 = (rsp + 0x40);
  rcx = M64((rbx + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0x78);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ef28));
  xmm1 = _mm_load_ss(MF((rsp + 0x70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18024b6be;
  M32((rsp + 0x70)) = (u32)((u32)0xbfb2b8c2u);
  goto L_18024b6cf;
L_18024b6be:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067c084)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18024b6cf;
  M32((rsp + 0x70)) = (u32)((u32)0x3fb2b8c2u);
L_18024b6cf:;
  { u8 a_ = M8((rbx + 0x101a)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  if (!zf) goto L_18024b6ed;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  goto L_18024b6f5;
L_18024b6ed:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_18024b6f5:;
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_load_ss(MF((rax + 0xe0)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xe0)), xmm6);
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799c4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024b792;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c80));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18024b792;
L_18024b74d:;
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679cc0));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  xmm1 = _mm_load_ss(MF((rax + 0xe0)));
  xmm3 = F6K(xmm3); xmm2 = F6LAppr(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): look rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xe0)), xmm6);
L_18024b792:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024b7dc;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024b812;
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18024b7dc:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067b864)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024b812;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067e240));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024b812;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024b812;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18024aab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)((u8)0x1u);
L_18024b812:;
  rcx = rbx;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18024b580)

// FUNCTION: MAIN 0x18024b920
extern "C" __declspec(safebuffers) void FUN_18024b920_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  xmm1 = _mm_load_ss(MF((rsp + 0x20)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  xmm6 = xmm0;
  if ((!zf & (sf == of))) goto L_18024baa0;
  { u8 a_ = M8((rbx + 0x10a3)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18024b98f;
  M32((rbx + 0xe34)) = (u32)((u32)0x1901u);
  goto L_18024b9c3;
L_18024b98f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024b9a4;
  M32((rbx + 0xe34)) = (u32)((u32)0x1701u);
  goto L_18024b9c3;
L_18024b9a4:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1801u);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
L_18024b9c3:;
  { u8 a_ = M8((rbx + 0x10a2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024b9fd;
  { u8 a_ = M8((u64)ext::DAT_1809c2180), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024b9e8;
  { u8 a_ = M8((rbx + 0x10a3)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18024b9e8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18024aa60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18024b9fd;
L_18024b9e8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x1eu);
  M16((rbx + 0xe3c)) = (u16)((u16)rcx);
L_18024b9fd:;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18024baa0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675abc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18024ba66;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024ba66;
  { u8 a_ = M8((rbx + 0x10a3)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18024ba32;
  M32((rbx + 0xe34)) = (u32)((u32)0x1901u);
  goto L_18024ba66;
L_18024ba32:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024ba47;
  M32((rbx + 0xe34)) = (u32)((u32)0x1701u);
  goto L_18024ba66;
L_18024ba47:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x1801u);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
L_18024ba66:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c40)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18024baa0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024baa0;
  { u8 a_ = M8((rbx + 0x10a3)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18024ba96;
  M32((rbx + 0xe34)) = (u32)((u32)0x1701u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18024ba96:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1901u);
L_18024baa0:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18024b920)

// FUNCTION: MAIN 0x18024c0b0
extern "C" __declspec(safebuffers) void FUN_18024c0b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbx + 0xe54)) = (u32)((u32)r9);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024c100;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024c19e;
  rcx = rbx;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18024c100:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x10u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3b8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x310));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x19));
  rcx = (u32)((rdx + 0x3f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x12a8)) = (u32)((u32)0x42b40000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  M8((rbx + 0x14c4)) = (u8)((u8)0x0u);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x1eu);
  M8((rbx + 0x10c1)) = (u8)((u8)0x0u);
  M16((rbx + 0xe3c)) = (u16)((u16)rcx);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
L_18024c19e:;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024c2ba;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rax = (rsp + 0x70);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm2 = _mm_load_ss(MF((rbx + 0xb0)));
  r9 = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0x78);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ef28));
  xmm1 = _mm_load_ss(MF((rsp + 0x70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18024c23c;
  M32((rsp + 0x70)) = (u32)((u32)0xbfb2b8c2u);
  goto L_18024c24d;
L_18024c23c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067c084)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18024c24d;
  M32((rsp + 0x70)) = (u32)((u32)0x3fb2b8c2u);
L_18024c24d:;
  { u8 a_ = M8((rbx + 0x101a)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  if (!zf) goto L_18024c26b;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  goto L_18024c273;
L_18024c26b:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
L_18024c273:;
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_load_ss(MF((rax + 0xe0)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c80));
  rcx = rbx;
  _mm_store_ss(MF((rax + 0xe0)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18024c2ff;
L_18024c2ba:;
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  xmm0 = xmm6;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm1 = _mm_load_ss(MF((rax + 0xe0)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xe0)), xmm6);
L_18024c2ff:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024c336;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x1601u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18024c336:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067b864)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024c36c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067e240));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024c36c;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024c36c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18024aab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)((u8)0x1u);
L_18024c36c:;
  rcx = rbx;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18024c0b0)

// FUNCTION: MAIN 0x18024c380
extern "C" __declspec(safebuffers) void FUN_18024c380_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rbx = rcx;
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18024c6a4;
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4 + 0x24c6bc + ((u64)ext::DAT_18024c6bc - (u64)&__ImageBase - 0x24c6bc))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x24c3da: goto L_18024c3da; case 0x24c456: goto L_18024c456; case 0x24c481: goto L_18024c481; case 0x24c4d9: goto L_18024c4d9; case 0x24c628: goto L_18024c628; case 0x24c677: goto L_18024c677; default: LIFT_TRAP(); return; }
L_18024c3da:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x10u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x410));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x368));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  M32((rbx + 0x12a8)) = (u32)((u32)0x42b40000u);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x1eu);
  M8((rbx + 0x14c4)) = (u8)((u8)rdi);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rcx);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
L_18024c456:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024c69c;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_18024c69c;
L_18024c481:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x418));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x370));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0xe48)) = (u32)((u32)0x40a00000u);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
L_18024c4d9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024c50b;
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18024c4ff;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_18024c60e;
L_18024c4ff:;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  goto L_18024c60e;
L_18024c50b:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024c60e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024c60e;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024c60e;
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x90);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb0);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xe0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rdi);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rdx = (rsp + 0x90);
  rax = (u32)((u32)0x3e8u);
  _mm_store_ss(MF((rsp + 0x80)), xmm0);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  rcx = (u32)((u32)0x655u);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024c607;
  M64((rax + 0x1070)) = (u64)(rbx);
L_18024c607:;
  M8((rbx + 0x10c1)) = (u8)((u8)0x1u);
L_18024c60e:;
  xmm1 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0xe48))));
  xmm1 = F6K(xmm1); { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): speed * s
  goto L_18024c69c;
L_18024c628:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x6u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x420));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x378));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18024c677:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024c69c;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1601u);
L_18024c69c:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_18024c6a4:;
  rcx = rbx;
  rbx = M64((rsp + 0xc0));
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18024c380)

// FUNCTION: MAIN 0x18024cc60
extern "C" __declspec(safebuffers) void FUN_18024cc60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0xe36)));
  rbp = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024cdc2;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18024cca6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024cd1b;
  goto L_18024ce3e;
L_18024cca6:;
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) & (u32)0xfffffffdu);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x68)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x3d0));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rdx = M64((rbx + rdi + 0x340));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
L_18024cd1b:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc4)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c30))));   // F6 (enemy): growth * s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xc4)), xmm0);
  if ((cf | zf)) goto L_18024cd42;
  M32((rsi + 0xc4)) = (u32)((u32)0x3f800000u);
L_18024cd42:;
  xmm3 = _mm_load_ss(MF((rsi + 0x1080)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c08)));
  r8 = M64((rbp + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): turn limit * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024ce3e;
  rcx = (rsi + 0x11c8);
  M32((rsi + 0xe34)) = (u32)((u32)0x1201u);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfffdu);
  M8((rsi + 0xe76)) = (u8)((u8)0x0u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rax);
  goto L_18024ce3e;
L_18024cdc2:;
  xmm3 = _mm_load_ss(MF((rsi + 0x1080)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  r8 = M64((rax + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  r8 = rsi;
  M32((rsi + 0xc4)) = (u32)((u32)r14);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r14 + 0xa));
  rcx = (u32)((rdx + 0x50));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) | (u16)0x40u);
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
L_18024ce3e:;
  rcx = rsi;
  rbp = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18024cc60)

// FUNCTION: MAIN 0x18024ce60
extern "C" __declspec(safebuffers) void FUN_18024ce60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024d093;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18024d114;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18024ceb3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024cf33;
  goto L_18024d245;
L_18024ceb3:;
  r9 = (u32)((u32)0x8u);
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024cf04;
  r8 = M64((rcx + rdx + 0x3c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x338));
  goto L_18024cf17;
L_18024cf04:;
  r8 = M64((rcx + rdx + 0x3c0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x330));
L_18024cf17:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0x10c1)) = (u8)((u8)rsi);
  M8((rdi + 0x14ac)) = (u8)((u8)rsi);
L_18024cf33:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024cf7b;
  rdx = rdi;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x801u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024cf7b;
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
L_18024cf7b:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024d038;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679cac));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024d038;
  rbx = (u32)((s32)(s16)M16((rdi + 0x14bc)));
  rbp = (u32)((u32)0x1eu);
  rcx = rdi;
  rdx = (u32)((rbp - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679964));
  r9 = (u32)((rbp - 0x1c));
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rdx = (u32)((rbp - 0x13));
  rbx = (u32)((s32)(s16)M16((rdi + 0x14bc)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679964));
  r9 = (u32)((rbp - 0x1c));
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
L_18024d038:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c0c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024d245;
  { u8 a_ = M8((rdi + 0x14ac)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024d245;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M8((rdi + 0x14ac)) = (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r9 + 0x5a));
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024d23b;
L_18024d089:;
  rdx = (u32)((u32)0x11u);
  goto L_18024d240;
L_18024d093:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rdi + 0xe37)) = (u8)((u8)rax);
  r9 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_18024d0e5;
  r8 = M64((rcx + rdx + 0x3c0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x330));
  goto L_18024d0f8;
L_18024d0e5:;
  r8 = M64((rcx + rdx + 0x3c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x338));
L_18024d0f8:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0x10c1)) = (u8)((u8)rsi);
  M8((rdi + 0x14ac)) = (u8)((u8)rsi);
L_18024d114:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024d127;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_18024d127:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799c8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024d13f;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_18024d13f:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024d1f2;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806799c0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024d1f2;
  rbx = (u32)((s32)(s16)M16((rdi + 0x14bc)));
  rbp = (u32)((u32)0x1eu);
  rcx = rdi;
  rdx = (u32)((rbp - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679964));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rdx = (u32)((rbp - 0x13));
  rbx = (u32)((s32)(s16)M16((rdi + 0x14bc)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679964));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
L_18024d1f2:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c0c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024d245;
  { u8 a_ = M8((rdi + 0x14ac)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024d245;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M8((rdi + 0x14ac)) = (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r9 + 0x5a));
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024d089;
L_18024d23b:;
  rdx = (u32)((u32)0x12u);
L_18024d240:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024d245:;
  rcx = rdi;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18024ce60)

// FUNCTION: MAIN 0x18024d270
extern "C" __declspec(safebuffers) void FUN_18024d270_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x100ull;
  rdi = rcx;
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18024d878;
  M64((rsp + 0x118)) = (u64)(rsi);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rdx = (u32)(M32((rcx + rax * 4 + 0x24d888 + ((u64)ext::DAT_18024d888 - (u64)&__ImageBase - 0x24d888))));
  rdx = rdx + rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x24d2d3: goto L_18024d2d3; case 0x24d34c: goto L_18024d34c; case 0x24d367: goto L_18024d367; case 0x24d3b6: goto L_18024d3b6; case 0x24d3f6: goto L_18024d3f6; case 0x24d45a: goto L_18024d45a; case 0x24d6bb: goto L_18024d6bb; case 0x24d731: goto L_18024d731; case 0x24d772: goto L_18024d772; case 0x24d805: goto L_18024d805; default: LIFT_TRAP(); return; }
L_18024d2d3:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x398));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x308));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xf));
  rcx = (u32)((rdx + 0x4b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0x10c1)) = (u8)((u8)rsi);
L_18024d34c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024d860;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_18024d860;
L_18024d367:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x310));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18024d3b6:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024d3d9;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_18024d3d9:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024d860;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_18024d860;
L_18024d3f6:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x318));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xe));
  rcx = (u32)((rdx + 0x4c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18024d45a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024d46c;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18024d46c:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024d860;
  { u8 a_ = M8((rdi + 0x10c1)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024d860;
  { u32 a_ = M32((rdi + 0xe30)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024d5a3;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (rsp + 0x80);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067f1b8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067f1bc));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M64((rsp + 0x110)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdi + 0xb0);
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x80);
  rdx = (rsp + 0xa0);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rsi);
  r8 = (rdi + 0xb0);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  rdx = (rsp + 0x80);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x65fu);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x110));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024d597;
  M64((rax + 0x1070)) = (u64)(rdi);
L_18024d597:;
  M8((rdi + 0x10c1)) = (u8)((u8)0x1u);
  goto L_18024d860;
L_18024d5a3:;
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067a158));
  rcx = (rsp + 0x80);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x80);
  rdx = (rsp + 0xa0);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x90);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x90);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi + 0x14be)));
  r8 = (rsp + 0x80);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rdx = (rsp + 0x90);
  rcx = (u32)((u32)0xau);
  M16((rsp + 0x38)) = (u16)((u16)rcx);
  rcx = rdi;
  M32((rsp + 0x30)) = (u32)((u32)0x80u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x10c1)), b_ = (u8)rax; u8 r_ = (u8)(a_ | b_); zf = r_ == 0; M8((rdi + 0x10c1)) = (u8)(r_); }
  if (zf) goto L_18024d597;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = M64((rax + 0xa8));
  rdx = (u32)((r8 + 0x10));
  rcx = (u32)((rdx + 0x4a));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18024d860;
L_18024d6bb:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x320));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rdx = (u32)((r9 + 0x10));
  rcx = (u32)((rdx + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0xe37)) = (u8)((u8)0x3u);
L_18024d731:;
  M16((rdi + 0x101a)) = (u16)(M16((rdi + 0x101a)) | (u16)0x1u);
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  r8 = (u32)((rdx + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024d860;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rdi + 0xe37)) = (u8)(r_); }
  if (!zf) goto L_18024d860;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_18024d860;
L_18024d772:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3b8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x328));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  rcx = rdi;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x13));
  rcx = (u32)((rdx + 0x47));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18024d805:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024d860;
  rdx = rdi;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x801u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024d83d;
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
L_18024d83d:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x17));
  rcx = (u32)((rdx + 0x41));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024d860:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
  rsi = M64((rsp + 0x118));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_18024d878:;
  rcx = rdi;
  rsp = rsp + (u64)0x100ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18024d270)

// FUNCTION: MAIN 0x18024d9b0
extern "C" __declspec(safebuffers) void FUN_18024d9b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  M8((rcx + 0x12ba)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18024ded4;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x78)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x24dedc + ((u64)ext::DAT_18024dedc - (u64)&__ImageBase - 0x24dedc))));
  rdx = rdx + rcx;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r14 = (u32)((rbp + 0x1e));
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x24da00: goto L_18024da00; case 0x24dab4: goto L_18024dab4; case 0x24db93: goto L_18024db93; case 0x24dd53: goto L_18024dd53; case 0x24ddd2: goto L_18024ddd2; case 0x24de2a: goto L_18024de2a; default: LIFT_TRAP(); return; }
L_18024da00:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u8 a_ = M8((rsi + 0x12b8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (cf) goto L_18024da7b;
  r8 = M64((rcx + rdx + 0x438));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x428));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x16));
  rcx = (u32)((rdx + 0x44));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) & (u32)0xfffffffdu);
  goto L_18024da95;
L_18024da7b:;
  rdx = rdx + M64((rcx + rdx + 0x350));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)0x2u);
L_18024da95:;
  M16((rsi + 0x101a)) = (u16)(M16((rsi + 0x101a)) | (u16)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rsi + 0xe3e)) = (u16)((u16)r14);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x2u);
  M8((rsi + 0xe37)) = (u8)((u8)rax);
L_18024dab4:;
  M64((rsp + 0x70)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0xe37)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a9c)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = M64((rbx + 0xa8));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rcx))));
  _mm_store_ss(MF((rsi + 0xe20)), xmm1);
  rax = M64((rbx + 0xa8));
  rcx = (u32)(M32((rax + 0x4)));
  M32((rsi + 0xe24)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0xe37)));
  r8 = (rsi + 0xe20);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a9c)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  rax = (u32)((u32)rcx * (u32)0xfu);
  rcx = (u32)((u32)0x82u);
  _mm_store_ss(MF((rsi + 0xe28)), xmm1);
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = M64((rsi + 0xa8));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x70));
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  M16((rsi + 0xe3c)) = (u16)((u16)r14);
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
L_18024db93:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x2));
  rcx = (u32)((rdx + 0x58));
  if (F6LTick30() || F6EstHasOneFrame((u32)rcx, (int)(u32)rdx)) { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): effect of every 30 Hz frame
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x12b8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18024dc5f;
  rbx = (u32)((s32)(s16)M16((rsi + 0x14bc)));
  rdx = (u32)((u32)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rbp);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rcx = rsi;
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x10c1)) = (u8)(M8((rsi + 0x10c1)) | (u8)rax);
  rdx = (u32)((u32)0xbu);
  rbx = (u32)((s32)(s16)M16((rsi + 0x14bc)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rsi;
  rdx = (rax + 0x80);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x10c1)) = (u8)(M8((rsi + 0x10c1)) | (u8)rax);
L_18024dc5f:;
  rax = (u32)(M16((rsi + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024dc77;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): em02 30 Hz countdown +0xe3e
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
  goto L_18024dc9a;
L_18024dc77:;
  rdx = (u32)((u32)0xceu);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3e)) = (u16)((u16)r14);
L_18024dc9a:;
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024dcb0;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): em02 30 Hz countdown +0xe3c
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_18024dcb0:;
  rcx = M64((rsi + 0xa8));
  rdx = (rsi + 0xe20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18024dce7;
  rax = (u32)(M8((rsi + 0xe37)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024dd1a;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
  M8((rsi + 0xe37)) = (u8)((u8)rax);
L_18024dce7:;
  rcx = (u32)(M8((rsi + 0x12b8)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024dd3e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18024dd3e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18024dd29;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024dec0;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rcx = rsi;
  xmm1 = F6K(xmm1); { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): speed * s
  goto L_18024dec0;
L_18024dd1a:;
  M32((rsi + 0xe34)) = (u32)((u32)0x1301u);
  goto L_18024dec0;
L_18024dd29:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rcx = rsi;
  xmm1 = F6K(xmm1); { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): speed * s
  goto L_18024dec0;
L_18024dd3e:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = rsi;
  xmm1 = F6K(xmm1); { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): speed * s
  goto L_18024dec0;
L_18024dd53:;
  { u8 a_ = M8((rsi + 0x12b8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  M32((rsi + 0x12b0)) = (u32)((u32)0x41f00000u);
  if (cf) goto L_18024ddcc;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x440));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x430));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x16));
  rcx = (u32)((rdx + 0x44));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024ddcc:;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_18024ddd2:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x2));
  rcx = (u32)((rdx + 0x58));
  if (F6LTick30() || F6EstHasOneFrame((u32)rcx, (int)(u32)rdx)) { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): effect of every 30 Hz frame
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x12b0)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rsi + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x12b0)), xmm0);
  if (cf) goto L_18024dec0;
  M8((rsi + 0xe36)) = (u8)((u8)0x5u);
  goto L_18024dec0;
L_18024de2a:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u8 a_ = M8((rsi + 0x12b8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (cf) goto L_18024de9e;
  r8 = M64((rcx + rdx + 0x438));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x428));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x16));
  rcx = (u32)((rdx + 0x44));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18024deb1;
L_18024de9e:;
  rdx = rdx + M64((rcx + rdx + 0x350));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024deb1:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
L_18024dec0:;
  r14 = M64((rsp + 0x78));
  rbp = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_18024ded4:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18024d9b0)

// FUNCTION: MAIN 0x18024e230
extern "C" __declspec(safebuffers) void FUN_18024e230_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x68)) = (u64)(rbp);
  rdi = rcx;
  M64((rsp + 0x70)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rbp = rax;
  M16((rdi + 0x12ba)) = (u16)((u16)0x1u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024e427;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18024e4f6;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18024e27d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024e2ec;
  goto L_18024e548;
L_18024e27d:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x410));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x388));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x9));
  rcx = (u32)((rdx + 0x51));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18024e2ec:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024e302;
  M32((rdi + 0xe34)) = (u32)((u32)0x1001101u);
L_18024e302:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (enemy): once at this animation frame
  if (!zf) goto L_18024e32a;
  rdx = (u32)((u32)0xcbu);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024e32a:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679cd4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024e548;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024e548;
  r8 = M64((rbp + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rdi + 0xa8));
  M64((rsp + 0x60)) = (u64)(rbx);
  rbx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M32((rdi + 0xe14)) = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe28)));
  rcx = rbx;
  rdx = M64((rdi + 0xa8));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xe18))));
  _mm_store_ss(MF((rbx)), xmm0);
  _mm_store_ss(MF((rdi + 0xe18)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi + 0x14bc)));
  rcx = (u32)((u32)0x1eu);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rdx = rbx;
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  r9 = (u32)((rcx - 0x1c));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe28)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rbx = M64((rsp + 0x60));
  _mm_store_ss(MF((rdi + 0xe28)), xmm0);
  goto L_18024e548;
L_18024e427:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rdi + 0xe37)) = (u8)((u8)rax);
  r9 = (u32)((u32)0x6u);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_18024e486;
  r8 = M64((rcx + rdx + 0x408));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r8 = r8 + rdx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rdx + M64((rcx + rdx + 0x380));
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x8));
  goto L_18024e4b7;
L_18024e486:;
  r8 = M64((rcx + rdx + 0x400));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r8 = r8 + rdx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rdx + M64((rcx + rdx + 0x378));
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x7));
L_18024e4b7:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r9 + 0x5a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x101a)) = (u16)(M16((rdi + 0x101a)) | (u16)0x1u);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0xe28)) = (u32)((u32)0x41200000u);
  M16((rdi + 0xe3c)) = (u16)((u16)rsi);
L_18024e4f6:;
  xmm3 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c00)));
  r8 = M64((rbp + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): turn limit * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024e548;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18024e548:;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) + (u16)F6LN30());   // F6 (R4 Q4): em02 30 Hz phase counter +0xe3c
  { u8 a_ = M8((rdi + 0xe3c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rsi = M64((rsp + 0x70));
  rbp = M64((rsp + 0x68));
  if (zf) goto L_18024e585;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xd));
  rcx = (u32)((rdx + 0x4d));
  if (F6LTick30() || F6EstHasOneFrame((u32)rcx, (int)(u32)rdx)) { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): effect of every 30 Hz frame
L_18024e585:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18024e230)

// FUNCTION: MAIN 0x18024e6c0
extern "C" __declspec(safebuffers) void FUN_18024e6c0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_18067f1c8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024e6f0;
  rdx = (u32)((u32)0x14c0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024e6f0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18024e6c0)

// FUNCTION: MAIN 0x18024e8e0
extern "C" __declspec(safebuffers) void FUN_18024e8e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0xe36)));
  r14 = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024eb07;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18024e9e5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18024ea93;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18024e93a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024e987;
  goto L_18024eb56;
L_18024e93a:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x380));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x360));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)((u8)0x4u);
L_18024e987:;
  rcx = rsi;
  M32((rsi + 0xe54)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024eb56;
  { u8 a_ = M8((rsi + 0xe38)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024e9b2;
  M32((rsi + 0xe34)) = (u32)((u32)0xd01u);
  goto L_18024e9bc;
L_18024e9b2:;
  M32((rsi + 0xe34)) = (u32)((u32)0x301u);
L_18024e9bc:;
  rcx = (rsi + 0x11c8);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfffdu);
  M8((rsi + 0xe76)) = (u8)((u8)rbp);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rax);
  goto L_18024eb56;
L_18024e9e5:;
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) & (u32)0xfffffffdu);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x68)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x378));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rdx = M64((rbx + rdi + 0x358));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x78));
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rbp + 0x7));
  rcx = (u32)((rbp + 0x58));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
L_18024ea93:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc4)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679ef0))));   // F6 (enemy): growth * s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xc4)), xmm0);
  if ((cf | zf)) goto L_18024eaba;
  M32((rsi + 0xc4)) = (u32)((u32)0x3f800000u);
L_18024eaba:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024eacd;
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
L_18024eacd:;
  xmm3 = _mm_load_ss(MF((rsi + 0x1080)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c08)));
  r8 = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): turn limit * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18024eb4e;
L_18024eb07:;
  xmm3 = _mm_load_ss(MF((rsi + 0x1080)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  r8 = M64((rax + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
  M32((rsi + 0xc4)) = (u32)((u32)rbp);
L_18024eb4e:;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_18024eb56:;
  rcx = rsi;
  rbp = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18024e8e0)

// FUNCTION: MAIN 0x18024eb80
extern "C" __declspec(safebuffers) void FUN_18024eb80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0xb0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x50);
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = xmm0;
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024ec04;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024ec9a;
  goto L_18024efae;
L_18024ec04:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x388));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x368));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x11));
  rcx = (u32)((rdx + 0x47));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) | (u16)0x1u);
  rax = (u32)((u32)0x28u);
  M16((rbx + 0xe3e)) = (u16)((u16)rax);
  M32((rbx + 0xe10)) = (u32)((u32)0x41000000u);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
L_18024ec9a:;
  rax = (u32)(M16((rbx + 0xe3e)));
  xmm0 = _mm_load_ss(MF((rbx + 0x1150)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024ed00;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6 (enemy): countdown in 30 Hz frames
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  M16((rbx + 0xe3e)) = (u16)((u16)rax);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(xmm2));   // F6 (enemy): approach per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x1154)));
  _mm_store_ss(MF((rbx + 0x1150)), xmm1);
  xmm1 = xmm2;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(xmm2));   // F6 (enemy): approach per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0x1154)), xmm1);
  xmm1 = xmm2;
  goto L_18024ed39;
L_18024ed00:;
  xmm1 = xmm7;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(xmm2));   // F6 (enemy): approach per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x1154)));
  _mm_store_ss(MF((rbx + 0x1150)), xmm1);
  xmm1 = xmm7;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(xmm2));   // F6 (enemy): approach per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0x1154)), xmm1);
  xmm1 = xmm7;
L_18024ed39:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1158)));
  rcx = rbx;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(xmm2));   // F6 (enemy): approach per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0x1158)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024edcc;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfffeu);
  M32((rbx + 0x1150)) = (u32)((u32)0x3f800000u);
  M16((rbx + 0x101a)) = (u16)(M16((rbx + 0x101a)) & (u16)rax);
  M32((rbx + 0x1154)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x1158)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024edc2;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f3fc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  if ((cf | zf)) goto L_18024edcc;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
  goto L_18024edcc;
L_18024edc2:;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_18024edcc:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679cac));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xf48))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024eded;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024eded:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799c0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024ef4a;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067f3f8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024ef4a;
  xmm1 = _mm_load_ss(MF((rbx + 0xe10)));
  rcx = (rsp + 0x40);
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm9;
  M64((rsp + 0xc0)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  r8 = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0x14bc)));
  rdx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rdi = (u32)((u32)0xau);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xe10)));
  rcx = (rsp + 0x60);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0xb));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x60);
  r8 = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0x14bc)));
  rdx = (rsp + 0x40);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe10)));
  rdi = M64((rsp + 0xc0));
  xmm0 = _mm_add_ss(xmm0, F6K(xmm7));   // F6 (enemy): growth * s
  _mm_store_ss(MF((rbx + 0xe10)), xmm0);
L_18024ef4a:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799c0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024ef8c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806799cc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024ef8c;
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  goto L_18024efae;
L_18024ef8c:;
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
L_18024efae:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18024eb80)

// FUNCTION: MAIN 0x18024f370
extern "C" __declspec(safebuffers) void FUN_18024f370_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0xe36)));
  rbp = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024f4fc;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18024f3ba;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024f452;
  goto L_18024f58a;
L_18024f3ba:;
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) & (u32)0xfffffffdu);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x68)) = (u64)(rdi);
  rdi = M64((rsi + 0xe80));
  rax = (u32)(M32((rdi)));
  rbx = (u32)(M32((rdi + rax * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + rdi + 0x348));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rdx = M64((rbx + rdi + 0x328));
  r8 = r8 + rdi;
  rax = (u32)((u8)rax);
  rdx = rdx + rdi;
  M16((rsp + 0x30)) = (u16)((u16)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x7));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rsi;
  rcx = (u32)((rdx + 0x51));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
L_18024f452:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc4)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c30))));   // F6 (enemy): growth * s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xc4)), xmm0);
  if ((cf | zf)) goto L_18024f479;
  M32((rsi + 0xc4)) = (u32)((u32)0x3f800000u);
L_18024f479:;
  xmm3 = _mm_load_ss(MF((rsi + 0x1080)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c08)));
  r8 = M64((rbp + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): turn limit * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024f58a;
  rcx = (rsi + 0x11c8);
  M32((rsi + 0xe34)) = (u32)((u32)0x301u);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xffbdu);
  M8((rsi + 0xe76)) = (u8)((u8)0x0u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rax);
  goto L_18024f58a;
L_18024f4fc:;
  xmm3 = _mm_load_ss(MF((rsi + 0x1080)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  r8 = M64((rax + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 ^ (u32)r14);
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsi + 0xc4)) = (u32)((u32)r14);
  rcx = rsi;
  M8((rsi + 0x14c1)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18024f9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18024f9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18024f9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18024f9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x14b6)) = (u8)((u8)0x1u);
  M8((rsi + 0x10c1)) = (u8)((u8)r14);
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
L_18024f58a:;
  rcx = rsi;
  rbp = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18024f370)

// FUNCTION: MAIN 0x18024f5b0
extern "C" __declspec(safebuffers) void FUN_18024f5b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024f5f0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024f64d;
  rcx = rbx;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18024f5f0:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x350));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x330));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)rsi);
  M8((rbx + 0x14ac)) = (u8)((u8)rsi);
L_18024f64d:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024f695;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x801u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024f695;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
L_18024f695:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024f756;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067e240));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18024f756;
  M64((rsp + 0x50)) = (u64)(rdi);
  rcx = rbx;
  rdi = (u32)((u32)0x1eu);
  rdx = (u32)((rdi - 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r9 = (u32)((rdi - 0x1c));
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
  rdx = (u32)((rdi - 0xf));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r9 = (u32)((rdi - 0x1c));
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
  rdi = M64((rsp + 0x50));
L_18024f756:;
  rcx = rbx;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18024f5b0)

// FUNCTION: MAIN 0x18024fd10
extern "C" __declspec(safebuffers) void FUN_18024fd10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  rax = M64((rcx));
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x21cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024ff19;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x21fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024ff19;
  { u8 a_ = M8((rbx + 0x1088)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18024ff19;
  rax = M64((rbx));
  rcx = rbx;
  M64((rsp + 0xc8)) = (u64)(rbp);
  M64((rsp + 0xd0)) = (u64)(rsi);
  rsi = (u32)((u32)0x2u);
  M64((rsp + 0xd8)) = (u64)(rdi);
  M64((rsp + 0xa8)) = (u64)(r14);
  M64((rsp + 0xa0)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm8);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x8002u);
  rax = M64((rbx));
  rsi = (u32)(zf ? (u32)rcx : (u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024fdca;
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0xcu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
L_18024fdca:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806799e0));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rdi = (u32)((u32)rbp);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672938));
  r15 = (u32)((u32)0x96u);
  r14 = (u32)((rbp + 0x1e));
L_18024fdf1:;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18024fedb;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  rdx = (u32)((u32)0x12u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = rbx;
  M64((rsp + 0x40)) = (u64)(rbp);
  M32((rsp + 0x4c)) = (u32)((u32)rbp);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x360)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18024fed0;
  rax = (u32)(M32((rbx + 0x1088)));
  rdx = (rsp + 0x50);
  xmm2 = _mm_load_ss(MF((rbx + 0xc8)));
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rsp + 0x38)) = (u64)(rbp);
  rcx = (u32)((u32)0x12cu);
  rcx = (rcx & ~0xffffull) | (u16)(zf ? (u16)r15 : (u16)rcx);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rax = (u32)((u16)rcx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rcx = rbx;
  if (zf) goto L_18024fec1;
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  goto L_18024fec5;
L_18024fec1:;
  xmm2 = _mm_mul_ss(xmm2, xmm7);
L_18024fec5:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
L_18024fed0:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18024fdf1;
L_18024fedb:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  r15 = M64((rsp + 0xa0));
  r14 = M64((rsp + 0xa8));
  rdi = M64((rsp + 0xd8));
  rsi = M64((rsp + 0xd0));
  rbp = M64((rsp + 0xc8));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x70)));
L_18024ff19:;
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18024fd10)

// FUNCTION: MAIN 0x18024ff30
extern "C" __declspec(safebuffers) void FUN_18024ff30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xa0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  rax = M64((rcx));
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x21cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18025011b;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x21fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18025011b;
  { u8 a_ = M8((rbx + 0x1088)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18025011b;
  rax = M64((rbx));
  rcx = rbx;
  M64((rsp + 0xb8)) = (u64)(rbp);
  M64((rsp + 0xc0)) = (u64)(rsi);
  rsi = (u32)((u32)0x2u);
  M64((rsp + 0x98)) = (u64)(rdi);
  M64((rsp + 0x90)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x8002u);
  rax = M64((rbx));
  rsi = (u32)(zf ? (u32)rcx : (u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x205u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024fffe;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024fffe;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18024fffe;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18024fffe:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806799e0));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672938));
  rdi = (u32)((u32)rbp);
  r14 = (u32)((rbp + 0x1e));
L_180250020:;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802500ee;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  rdx = (u32)((u32)0x14u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = rbx;
  M64((rsp + 0x40)) = (u64)(rbp);
  M32((rsp + 0x4c)) = (u32)((u32)rbp);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x14u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x360)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802500e3;
  xmm2 = _mm_load_ss(MF((rbx + 0xc8)));
  rdx = (rsp + 0x50);
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
L_1802500e3:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180250020;
L_1802500ee:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  r14 = M64((rsp + 0x90));
  rdi = M64((rsp + 0x98));
  rsi = M64((rsp + 0xc0));
  rbp = M64((rsp + 0xb8));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
L_18025011b:;
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18024ff30)
