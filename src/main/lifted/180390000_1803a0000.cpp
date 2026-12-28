#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1803925d8[]; extern u8 DAT_180392ccc[]; extern u8 DAT_180394ce4[]; extern u8 DAT_180395308[]; extern u8 DAT_18039582c[]; extern u8 DAT_180396b9c[]; extern u8 DAT_1803988dc[]; extern u8 DAT_18039954c[]; extern u8 DAT_18039a158[]; extern u8 DAT_18039acf0[]; extern u8 DAT_18039c518[]; extern u8 DAT_18039c8f0[]; extern u8 DAT_18039d090[]; extern u8 DAT_18039f290[]; extern u8 DAT_18039f754[]; extern u8 DAT_180670668[]; extern u8 DAT_1806706a8[]; extern u8 DAT_180670d80[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180670e08[]; extern u8 DAT_180671178[]; extern u8 DAT_180671248[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672a44[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f5c[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806753d4[]; extern u8 DAT_180675410[]; extern u8 DAT_1806757f4[]; extern u8 DAT_1806757f8[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a38[]; extern u8 DAT_180675a40[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675b28[]; extern u8 DAT_1806775f0[]; extern u8 DAT_18067807c[]; extern u8 DAT_180678080[]; extern u8 DAT_180678318[]; extern u8 DAT_18067832c[]; extern u8 DAT_180679914[]; extern u8 DAT_180679928[]; extern u8 DAT_180679960[]; extern u8 DAT_18067996c[]; extern u8 DAT_180679974[]; extern u8 DAT_1806799b4[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c18[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c38[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c80[]; extern u8 DAT_180679c84[]; extern u8 DAT_180679ca0[]; extern u8 DAT_180679cc0[]; extern u8 DAT_18067a154[]; extern u8 DAT_18067c090[]; extern u8 DAT_18067d284[]; extern u8 DAT_18067e240[]; extern u8 DAT_18067ec84[]; extern u8 DAT_18067f3f8[]; extern u8 DAT_180681350[]; extern u8 DAT_180682200[]; extern u8 DAT_180682d74[]; extern u8 DAT_180683ce0[]; extern u8 DAT_180687b38[]; extern u8 DAT_1806ad520[]; extern u8 DAT_1806ad530[]; extern u8 DAT_1806ad540[]; extern u8 DAT_1806ae5b0[]; extern u8 DAT_1806ae5c0[]; extern u8 DAT_1806aea00[]; extern u8 DAT_1807a7b9c[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180140560(); void FUN_180166f40(); void FUN_1801670b0(); void FUN_180167110(); void FUN_180168f50(); void FUN_1801690c0(); void FUN_180182470(); void FUN_180182ce0(); void FUN_180192680(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c620(); void FUN_18019c730(); void FUN_18019d0f0(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801be100(); void FUN_18020c620(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18023ad90(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802da3f0(); void FUN_1802da410(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802dd1a0(); void FUN_1802ddf90(); void FUN_1802de2a0(); void FUN_1802dea10(); void FUN_1802dede0(); void FUN_18035a780(); void FUN_18037e880(); void FUN_180397b70(); void FUN_180397c70(); void FUN_180398920(); void FUN_180399590(); void FUN_18039a3d0(); void FUN_18039aeb0(); void FUN_18039b170(); void FUN_18039b3d0(); void FUN_18039b7b0(); void FUN_18039b950(); void FUN_18039bb10(); void FUN_18039be40(); void FUN_18039c0b0(); void FUN_18039c540(); void FUN_18039e790(); void FUN_18039eac0(); void FUN_18039ee30(); void FUN_18039f2b0(); void FUN_18039f770(); void FUN_18039fef0(); void FUN_1803a0160(); void FUN_1803a03a0(); void FUN_1803a0410(); void FUN_1803ad8d0(); void FUN_1803ce4c0(); void FUN_1803cea40(); void FUN_1803d26b0(); void FUN_1803eb7a0(); void FUN_180413b60(); void FUN_18043a9d0(); void FUN_18044e3c0(); void FUN_18044ef80(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x180390110
extern "C" __declspec(safebuffers) void FUN_180390110_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdx = (u32)(M8((rcx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rcx + 0xe54)) = (u32)((u32)rsi);
  rdi = rcx;
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803901cf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18039026a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18039015e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180390172;
  rbx = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18039015e:;
  rax = (u32)((u32)0x14u);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M8((rdi + 0xe36)) = (u8)((u8)rdx);
L_180390172:;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - F6LN30());   // F6: wp1d lifetime at 30 Hz
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18039018c;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18039018c:;
  xmm1 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  if ((cf | zf)) goto L_1803903aa;
  M32((rdi + 0xd2c)) = (u32)((u32)0x3dcccccdu);
  rbx = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803901cf:;
  rcx = M64((rdi + 0x1070));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180390247;
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  rdx = (rdi + 0xe10);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  rcx = (rdi + 0xe10);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180390251;
L_180390247:;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_180390251:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rax = (u32)((u32)0x3cu);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M8((rdi + 0x1114)) = (u8)((u8)rsi);
L_18039026a:;
  { u8 a_ = M8((rdi + 0x1114)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803902f7;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x646u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803902ac;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x64fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803902ac;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rbx - 0x1c));
  goto L_1803902be;
L_1803902ac:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_1803902be:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
  rdx = (rax + 0x80);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1114)) = (u8)(M8((rdi + 0x1114)) | (u8)rax);
  goto L_180390301;
L_1803902f7:;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_180390301:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c4c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0xe3c)));
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180390336;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  goto L_180390340;
L_180390336:;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_180390340:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rcx = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18039039d;
  r8 = (u32)((u32)0x67u);
  _mm_store_ss(MF((rcx + 0x4)), xmm0);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r8 - 0x64));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18039039d:;
  rdx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803903aa:;
  rbx = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180390110)

// FUNCTION: MAIN 0x180390c00
extern "C" __declspec(safebuffers) void FUN_180390c00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xa8ull;
  M64((rax + 0x20)) = (u64)(r14);
  rsi = rcx;
  M64((rax - 0x18)) = (u64)(r15);
  rcx = (u64)ext::DAT_1809c1f50;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ad90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  xmm7 = F6K(xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0xd2c)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm1 = _mm_add_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));
  r14 = rax;
  M32((rsi + 0xe54)) = (u32)((u32)r15);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd2c)), xmm1);
  if ((cf | zf)) goto L_180390c75;
  M32((rsi + 0xd2c)) = (u32)((u32)0x3f800000u);
L_180390c75:;
  rdx = (u32)(M8((rsi + 0xe36)));
  M64((rsp + 0xc8)) = (u64)(rbx);
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180390f7f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180391120;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180390ca6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180390cd0;
  goto L_1803911c7;
L_180390ca6:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M64((rsi + 0xe10)) = (u64)(r15);
  M8((rsi + 0xe36)) = (u8)((u8)rdx);
  M32((rsi + 0xe18)) = (u32)((u32)0x40000000u);
  M32((rsi + 0xe28)) = (u32)((u32)0x42700000u);
  M8((rsi + 0xe37)) = (u8)((u8)r15);
L_180390cd0:;
  rcx = (rsi + 0xe10);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm8);
  xmm2 = xmm7;
  rdx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm7;
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe18))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xe18)), xmm0);
  if ((cf | zf)) goto L_180390d72;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180390d72;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x3u);
  r8 = (u32)((u32)0xf1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x644u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180390d66;
  r8 = (u32)((u32)0xf0u);
L_180390d66:;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)((u8)0x1u);
L_180390d72:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a7c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180390d8d;
  M32((rsi + 0xe18)) = (u32)((u32)0x40c00000u);
L_180390d8d:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe28)));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067e240)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xe28)), xmm0);
  if (cf) goto L_180390f01;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r14 + 0xa8));
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x15)));
  rdx = (rbp + 0x17);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  r8 = M64((rsi + 0xa8));
  rcx = (rbp - 0x19);
  _mm_store_ss(MF((rbp - 0x15)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x15)));
  xmm2 = _mm_load_ss(MF((rbp - 0x11)));
  M32((rbp - 0x9)) = (u32)((u32)r15);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  rax = M64((r14 + 0xa8));
  _mm_store_ss(MF((rbp - 0x5)), xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  M32((rbp - 0x1)) = (u32)((u32)r15);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  M32((rbp + 0x7)) = (u32)((u32)r15);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  _mm_store_ss(MF((rbp + 0xb)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x19)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x9);
  _mm_store_ss(MF((rbp + 0xf)), xmm0);
  rdx = (rbp + 0x17);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x1)));
  xmm0 = _mm_load_ss(MF((rbp - 0x5)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm2 = F6A(_mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb0)));
  _mm_store_ss(MF((rbp + 0x7)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180679c38)));
  rcx = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  _mm_store_ss(MF((rsi + 0xb0)), xmm0);
  r8 = M64((r14 + 0xa8));
  xmm3 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_180390f01:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xe28))))); cf = (u8)(c_ & 1); }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x80)));
  if (cf) goto L_180390f1e;
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
L_180390f1e:;
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803911c7;
  r8 = (u32)((u32)0x67u);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rsi;
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 - 0x64));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
  goto L_1803911c7;
L_180390f7f:;
  rax = M64((rsi));
  rcx = rsi;
  M64((rsp + 0xd0)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x644u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180390f9e;
  rcx = (u32)((u32)0x61u);
  goto L_180390fcf;
L_180390f9e:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x61du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180390fb5;
  rcx = (u32)((u32)0xd4u);
  goto L_180390fcf;
L_180390fb5:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xd5u);
  { u32 a_ = (u32)rax, b_ = (u32)0x645u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180390fcf;
  rcx = (u32)((u32)0x70u);
L_180390fcf:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1078)) = (u32)((u32)0x40800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x1110)), xmm0);
  rcx = (rbp - 0x19);
  rdx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x15)));
  rdx = (rbp + 0x17);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  r8 = M64((rsi + 0xa8));
  rcx = (rbp - 0x19);
  _mm_store_ss(MF((rbp - 0x15)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x15)));
  xmm2 = _mm_load_ss(MF((rbp - 0x11)));
  M32((rsi + 0xe10)) = (u32)((u32)r15);
  rcx = (u32)(M32((rax + 0x4)));
  M32((rsi + 0xe14)) = (u32)((u32)rcx);
  M32((rsi + 0xe18)) = (u32)((u32)r15);
  M32((rsi + 0xe20)) = (u32)((u32)r15);
  rax = M64((r14 + 0xa8));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  _mm_store_ss(MF((rsi + 0xe24)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x19)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0xe10);
  _mm_store_ss(MF((rsi + 0xe28)), xmm0);
  rdx = (rbp + 0x17);
  rcx = (rsi + 0xe20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0xe18)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0xd0));
  _mm_store_ss(MF((rsi + 0xe20)), xmm0);
L_180391120:;
  xmm1 = _mm_load_ss(MF((rsi + 0x1078)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x1078)), xmm1);
  if (cf) goto L_180391142;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_180391142:;
  xmm0 = _mm_load_ss(MF((rsi + 0x1110)));
  rbx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180681350)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1110))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180679ca0)));
  rcx = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  _mm_store_ss(MF((rsi + 0x1110)), xmm0);
  r8 = M64((r14 + 0xa8));
  xmm3 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1803911c7:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  r14 = M64((rsp + 0xd8));
  { u8 a_ = M8((rsi + 0x1114)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039123b;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x360)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180391245;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  rbx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r9 = (u32)((u32)rbx);
  M64((rsp + 0x38)) = (u64)(r15);
  rcx = rsi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x1114)) = (u8)(M8((rsi + 0x1114)) | (u8)rax);
  goto L_180391245;
L_18039123b:;
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
L_180391245:;
  rax = M64((rsi + 0x1070));
  r15 = M64((rsp + 0xa0));
  rbx = M64((rsp + 0xc8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180391280;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180391276;
  { u32 a_ = M32((rax + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180391280;
L_180391276:;
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
L_180391280:;
  rsp = rsp + (u64)0xa8ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180390c00)

// FUNCTION: MAIN 0x180391290
extern "C" __declspec(safebuffers) void FUN_180391290_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x80ull;
  M64((rax + 0x8)) = (u64)(rbx);
  rsi = rcx;
  M64((rax + 0x10)) = (u64)(rbp);
  rcx = (u64)ext::DAT_1809c1f50;
  M64((rax + 0x20)) = (u64)(r14);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ad90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  xmm7 = F6K(xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0xe36)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M32((rsi + 0xe54)) = (u32)((u32)r14);
  rbp = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803912f7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18039145f;
  goto L_180391501;
L_1803912f7:;
  M64((rsp + 0xa0)) = (u64)(rdi);
  M32((rsi + 0x1078)) = (u32)((u32)0x41200000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x1110)), xmm0);
  rcx = (rsp + 0x40);
  rdx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (rsp + 0x50);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  r8 = M64((rsi + 0xa8));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_load_ss(MF((rsp + 0x48)));
  M32((rsi + 0xe10)) = (u32)((u32)r14);
  rcx = (u32)(M32((rax + 0x4)));
  M32((rsi + 0xe14)) = (u32)((u32)rcx);
  M32((rsi + 0xe18)) = (u32)((u32)r14);
  M32((rsi + 0xe20)) = (u32)((u32)r14);
  rax = M64((rbp + 0xa8));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  _mm_store_ss(MF((rsi + 0xe24)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0xe10);
  _mm_store_ss(MF((rsi + 0xe28)), xmm0);
  rdx = (rsp + 0x50);
  rcx = (rsi + 0xe20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0xe18)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0xa0));
  _mm_store_ss(MF((rsi + 0xe20)), xmm0);
  M64((rsi + 0xe10)) = (u64)(r14);
  M32((rsi + 0xe18)) = (u32)((u32)0x40800000u);
  M32((rsi + 0xe24)) = (u32)((u32)0x40c00000u);
  M32((rsi + 0xe28)) = (u32)((u32)0x41900000u);
L_18039145f:;
  rcx = (rsi + 0xe10);
  xmm2 = xmm7;
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm7;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe18))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xe18)), xmm0);
  if (cf) goto L_1803914b5;
  M32((rsi + 0xe18)) = (u32)((u32)0x41000000u);
L_1803914b5:;
  xmm1 = _mm_load_ss(MF((rsi + 0xe28)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xe28)), xmm1);
  if (cf) goto L_1803914db;
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
L_1803914db:;
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180391501;
  _mm_store_ss(MF((rax + 0x4)), xmm1);
L_180391501:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rbp = M64((rsp + 0x98));
  { u8 a_ = M8((rsi + 0x1114)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180391588;
  xmm6 = _mm_load_ss(MF((rsi + 0xe24)));
  xmm6 = _mm_add_ss(xmm6, F6K(_mm_load_ss(MF((u64)ext::DAT_18067ec84))));
  _mm_store_ss(MF((rsi + 0xe24)), xmm6);
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x360)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180391592;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  rbx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r14);
  r9 = (u32)((u32)0x1002u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rsi;
  rdx = (rax + 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x1114)) = (u8)(M8((rsi + 0x1114)) | (u8)rax);
  goto L_180391592;
L_180391588:;
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
L_180391592:;
  rax = M64((rsi + 0x1070));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  r14 = M64((rsp + 0xa8));
  rbx = M64((rsp + 0x90));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803915d2;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803915c8;
  { u32 a_ = M32((rax + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803915d2;
L_1803915c8:;
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
L_1803915d2:;
  rsp = rsp + (u64)0x80ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180391290)

// FUNCTION: MAIN 0x1803915e0
extern "C" __declspec(safebuffers) void FUN_1803915e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rbp = (r11 - 0x5f);
  rsp = rsp - (u64)0xf8ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x17)) = (u64)(rax);
  M64((r11 - 0x18)) = (u64)(r15);
  r14 = rcx;
  _mm_storeu_ps(MF((r11 - 0x28)), xmm7);
  rcx = (rbp - 0x69);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023ad90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((r14 + 0xd2c)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm1 = _mm_add_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm7 = F6K(xmm0);
  M32((r14 + 0xe54)) = (u32)((u32)r15);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((r14 + 0xd2c)), xmm1);
  if ((cf | zf)) goto L_180391667;
  M32((r14 + 0xd2c)) = (u32)((u32)0x3f800000u);
L_180391667:;
  rdx = (u32)(M8((r14 + 0xe36)));
  M64((rsp + 0x118)) = (u64)(rbx);
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180391965;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180391ad9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180391699;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803916c6;
  goto L_180391bf5;
L_180391699:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M64((r14 + 0xe10)) = (u64)(r15);
  M8((r14 + 0xe36)) = (u8)((u8)rdx);
  M32((r14 + 0xe18)) = (u32)((u32)0xc0000000u);
  M32((r14 + 0xe28)) = (u32)((u32)0x42b40000u);
  M8((r14 + 0xe37)) = (u8)((u8)r15);
L_1803916c6:;
  rcx = (r14 + 0xe10);
  xmm2 = xmm7;
  rdx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x69);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm7;
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xe18))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((r14 + 0xe18)), xmm0);
  if ((cf | zf)) goto L_18039174c;
  { u8 a_ = M8((r14 + 0xe37)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039174c;
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0xf0u);
  r9 = r14;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0xe37)) = (u8)((u8)0x1u);
L_18039174c:;
  xmm0 = _mm_load_ss(MF((r14 + 0xe18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180391769;
  M32((r14 + 0xe18)) = (u32)((u32)0x41200000u);
L_180391769:;
  xmm0 = _mm_load_ss(MF((r14 + 0xe28)));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e18)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((r14 + 0xe28)), xmm0);
  if (cf) goto L_1803918ec;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x65)));
  rdx = (rbp - 0x59);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  r8 = M64((r14 + 0xa8));
  rcx = (rbp - 0x69);
  _mm_store_ss(MF((rbp - 0x65)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x65)));
  xmm2 = _mm_load_ss(MF((rbp - 0x61)));
  M32((rbp - 0x9)) = (u32)((u32)r15);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  _mm_store_ss(MF((rbp - 0x5)), xmm0);
  M32((rbp - 0x1)) = (u32)((u32)r15);
  M32((rbp + 0x7)) = (u32)((u32)r15);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  _mm_store_ss(MF((rbp + 0xb)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x69)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x9);
  _mm_store_ss(MF((rbp + 0xf)), xmm0);
  rdx = (rbp - 0x59);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x1)));
  xmm0 = _mm_load_ss(MF((rbp - 0x5)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm2 = F6A(_mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm1 = _mm_load_ss(MF((r14 + 0xb0)));
  _mm_store_ss(MF((rbp + 0x7)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180679c80)));
  rcx = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((r14 + 0xb4)));
  _mm_store_ss(MF((r14 + 0xb0)), xmm0);
  r8 = M64((rbx + 0xa8));
  xmm3 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14 + 0xb4)), xmm0);
L_1803918ec:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(_mm_load_ss(MF((r14 + 0xe28))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180391901;
  M32((r14 + 0xe34)) = (u32)((u32)0x3u);
L_180391901:;
  rax = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((r14 + 0xe50)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180391bf5;
  r8 = (u32)((u32)0x67u);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = r14;
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 - 0x64));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0xe34)) = (u32)((u32)0x3u);
  goto L_180391bf5;
L_180391965:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x120)) = (u64)(rsi);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = r14;
  rcx = (u32)((u32)0xd4u);
  M64((rsp + 0x128)) = (u64)(rdi);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14 + 0x1110)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x69);
  rbx = rax;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x65)));
  rdx = (rbp - 0x59);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  r8 = M64((r14 + 0xa8));
  rcx = (rbp - 0x69);
  _mm_store_ss(MF((rbp - 0x65)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x65)));
  xmm2 = _mm_load_ss(MF((rbp - 0x61)));
  M32((r14 + 0xe10)) = (u32)((u32)r15);
  rcx = (u32)(M32((rax + 0x4)));
  M32((r14 + 0xe14)) = (u32)((u32)rcx);
  M32((r14 + 0xe18)) = (u32)((u32)r15);
  M32((r14 + 0xe20)) = (u32)((u32)r15);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  _mm_store_ss(MF((r14 + 0xe24)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x69)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r14 + 0xe10);
  _mm_store_ss(MF((r14 + 0xe28)), xmm0);
  rdx = (rbp - 0x59);
  rcx = (r14 + 0xe20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (r14 + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((r14 + 0xe18)));
  xmm0 = _mm_load_ss(MF((r14 + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  M8((r14 + 0xe36)) = (u8)(M8((r14 + 0xe36)) + 1);
  rdi = M64((rsp + 0x128));
  rsi = M64((rsp + 0x120));
  _mm_store_ss(MF((r14 + 0xe20)), xmm0);
L_180391ad9:;
  xmm0 = _mm_load_ss(MF((r14 + 0x1078)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((r14 + 0x1078)), xmm0);
  if (cf) goto L_180391b03;
  M8((r14 + 0xe36)) = (u8)(M8((r14 + 0xe36)) + 1);
  goto L_180391bf5;
L_180391b03:;
  xmm3 = _mm_load_ss(MF((r14 + 0x1094)));
  rcx = (rbp + 0x7);
  xmm2 = _mm_load_ss(MF((r14 + 0x1090)));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c80)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  _mm_store_ss(MF((r14 + 0xb4)), xmm0);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x7);
  rdx = (rbp - 0x49);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x1080);
  r8 = (rbp + 0x7);
  rdx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((r14 + 0xa8));
  xmm0 = xmm7;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0x1090))));
  _mm_store_ss(MF((r14 + 0x1090)), xmm0);
  xmm0 = _mm_load_ss(MF((r14 + 0x1110)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180681350)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((r14 + 0x1110))));
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14 + 0x1110)), xmm0);
  M8((r14 + 0x1114)) = (u8)((u8)r15);
L_180391bf5:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xe0)));
  { u8 a_ = M8((r14 + 0x1114)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180391cf9;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180682200));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  _mm_storeu_ps(MF((rbp + 0x7)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x7);
  rcx = (rbp + 0x7);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x7);
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x9);
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
  _mm_storeu_ps(MF((rbp - 0x9)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x360)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180391d04;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rbp - 0x9);
  M64((rsp + 0x38)) = (u64)(r15);
  rbx = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = r14;
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0x1114)) = (u8)(M8((r14 + 0x1114)) | (u8)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r9 = (u32)((u32)rbx);
  M64((rsp + 0x38)) = (u64)(r15);
  rcx = r14;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0x1114)) = (u8)(M8((r14 + 0x1114)) | (u8)rax);
  goto L_180391d04;
L_180391cf9:;
  M32((r14 + 0xe34)) = (u32)((u32)0x3u);
L_180391d04:;
  rax = M64((r14 + 0x1070));
  r15 = M64((rsp + 0xf0));
  rbx = M64((rsp + 0x118));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180391d40;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180391d35;
  { u32 a_ = M32((rax + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180391d40;
L_180391d35:;
  M32((r14 + 0xe34)) = (u32)((u32)0x3u);
L_180391d40:;
  rcx = M64((rbp + 0x17));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xf8ull;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803915e0)

// FUNCTION: MAIN 0x180391d60
extern "C" __declspec(safebuffers) void FUN_180391d60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rbp = (r11 - 0x28);
  rsp = rsp - (u64)0x118ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x40)) = (u64)(rax);
  M64((r11 + 0x20)) = (u64)(r14);
  rsi = rcx;
  M64((r11 - 0x18)) = (u64)(r15);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm7);
  _mm_storeu_ps(MF((r11 - 0x48)), xmm8);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  r14 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023ad90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0xd2c)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm1 = _mm_add_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm7 = F6K(xmm0);
  M32((rsi + 0xe54)) = (u32)((u32)r15);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd2c)), xmm1);
  if ((cf | zf)) goto L_180391df5;
  M32((rsi + 0xd2c)) = (u32)((u32)0x3f800000u);
L_180391df5:;
  rdx = (u32)(M8((rsi + 0xe36)));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  M64((rsp + 0x138)) = (u64)(rbx);
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18039246f;
  r8 = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm6);
  rcx = (u32)(M32((r8 + rdx * 4 + 0x3925d8 + ((u64)ext::DAT_1803925d8 - (u64)&__ImageBase - 0x3925d8))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x391e32: goto L_180391e32; case 0x391f8e: goto L_180391f8e; case 0x3920bb: goto L_1803920bb; case 0x3920cd: goto L_1803920cd; case 0x3921f1: goto L_1803921f1; case 0x39221b: goto L_18039221b; default: LIFT_TRAP(); return; }
L_180391e32:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M64((rsp + 0x140)) = (u64)(rdi);
  rcx = (u32)((u32)0xd5u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x1110)), xmm0);
  rcx = (rsp + 0x40);
  rdx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (rbp - 0x60);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  r8 = M64((rsi + 0xa8));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_load_ss(MF((rsp + 0x48)));
  M32((rsi + 0xe10)) = (u32)((u32)r15);
  rcx = (u32)(M32((rax + 0x4)));
  M32((rsi + 0xe14)) = (u32)((u32)rcx);
  M32((rsi + 0xe18)) = (u32)((u32)r15);
  M32((rsi + 0xe20)) = (u32)((u32)r15);
  rax = M64((r14 + 0xa8));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  _mm_store_ss(MF((rsi + 0xe24)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0xe10);
  _mm_store_ss(MF((rsi + 0xe28)), xmm0);
  rdx = (rbp - 0x60);
  rcx = (rsi + 0xe20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0xe18)));
  xmm0 = _mm_load_ss(MF((rsi + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rdi = M64((rsp + 0x140));
  _mm_store_ss(MF((rsi + 0xe20)), xmm0);
L_180391f8e:;
  rdx = M64((r14 + 0xa8));
  rcx = (rsi + 0x1080);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rsi + 0x1094)));
  rcx = (rbp - 0x60);
  xmm2 = _mm_load_ss(MF((rsi + 0x1090)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c80)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rdx = (rbp - 0x50);
  rcx = (rsi + 0x1080);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsi + 0xa8));
  xmm0 = xmm7;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1090))));
  _mm_store_ss(MF((rsi + 0x1090)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x1110)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180681350)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1110))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x1110)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x1078)));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  M8((rsi + 0x1114)) = (u8)((u8)r15);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x1078)), xmm0);
  if (cf) goto L_180392467;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_180392467;
L_1803920bb:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M32((rsi + 0x1078)) = (u32)((u32)0x42700000u);
  M8((rsi + 0xe36)) = (u8)((u8)rdx);
L_1803920cd:;
  rdx = M64((r14 + 0xa8));
  rcx = (rsi + 0x1080);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x1078)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0x1078)), xmm0);
  if (cf) goto L_180392108;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  goto L_180392467;
L_180392108:;
  xmm3 = _mm_load_ss(MF((rsi + 0x1094)));
  rcx = (rbp - 0x60);
  xmm2 = _mm_load_ss(MF((rsi + 0x1090)));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x1078)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18039213b;
  xmm0 = xmm8;
L_18039213b:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rdx = (rbp - 0x50);
  rcx = (rsi + 0x1080);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x1110)));
  rbx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678318)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180681350)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rsi + 0x1110))));
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x1110)), xmm0);
  goto L_180392467;
L_1803921f1:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M64((rsi + 0xe10)) = (u64)(r15);
  M8((rsi + 0xe36)) = (u8)((u8)rdx);
  M32((rsi + 0xe18)) = (u32)((u32)0xc0000000u);
  M32((rsi + 0xe28)) = (u32)((u32)0x42b40000u);
  M8((rsi + 0xe37)) = (u8)((u8)r15);
L_18039221b:;
  rcx = (rsi + 0xe10);
  xmm2 = xmm7;
  rdx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm7;
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe18))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xe18)), xmm0);
  if ((cf | zf)) goto L_1803922a0;
  { u8 a_ = M8((rsi + 0xe37)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803922a0;
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0xf0u);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe37)) = (u8)((u8)0x1u);
L_1803922a0:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803922b8;
  M32((rsi + 0xe18)) = (u32)((u32)0x41200000u);
L_1803922b8:;
  xmm0 = _mm_load_ss(MF((rsi + 0xe28)));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e18)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xe28)), xmm0);
  if (cf) goto L_1803923fb;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r14 + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (rsp + 0x50);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  r8 = M64((rsi + 0xa8));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_load_ss(MF((rsp + 0x48)));
  M32((rbp - 0x50)) = (u32)((u32)r15);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  rax = M64((r14 + 0xa8));
  _mm_store_ss(MF((rbp - 0x4c)), xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  M32((rbp - 0x48)) = (u32)((u32)r15);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  M32((rbp - 0x60)) = (u32)((u32)r15);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  _mm_store_ss(MF((rbp - 0x5c)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  _mm_store_ss(MF((rbp - 0x58)), xmm0);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x48)));
  xmm0 = _mm_load_ss(MF((rbp - 0x4c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm2 = F6A(_mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm1 = _mm_load_ss(MF((rsi + 0xb0)));
  _mm_store_ss(MF((rbp - 0x60)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb0)), xmm0);
L_1803923fb:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xe28))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18039240f;
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
L_18039240f:;
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180392467;
  r8 = (u32)((u32)0x67u);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rsi;
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 - 0x64));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
L_180392467:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x100)));
L_18039246f:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xf0)));
  r14 = M64((rsp + 0x148));
  { u8 a_ = M8((rsi + 0x1114)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180392571;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180682200));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  _mm_storeu_ps(MF((rbp - 0x60)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rcx = (rbp - 0x60);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rdx = (rbp - 0x50);
  rcx = (rbp - 0x50);
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
  _mm_storeu_ps(MF((rbp - 0x50)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x360)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18039257b;
  M64((rsp + 0x38)) = (u64)(r15);
  rdx = (rbp - 0x50);
  rbx = (u32)((u32)0x2u);
  xmm2 = xmm8;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x1114)) = (u8)(M8((rsi + 0x1114)) | (u8)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r15);
  r9 = (u32)((u32)rbx);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm8;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rsi;
  rdx = (rax + 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x1114)) = (u8)(M8((rsi + 0x1114)) | (u8)rax);
  goto L_18039257b;
L_180392571:;
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
L_18039257b:;
  rax = M64((rsi + 0x1070));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xe0)));
  r15 = M64((rsp + 0x110));
  rbx = M64((rsp + 0x138));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803925bf;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803925b5;
  { u32 a_ = M32((rax + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803925bf;
L_1803925b5:;
  M32((rsi + 0xe34)) = (u32)((u32)0x3u);
L_1803925bf:;
  rcx = M64((rbp - 0x40));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x118ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180391d60)

// FUNCTION: MAIN 0x180393210
extern "C" __declspec(safebuffers) void FUN_180393210_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdx = (u32)((u32)0x4u);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x620u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803933af;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x60)) = (u64)(rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c30)));   // F6: UV scroll of parts 0-2, per 30 Hz frame
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_180393280;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_180393280:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_1803932a9;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1803932a9:;
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_1803932d5;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1803932d5:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0x1c62)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039333b;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039337d;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm0 = _mm_load_ss(MF((rax + 0x54)));
  xmm3 = _mm_load_ss(MF((rax + 0x50)));
  xmm0 = _mm_sub_ss(xmm0, F6K(xmm2));   // F6c fconst
  xmm1 = _mm_load_ss(MF((rax + 0x58)));
  xmm3 = _mm_sub_ss(xmm3, F6K(xmm2));   // F6c fconst
  xmm1 = _mm_sub_ss(xmm1, F6K(xmm2));   // F6c fconst
  _mm_store_ss(MF((rax + 0x54)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x50)), xmm3);
  _mm_store_ss(MF((rax + 0x58)), xmm1);
  if ((cf | zf)) goto L_18039337d;
  M8((rdi + 0x1c62)) = (u8)((u8)0x0u);
  goto L_18039337d;
L_18039333b:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm3 = _mm_load_ss(MF((rax + 0x50)));
  xmm0 = _mm_load_ss(MF((rax + 0x54)));
  xmm3 = _mm_add_ss(xmm3, F6K(xmm2));   // F6c fconst
  xmm1 = _mm_load_ss(MF((rax + 0x58)));
  xmm0 = _mm_add_ss(xmm0, F6K(xmm2));   // F6c fconst
  xmm1 = _mm_add_ss(xmm1, F6K(xmm2));   // F6c fconst
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e14)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x50)), xmm3);
  _mm_store_ss(MF((rax + 0x54)), xmm0);
  _mm_store_ss(MF((rax + 0x58)), xmm1);
  if ((cf | zf)) goto L_18039337d;
  M8((rdi + 0x1c62)) = (u8)((u8)0x1u);
L_18039337d:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rsi + 0x50)));
  _mm_storeu_ps(MF((rbx + 0x50)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rsi + 0x50)));
  rsi = M64((rsp + 0x60));
  _mm_storeu_ps(MF((rax + 0x50)), xmm1);
L_1803933af:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x624u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180393609;
  rdx = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_sub_ss(xmm0, F6K(xmm8));   // F6c fconst
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_180393400;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_180393400:;
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_sub_ss(xmm0, F6K(xmm8));   // F6: UV scroll per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_18039342a;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_18039342a:;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_sub_ss(xmm0, F6K(xmm8));   // F6: UV scroll per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_180393454;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_180393454:;
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_sub_ss(xmm0, F6K(xmm8));   // F6: UV scroll per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_18039347e;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_18039347e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0xb8))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm7;
  rbx = rax;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c64))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xe4)));
  rdx = (u32)((u32)0x1u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rcx = rdi;
  _mm_store_ss(MF((rbx + 0xe4)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1c68)));
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rdi + 0x1c68)), xmm0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1c68)));
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0xe4))));
  _mm_store_ss(MF((rax + 0xe4)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x1c68)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180672930))));   // F6c damp
  _mm_store_ss(MF((rdi + 0x1c68)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm7;
  rbx = rax;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c64))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xe4)));
  rdx = (u32)((u32)0x2u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rcx = rdi;
  _mm_store_ss(MF((rbx + 0xe4)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1c6c)));
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  _mm_store_ss(MF((rdi + 0x1c6c)), xmm0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1c6c)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0xe4))));
  _mm_store_ss(MF((rax + 0xe4)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x1c6c)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180672930))));   // F6c damp
  _mm_store_ss(MF((rdi + 0x1c6c)), xmm1);
  _mm_store_ss(MF((rdi + 0x1c64)), xmm7);
L_180393609:;
  rbx = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180393210)

// FUNCTION: MAIN 0x180393fb0
extern "C" __declspec(safebuffers) void FUN_180393fb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[720];
  u64 rsp = (u64)frame + 472;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x58);
  rsp = rsp - (u64)0x158ull;
  _mm_storeu_ps(MF((rsp + 0x130)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x20)) = (u64)(rax);
  r12 = r9;
  rbx = (u32)((u8)rdx);
  r15 = r8;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M64((rsp + 0x70)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp)) = (u32)((u32)0x4030201u);
  rcx = rsi;
  M32((rbp + 0x4)) = (u32)((u32)0x2010605u);
  r14 = (u32)((u32)rbx);
  M32((rbp + 0x8)) = (u32)((u32)0x6050403u);
  M32((rbp + 0xc)) = (u32)((u32)0x4030201u);
  M32((rbp + 0x10)) = (u32)((u32)0x2010605u);
  M32((rbp + 0x14)) = (u32)((u32)0x6050403u);
  rdx = (u32)(M8((rbp + rbx)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + rbx * 8 + 0x1138));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394088;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394088;
  M64((rsi + r14 * 8 + 0x1138)) = (u64)(rbx);
L_180394088:;
  rcx = M64((rsi + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803940bf;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803940bf;
  rax = M64((rsi + 0x1818));
  { u16 a_ = M16((rax + 0x268)), b_ = (u16)0x7u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803940bf;
  { u16 a_ = M16((rax + 0x26a)), b_ = (u16)0x5fu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803940bf;
  M64((rsi + 0x1818)) = (u64)(rbx);
L_1803940bf:;
  rcx = M64((rsi + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803940f6;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803940f6;
  rax = M64((rsi + 0x18a8));
  { u16 a_ = M16((rax + 0x268)), b_ = (u16)0x7u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803940f6;
  { u16 a_ = M16((rax + 0x26a)), b_ = (u16)0x5fu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803940f6;
  M64((rsi + 0x18a8)) = (u64)(rbx);
L_1803940f6:;
  rax = (u32)(M8((r15)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180394142;
  rdx = (u32)((u32)0x65u);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x60));
  rcx = (rbp);
  rax = rax & M64((u64)ext::DAT_180b6b0d0);
  M64((rbp)) = (u64)(rax);
  rax = M64((rsp + 0x68));
  rax = rax & M64((u64)ext::DAT_180b6b0d8);
  M64((rbp + 0x8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394142;
  M8((r15)) = (u8)((u8)0x9u);
L_180394142:;
  rax = (u32)(M8((r15)));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180394cbd;
  M64((rsp + 0x150)) = (u64)(rdi);
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x148)) = (u64)(r13);
  r13 = (u32)((u32)0x1u);
  rcx = (u32)(M32((rdx + rax * 4 + 0x394ce4 + ((u64)ext::DAT_180394ce4 - (u64)&__ImageBase - 0x394ce4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x394178: goto L_180394178; case 0x3941be: goto L_1803941be; case 0x394230: goto L_180394230; case 0x394335: goto L_180394335; case 0x394587: goto L_180394587; case 0x39464a: goto L_18039464a; case 0x394725: goto L_180394725; case 0x3947a1: goto L_1803947a1; case 0x394921: goto L_180394921; case 0x3949b8: goto L_1803949b8; case 0x394a9d: goto L_180394a9d; default: LIFT_TRAP(); return; }
L_180394178:;
  M8((r15)) = (u8)((u8)r13);
  M64((rsi + r14 * 8 + 0x1138)) = (u64)(rbx);
  M8((r12)) = (u8)((u8)0x1eu);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803941a3;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rbx);
L_1803941a3:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803941be;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x18a8)) = (u64)(rbx);
L_1803941be:;
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  rax = r14;
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm2 = _mm_load_ss(MF((rsp + 0x58)));
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  _mm_store_ss(MF((rax + rsi + 0x1290)), xmm0);
  _mm_store_ss(MF((rax + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((rax + rsi + 0x1298)), xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + r14 * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  M16((rsi + r14 * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm2));
  M16((rsi + r14 * 8 + 0x11cc)) = (u16)((u16)rax);
  { u64 a_ = M64((rsi + r14 * 8 + 0x1138)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180394cad;
  M8((r15)) = (u8)((u8)0x2u);
  goto L_180394cad;
L_180394230:;
  r13 = (u32)((u32)r13 ^ (u32)r13);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rdi = r14;
  M64((rsp + 0x28)) = (u64)(r13);
  { u64 a_ = rdi; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rbx = (rsi + 0x1290);
  rbx = rbx + rdi;
  M8((r15)) = (u8)((u8)0x3u);
  rdx = (u32)((r13 + 0x7));
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = (u32)((r13 + 0x5f));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r13 + 0x7));
  M64((rsp + 0x28)) = (u64)(r13);
  r8 = (u32)((r13 + 0x5f));
  r13 = (u32)((u32)0x1u);
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rax);
  rcx = (u32)((u32)r13);
  M64((rsp + 0x20)) = (u64)(rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x18a8)) = (u64)(rax);
  M8((r12)) = (u8)((u8)0x1eu);
  rcx = M64((rsi + r14 * 8 + 0x1138));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394329;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + r14 + 0x1800)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180394301;
  rax = M64((rsp + 0x70));
  rax = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679928)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_180394301:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (rsi + 0x1260);
  rcx = rcx + rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = rcx;
  r9 = (rsp + 0x50);
  rdx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180394329:;
  M32((rsi + r14 * 4 + 0x1938)) = (u32)((u32)0x40800000u);
L_180394335:;
  rcx = M64((rsi + r14 * 8 + 0x1138));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394ca9;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394ca9;
  xmm0 = _mm_load_ss(MF((rsi + r14 * 4 + 0x1938)));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c74))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + r14 * 4 + 0x1938)), xmm0);
  if ((cf | zf)) goto L_18039438d;
  M32((rsi + r14 * 4 + 0x1938)) = (u32)((u32)0x41000000u);
L_18039438d:;
  rcx = M64((rsi + r14 * 8 + 0x1138));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + r14 * 4 + 0x1938)));
  rbx = (rsi + 0x1260);
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180672928))));
  r9 = (rsp + 0x50);
  rdi = r14;
  { u64 a_ = rdi; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rbx = rbx + rdi;
  M64((rsp + 0x60)) = (u64)(rdi);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = rbx;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  M64((rbp - 0x50)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x40);
  M32((rbp - 0x48)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x16e);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rsp + 0x40);
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x60));
  rdi = rdi + (u64)0x1290ull;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rdi = rdi + rsi;
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((rax + rsi + 0x1294))));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rdi))));
  _mm_store_ss(MF((rax + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((rdi)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + rsi + 0x1298))));
  _mm_store_ss(MF((rax + rsi + 0x1298)), xmm0);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394495;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180394495:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803944aa;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803944aa:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rbx = (u32)((u32)0x2u);
  rcx = M64((rsp + 0x70));
  r9 = (u32)((u32)0x8400u);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rdx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394532;
  M64((rsi + r14 * 8 + 0x1138)) = (u64)((u64)0x0ull);
  { u8 a_ = (u8)rbx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180394507;
  M8((r15)) = (u8)((u8)0x6u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  goto L_180394c2b;
L_180394507:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
L_18039450d:;
  { u32 a_ = (u32)r13; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r13 = (u32)(r_); }
  { u32 a_ = (u32)r13; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r13 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r13);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r15)) = (u8)((u8)0x4u);
  goto L_180394cad;
L_180394532:;
  { u64 a_ = M64((rsi + r14 * 8 + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi)))));
  rcx = M64((rsp + 0x60));
  M16((rsi + r14 * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rcx + rsi + 0x1294)))));
  M16((rsi + r14 * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rcx + rsi + 0x1298)))));
  M16((rsi + r14 * 8 + 0x11cc)) = (u16)((u16)rax);
  if (zf) goto L_18039457e;
  { u8 a_ = M8((r12)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && b_ != 0; M8((r12)) = (u8)(r_); }
  if (!zf) goto L_180394cad;
L_18039457e:;
  M8((r15)) = (u8)((u8)0x9u);
  goto L_180394cad;
L_180394587:;
  M8((r15)) = (u8)((u8)0x5u);
  rax = (r14 + 0x16e);
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rsi + rax * 8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  _mm_store_ss(MF((rsi + rax * 8)), xmm0);
  rax = r14;
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rsi + rax * 8 + 0x16e8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  M32((rsi + rax * 8 + 0x16e4)) = (u32)((u32)0x40c00000u);
  _mm_store_ss(MF((rsi + rax * 8 + 0x16e8)), xmm0);
  M8((r12)) = (u8)((u8)0x1eu);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803945f2;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rbx);
L_1803945f2:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039460d;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x18a8)) = (u64)(rbx);
L_18039460d:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rax = r14;
  M64((rsp + 0x28)) = (u64)(rbx);
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = (rsi + 0x1290);
  rcx = rcx + rax;
  M64((rsp + 0x20)) = (u64)(rcx);
  rdx = (u32)((r9 + 0x7));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((r9 + 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rax);
L_18039464a:;
  r8 = (r14 + 0x16e);
  rax = r14;
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rdx = (rsi + 0x1290);
  r8 = r8 + r8;
  rdx = rdx + rax;
  rcx = r14;
  rcx = rcx + rcx;
  xmm0 = _mm_load_ss(MF((rsi + r8 * 8)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rdx))));
  _mm_store_ss(MF((rdx)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + rcx * 8 + 0x16e4)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + rsi + 0x1294))));
  _mm_store_ss(MF((rax + rsi + 0x1294)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + rcx * 8 + 0x16e8)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + rsi + 0x1298))));
  _mm_store_ss(MF((rax + rsi + 0x1298)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + r8 * 8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));
  xmm1 = _mm_load_ss(MF((rsi + rcx * 8 + 0x16e4)));
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));
  _mm_store_ss(MF((rsi + r8 * 8)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + rcx * 8 + 0x16e8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));
  _mm_store_ss(MF((rsi + rcx * 8 + 0x16e4)), xmm1);
  _mm_store_ss(MF((rsi + rcx * 8 + 0x16e8)), xmm0);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394709;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180394709:;
  rcx = (u32)(M8((r12)));
  rax = (u32)((rcx - F6LN30End()));
  M8((r12)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_180394cad;
  M8((r15)) = (u8)((u8)rbx);
  goto L_180394cad;
L_180394725:;
  M8((r15)) = (u8)((u8)0x7u);
  M8((r12)) = (u8)((u8)0x2u);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394749;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rbx);
L_180394749:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394764;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x18a8)) = (u64)(rbx);
L_180394764:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rax = r14;
  M64((rsp + 0x28)) = (u64)(rbx);
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = (rsi + 0x1290);
  rcx = rcx + rax;
  M64((rsp + 0x20)) = (u64)(rcx);
  rdx = (u32)((r9 + 0x7));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((r9 + 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rax);
L_1803947a1:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rdx = (rsi + 0x1260);
  rbx = r14;
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 a_ = rbx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rcx = (rbp - 0x80);
  rdx = rdx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  M64((rbp - 0x50)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x40);
  M32((rbp - 0x48)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x16e);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rsp + 0x40);
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rdi = (rsi + 0x1290);
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rdi = rdi + rbx;
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((rbx + rsi + 0x1294))));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rdi))));
  _mm_store_ss(MF((rbx + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((rdi)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rbx + rsi + 0x1298))));
  _mm_store_ss(MF((rbx + rsi + 0x1298)), xmm0);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039485e;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18039485e:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394873;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180394873:;
  rcx = (u32)(M8((r12)));
  rax = (u32)((rcx - F6LN30End()));
  M8((r12)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_180394cad;
  M8((r15)) = (u8)((u8)0x8u);
  rcx = (rbp - 0x80);
  M8((r12)) = (u8)((u8)0xc8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rsi + r14 * 8 + 0x11cc)));
  rcx = (rbp);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M8((rbp - 0x31)) = (u8)((u8)0xffu);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rsi + r14 * 8 + 0x11ca)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rsi + r14 * 8 + 0x11c8)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x5e));
  rcx = (u32)((rdx - 0x57));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180394cad;
L_180394921:;
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394944;
  rax = r14;
  rdx = (rsi + 0x1290);
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180394944:;
  rax = (u32)((s32)(s16)M16((rsi + r14 * 8 + 0x11ca)));
  rcx = r14;
  { u64 a_ = rcx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_load_ss(MF((rcx + rsi + 0x1294)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, F6A(_mm_load_ss(MF((u64)ext::DAT_18067292c))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rcx + rsi + 0x1294)), xmm0);
  rcx = (u32)(M8((r12)));
  rax = (u32)((rcx - F6LN30End()));
  M8((r12)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_180394cad;
  M8((r15)) = (u8)((u8)rbx);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394cad;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rbx);
  goto L_180394cad;
L_1803949b8:;
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803949d3;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rbx);
L_1803949d3:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803949ee;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x18a8)) = (u64)(rbx);
L_1803949ee:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rdi = r14;
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  { u64 a_ = rdi; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rbx = (rsi + 0x1290);
  rbx = rbx + rdi;
  M8((r15)) = (u8)((u8)0xau);
  rdx = (u32)((r9 + 0x7));
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = (u32)((r9 + 0x5f));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  rcx = (u32)((u32)r13);
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rax);
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (u32)((r9 + 0x7));
  r8 = (u32)((r9 + 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (rsi + 0x1260);
  rcx = rcx + rdi;
  M64((rsi + r14 * 8 + 0x18a8)) = (u64)(rax);
  r8 = rcx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = rcx;
  M8((r12)) = (u8)((u8)0x3cu);
  r9 = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + r14 * 4 + 0x1938)) = (u32)((u32)0x41000000u);
L_180394a9d:;
  xmm0 = _mm_load_ss(MF((rsi + r14 * 4 + 0x1938)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c7c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + r14 * 4 + 0x1938)), xmm0);
  if ((cf | zf)) goto L_180394acf;
  xmm0 = xmm1;
L_180394acf:;
  _mm_store_ss(MF((rsi + r14 * 4 + 0x1938)), xmm0);
  rbx = (rsi + 0x1260);
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180672928))));
  r9 = (rsp + 0x50);
  rdi = r14;
  { u64 a_ = rdi; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rbx = rbx + rdi;
  M64((rsp + 0x60)) = (u64)(rdi);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  r8 = rbx;
  rdx = rbx;
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  M64((rbp - 0x50)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x40);
  M32((rbp - 0x48)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x16e);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rsp + 0x40);
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x60));
  rdi = rdi + (u64)0x1290ull;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rdi = rdi + rsi;
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((rax + rsi + 0x1294))));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rdi))));
  _mm_store_ss(MF((rax + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((rdi)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + rsi + 0x1298))));
  _mm_store_ss(MF((rax + rsi + 0x1298)), xmm0);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394bbe;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180394bbe:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394bd3;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180394bd3:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rbx = (u32)((u32)0x2u);
  rcx = M64((rsp + 0x70));
  r9 = (u32)((u32)0x8400u);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rdx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394c6c;
  M64((rsi + r14 * 8 + 0x1138)) = (u64)((u64)0x0ull);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u8 a_ = (u8)rbx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18039450d;
L_180394c2b:;
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x4u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180394cad;
L_180394c6c:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi)))));
  rcx = M64((rsp + 0x60));
  M16((rsi + r14 * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rcx + rsi + 0x1294)))));
  M16((rsi + r14 * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rcx + rsi + 0x1298)))));
  M16((rsi + r14 * 8 + 0x11cc)) = (u16)((u16)rax);
  { u8 a_ = M8((r12)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && b_ != 0; M8((r12)) = (u8)(r_); }
  if (!zf) goto L_180394cad;
L_180394ca9:;
  M8((r15)) = (u8)((u8)0x0u);
L_180394cad:;
  rdi = M64((rsp + 0x150));
  r13 = M64((rsp + 0x148));
L_180394cbd:;
  rcx = M64((rbp + 0x20));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x130)));
  rsp = rsp + (u64)0x158ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180393fb0)

// FUNCTION: MAIN 0x180394d50
extern "C" __declspec(safebuffers) void FUN_180394d50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x18);
  rsp = rsp - (u64)0x118ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp)) = (u64)(rax);
  r12 = r9;
  r13 = (u32)((u8)rdx);
  r14 = r8;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r13);
  M64((rsp + 0x60)) = (u64)(rax);
  rcx = rdi;
  rbx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1806ad530));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  rcx = rdi;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806ad540));
  r15 = (u32)((u32)r13);
  _mm_storeu_ps(MF((rbp - 0x80)), xmm1);
  xmm1 = xmm0;
  _mm_storeu_ps(MF((rbp - 0x70)), xmm0);
  _mm_storeu_ps(MF((rbp - 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + r13 * 4 + 0x70)));
  M32((rbp - 0x10)) = (u32)((u32)0x0u);
  M32((rbp - 0xc)) = (u32)((u32)0x1010000u);
  M32((rbp - 0x8)) = (u32)((u32)0x3030202u);
  M32((rbp - 0x4)) = (u32)((u32)0x5050404u);
  rdx = (u32)(M8((rbp + r13 - 0x10)));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + r13 * 8 + 0x1138));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394e5b;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394e5b;
  M64((rdi + r13 * 8 + 0x1138)) = (u64)(r8);
L_180394e5b:;
  rax = (u32)(M8((r14)));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803952e5;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x395308 + ((u64)ext::DAT_180395308 - (u64)&__ImageBase - 0x395308))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x394e7b: goto L_180394e7b; case 0x394e9d: goto L_180394e9d; case 0x394ef4: goto L_180394ef4; case 0x394f78: goto L_180394f78; case 0x395171: goto L_180395171; case 0x3951c5: goto L_1803951c5; case 0x39523d: goto L_18039523d; case 0x395257: goto L_180395257; case 0x3952d2: goto L_1803952d2; default: LIFT_TRAP(); return; }
L_180394e7b:;
  M8((r14)) = (u8)((u8)0x1u);
  rdx = (u32)((rbx + 0x40));
  M64((rdi + r15 * 8 + 0x1138)) = (u64)(r8);
  rcx = rdi;
  r8 = (u32)((u32)0x2u);
  M8((r12)) = (u8)((u8)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180394e9d:;
  rcx = M64((rsi + 0xa8));
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rdi + r15 * 8 + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsp + 0x50)))));
  M16((rdi + r15 * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsp + 0x54)))));
  M16((rdi + r15 * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsp + 0x58)))));
  M16((rdi + r15 * 8 + 0x11cc)) = (u16)((u16)rax);
  if (zf) goto L_1803952e5;
  M8((r14)) = (u8)((u8)0x2u);
  goto L_1803952e5;
L_180394ef4:;
  rcx = (rsp + 0x70);
  M8((r14)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x58u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rax = (u32)((rbx + 0x40));
  M8((rbp - 0x44)) = (u8)((u8)r13);
  r9 = (rsp + 0x70);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r8 = rdi;
  rcx = (u32)((rdx - 0x51));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r12)) = (u8)((u8)0x1eu);
  rcx = M64((rdi + r15 * 8 + 0x1138));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180394f78;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (rsi + 0x50);
  r8 = rcx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = rcx;
  r9 = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180394f78:;
  rcx = M64((rdi + r15 * 8 + 0x1138));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395168;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395168;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rdi + r15 * 8 + 0x1138));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = F6K(_mm_load_ss(MF((u64)ext::DAT_180672928)));
  r9 = (rsp + 0x50);
  r8 = (rsi + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (rsi + 0x50);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x50);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  M64((rbp - 0x60)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x40);
  M32((rbp - 0x58)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0xc0);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = (rsp + 0x40);
  if (F6LStep() == 1.0f) { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; } else F6LVecAdd(rcx, rdx);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rbx = (u32)((u32)0x2u);
  rdx = M64((rsi + 0xa8));
  r13 = (u32)((u32)0x1u);
  rcx = M64((rsp + 0x60));
  r9 = (u32)((u32)0x8400u);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395114;
  M64((rdi + r15 * 8 + 0x1138)) = (u64)((u64)0x0ull);
  { u8 a_ = (u8)rbx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803950e9;
  M8((r14)) = (u8)((u8)0x6u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x4u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803952e5;
L_1803950e9:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r13; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r13 = (u32)(r_); }
  { u32 a_ = (u32)r13; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r13 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r13);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14)) = (u8)((u8)0x4u);
  goto L_1803952e5;
L_180395114:;
  { u64 a_ = M64((rdi + r15 * 8 + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = M64((rsi + 0xa8));
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rax)))));
  M16((rdi + r15 * 8 + 0x11c8)) = (u16)((u16)rcx);
  rax = M64((rsi + 0xa8));
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rax + 0x4)))));
  M16((rdi + r15 * 8 + 0x11ca)) = (u16)((u16)rcx);
  rax = M64((rsi + 0xa8));
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rax + 0x8)))));
  M16((rdi + r15 * 8 + 0x11cc)) = (u16)((u16)rcx);
  if (zf) goto L_180395168;
  { u8 a_ = M8((r12)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && b_ != 0; M8((r12)) = (u8)(r_); }
  if (!zf) goto L_1803952e5;
L_180395168:;
  M8((r14)) = (u8)((u8)0x0u);
  goto L_1803952e5;
L_180395171:;
  M8((r14)) = (u8)((u8)0x5u);
  rdx = (u32)((rbx + 0x40));
  xmm0 = _mm_load_ss(MF((rsi + 0xc0)));
  r8 = (u32)((u32)0x2u);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  rcx = rdi;
  M32((rsi + 0xc4)) = (u32)((u32)0x40c00000u);
  _mm_store_ss(MF((rsi + 0xc0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xc8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  _mm_store_ss(MF((rsi + 0xc8)), xmm0);
  M8((r12)) = (u8)((u8)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803951c5:;
  rcx = M64((rsi + 0xa8));
  rdx = (rsi + 0xc0);
  if (F6LStep() == 1.0f) { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; } else F6LVecAdd(rcx, rdx);
  xmm0 = _mm_load_ss(MF((rsi + 0xc4)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));
  xmm1 = _mm_load_ss(MF((rsi + 0xc0)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));
  _mm_store_ss(MF((rsi + 0xc4)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xc8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));
  _mm_store_ss(MF((rsi + 0xc0)), xmm1);
  _mm_store_ss(MF((rsi + 0xc8)), xmm0);
  rcx = (u32)(M8((r12)));
  rax = (u32)((rcx - F6LN30End()));
  M8((r12)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_1803952e5;
  M8((r14)) = (u8)((u8)rcx);
  goto L_1803952e5;
L_18039523d:;
  M8((r14)) = (u8)((u8)0x7u);
  rdx = (u32)((rbx + 0x40));
  r8 = (u32)((u32)0x2u);
  M8((r12)) = (u8)((u8)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180395257:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rdx = (rsi + 0x50);
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  M64((rbp - 0x60)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x40);
  M32((rbp - 0x58)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0xc0);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = (rsp + 0x40);
  if (F6LStep() == 1.0f) { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; } else F6LVecAdd(rcx, rdx);
  rcx = (u32)(M8((r12)));
  rax = (u32)((rcx - F6LN30End()));
  M8((r12)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_1803952e5;
  M8((r14)) = (u8)((u8)0x8u);
  M8((r12)) = (u8)((u8)0x5u);
  goto L_1803952e5;
L_1803952d2:;
  rcx = (u32)(M8((r12)));
  rax = (u32)((rcx - F6LN30End()));
  M8((r12)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_1803952e5;
  M8((r14)) = (u8)((u8)r8);
L_1803952e5:;
  rcx = M64((rbp));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x118ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180394d50)

// FUNCTION: MAIN 0x180395330
extern "C" __declspec(safebuffers) void FUN_180395330_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x20);
  rsp = rsp - (u64)0x120ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp)) = (u64)(rax);
  r15 = r9;
  rbx = (u32)((u8)rdx);
  rsi = r8;
  r14 = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbx);
  M64((rsp + 0x40)) = (u64)(rax);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1806ad530));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  rcx = r14;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806ad540));
  r12 = (u32)((u32)rbx);
  _mm_storeu_ps(MF((rbp - 0x80)), xmm1);
  xmm1 = xmm0;
  _mm_storeu_ps(MF((rbp - 0x70)), xmm0);
  _mm_storeu_ps(MF((rbp - 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + rbx * 4 + 0x70)));
  M32((rbp - 0x10)) = (u32)((u32)0x0u);
  M32((rbp - 0xc)) = (u32)((u32)0x6010000u);
  M32((rbp - 0x8)) = (u32)((u32)0xa030802u);
  M32((rbp - 0x4)) = (u32)((u32)0xe050c04u);
  rdx = (u32)(M8((rbp + rbx - 0x10)));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + rbx * 8 + 0x1138));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395432;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395432;
  M64((r14 + rbx * 8 + 0x1138)) = (u64)(r8);
L_180395432:;
  rax = (u32)(M8((rsi)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18039580b;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x118)) = (u64)(r13);
  rcx = (u32)(M32((rdx + rax * 4 + 0x39582c + ((u64)ext::DAT_18039582c - (u64)&__ImageBase - 0x39582c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x395459: goto L_180395459; case 0x395468: goto L_180395468; case 0x39557b: goto L_18039557b; case 0x3955b5: goto L_1803955b5; case 0x395755: goto L_180395755; case 0x395796: goto L_180395796; default: LIFT_TRAP(); return; }
L_180395459:;
  M8((rsi)) = (u8)((u8)0x1u);
  M64((r14 + r12 * 8 + 0x1138)) = (u64)(r8);
  M8((r15)) = (u8)((u8)0x1eu);
L_180395468:;
  xmm0 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  r9 = (rsp + 0x60);
  r8 = (rdi + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r15)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803954f8;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rbx = (u32)((u32)0x2u);
  rdx = M64((rdi + 0xa8));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M64((rsp + 0x38)) = (u64)(r15);
  r9 = (u32)((u32)0x8400u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rbx = (u32)((u32)0x1u);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rbx = M64((rsp + 0x40));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395502;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395502;
  M64((r14 + r12 * 8 + 0x1138)) = (u64)(r15);
  rbx = (u32)((r15 + 0x3));
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  goto L_180395733;
L_1803954f8:;
  rbx = M64((rsp + 0x40));
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());
  M8((r15)) = (u8)((u8)rax);
L_180395502:;
  rdx = (rdi + 0x50);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  M64((rbp - 0x60)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x50);
  M32((rbp - 0x58)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  if (F6LStep() == 1.0f) { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; } else F6LVecAdd(rcx, rdx);
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  rax = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180395564;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_180395564:;
  { u64 a_ = M64((r14 + r12 * 8 + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180395803;
  M8((rsi)) = (u8)((u8)0x2u);
  goto L_180395803;
L_18039557b:;
  rcx = (rsp + 0x70);
  M8((rsi)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x58u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x70);
  M8((rbp - 0x44)) = (u8)((u8)rbx);
  r8 = r14;
  M32((rsp + 0x20)) = (u32)((u32)0x40u);
  rcx = (u32)((rdx - 0x51));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r15)) = (u8)((u8)0x1eu);
L_1803955b5:;
  rcx = M64((r14 + r12 * 8 + 0x1138));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395800;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395800;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((r14 + r12 * 8 + 0x1138));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c38)));
  r9 = (rsp + 0x60);
  r8 = (rdi + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (rdi + 0x50);
  rcx = (rdi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rbx = (u32)((u32)0x2u);
  rdx = M64((rdi + 0xa8));
  r9 = (u32)((u32)0x8400u);
  rcx = M64((rsp + 0x40));
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803956c4;
  M64((r14 + r12 * 8 + 0x1138)) = (u64)((u64)0x0ull);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u8 a_ = (u8)rbx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18039572e;
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x4u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803956c4:;
  rdx = (rdi + 0x50);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  M64((rbp - 0x60)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x50);
  M32((rbp - 0x58)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0xc0);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  if (F6LStep() == 1.0f) { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; } else F6LVecAdd(rcx, rdx);
  { u64 a_ = M64((r14 + r12 * 8 + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180395800;
  { u8 a_ = M8((r15)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && b_ != 0; M8((r15)) = (u8)(r_); }
  goto L_1803957fe;
L_18039572e:;
  rbx = (u32)((u32)0x1u);
L_180395733:;
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi)) = (u8)((u8)0x4u);
  goto L_180395803;
L_180395755:;
  M8((rsi)) = (u8)((u8)0x5u);
  xmm0 = _mm_load_ss(MF((rdi + 0xc0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  M32((rdi + 0xc4)) = (u32)((u32)0x40c00000u);
  _mm_store_ss(MF((rdi + 0xc0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xc8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  _mm_store_ss(MF((rdi + 0xc8)), xmm0);
  M8((r15)) = (u8)((u8)0x1eu);
L_180395796:;
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0xc0);
  if (F6LStep() == 1.0f) { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; } else F6LVecAdd(rcx, rdx);
  xmm0 = _mm_load_ss(MF((rdi + 0xc4)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));
  xmm1 = _mm_load_ss(MF((rdi + 0xc0)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));
  _mm_store_ss(MF((rdi + 0xc4)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xc8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));
  _mm_store_ss(MF((rdi + 0xc0)), xmm1);
  _mm_store_ss(MF((rdi + 0xc8)), xmm0);
  rcx = (u32)(M8((r15)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  rax = (u32)((rcx - F6LN30End()));
  M8((r15)) = (u8)((u8)rax);
L_1803957fe:;
  if (!zf) goto L_180395803;
L_180395800:;
  M8((rsi)) = (u8)((u8)0x0u);
L_180395803:;
  r13 = M64((rsp + 0x118));
L_18039580b:;
  rcx = M64((rbp));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x120ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180395330)

// FUNCTION: MAIN 0x1803958c0
extern "C" __declspec(safebuffers) void FUN_1803958c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[832];
  u64 rsp = (u64)frame + 584;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0xf8);
  rsp = rsp - (u64)0x1b8ull;
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x80)) = (u64)(rax);
  M64((rsp + 0x48)) = (u64)(r9);
  r13 = r8;
  rbx = (u32)((u8)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  r14 = rax;
  M64((rsp + 0x70)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x78)) = (u32)((u32)0x4030201u);
  rcx = rdi;
  M16((rbp + 0x7c)) = (u16)((u16)0x605u);
  rsi = (u32)((u32)rbx);
  rax = (u32)(M8((rbp + rbx + 0x78)));
  rdx = (u32)((u32)rax);
  M32((rbp - 0x80)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806ad520));
  rbx = rax;
  _mm_storeu_ps(MF((rbp + 0x60)), xmm0);
  M32((rbp + 0x70)) = (u32)((u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s16)(u16)rax;
  rax = (u32)(M32((rbp + rcx * 4 + 0x60)));
  rcx = (rsp + 0x60);
  M32((rsp + 0x40)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x100));
  r8 = (rbx + 0x10);
  rdx = rdx + (u64)0x50ull;
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)rsi);
  r12 = (rdi + 0x1290);
  { u64 a_ = r15; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); r15 = r_; }
  rdx = (rbp + 0x10);
  r12 = r12 + r15;
  rcx = (rsp + 0x60);
  r8 = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + rsi * 8 + 0x1138));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm7 = xmm0;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395a0a;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395a0a;
  M64((rdi + rsi * 8 + 0x1138)) = (u64)(rbx);
L_180395a0a:;
  rcx = M64((rdi + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395a41;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180395a41;
  rax = M64((rdi + 0x1818));
  { u16 a_ = M16((rax + 0x268)), b_ = (u16)0x7u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180395a41;
  { u16 a_ = M16((rax + 0x26a)), b_ = (u16)0x5fu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180395a41;
  M64((rdi + 0x1818)) = (u64)(rbx);
L_180395a41:;
  rcx = M64((rdi + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395a78;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180395a78;
  rax = M64((rdi + 0x18a8));
  { u16 a_ = M16((rax + 0x268)), b_ = (u16)0x7u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180395a78;
  { u16 a_ = M16((rax + 0x26a)), b_ = (u16)0x5fu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180395a78;
  M64((rdi + 0x18a8)) = (u64)(rbx);
L_180395a78:;
  rax = (u32)(M8((r13)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180395ab4;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180395a95;
  M8((r13)) = (u8)((u8)0x9u);
L_180395a95:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395aa6;
  M8((r13)) = (u8)((u8)rbx);
L_180395aa6:;
  { u8 a_ = M8((r14 + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395ab4;
  M8((r13)) = (u8)((u8)rbx);
L_180395ab4:;
  rax = (u32)(M8((r13)));
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180395e14;
  rdx = ((u64)&__ImageBase);
  r14 = (u32)((u32)0x1u);
  rcx = (u32)(M32((rdx + rax * 4 + 0x396b9c + ((u64)ext::DAT_180396b9c - (u64)&__ImageBase - 0x396b9c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x395adb: goto L_180395adb; case 0x395b3d: goto L_180395b3d; case 0x395e14: goto L_180395e14; case 0x395e9c: goto L_180395e9c; case 0x395f5f: goto L_180395f5f; case 0x396255: goto L_180396255; case 0x396316: goto L_180396316; case 0x3963eb: goto L_1803963eb; case 0x39642e: goto L_18039642e; case 0x3965ad: goto L_1803965ad; case 0x39669f: goto L_18039669f; case 0x396777: goto L_180396777; case 0x3968df: goto L_1803968df; case 0x396a44: goto L_180396a44; default: LIFT_TRAP(); return; }
L_180395adb:;
  rdx = M64((rsp + 0x48));
  M8((r13)) = (u8)((u8)r14);
  M64((rdi + rsi * 8 + 0x1138)) = (u64)(rbx);
  M8((rdx)) = (u8)((u8)0x1eu);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395b0a;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rbx);
L_180395b0a:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395b25;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)(rbx);
L_180395b25:;
  rbx = (u32)(M8((rbp + rsi + 0x78)));
  rcx = rdi;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffefu);
  goto L_180395b42;
L_180395b3d:;
  rbx = (u32)(M8((rbp + rsi + 0x78)));
L_180395b42:;
  M8((rdi + 0x1110)) = (u8)(M8((rdi + 0x1110)) + 1);
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  xmm0 = _mm_load_ss(MF((rsp + 0x68)));
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  xmm2 = _mm_load_ss(MF((rsp + 0x60)));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r14, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180395b82;
  _mm_store_ss(MF((r12)), xmm2);
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm1);
  _mm_store_ss(MF((r15 + rdi + 0x1298)), xmm0);
L_180395b82:;
  { u64 a_ = M64((rdi + rsi * 8 + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)_mm_cvttss_si32(xmm2));
  M16((rdi + rsi * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  M16((rdi + rsi * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + rsi * 8 + 0x11cc)) = (u16)((u16)rax);
  if (zf) goto L_180395bc7;
  rdx = (u32)((u32)rbx);
  M8((r13)) = (u8)((u8)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
L_180395bc7:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r14, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395d1d;
  { u64 a_ = M64((rdi + rsi * 8 + 0x18a8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180395c16;
  r8 = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)r14);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  M64((rsp + 0x20)) = (u64)(r12);
  rdx = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)(rax);
L_180395c16:;
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  rbx = (rdi + 0x1260);
  rbx = rbx + r15;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = rbx;
  r9 = (rsp + 0x60);
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  rdx = rbx;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rcx = (rbp - 0x70);
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  M64((rbp - 0x40)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x50);
  M32((rbp - 0x38)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x16e);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rsp + 0x50);
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r12))));
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((r15 + rdi + 0x1294))));
  rax = M64((rsp + 0x70));
  _mm_store_ss(MF((r12)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r15 + rdi + 0x1298))));
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm1);
  _mm_store_ss(MF((r15 + rdi + 0x1298)), xmm0);
  xmm2 = _mm_load_ss(MF((rax + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180395d06;
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm2);
L_180395d06:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395d4d;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180395d4d;
L_180395d1d:;
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffefu);
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395d4d;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)((u64)0x0ull);
L_180395d4d:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rbx = (u32)((u32)0x2u);
  rcx = M64((rsp + 0x70));
  r9 = (u32)((u32)0x400u);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rdx = r12;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395e14;
  { u8 a_ = (u8)rbx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180395e67;
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (u32)((rbx + 0x2));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xc8u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1138)) = (u64)((u64)0x0ull);
  M8((r13)) = (u8)((u8)0x6u);
L_180395dd2:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u32 a_ = (u32)r14; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
L_180395e0a:;
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180395e14:;
  rdx = (u32)(M32((rbp - 0x80)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1260);
  rdx = rdx + r15;
  rcx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180395e33:;
  rcx = M64((rbp + 0x80));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x1a0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x190)));
  rsp = rsp + (u64)0x1b8ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180395e67:;
  M64((rdi + rsi * 8 + 0x1138)) = (u64)((u64)0x0ull);
L_180395e73:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u32 a_ = (u32)r14; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r13)) = (u8)((u8)0x4u);
  goto L_180395e33;
L_180395e9c:;
  r8 = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x28)) = (u64)(rbx);
  M8((r13)) = (u8)((u8)0x3u);
  rdx = (u32)((r9 + 0x28));
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)r14);
  M64((rsp + 0x28)) = (u64)(rbx);
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rax);
  rdx = (u32)((r9 + 0x28));
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x48));
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)(rax);
  M8((rbx)) = (u8)((u8)0x1eu);
  rcx = M64((rdi + rsi * 8 + 0x1138));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395f52;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (rdi + 0x1260);
  rcx = rcx + r15;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = rcx;
  r9 = (rsp + 0x60);
  rdx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180395f52:;
  M32((rdi + rsi * 4 + 0x1938)) = (u32)((u32)0x40800000u);
  goto L_180395f64;
L_180395f5f:;
  rbx = M64((rsp + 0x48));
L_180395f64:;
  rcx = M64((rdi + rsi * 8 + 0x1138));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180395fd2;
L_180395f71:;
  M8((r13)) = (u8)((u8)0x8u);
  M8((rbx)) = (u8)((u8)0x3cu);
L_180395f79:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r15 + rdi + 0x1294)))));
  rcx = M64((rdi + rsi * 8 + 0x1818));
  M16((rdi + rsi * 8 + 0x11ca)) = (u16)((u16)rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395faa;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1818)) = (u64)((u64)0x0ull);
L_180395faa:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395e33;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)((u64)0x0ull);
  goto L_180395e33;
L_180395fd2:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395f71;
  xmm0 = _mm_load_ss(MF((rdi + rsi * 4 + 0x1938)));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c7c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + rsi * 4 + 0x1938)), xmm0);
  if ((cf | zf)) goto L_180396012;
  M32((rdi + rsi * 4 + 0x1938)) = (u32)((u32)0x41200000u);
L_180396012:;
  rcx = M64((rdi + rsi * 8 + 0x1138));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + rsi * 4 + 0x1938)));
  rbx = (rdi + 0x1260);
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180672928))));
  r9 = (rsp + 0x60);
  rbx = rbx + r15;
  r8 = rbx;
  rdx = rbx;
  rcx = rbx;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  M64((rbp - 0x40)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x50);
  M32((rbp - 0x38)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x16e);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rsp + 0x50);
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r12))));
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((r15 + rdi + 0x1294))));
  _mm_store_ss(MF((r12)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r15 + rdi + 0x1298))));
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm1);
  _mm_store_ss(MF((r15 + rdi + 0x1298)), xmm0);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039610e;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18039610e:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180396123;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180396123:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rbx = (u32)((u32)0x2u);
  rcx = M64((rsp + 0x70));
  r9 = (u32)((u32)0x400u);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rdx = r12;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x28u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803961eb;
  { u8 a_ = (u8)rbx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180395e67;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r12 = (u32)((u32)0x4u);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0xc8u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1138)) = (u64)(r14);
  M8((r13)) = (u8)((u8)0x6u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r12; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r12 = (u32)(r_); }
  { u32 a_ = (u32)r12; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r12 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r12);
  goto L_180395e0a;
L_1803961eb:;
  { u64 a_ = M64((rdi + rsi * 8 + 0x1138)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r12)))));
  M16((rdi + rsi * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r15 + rdi + 0x1294)))));
  M16((rdi + rsi * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r15 + rdi + 0x1298)))));
  M16((rdi + rsi * 8 + 0x11cc)) = (u16)((u16)rax);
  if (!zf) goto L_18039623a;
  rdx = M64((rsp + 0x48));
  M8((r13)) = (u8)((u8)0x8u);
  M8((rdx)) = (u8)((u8)0x3cu);
  goto L_180395f79;
L_18039623a:;
  rcx = M64((rsp + 0x48));
  { u8 a_ = M8((rcx)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && b_ != 0; M8((rcx)) = (u8)(r_); }
  if (!zf) goto L_180395e14;
  M8((r13)) = (u8)((u8)0x8u);
  M8((rcx)) = (u8)((u8)0x3cu);
  goto L_180395f79;
L_180396255:;
  rbx = M64((rsp + 0x48));
  rax = (rsi + 0x16e);
  M8((r13)) = (u8)((u8)0x5u);
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rdi + rax * 8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  _mm_store_ss(MF((rdi + rax * 8)), xmm0);
  rax = rsi;
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rdi + rax * 8 + 0x16e8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  M32((rdi + rax * 8 + 0x16e4)) = (u32)((u32)0x40c00000u);
  _mm_store_ss(MF((rdi + rax * 8 + 0x16e8)), xmm0);
  M8((rbx)) = (u8)((u8)0x1eu);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803962c9;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(r14);
  goto L_1803962cc;
L_1803962c9:;
  r14 = (u32)((u32)r14 ^ (u32)r14);
L_1803962cc:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803962e7;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)(r14);
L_1803962e7:;
  r8 = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x28)) = (u64)(r14);
  M64((rsp + 0x20)) = (u64)(r12);
  rdx = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rax);
  goto L_18039631b;
L_180396316:;
  rbx = M64((rsp + 0x48));
L_18039631b:;
  xmm0 = _mm_load_ss(MF((r12)));
  rcx = (rsi + 0x16e);
  rcx = rcx + rcx;
  rax = rsi;
  rax = rax + rax;
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + rcx * 8)))));
  _mm_store_ss(MF((r12)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + rax * 8 + 0x16e4)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r15 + rdi + 0x1294))));
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + rax * 8 + 0x16e8)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r15 + rdi + 0x1298))));
  _mm_store_ss(MF((r15 + rdi + 0x1298)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + rcx * 8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));
  xmm1 = _mm_load_ss(MF((rdi + rax * 8 + 0x16e4)));
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));
  _mm_store_ss(MF((rdi + rcx * 8)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + rax * 8 + 0x16e8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));
  _mm_store_ss(MF((rdi + rax * 8 + 0x16e4)), xmm1);
  _mm_store_ss(MF((rdi + rax * 8 + 0x16e8)), xmm0);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803963d1;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803963d1:;
  rcx = (u32)(M8((rbx)));
  rax = (u32)((rcx - F6LN30End()));
  M8((rbx)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_180395e14;
L_1803963e1:;
  M8((r13)) = (u8)((u8)0x0u);
  goto L_180395e33;
L_1803963eb:;
  rdx = M64((rsp + 0x48));
  M8((r13)) = (u8)((u8)0x7u);
  M8((rdx)) = (u8)((u8)0x2u);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180396413;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rbx);
L_180396413:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039642e;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)(rbx);
L_18039642e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rdx = (rdi + 0x1260);
  rdx = rdx + r15;
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  M64((rbp - 0x40)) = (u64)(rbx);
  rcx = (rsp + 0x50);
  M32((rbp - 0x38)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x16e);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rsp + 0x50);
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r12))));
  rdx = M64((rsp + 0x48));
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((r15 + rdi + 0x1294))));
  _mm_store_ss(MF((r12)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r15 + rdi + 0x1298))));
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm1);
  _mm_store_ss(MF((r15 + rdi + 0x1298)), xmm0);
  rcx = (u32)(M8((rdx)));
  rax = (u32)((rcx - F6LN30End()));
  M8((rdx)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_180395e14;
  M8((r13)) = (u8)((u8)0x8u);
  rcx = (rbp - 0x70);
  M8((rdx)) = (u8)((u8)0x3cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi + rsi * 8 + 0x11cc)));
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  M8((rbp - 0x21)) = (u8)((u8)0xffu);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rsi * 8 + 0x11ca)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rsi * 8 + 0x11c8)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r12;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x70);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x5e));
  rcx = (u32)((rdx - 0x57));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180396589;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rbx);
L_180396589:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395e33;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)(rbx);
  goto L_180395e33;
L_1803965ad:;
  rax = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803965eb;
  r8 = (u32)(M32((rsp + 0x40)));
  rdx = (u32)((rax + 0x28));
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rbx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803965f6;
L_1803965eb:;
  rdx = r12;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803965f6:;
  rax = (u32)((s32)(s16)M16((rdi + rsi * 8 + 0x11ca)));
  xmm1 = _mm_load_ss(MF((r15 + rdi + 0x1294)));
  rdx = M64((rsp + 0x48));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, F6A(_mm_load_ss(MF((u64)ext::DAT_18067292c))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm0);
  rcx = (u32)(M8((rdx)));
  rax = (u32)((rcx - F6LN30End()));
  M8((rdx)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_180396663;
  M8((r13)) = (u8)((u8)0x9u);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180395e33;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rbx);
  goto L_180395e33;
L_180396663:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675adc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180395e14;
  M8((r13)) = (u8)((u8)rbx);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u32 a_ = (u32)r14; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180395e33;
L_18039669f:;
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803966ba;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rbx);
L_1803966ba:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803966d5;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)(rbx);
L_1803966d5:;
  r8 = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x28)) = (u64)(rbx);
  M8((r13)) = (u8)((u8)0xau);
  rdx = (u32)((r9 + 0x28));
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  rcx = (rdi + 0x1260);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679928)));
  r14 = M64((rsp + 0x48));
  r9 = (rsp + 0x60);
  rcx = rcx + r15;
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rax);
  r8 = rcx;
  rdx = rcx;
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  M8((r14)) = (u8)((u8)0x3cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rdi + rsi * 4 + 0x1938)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18039677c;
L_180396777:;
  r14 = M64((rsp + 0x48));
L_18039677c:;
  xmm0 = _mm_load_ss(MF((rdi + rsi * 4 + 0x1938)));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e04))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + rsi * 4 + 0x1938)), xmm0);
  if ((cf | zf)) goto L_1803967ad;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
L_1803967ad:;
  _mm_store_ss(MF((rdi + rsi * 4 + 0x1938)), xmm0);
  rbx = (rdi + 0x1260);
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180672928))));
  r9 = (rsp + 0x60);
  rbx = rbx + r15;
  r8 = rbx;
  rdx = rbx;
  rcx = rbx;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  M64((rbp - 0x40)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x50);
  M32((rbp - 0x38)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x16e);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rsp + 0x50);
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r12))));
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((r15 + rdi + 0x1294))));
  _mm_store_ss(MF((r12)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r15 + rdi + 0x1298))));
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm1);
  _mm_store_ss(MF((r15 + rdi + 0x1298)), xmm0);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180396888;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180396888:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r12)))));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M16((rdi + rsi * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r15 + rdi + 0x1294)))));
  M16((rdi + rsi * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r15 + rdi + 0x1298)))));
  M16((rdi + rsi * 8 + 0x11cc)) = (u16)((u16)rax);
  if (!(cf | zf)) goto L_1803963e1;
  { u8 a_ = M8((r14)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && b_ != 0; M8((r14)) = (u8)(r_); }
  if (!zf) goto L_180395e14;
  M8((r13)) = (u8)((u8)0x0u);
  goto L_180395e33;
L_1803968df:;
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  xmm2 = _mm_load_ss(MF((rsp + 0x68)));
  rdx = (u32)(M8((rbp + rsi + 0x78)));
  _mm_store_ss(MF((r12)), xmm0);
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm1);
  _mm_store_ss(MF((r15 + rdi + 0x1298)), xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rdi + rsi * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  M16((rdi + rsi * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm2));
  M16((rdi + rsi * 8 + 0x11cc)) = (u16)((u16)rax);
  M8((r13)) = (u8)((u8)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsp + 0x48));
  rbx = (rsi + 0x16e);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  rax = rsi;
  rax = rax + rax;
  M32((rbx)) = (u32)((u32)rcx);
  M32((rdi + rax * 8 + 0x16e4)) = (u32)((u32)rcx);
  rcx = (rbp - 0x70);
  M32((rdi + rax * 8 + 0x16e8)) = (u32)((u32)0x41400000u);
  M8((rdx)) = (u8)((u8)0xau);
  rdx = M64((rsp + 0x70));
  rdx = rdx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  M64((rbp - 0x40)) = (u64)((u64)0x0ull);
  rcx = rbx;
  M32((rbp - 0x38)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803969c8;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rbx);
  goto L_1803969ca;
L_1803969c8:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_1803969ca:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803969e5;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)(rbx);
L_1803969e5:;
  r8 = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x28)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(r12);
  rdx = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)r14);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  M64((rdi + rsi * 8 + 0x1818)) = (u64)(rax);
  rdx = (u32)((r9 + 0x28));
  M64((rsp + 0x20)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + rsi * 8 + 0x18a8)) = (u64)(rax);
L_180396a44:;
  xmm0 = _mm_load_ss(MF((r12)));
  rcx = (rsi + 0x16e);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679960));
  rcx = rcx + rcx;
  rax = rsi;
  rax = rax + rax;
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + rcx * 8)))));
  _mm_store_ss(MF((r12)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + rax * 8 + 0x16e4)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r15 + rdi + 0x1294))));
  _mm_store_ss(MF((r15 + rdi + 0x1294)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + rax * 8 + 0x16e8)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((r15 + rdi + 0x1298))));
  _mm_store_ss(MF((r15 + rdi + 0x1298)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + rax * 8 + 0x16e4)));
  xmm0 = _mm_load_ss(MF((rdi + rcx * 8)));
  xmm1 = _mm_mul_ss(xmm1, F6D(xmm2));
  xmm0 = _mm_mul_ss(xmm0, F6D(xmm2));
  _mm_store_ss(MF((rdi + rax * 8 + 0x16e4)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + rax * 8 + 0x16e8)));
  xmm1 = _mm_mul_ss(xmm1, F6D(xmm2));
  _mm_store_ss(MF((rdi + rcx * 8)), xmm0);
  _mm_store_ss(MF((rdi + rax * 8 + 0x16e8)), xmm1);
  rcx = M64((rdi + rsi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180396af6;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180396af6:;
  rcx = M64((rdi + rsi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180396b0b;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180396b0b:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rbx = (u32)((u32)0x2u);
  rcx = M64((rsp + 0x70));
  r9 = (u32)((u32)0x400u);
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rdx = r12;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x28u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180396b80;
  { u8 a_ = (u8)rbx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180395e73;
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (u32)((rbx + 0x2));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xc8u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180395dd2;
L_180396b80:;
  rcx = M64((rsp + 0x48));
  { u8 a_ = M8((rcx)), b_ = (u8)F6LN30End(); u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && b_ != 0; M8((rcx)) = (u8)(r_); }
  if (!zf) goto L_180395e14;
  M8((r13)) = (u8)((u8)0x8u);
  M8((rcx)) = (u8)((u8)0x1eu);
  goto L_180395f79;
}
LIFT_STUB(FUN_1803958c0)

// FUNCTION: MAIN 0x180396c70
extern "C" __declspec(safebuffers) void FUN_180396c70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((rcx + 0xe88)));
  rsi = rcx;
  rax = (u32)((u32)rax - (u32)0x62au);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180396cc4;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c30))));   // F6: UV scroll -0.02 per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_180396cc4;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_180396cc4:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x62du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180396cff;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c30))));   // F6: UV scroll -0.02 per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_180396cff;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_180396cff:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x62eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
  if (!zf) goto L_180396e26;
  M64((rsp + 0x40)) = (u64)(rbx);
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x48)) = (u64)(rbp);
  rcx = rsi;
  M64((rsp + 0x50)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rax;
  rax = (u32)(M8((rsi + 0x1c62)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180396d90;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180396dd2;
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180671e04)));   // F6: bead scale pulse 0.1 per 30 Hz frame
  xmm0 = _mm_load_ss(MF((rbp + 0x54)));
  xmm3 = _mm_load_ss(MF((rbp + 0x50)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm1 = _mm_load_ss(MF((rbp + 0x58)));
  xmm3 = _mm_sub_ss(xmm3, xmm2);
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbp + 0x54)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbp + 0x50)), xmm3);
  _mm_store_ss(MF((rbp + 0x58)), xmm1);
  if ((cf | zf)) goto L_180396dd2;
  M8((rsi + 0x1c62)) = (u8)((u8)0x0u);
  goto L_180396dd2;
L_180396d90:;
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180671e04)));   // F6: bead scale pulse 0.1 per 30 Hz frame
  xmm3 = _mm_load_ss(MF((rbp + 0x50)));
  xmm0 = _mm_load_ss(MF((rbp + 0x54)));
  xmm3 = _mm_add_ss(xmm3, xmm2);
  xmm1 = _mm_load_ss(MF((rbp + 0x58)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e14)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbp + 0x50)), xmm3);
  _mm_store_ss(MF((rbp + 0x54)), xmm0);
  _mm_store_ss(MF((rbp + 0x58)), xmm1);
  if ((cf | zf)) goto L_180396dd2;
  M8((rsi + 0x1c62)) = (u8)((u8)0x1u);
L_180396dd2:;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rsi;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rbp + 0x50)));
  _mm_storeu_ps(MF((rdi + 0x50)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbp + 0x50)));
  rdi = M64((rsp + 0x50));
  _mm_storeu_ps(MF((rbx + 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbp + 0x50)));
  rbp = M64((rsp + 0x48));
  rbx = M64((rsp + 0x40));
  _mm_storeu_ps(MF((rax + 0x50)), xmm0);
L_180396e26:;
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180396c70)

// FUNCTION: MAIN 0x180397050
extern "C" __declspec(safebuffers) void FUN_180397050_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdx = (u32)((u32)0x4u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x634u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180397224;
  M64((rsp + 0x40)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0xb8))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  xmm8 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm8;
  rbx = rax;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c64))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xe4)));
  rdx = (u32)((u32)0x1u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rcx = rdi;
  _mm_store_ss(MF((rbx + 0xe4)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1c68)));
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rdi + 0x1c68)), xmm0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rax + 0xe4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c68))));
  _mm_store_ss(MF((rax + 0xe4)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x1c68)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  _mm_store_ss(MF((rdi + 0x1c68)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm8;
  rbx = rax;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c64))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xe4)));
  rdx = (u32)((u32)0x2u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rcx = rdi;
  _mm_store_ss(MF((rbx + 0xe4)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1c6c)));
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  _mm_store_ss(MF((rdi + 0x1c6c)), xmm0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  xmm0 = _mm_load_ss(MF((rax + 0xe4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c6c))));
  _mm_store_ss(MF((rax + 0xe4)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x1c6c)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  _mm_store_ss(MF((rdi + 0x1c6c)), xmm1);
  _mm_store_ss(MF((rdi + 0x1c64)), xmm8);
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
L_180397224:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180397050)

// FUNCTION: MAIN 0x1803976c0
extern "C" __declspec(safebuffers) void FUN_1803976c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x78ull;
  r15 = (u32)((u8)rdx);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M8((rsi + 0x1c63)));
  r14 = rax;
  rcx = (u32)((u8)r9);
  r12 = (u32)((u32)r12 ^ (u32)r12);
L_1803976f0:;
  r8 = (u32)(M8((rsi + 0x1c60)));
  { u8 a_ = M8((r8 + rsi + 0x1113)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180397728;
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  { u8 a_ = (u8)r8, b_ = (u8)r9; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rax = (u32)((u8)r8);
  rax = (u32)(!cf ? (u32)r12 : (u32)rax);
  M8((rsi + 0x1c60)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_1803976f0;
  rsp = rsp + (u64)0x78ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180397728:;
  M64((rsp + 0xb8)) = (u64)(rbp);
  rbp = (u32)(M8((rsi + 0x1c60)));
  { u8 a_ = (u8)rbp, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180397943;
  rcx = (u32)((rbp + 0x1));
  M32((rsp + 0x30)) = (u32)((u32)r12);
  { u8 a_ = (u8)rcx, b_ = (u8)r9; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rax = (u32)((u8)rcx);
  M64((rsp + 0xa8)) = (u64)(rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)(!cf ? (u32)r12 : (u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x70)) = (u64)(rdi);
  r9 = rsi;
  M8((rsi + 0x1c60)) = (u8)((u8)rax);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x14u);
  M32((rsp + 0x30)) = (u32)((u32)r12);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((r8 - 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rdi = (u32)((u32)0x1u);
  rbx = (u32)((u32)rdi);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x2640000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((r14 + 0x1110));
  rdi = M64((rsp + 0x70));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803978be;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_load_ss(MF((rcx)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm6 = _mm_load_ss(MF((rcx + 0x4)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rax + 0x4))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ae5b0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803978be;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f8));
  rax = (rsp + 0x40);
  rdx = M64((r14 + 0xa8));
  r9 = (u32)((u32)0x40u);
  M64((rsp + 0x28)) = (u64)(rax);
  rcx = r14;
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dea10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803978be;
  rax = (u32)((u8)rbp);
  M64((rsi + rax * 8 + 0x1138)) = (u64)(rbx);
  goto L_180397933;
L_1803978be:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f8));
  rax = (rsp + 0x50);
  rdx = M64((r14 + 0xa8));
  r9 = (u32)((u32)0x40u);
  M64((rsp + 0x28)) = (u64)(rax);
  rcx = r14;
  rax = (rsp + 0xb0);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dede0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039791f;
  rax = M64((rsp + 0xb0));
  rcx = (u32)((u8)rbp);
  M64((rsi + rcx * 8 + 0x1138)) = (u64)(rax);
  M8((rcx + rsi + 0x1800)) = (u8)((u8)r15);
  goto L_18039793b;
L_18039791f:;
  rax = (u32)((u8)rbp);
  M64((rsi + rax * 8 + 0x1138)) = (u64)(r12);
  M8((rax + rsi + 0x1113)) = (u8)((u8)0xcu);
L_180397933:;
  M8((rax + rsi + 0x1800)) = (u8)((u8)r15);
L_18039793b:;
  rbx = M64((rsp + 0xa8));
L_180397943:;
  rbp = M64((rsp + 0xb8));
  rsp = rsp + (u64)0x78ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803976c0)

// FUNCTION: MAIN 0x180397960
extern "C" __declspec(safebuffers) void FUN_180397960_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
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
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)(M8((rcx + 0x1c63)));
  rbx = rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = (u32)((u32)0xffffu);
L_180397990:;
  rax = (u32)((u16)rdi);
  rcx = (rbx + 0x1260);
  rax = (u32)((u32)rax - 1);
  rdx = (s64)(s32)(u32)rax;
  M8((rbx + rdx + 0x1113)) = (u8)((u8)rsi);
  rax = (rdx + 0x16e);
  rax = rax + rax;
  M64((rbx + rdx * 8 + 0x1138)) = (u64)(rsi);
  M32((rbx + rax * 8)) = (u32)((u32)rsi);
  rax = rdx;
  rax = rax + rax;
  M64((rbx + rax * 8 + 0x16e4)) = (u64)(rsi);
  M64((rbx + rdx * 8 + 0x1818)) = (u64)(rsi);
  M64((rbx + rdx * 8 + 0x18a8)) = (u64)(rsi);
  { u64 a_ = rdx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rcx = rcx + rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rdi, b_ = (u16)rbp; u16 r_ = (u16)(a_ + b_); zf = r_ == 0; rdi = (rdi & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_180397990;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180397960)

// FUNCTION: MAIN 0x180397a10
extern "C" __declspec(safebuffers) void FUN_180397a10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r14 = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)(M8((rcx + 0x1c63)));
  rsi = rcx;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r14 = (u32)((u32)0xffffu);
L_180397a40:;
  rax = (u32)((u16)rdi);
  rax = (u32)((u32)rax - 1);
  rbx = (s64)(s32)(u32)rax;
  rcx = M64((rsi + rbx * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397a5e;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397a83;
L_180397a5e:;
  rcx = M64((rsi + rbx * 8 + 0x1818));
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397a8b;
  rax = M64((rsi + rbx * 8 + 0x1818));
  { u32 a_ = M32((rax + 0x120)), b_ = (u32)0x107u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180397a8b;
L_180397a83:;
  M64((rsi + rbx * 8 + 0x1818)) = (u64)(rbp);
L_180397a8b:;
  rcx = M64((rsi + rbx * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397aa1;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397ac6;
L_180397aa1:;
  rcx = M64((rsi + rbx * 8 + 0x18a8));
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397ace;
  rax = M64((rsi + rbx * 8 + 0x18a8));
  { u32 a_ = M32((rax + 0x120)), b_ = (u32)0x107u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180397ace;
L_180397ac6:;
  M64((rsi + rbx * 8 + 0x18a8)) = (u64)(rbp);
L_180397ace:;
  rcx = M64((rsi + rbx * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397ae9;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rbx * 8 + 0x1818)) = (u64)(rbp);
L_180397ae9:;
  rcx = M64((rsi + rbx * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397b04;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rbx * 8 + 0x18a8)) = (u64)(rbp);
L_180397b04:;
  { u16 a_ = (u16)rdi, b_ = (u16)r14; u16 r_ = (u16)(a_ + b_); zf = r_ == 0; rdi = (rdi & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_180397a40;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180397a10)

// FUNCTION: MAIN 0x180397b70
extern "C" __declspec(safebuffers) void FUN_180397b70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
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
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  rsi = (u32)(M8((rcx + 0x1c63)));
  rdi = rcx;
  M8((rcx + 0x1110)) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x63bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180397c2b;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x63du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180397c2b;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)0xffffu);
  { u32 a_ = (u32)rax, b_ = (u32)0x63eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180397c00;
L_180397bd0:;
  rax = (u32)((u8)rbx);
  r9 = (rdi + 0x1125);
  r8 = (rdi + 0x1113);
  r9 = r9 + rax;
  r8 = r8 + rax;
  rdx = (u32)((u8)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180399590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u16 a_ = (u16)rsi, b_ = (u16)rbp; u16 r_ = (u16)(a_ + b_); zf = r_ == 0; rsi = (rsi & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_180397bd0;
  goto L_180397c59;
L_180397c00:;
  rax = (u32)((u8)rbx);
  r9 = (rdi + 0x1125);
  r8 = (rdi + 0x1113);
  r9 = r9 + rax;
  r8 = r8 + rax;
  rdx = (u32)((u8)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180398920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u16 a_ = (u16)rsi, b_ = (u16)rbp; u16 r_ = (u16)(a_ + b_); zf = r_ == 0; rsi = (rsi & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_180397c00;
  goto L_180397c59;
L_180397c2b:;
  rbp = (u32)((u32)0xffffu);
L_180397c30:;
  rax = (u32)((u8)rbx);
  r9 = (rdi + 0x1125);
  r8 = (rdi + 0x1113);
  r9 = r9 + rax;
  r8 = r8 + rax;
  rdx = (u32)((u8)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180397c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u16 a_ = (u16)rsi, b_ = (u16)rbp; u16 r_ = (u16)(a_ + b_); zf = r_ == 0; rsi = (rsi & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_180397c30;
L_180397c59:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180397b70)

// FUNCTION: MAIN 0x180397c70
extern "C" __declspec(safebuffers) void FUN_180397c70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[784];
  u64 rsp = (u64)frame + 536;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x88);
  rsp = rsp - (u64)0x188ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x60)) = (u64)(rax);
  r12 = r9;
  rdi = (u32)((u8)rdx);
  r15 = r8;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x70);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r13 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  M32((rbp + 0x50)) = (u32)((u32)0x4030201u);
  rcx = r13;
  M32((rbp + 0x54)) = (u32)((u32)0x8070605u);
  M32((rbp + 0x58)) = (u32)((u32)0xc0b0a09u);
  M16((rbp + 0x5c)) = (u16)((u16)0xe0du);
  M8((rbp + 0x5e)) = (u8)((u8)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r13;
  M32((rsp + 0x58)) = (u32)((u32)0x15u);
  rbx = rax;
  M32((rsp + 0x5c)) = (u32)((u32)0x16u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  rax = (u32)(M32((rsp + rcx * 4 + 0x58)));
  rcx = (rsp + 0x40);
  M32((rsp + 0x50)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x100));
  r8 = (rbx + 0x10);
  rdx = rdx + (u64)0x50ull;
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d26b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0x100000u);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rsp + 0x58)) = (u32)((u32)rax);
  r14 = (u32)((u32)rdi);
  rax = M64((rsi + rdi * 8 + 0x1138));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397d91;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397d91;
  M64((rsi + rdi * 8 + 0x1138)) = (u64)(rbx);
L_180397d91:;
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397da7;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397dcc;
L_180397da7:;
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397dd4;
  rax = M64((rsi + rdi * 8 + 0x1818));
  { u32 a_ = M32((rax + 0x120)), b_ = (u32)0x107u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180397dd4;
L_180397dcc:;
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rbx);
L_180397dd4:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397dea;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397e0f;
L_180397dea:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397e17;
  rax = M64((rsi + rdi * 8 + 0x18a8));
  { u32 a_ = M32((rax + 0x120)), b_ = (u32)0x107u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180397e17;
L_180397e0f:;
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rbx);
L_180397e17:;
  rax = (u32)(M8((r15)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180397e5b;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180397e3e;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180397e3e;
  M8((r15)) = (u8)((u8)rbx);
L_180397e3e:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397e4e;
  M8((r15)) = (u8)((u8)rbx);
L_180397e4e:;
  { u8 a_ = M8((r13 + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397e5b;
  M8((r15)) = (u8)((u8)rbx);
L_180397e5b:;
  rax = (u32)(M8((r15)));
  _mm_storeu_ps(MF((rsp + 0x170)), xmm6);
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18039888d;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x3988dc + ((u64)ext::DAT_1803988dc - (u64)&__ImageBase - 0x3988dc))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x397e83: goto L_180397e83; case 0x397ede: goto L_180397ede; case 0x397f67: goto L_180397f67; case 0x398122: goto L_180398122; case 0x39834b: goto L_18039834b; case 0x39840f: goto L_18039840f; case 0x3984eb: goto L_1803984eb; case 0x3984f4: goto L_1803984f4; case 0x3984fd: goto L_1803984fd; case 0x398689: goto L_180398689; case 0x3987bd: goto L_1803987bd; case 0x398833: goto L_180398833; case 0x39888d: goto L_18039888d; default: LIFT_TRAP(); return; }
L_180397e83:;
  M8((r15)) = (u8)((u8)0x1u);
  M64((rsi + rdi * 8 + 0x1138)) = (u64)(rbx);
  M8((r12)) = (u8)((u8)0x1eu);
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397eaf;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rbx);
L_180397eaf:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180397eca;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rbx);
L_180397eca:;
  rdx = (u32)(M8((rbp + rdi + 0x50)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffefu);
L_180397ede:;
  M8((rsi + 0x1110)) = (u8)(M8((rsi + 0x1110)) + 1);
  rax = r14;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_load_ss(MF((rsp + 0x48)));
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  _mm_store_ss(MF((rax + rsi + 0x1290)), xmm0);
  _mm_store_ss(MF((rax + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((rax + rsi + 0x1298)), xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + rdi * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  M16((rsi + rdi * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm2));
  M16((rsi + rdi * 8 + 0x11cc)) = (u16)((u16)rax);
  { u64 a_ = M64((rsi + rdi * 8 + 0x1138)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18039888d;
  rdx = (u32)(M8((rbp + rdi + 0x50)));
  rcx = rsi;
  M8((r15)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  goto L_18039888d;
L_180397f67:;
  r8 = (u32)(M32((rsp + 0x50)));
  rax = (rsi + 0x1290);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x107u);
  { u64 a_ = rdi; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = rax + rdi;
  M64((rsp + 0x28)) = (u64)(rbx);
  M8((r15)) = (u8)((u8)0x3u);
  rdx = (u32)((r9 + 0x38));
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x50)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)0x107u);
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (rsi + 0x1290);
  rdx = (u32)((r9 + 0x38));
  rax = rax + rdi;
  rcx = (u32)((rdx - 0x37));
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x18a8)) = (u64)(rax);
  M8((r12)) = (u8)((u8)0xcu);
  rax = M64((rsi + r14 * 8 + 0x1138));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398116;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f8));
  rcx = (rsp + 0x40);
  rdx = M64((r13 + 0xa8));
  r9 = (u32)((u32)0x40u);
  M64((rsp + 0x28)) = (u64)(rcx);
  rcx = r13;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dea10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rdi + rsi);
  r8 = (rbx + 0x1290);
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1290);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x68))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679c18));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x64))));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x60))));
  rcx = (rsi + 0x1260);
  r9 = (rsp + 0x40);
  rcx = rcx + rdi;
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  r8 = rcx;
  rdx = rcx;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180398116:;
  M32((rsi + r14 * 4 + 0x1938)) = (u32)((u32)0x41900000u);
L_180398122:;
  xmm0 = _mm_load_ss(MF((rsi + r14 * 4 + 0x1938)));
  _mm_store_ss(MF((rsp + 0x78)), xmm0);
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c7c))));   // F6: bead accel 0.8 per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a90)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + r14 * 4 + 0x1938)), xmm0);
  if ((cf | zf)) goto L_180398159;
  M32((rsi + r14 * 4 + 0x1938)) = (u32)((u32)0x41900000u);
L_180398159:;
  rbx = r14;
  rdx = (rsi + 0x1260);
  { u64 a_ = rbx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rcx = (rbp - 0x70);
  rdx = rdx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  M64((rbp - 0x40)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x70);
  M32((rbp - 0x38)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x16e);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rsp + 0x70);
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = F6K(_mm_load_ss(MF((rsp + 0x70))));   // F6: bead velocity * s
  rdi = (rsi + 0x1290);
  xmm1 = F6K(_mm_load_ss(MF((rsp + 0x74))));   // F6: bead velocity * s
  rdi = rdi + rbx;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + rsi + 0x1294))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi))));
  _mm_store_ss(MF((rbx + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((rdi)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rsp + 0x78))));   // F6: bead velocity * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + rsi + 0x1298))));
  _mm_store_ss(MF((rbx + rsi + 0x1298)), xmm0);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398208;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180398208:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039821d;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18039821d:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x50u);
  rcx = r13;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rsp + 0x58)));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = rdi;
  M64((rsp + 0x38)) = (u64)(rcx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rcx = r13;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803982af;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18039829c;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0xc8u);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((rbx + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x1138)) = (u64)(rbx);
  M8((r15)) = (u8)((u8)0xeu);
  goto L_18039888d;
L_18039829c:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsi + r14 * 8 + 0x1138)) = (u64)(rax);
L_1803982a6:;
  M8((r15)) = (u8)((u8)0x4u);
  goto L_1803988b3;
L_1803982af:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi)))));
  M16((rsi + r14 * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + rsi + 0x1294)))));
  M16((rsi + r14 * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + rsi + 0x1298)))));
  M16((rsi + r14 * 8 + 0x11cc)) = (u16)((u16)rax);
  { u8 a_ = M8((r12)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; M8((r12)) = (u8)(r_); }   // F6: bead flight timer per 30 Hz instant
  if (!zf) goto L_18039888d;
  M8((r15)) = (u8)((u8)0xeu);
  M8((r12)) = (u8)((u8)0x3cu);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + rsi + 0x1294)))));
  rcx = M64((rsi + r14 * 8 + 0x1818));
  M16((rsi + r14 * 8 + 0x11ca)) = (u16)((u16)rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398325;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rbx);
  goto L_180398327;
L_180398325:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_180398327:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803988b3;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x18a8)) = (u64)(rbx);
  goto L_1803988b3;
L_18039834b:;
  M8((r15)) = (u8)((u8)0x5u);
  rax = (rdi + 0x16e);
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rsi + rax * 8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  _mm_store_ss(MF((rsi + rax * 8)), xmm0);
  rax = r14;
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rsi + rax * 8 + 0x16e8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b38)));
  M32((rsi + rax * 8 + 0x16e4)) = (u32)((u32)0x40c00000u);
  _mm_store_ss(MF((rsi + rax * 8 + 0x16e8)), xmm0);
  M8((r12)) = (u8)((u8)0x5u);
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803983b6;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rbx);
L_1803983b6:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803983d1;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rbx);
L_1803983d1:;
  r8 = (u32)(M32((rsp + 0x50)));
  rcx = (rsi + 0x1290);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x107u);
  rax = r14;
  M64((rsp + 0x28)) = (u64)(rbx);
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = rcx + rax;
  M64((rsp + 0x20)) = (u64)(rcx);
  rdx = (u32)((r9 + 0x38));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rax);
L_18039840f:;
  r8 = (rdi + 0x16e);
  rax = r14;
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rdx = (rsi + 0x1290);
  r8 = r8 + r8;
  rdx = rdx + rax;
  rcx = r14;
  rcx = rcx + rcx;
  xmm0 = F6K(_mm_load_ss(MF((rsi + r8 * 8))));   // F6: bounce velocity * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx))));
  _mm_store_ss(MF((rdx)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rsi + 0x1294)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rsi + rcx * 8 + 0x16e4)))));   // F6: bounce velocity * s
  _mm_store_ss(MF((rax + rsi + 0x1294)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rsi + 0x1298)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rsi + rcx * 8 + 0x16e8)))));   // F6: bounce velocity * s
  _mm_store_ss(MF((rax + rsi + 0x1298)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + r8 * 8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));   // F6: bounce damp 0.93^s
  xmm1 = _mm_load_ss(MF((rsi + rcx * 8 + 0x16e4)));
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));   // F6: bounce gravity 0.6 * s
  _mm_store_ss(MF((rsi + r8 * 8)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + rcx * 8 + 0x16e8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));   // F6: bounce damp 0.93^s
  _mm_store_ss(MF((rsi + rcx * 8 + 0x16e4)), xmm1);
  _mm_store_ss(MF((rsi + rcx * 8 + 0x16e8)), xmm0);
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803984ce;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803984ce:;
  rcx = (u32)(M8((r12)));
  { u32 n_ = F6LN30(); rax = (u32)(rcx - n_); if (F6LStep() != 1.0f && rcx > 0 && n_ > rcx) rax = 0; M8((r12)) = (u8)((u8)rax); zf = (u8)rcx == 0 && n_ != 0; }   // F6: bounce timer per 30 Hz instant
  if (!zf) goto L_18039888d;
  M8((r15)) = (u8)((u8)0xeu);
  goto L_1803988b3;
L_1803984eb:;
  M8((r15)) = (u8)((u8)0x7u);
  goto L_18039888d;
L_1803984f4:;
  M8((r15)) = (u8)((u8)0xau);
  goto L_18039888d;
L_1803984fd:;
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = (rsi + 0x1290);
  xmm2 = _mm_load_ss(MF((rsp + 0x48)));
  rax = r14;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rdx = (u32)(M8((rbp + rdi + 0x50)));
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = rcx + rax;
  M64((rsp + 0x60)) = (u64)(rcx);
  _mm_store_ss(MF((rax + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((rax + rsi + 0x1298)), xmm2);
  _mm_store_ss(MF((rcx)), xmm0);
  rcx = rsi;
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + rdi * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  M16((rsi + rdi * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm2));
  M16((rsi + rdi * 8 + 0x11cc)) = (u16)((u16)rax);
  M8((r15)) = (u8)((u8)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x16eull;
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdi = rdi + rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  rbx = r14;
  rbx = rbx + rbx;
  _mm_store_ss(MF((rdi)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  rdx = (r13 + 0x50);
  M32((rsi + rbx * 8 + 0x16e8)) = (u32)((u32)0x41700000u);
  rcx = (rbp - 0x70);
  _mm_store_ss(MF((rsi + rbx * 8 + 0x16e4)), xmm0);
  M8((r12)) = (u8)((u8)0xcu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  M64((rbp - 0x40)) = (u64)((u64)0x0ull);
  rcx = rdi;
  M32((rbp - 0x38)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039860b;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rbx);
  goto L_18039860d;
L_18039860b:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18039860d:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398628;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x18a8)) = (u64)(rbx);
L_180398628:;
  rdi = M64((rsp + 0x60));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)(M32((rsp + 0x50)));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)0x107u);
  M64((rsp + 0x28)) = (u64)(rbx);
  rdx = (u32)((r9 + 0x38));
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x50)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsi + r14 * 8 + 0x1818)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)0x107u);
  M64((rsp + 0x28)) = (u64)(rax);
  M64((rsp + 0x20)) = (u64)(rdi);
  rdx = (u32)((rax + 0x38));
  rcx = (u32)((rax + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + r14 * 8 + 0x18a8)) = (u64)(rax);
L_180398689:;
  rbx = r14;
  rax = (r14 + 0x16e);
  { u64 a_ = rbx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rdi = (rsi + 0x1290);
  rax = rax + rax;
  rdi = rdi + rbx;
  xmm0 = F6K(_mm_load_ss(MF((rsi + rax * 8))));   // F6: straight bead velocity * s
  rax = r14;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi))));
  rax = rax + rax;
  _mm_store_ss(MF((rdi)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rsi + rax * 8 + 0x16e4))));   // F6: straight bead velocity * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + rsi + 0x1294))));
  _mm_store_ss(MF((rbx + rsi + 0x1294)), xmm0);
  xmm1 = F6K(_mm_load_ss(MF((rsi + rax * 8 + 0x16e8))));   // F6: straight bead velocity * s
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + rsi + 0x1298))));
  _mm_store_ss(MF((rbx + rsi + 0x1298)), xmm1);
  rcx = M64((rsi + r14 * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398702;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180398702:;
  rcx = M64((rsi + r14 * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398717;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180398717:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x50u);
  rcx = r13;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rsp + 0x58)));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = rdi;
  M64((rsp + 0x38)) = (u64)(rcx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rcx = r13;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398792;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803982a6;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xc8u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r15)) = (u8)((u8)0xeu);
  goto L_18039888d;
L_180398792:;
  { u8 a_ = M8((r12)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; M8((r12)) = (u8)(r_); }   // F6: straight flight timer per 30 Hz instant
  if (!zf) goto L_18039888d;
  M8((r15)) = (u8)((u8)0xeu);
  M8((r12)) = (u8)((u8)0x1eu);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + rsi + 0x1294)))));
  M16((rsi + r14 * 8 + 0x11ca)) = (u16)((u16)rax);
  goto L_1803988b3;
L_1803987bd:;
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803987d8;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rbx);
L_1803987d8:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803987f5;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rbx);
L_1803987f5:;
  rax = r14;
  rcx = rsi;
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  M32((rax + rsi + 0x1294)) = (u32)((u32)0xc6ea6000u);
  M8((r12)) = (u8)((u8)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18039a3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = M8((rsi + 0x1c63)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180398820;
  M8((r15)) = (u8)((u8)0xfu);
L_180398820:;
  rcx = r13;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039888d;
  M8((r12)) = (u8)((u8)0x1u);
  goto L_18039888d;
L_180398833:;
  { u8 a_ = M8((r12)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; M8((r12)) = (u8)(r_); }   // F6: bead recharge cooldown per 30 Hz instant
  if (!zf) goto L_18039888d;
  rcx = (rbp - 0x70);
  M8((r15)) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbp + rdi + 0x50)));
  M8((rbp - 0x24)) = (u8)((u8)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180398868;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039888d;
L_180398868:;
  rdx = (u32)((u32)0x2u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x70);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rsi;
  rcx = (u32)((rdx + 0x36));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18039888d:;
  rdx = (u32)(M8((rbp + r14 + 0x50)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r14; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); r14 = r_; }
  rdx = (rsi + 0x1260);
  rdx = rdx + r14;
  rcx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803988b3:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x170)));
  rcx = M64((rbp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x188ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180397c70)

// FUNCTION: MAIN 0x180398920
extern "C" __declspec(safebuffers) void FUN_180398920_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[784];
  u64 rsp = (u64)frame + 536;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0xc8);
  rsp = rsp - (u64)0x188ull;
  _mm_storeu_ps(MF((rax - 0x58)), xmm6);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x50)) = (u64)(rax);
  r15 = r9;
  rdi = (u32)((u8)rdx);
  r14 = r8;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x70);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  r13 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  M32((rbp + 0x40)) = (u32)((u32)0x4030201u);
  rcx = r13;
  M32((rbp + 0x44)) = (u32)((u32)0x8070605u);
  M32((rbp + 0x48)) = (u32)((u32)0xc0b0a09u);
  M16((rbp + 0x4c)) = (u16)((u16)0xe0du);
  M8((rbp + 0x4e)) = (u8)((u8)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r13;
  M32((rsp + 0x50)) = (u32)((u32)0x15u);
  rbx = rax;
  M32((rsp + 0x54)) = (u32)((u32)0x16u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  r12 = (u32)(M32((rsp + rcx * 4 + 0x50)));
  M32((rsp + 0x40)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  rcx = (rsp + 0x60);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm6;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x100));
  r8 = (rbx + 0x10);
  rdx = rdx + (u64)0x50ull;
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d26b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + rdi * 8 + 0x1138));
  rax = (u32)((u32)rax + (u32)0x100000u);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rsp + 0x50)) = (u32)((u32)rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398a79;
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398a79;
  M64((rsi + rdi * 8 + 0x1138)) = (u64)(rbx);
L_180398a79:;
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398a8f;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398ab4;
L_180398a8f:;
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398abc;
  rax = M64((rsi + rdi * 8 + 0x1818));
  { u32 a_ = M32((rax + 0x120)), b_ = (u32)0x107u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180398abc;
L_180398ab4:;
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rbx);
L_180398abc:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398ad2;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398af7;
L_180398ad2:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398aff;
  rax = M64((rsi + rdi * 8 + 0x18a8));
  { u32 a_ = M32((rax + 0x120)), b_ = (u32)0x107u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180398aff;
L_180398af7:;
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rbx);
L_180398aff:;
  rax = (u32)(M8((r14)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180398b43;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180398b26;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180398b26;
  M8((r14)) = (u8)((u8)rbx);
L_180398b26:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398b36;
  M8((r14)) = (u8)((u8)rbx);
L_180398b36:;
  { u8 a_ = M8((r13 + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398b43;
  M8((r14)) = (u8)((u8)rbx);
L_180398b43:;
  rax = (u32)(M8((r14)));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803994f5;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x39954c + ((u64)ext::DAT_18039954c - (u64)&__ImageBase - 0x39954c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x398b63: goto L_180398b63; case 0x398bbd: goto L_180398bbd; case 0x398c46: goto L_180398c46; case 0x398d2e: goto L_180398d2e; case 0x398fb2: goto L_180398fb2; case 0x399073: goto L_180399073; case 0x39914d: goto L_18039914d; case 0x399156: goto L_180399156; case 0x39915f: goto L_18039915f; case 0x3992a9: goto L_1803992a9; case 0x399438: goto L_180399438; case 0x39949c: goto L_18039949c; case 0x3994f5: goto L_1803994f5; default: LIFT_TRAP(); return; }
L_180398b63:;
  M8((r14)) = (u8)((u8)0x1u);
  M64((rsi + rdi * 8 + 0x1138)) = (u64)(rbx);
  M8((r15)) = (u8)((u8)0x1eu);
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398b8e;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rbx);
L_180398b8e:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398ba9;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rbx);
L_180398ba9:;
  rdx = (u32)(M8((rbp + rdi + 0x40)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffefu);
L_180398bbd:;
  M8((rsi + 0x1110)) = (u8)(M8((rsi + 0x1110)) + 1);
  rax = rdi;
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  xmm2 = _mm_load_ss(MF((rsp + 0x68)));
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  _mm_store_ss(MF((rax + rsi + 0x1290)), xmm0);
  _mm_store_ss(MF((rax + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((rax + rsi + 0x1298)), xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + rdi * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  M16((rsi + rdi * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm2));
  M16((rsi + rdi * 8 + 0x11cc)) = (u16)((u16)rax);
  { u64 a_ = M64((rsi + rdi * 8 + 0x1138)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803994f5;
  rdx = (u32)(M8((rbp + rdi + 0x40)));
  rcx = rsi;
  M8((r14)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  goto L_1803994f5;
L_180398c46:;
  r8 = (u32)(M32((rsp + 0x40)));
  rbx = (rsi + 0x1290);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x107u);
  r12 = rdi;
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  { u64 a_ = r12; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); r12 = r_; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rbx = rbx + r12;
  M8((r14)) = (u8)((u8)0x3u);
  rdx = (u32)((r9 + 0x38));
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x107u);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rax);
  rdx = (u32)((r9 + 0x38));
  M64((rsp + 0x20)) = (u64)(rbx);
  rcx = (u32)((rdx - 0x37));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rax);
  M8((r15)) = (u8)((u8)0x14u);
  rax = M64((rsi + rdi * 8 + 0x1138));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398d23;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f8));
  rcx = (rsp + 0x60);
  rdx = M64((r13 + 0xa8));
  r9 = (u32)((u32)0x40u);
  M64((rsp + 0x28)) = (u64)(rcx);
  rcx = r13;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dea10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (rsi + 0x1260);
  rcx = rcx + r12;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = rcx;
  r9 = (rsp + 0x60);
  rdx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180398d23:;
  M32((rsi + rdi * 4 + 0x1938)) = (u32)((u32)0x40a00000u);
L_180398d2e:;
  xmm0 = _mm_load_ss(MF((rsi + rdi * 4 + 0x1938)));
  _mm_store_ss(MF((rsp + 0x78)), xmm0);
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180672edc))));   // F6: bead accel 20.0 per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ac4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + rdi * 4 + 0x1938)), xmm0);
  if ((cf | zf)) goto L_180398d62;
  M32((rsi + rdi * 4 + 0x1938)) = (u32)((u32)0x42c80000u);
L_180398d62:;
  rbx = rdi;
  rdx = (rsi + 0x1260);
  { u64 a_ = rbx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rcx = (rbp - 0x80);
  rdx = rdx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  M64((rbp - 0x50)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x70);
  M32((rbp - 0x48)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rdi + 0x16e);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rdx = (rsp + 0x70);
  rax = rax + rsi;
  rcx = rax;
  M64((rsp + 0x40)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = F6K(_mm_load_ss(MF((rsp + 0x70))));   // F6: bead velocity * s
  r12 = (rsi + 0x1290);
  xmm1 = F6K(_mm_load_ss(MF((rsp + 0x74))));   // F6: bead velocity * s
  r12 = r12 + rbx;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + rsi + 0x1294))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r12))));
  _mm_store_ss(MF((rbx + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((r12)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rsp + 0x78))));   // F6: bead velocity * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + rsi + 0x1298))));
  _mm_store_ss(MF((rbx + rsi + 0x1298)), xmm0);
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398e1d;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180398e1d:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398e32;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180398e32:;
  rdx = M64((rsp + 0x40));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r12)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rsp + 0x40)))));   // F6: swept segment prev_pos = pos - vel * s
  xmm1 = _mm_load_ss(MF((rbx + rsi + 0x1294)));
  rdx = (u32)((u32)0x1eu);
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((rsp + 0x44)))));   // F6: swept segment prev_pos = pos - vel * s
  rcx = r13;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + rsi + 0x1298)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rsp + 0x48)))));   // F6: swept segment prev_pos = pos - vel * s
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rsp + 0x40);
  rcx = (u32)((u32)0x1u);
  r8 = r12;
  M16((rsp + 0x38)) = (u16)((u16)rcx);
  rcx = r13;
  M32((rsp + 0x30)) = (u32)((u32)0x40u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x50)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398f18;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180398f03;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0xc8u);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((rbx + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1138)) = (u64)(rbx);
  M8((r14)) = (u8)((u8)0xeu);
  goto L_1803994f5;
L_180398f03:;
  M64((rsi + rdi * 8 + 0x1138)) = (u64)((u64)0x0ull);
L_180398f0f:;
  M8((r14)) = (u8)((u8)0x4u);
  goto L_18039951a;
L_180398f18:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r12)))));
  M16((rsi + rdi * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + rsi + 0x1294)))));
  M16((rsi + rdi * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + rsi + 0x1298)))));
  M16((rsi + rdi * 8 + 0x11cc)) = (u16)((u16)rax);
  { u8 a_ = M8((r15)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; M8((r15)) = (u8)(r_); }   // F6: bead flight timer per 30 Hz instant
  if (!zf) goto L_1803994f5;
  M8((r14)) = (u8)((u8)0xeu);
  M8((r15)) = (u8)((u8)0x3cu);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + rsi + 0x1294)))));
  rcx = M64((rsi + rdi * 8 + 0x1818));
  M16((rsi + rdi * 8 + 0x11ca)) = (u16)((u16)rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180398f8a;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1818)) = (u64)((u64)0x0ull);
L_180398f8a:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039951a;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)((u64)0x0ull);
  goto L_18039951a;
L_180398fb2:;
  M8((r14)) = (u8)((u8)0x5u);
  rax = (rdi + 0x16e);
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rsi + rax * 8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067807c)));
  _mm_store_ss(MF((rsi + rax * 8)), xmm0);
  rax = rdi;
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rsi + rax * 8 + 0x16e8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067807c)));
  M32((rsi + rax * 8 + 0x16e4)) = (u32)((u32)0x40c00000u);
  _mm_store_ss(MF((rsi + rax * 8 + 0x16e8)), xmm0);
  M8((r15)) = (u8)((u8)0x5u);
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039901c;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rbx);
L_18039901c:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399037;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rbx);
L_180399037:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x107u);
  rax = rdi;
  M64((rsp + 0x28)) = (u64)(rbx);
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = (rsi + 0x1290);
  rcx = rcx + rax;
  r8 = (u32)((u32)r12);
  M64((rsp + 0x20)) = (u64)(rcx);
  rdx = (u32)((r9 + 0x38));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rax);
L_180399073:;
  r8 = (rdi + 0x16e);
  rax = rdi;
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rdx = (rsi + 0x1290);
  r8 = r8 + r8;
  rdx = rdx + rax;
  rcx = rdi;
  rcx = rcx + rcx;
  xmm0 = F6K(_mm_load_ss(MF((rsi + r8 * 8))));   // F6: bounce velocity * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx))));
  _mm_store_ss(MF((rdx)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rsi + 0x1294)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rsi + rcx * 8 + 0x16e4)))));   // F6: bounce velocity * s
  _mm_store_ss(MF((rax + rsi + 0x1294)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rsi + 0x1298)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rsi + rcx * 8 + 0x16e8)))));   // F6: bounce velocity * s
  _mm_store_ss(MF((rax + rsi + 0x1298)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + r8 * 8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));   // F6: bounce damp 0.93^s
  xmm1 = _mm_load_ss(MF((rsi + rcx * 8 + 0x16e4)));
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));   // F6: bounce gravity 0.6 * s
  _mm_store_ss(MF((rsi + r8 * 8)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + rcx * 8 + 0x16e8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));   // F6: bounce damp 0.93^s
  _mm_store_ss(MF((rsi + rcx * 8 + 0x16e4)), xmm1);
  _mm_store_ss(MF((rsi + rcx * 8 + 0x16e8)), xmm0);
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399132;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180399132:;
  rcx = (u32)(M8((r15)));
  { u32 n_ = F6LN30(); rax = (u32)(rcx - n_); if (F6LStep() != 1.0f && rcx > 0 && n_ > rcx) rax = 0; M8((r15)) = (u8)((u8)rax); zf = (u8)rcx == 0 && n_ != 0; }   // F6: bounce timer per 30 Hz instant
  if (!zf) goto L_1803994f5;
  M8((r14)) = (u8)((u8)0xeu);
  goto L_18039951a;
L_18039914d:;
  M8((r14)) = (u8)((u8)0x7u);
  goto L_1803994f5;
L_180399156:;
  M8((r14)) = (u8)((u8)0xau);
  goto L_1803994f5;
L_18039915f:;
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  rcx = (rsi + 0x1290);
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  rax = rdi;
  rdx = (u32)(M8((rbp + rdi + 0x40)));
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = rcx + rax;
  M64((rsp + 0x40)) = (u64)(rcx);
  _mm_store_ss(MF((rax + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((rcx)), xmm0);
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rsp + 0x68)));
  _mm_store_ss(MF((rax + rsi + 0x1298)), xmm0);
  M8((r14)) = (u8)((u8)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rbx = (rdi + 0x16e);
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rdx = (r13 + 0x50);
  rbx = rbx + rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  rax = rdi;
  rax = rax + rax;
  M32((rbx)) = (u32)((u32)rcx);
  M32((rsi + rax * 8 + 0x16e4)) = (u32)((u32)rcx);
  rcx = (rbp - 0x80);
  M32((rsi + rax * 8 + 0x16e8)) = (u32)((u32)0x42c80000u);
  M8((r15)) = (u8)((u8)0x14u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  M64((rbp - 0x50)) = (u64)((u64)0x0ull);
  rcx = rbx;
  M32((rbp - 0x48)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039922c;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rbx);
  goto L_18039922e;
L_18039922c:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18039922e:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399249;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rbx);
L_180399249:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x107u);
  M64((rsp + 0x28)) = (u64)(rbx);
  r8 = (u32)((u32)r12);
  rbx = M64((rsp + 0x40));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x107u);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  r8 = (u32)((u32)r12);
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rax);
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (u32)((r9 + 0x38));
  rcx = (u32)((rdx - 0x37));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rax);
L_1803992a9:;
  rax = (rdi + 0x16e);
  rbx = rdi;
  { u64 a_ = rbx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  r12 = (rsi + 0x1290);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  r12 = r12 + rbx;
  rax = rax + rsi;
  M64((rsp + 0x40)) = (u64)(rax);
  xmm0 = F6K(_mm_load_ss(MF((rax))));   // F6: straight bead velocity * s
  rax = rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r12))));
  rax = rax + rax;
  _mm_store_ss(MF((r12)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rsi + rax * 8 + 0x16e4))));   // F6: straight bead velocity * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + rsi + 0x1294))));
  _mm_store_ss(MF((rbx + rsi + 0x1294)), xmm0);
  xmm1 = F6K(_mm_load_ss(MF((rsi + rax * 8 + 0x16e8))));   // F6: straight bead velocity * s
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + rsi + 0x1298))));
  _mm_store_ss(MF((rbx + rsi + 0x1298)), xmm1);
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039932e;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18039932e:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399343;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180399343:;
  rdx = M64((rsp + 0x40));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r12)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rsp + 0x40)))));   // F6: swept segment prev_pos = pos - vel * s
  xmm1 = _mm_load_ss(MF((rbx + rsi + 0x1294)));
  rdx = (u32)((u32)0x1eu);
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((rsp + 0x44)))));   // F6: swept segment prev_pos = pos - vel * s
  rcx = r13;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + rsi + 0x1298)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rsp + 0x48)))));   // F6: swept segment prev_pos = pos - vel * s
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rsp + 0x40);
  rcx = (u32)((u32)0x1u);
  r8 = r12;
  M16((rsp + 0x38)) = (u16)((u16)rcx);
  rcx = r13;
  M32((rsp + 0x30)) = (u32)((u32)0x40u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x50)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399410;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180398f0f;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xc8u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14)) = (u8)((u8)0xeu);
  goto L_1803994f5;
L_180399410:;
  { u8 a_ = M8((r15)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; M8((r15)) = (u8)(r_); }   // F6: straight flight timer per 30 Hz instant
  if (!zf) goto L_1803994f5;
  M8((r14)) = (u8)((u8)0xeu);
  M8((r15)) = (u8)((u8)0x1eu);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + rsi + 0x1294)))));
  M16((rsi + rdi * 8 + 0x11ca)) = (u16)((u16)rax);
  goto L_18039951a;
L_180399438:;
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399453;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rbx);
L_180399453:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399470;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rbx);
L_180399470:;
  rax = rdi;
  rcx = r13;
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  M32((rax + rsi + 0x1294)) = (u32)((u32)0xc6ea6000u);
  M8((r15)) = (u8)((u8)0x5au);
  M8((r14)) = (u8)((u8)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803994f5;
  M8((r15)) = (u8)((u8)0x1u);
  goto L_1803994f5;
L_18039949c:;
  { u8 a_ = M8((r15)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; M8((r15)) = (u8)(r_); }   // F6: bead recharge cooldown per 30 Hz instant
  if (!zf) goto L_1803994f5;
  rcx = (rbp - 0x80);
  M8((r14)) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbp + rdi + 0x40)));
  M8((rbp - 0x34)) = (u8)((u8)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803994d0;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803994f5;
L_1803994d0:;
  rdx = (u32)((u32)0x2u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rsi;
  rcx = (u32)((rdx + 0x36));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803994f5:;
  rdx = (u32)(M8((rbp + rdi + 0x40)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rdi; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdx = (rsi + 0x1260);
  rdx = rdx + rdi;
  rcx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18039951a:;
  rcx = M64((rbp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x170)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x160)));
  rsp = rsp + (u64)0x188ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180398920)

// FUNCTION: MAIN 0x180399590
extern "C" __declspec(safebuffers) void FUN_180399590_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[784];
  u64 rsp = (u64)frame + 536;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0xc8);
  rsp = rsp - (u64)0x188ull;
  _mm_storeu_ps(MF((rax - 0x58)), xmm6);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x50)) = (u64)(rax);
  r15 = r9;
  rdi = (u32)((u8)rdx);
  r14 = r8;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x70);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  r13 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  M32((rbp + 0x40)) = (u32)((u32)0x4030201u);
  rcx = r13;
  M32((rbp + 0x44)) = (u32)((u32)0x8070605u);
  M32((rbp + 0x48)) = (u32)((u32)0xc0b0a09u);
  M16((rbp + 0x4c)) = (u16)((u16)0xe0du);
  M8((rbp + 0x4e)) = (u8)((u8)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r13;
  M32((rsp + 0x50)) = (u32)((u32)0x15u);
  rbx = rax;
  M32((rsp + 0x54)) = (u32)((u32)0x16u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  r12 = (u32)(M32((rsp + rcx * 4 + 0x50)));
  M32((rsp + 0x40)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  rcx = (rsp + 0x60);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm6;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x100));
  r8 = (rbx + 0x10);
  rdx = rdx + (u64)0x50ull;
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d26b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + rdi * 8 + 0x1138));
  rax = (u32)((u32)rax + (u32)0x100000u);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rsp + 0x50)) = (u32)((u32)rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803996e9;
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803996e9;
  M64((rsi + rdi * 8 + 0x1138)) = (u64)(rbx);
L_1803996e9:;
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803996ff;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399724;
L_1803996ff:;
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039972c;
  rax = M64((rsi + rdi * 8 + 0x1818));
  { u32 a_ = M32((rax + 0x120)), b_ = (u32)0x107u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18039972c;
L_180399724:;
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rbx);
L_18039972c:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399742;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399767;
L_180399742:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039976f;
  rax = M64((rsi + rdi * 8 + 0x18a8));
  { u32 a_ = M32((rax + 0x120)), b_ = (u32)0x107u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18039976f;
L_180399767:;
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rbx);
L_18039976f:;
  rax = (u32)(M8((r14)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803997b3;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180399796;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180399796;
  M8((r14)) = (u8)((u8)rbx);
L_180399796:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803997a6;
  M8((r14)) = (u8)((u8)rbx);
L_1803997a6:;
  { u8 a_ = M8((r13 + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803997b3;
  M8((r14)) = (u8)((u8)rbx);
L_1803997b3:;
  rax = (u32)(M8((r14)));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18039a0ff;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x39a158 + ((u64)ext::DAT_18039a158 - (u64)&__ImageBase - 0x39a158))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3997d3: goto L_1803997d3; case 0x39982d: goto L_18039982d; case 0x3998b6: goto L_1803998b6; case 0x39999e: goto L_18039999e; case 0x399beb: goto L_180399beb; case 0x399cac: goto L_180399cac; case 0x399d86: goto L_180399d86; case 0x399d8f: goto L_180399d8f; case 0x399d98: goto L_180399d98; case 0x399ee2: goto L_180399ee2; case 0x39a042: goto L_18039a042; case 0x39a0a6: goto L_18039a0a6; case 0x39a0ff: goto L_18039a0ff; default: LIFT_TRAP(); return; }
L_1803997d3:;
  M8((r14)) = (u8)((u8)0x1u);
  M64((rsi + rdi * 8 + 0x1138)) = (u64)(rbx);
  M8((r15)) = (u8)((u8)0x1eu);
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803997fe;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rbx);
L_1803997fe:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399819;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rbx);
L_180399819:;
  rdx = (u32)(M8((rbp + rdi + 0x40)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffefu);
L_18039982d:;
  M8((rsi + 0x1110)) = (u8)(M8((rsi + 0x1110)) + 1);
  rax = rdi;
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  xmm2 = _mm_load_ss(MF((rsp + 0x68)));
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  _mm_store_ss(MF((rax + rsi + 0x1290)), xmm0);
  _mm_store_ss(MF((rax + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((rax + rsi + 0x1298)), xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rsi + rdi * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  M16((rsi + rdi * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(xmm2));
  M16((rsi + rdi * 8 + 0x11cc)) = (u16)((u16)rax);
  { u64 a_ = M64((rsi + rdi * 8 + 0x1138)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18039a0ff;
  rdx = (u32)(M8((rbp + rdi + 0x40)));
  rcx = rsi;
  M8((r14)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  goto L_18039a0ff;
L_1803998b6:;
  r8 = (u32)(M32((rsp + 0x40)));
  rbx = (rsi + 0x1290);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x107u);
  r12 = rdi;
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  { u64 a_ = r12; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); r12 = r_; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rbx = rbx + r12;
  M8((r14)) = (u8)((u8)0x3u);
  rdx = (u32)((r9 + 0x38));
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x40)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x107u);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rax);
  rdx = (u32)((r9 + 0x38));
  M64((rsp + 0x20)) = (u64)(rbx);
  rcx = (u32)((rdx - 0x37));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rax);
  M8((r15)) = (u8)((u8)0x14u);
  rax = M64((rsi + rdi * 8 + 0x1138));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399993;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f8));
  rcx = (rsp + 0x60);
  rdx = M64((r13 + 0xa8));
  r9 = (u32)((u32)0x40u);
  M64((rsp + 0x28)) = (u64)(rcx);
  rcx = r13;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dea10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (rsi + 0x1260);
  rcx = rcx + r12;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = rcx;
  r9 = (rsp + 0x60);
  rdx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180399993:;
  M32((rsi + rdi * 4 + 0x1938)) = (u32)((u32)0x40a00000u);
L_18039999e:;
  xmm0 = _mm_load_ss(MF((rsi + rdi * 4 + 0x1938)));
  _mm_store_ss(MF((rsp + 0x78)), xmm0);
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180672edc))));   // F6: bead accel 20.0 per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ac4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + rdi * 4 + 0x1938)), xmm0);
  if ((cf | zf)) goto L_1803999d2;
  M32((rsi + rdi * 4 + 0x1938)) = (u32)((u32)0x42c80000u);
L_1803999d2:;
  rbx = rdi;
  rdx = (rsi + 0x1260);
  { u64 a_ = rbx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rcx = (rbp - 0x80);
  rdx = rdx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  M64((rbp - 0x50)) = (u64)((u64)0x0ull);
  rcx = (rsp + 0x70);
  M32((rbp - 0x48)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rdi + 0x16e);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rdx = (rsp + 0x70);
  rax = rax + rsi;
  rcx = rax;
  M64((rsp + 0x40)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = F6K(_mm_load_ss(MF((rsp + 0x70))));   // F6: bead velocity * s
  r12 = (rsi + 0x1290);
  xmm1 = F6K(_mm_load_ss(MF((rsp + 0x74))));   // F6: bead velocity * s
  r12 = r12 + rbx;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + rsi + 0x1294))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r12))));
  _mm_store_ss(MF((rbx + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((r12)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rsp + 0x78))));   // F6: bead velocity * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + rsi + 0x1298))));
  _mm_store_ss(MF((rbx + rsi + 0x1298)), xmm0);
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399a8d;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180399a8d:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399aa2;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180399aa2:;
  rdx = M64((rsp + 0x40));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r12)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rsp + 0x40)))));   // F6: swept segment prev_pos = pos - vel * s
  xmm1 = _mm_load_ss(MF((rbx + rsi + 0x1294)));
  rdx = (u32)((u32)0x1eu);
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((rsp + 0x44)))));   // F6: swept segment prev_pos = pos - vel * s
  rcx = r13;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + rsi + 0x1298)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rsp + 0x48)))));   // F6: swept segment prev_pos = pos - vel * s
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rsp + 0x40);
  rcx = (u32)((u32)0x1u);
  r8 = r12;
  M16((rsp + 0x38)) = (u16)((u16)rcx);
  rcx = r13;
  M32((rsp + 0x30)) = (u32)((u32)0x40u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x50)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399b51;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399b51;
  M64((rsi + rdi * 8 + 0x1138)) = (u64)((u64)0x0ull);
L_180399b48:;
  M8((r14)) = (u8)((u8)0x4u);
  goto L_18039a124;
L_180399b51:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r12)))));
  M16((rsi + rdi * 8 + 0x11c8)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + rsi + 0x1294)))));
  M16((rsi + rdi * 8 + 0x11ca)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + rsi + 0x1298)))));
  M16((rsi + rdi * 8 + 0x11cc)) = (u16)((u16)rax);
  { u8 a_ = M8((r15)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; M8((r15)) = (u8)(r_); }   // F6: bead flight timer per 30 Hz instant
  if (!zf) goto L_18039a0ff;
  M8((r14)) = (u8)((u8)0xeu);
  M8((r15)) = (u8)((u8)0x3cu);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + rsi + 0x1294)))));
  rcx = M64((rsi + rdi * 8 + 0x1818));
  M16((rsi + rdi * 8 + 0x11ca)) = (u16)((u16)rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399bc3;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1818)) = (u64)((u64)0x0ull);
L_180399bc3:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039a124;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)((u64)0x0ull);
  goto L_18039a124;
L_180399beb:;
  M8((r14)) = (u8)((u8)0x5u);
  rax = (rdi + 0x16e);
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rsi + rax * 8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067807c)));
  _mm_store_ss(MF((rsi + rax * 8)), xmm0);
  rax = rdi;
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rsi + rax * 8 + 0x16e8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067807c)));
  M32((rsi + rax * 8 + 0x16e4)) = (u32)((u32)0x40c00000u);
  _mm_store_ss(MF((rsi + rax * 8 + 0x16e8)), xmm0);
  M8((r15)) = (u8)((u8)0x5u);
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399c55;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rbx);
L_180399c55:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399c70;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rbx);
L_180399c70:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x107u);
  rax = rdi;
  M64((rsp + 0x28)) = (u64)(rbx);
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = (rsi + 0x1290);
  rcx = rcx + rax;
  r8 = (u32)((u32)r12);
  M64((rsp + 0x20)) = (u64)(rcx);
  rdx = (u32)((r9 + 0x38));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rax);
L_180399cac:;
  r8 = (rdi + 0x16e);
  rax = rdi;
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rdx = (rsi + 0x1290);
  r8 = r8 + r8;
  rdx = rdx + rax;
  rcx = rdi;
  rcx = rcx + rcx;
  xmm0 = F6K(_mm_load_ss(MF((rsi + r8 * 8))));   // F6: bounce velocity * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdx))));
  _mm_store_ss(MF((rdx)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rsi + 0x1294)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rsi + rcx * 8 + 0x16e4)))));   // F6: bounce velocity * s
  _mm_store_ss(MF((rax + rsi + 0x1294)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rsi + 0x1298)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rsi + rcx * 8 + 0x16e8)))));   // F6: bounce velocity * s
  _mm_store_ss(MF((rax + rsi + 0x1298)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + r8 * 8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));   // F6: bounce damp 0.93^s
  xmm1 = _mm_load_ss(MF((rsi + rcx * 8 + 0x16e4)));
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));   // F6: bounce gravity 0.6 * s
  _mm_store_ss(MF((rsi + r8 * 8)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + rcx * 8 + 0x16e8)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a40))));   // F6: bounce damp 0.93^s
  _mm_store_ss(MF((rsi + rcx * 8 + 0x16e4)), xmm1);
  _mm_store_ss(MF((rsi + rcx * 8 + 0x16e8)), xmm0);
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399d6b;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180399d6b:;
  rcx = (u32)(M8((r15)));
  { u32 n_ = F6LN30(); rax = (u32)(rcx - n_); if (F6LStep() != 1.0f && rcx > 0 && n_ > rcx) rax = 0; M8((r15)) = (u8)((u8)rax); zf = (u8)rcx == 0 && n_ != 0; }   // F6: bounce timer per 30 Hz instant
  if (!zf) goto L_18039a0ff;
  M8((r14)) = (u8)((u8)0xeu);
  goto L_18039a124;
L_180399d86:;
  M8((r14)) = (u8)((u8)0x7u);
  goto L_18039a0ff;
L_180399d8f:;
  M8((r14)) = (u8)((u8)0xau);
  goto L_18039a0ff;
L_180399d98:;
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  rcx = (rsi + 0x1290);
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  rax = rdi;
  rdx = (u32)(M8((rbp + rdi + 0x40)));
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = rcx + rax;
  M64((rsp + 0x40)) = (u64)(rcx);
  _mm_store_ss(MF((rax + rsi + 0x1294)), xmm1);
  _mm_store_ss(MF((rcx)), xmm0);
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rsp + 0x68)));
  _mm_store_ss(MF((rax + rsi + 0x1298)), xmm0);
  M8((r14)) = (u8)((u8)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rbx = (rdi + 0x16e);
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rdx = (r13 + 0x50);
  rbx = rbx + rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  rax = rdi;
  rax = rax + rax;
  M32((rbx)) = (u32)((u32)rcx);
  M32((rsi + rax * 8 + 0x16e4)) = (u32)((u32)rcx);
  rcx = (rbp - 0x80);
  M32((rsi + rax * 8 + 0x16e8)) = (u32)((u32)0x42c80000u);
  M8((r15)) = (u8)((u8)0x14u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  M64((rbp - 0x50)) = (u64)((u64)0x0ull);
  rcx = rbx;
  M32((rbp - 0x48)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399e65;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rbx);
  goto L_180399e67;
L_180399e65:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_180399e67:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399e82;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rbx);
L_180399e82:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x107u);
  M64((rsp + 0x28)) = (u64)(rbx);
  r8 = (u32)((u32)r12);
  rbx = M64((rsp + 0x40));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x107u);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  r8 = (u32)((u32)r12);
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rax);
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (u32)((r9 + 0x38));
  rcx = (u32)((rdx - 0x37));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rax);
L_180399ee2:;
  rax = (rdi + 0x16e);
  rbx = rdi;
  { u64 a_ = rbx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  r12 = (rsi + 0x1290);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  r12 = r12 + rbx;
  rax = rax + rsi;
  M64((rsp + 0x40)) = (u64)(rax);
  xmm0 = F6K(_mm_load_ss(MF((rax))));   // F6: straight bead velocity * s
  rax = rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r12))));
  rax = rax + rax;
  _mm_store_ss(MF((r12)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rsi + rax * 8 + 0x16e4))));   // F6: straight bead velocity * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + rsi + 0x1294))));
  _mm_store_ss(MF((rbx + rsi + 0x1294)), xmm0);
  xmm1 = F6K(_mm_load_ss(MF((rsi + rax * 8 + 0x16e8))));   // F6: straight bead velocity * s
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + rsi + 0x1298))));
  _mm_store_ss(MF((rbx + rsi + 0x1298)), xmm1);
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399f67;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180399f67:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180399f7c;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180399f7c:;
  rdx = M64((rsp + 0x40));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r12)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rsp + 0x40)))));   // F6: swept segment prev_pos = pos - vel * s
  xmm1 = _mm_load_ss(MF((rbx + rsi + 0x1294)));
  rdx = (u32)((u32)0x1eu);
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((rsp + 0x44)))));   // F6: swept segment prev_pos = pos - vel * s
  rcx = r13;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + rsi + 0x1298)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rsp + 0x48)))));   // F6: swept segment prev_pos = pos - vel * s
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rsp + 0x40);
  rcx = (u32)((u32)0x1u);
  r8 = r12;
  M16((rsp + 0x38)) = (u16)((u16)rcx);
  rcx = r13;
  M32((rsp + 0x30)) = (u32)((u32)0x40u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x50)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039a01a;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180399b48;
L_18039a01a:;
  { u8 a_ = M8((r15)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; M8((r15)) = (u8)(r_); }   // F6: straight flight timer per 30 Hz instant
  if (!zf) goto L_18039a0ff;
  M8((r14)) = (u8)((u8)0xeu);
  M8((r15)) = (u8)((u8)0x1eu);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + rsi + 0x1294)))));
  M16((rsi + rdi * 8 + 0x11ca)) = (u16)((u16)rax);
  goto L_18039a124;
L_18039a042:;
  rcx = M64((rsi + rdi * 8 + 0x1818));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039a05d;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x1818)) = (u64)(rbx);
L_18039a05d:;
  rcx = M64((rsi + rdi * 8 + 0x18a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039a07a;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + rdi * 8 + 0x18a8)) = (u64)(rbx);
L_18039a07a:;
  rax = rdi;
  rcx = r13;
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  M32((rax + rsi + 0x1294)) = (u32)((u32)0xc6ea6000u);
  M8((r15)) = (u8)((u8)0x5au);
  M8((r14)) = (u8)((u8)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039a0ff;
  M8((r15)) = (u8)((u8)0x1u);
  goto L_18039a0ff;
L_18039a0a6:;
  { u8 a_ = M8((r15)), b_ = (u8)F6LN30(); if (F6LStep() != 1.0f && b_ > a_) b_ = a_; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; M8((r15)) = (u8)(r_); }   // F6: bead recharge cooldown per 30 Hz instant
  if (!zf) goto L_18039a0ff;
  rcx = (rbp - 0x80);
  M8((r14)) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbp + rdi + 0x40)));
  M8((rbp - 0x34)) = (u8)((u8)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18039a0da;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039a0ff;
L_18039a0da:;
  rdx = (u32)((u32)0x2u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rsi;
  rcx = (u32)((rdx + 0x36));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18039a0ff:;
  rdx = (u32)(M8((rbp + rdi + 0x40)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rdi; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdx = (rsi + 0x1260);
  rdx = rdx + rdi;
  rcx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18039a124:;
  rcx = M64((rbp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x170)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x160)));
  rsp = rsp + (u64)0x188ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180399590)

// FUNCTION: MAIN 0x18039a200
extern "C" __declspec(safebuffers) void FUN_18039a200_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((rcx + 0xe88)));
  rsi = rcx;
  rax = (u32)((u32)rax - (u32)0x63au);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18039a254;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c30))));   // F6: UV scroll -0.02 per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_18039a254;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_18039a254:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x63du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039a28f;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c30))));   // F6: UV scroll -0.02 per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_18039a28f;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_18039a28f:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x63eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
  if (!zf) goto L_18039a3b6;
  M64((rsp + 0x40)) = (u64)(rbx);
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x48)) = (u64)(rbp);
  rcx = rsi;
  M64((rsp + 0x50)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rax;
  rax = (u32)(M8((rsi + 0x1c62)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039a320;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039a362;
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180671e04)));   // F6: bead scale pulse 0.1 per 30 Hz frame
  xmm0 = _mm_load_ss(MF((rbp + 0x54)));
  xmm3 = _mm_load_ss(MF((rbp + 0x50)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm1 = _mm_load_ss(MF((rbp + 0x58)));
  xmm3 = _mm_sub_ss(xmm3, xmm2);
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbp + 0x54)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbp + 0x50)), xmm3);
  _mm_store_ss(MF((rbp + 0x58)), xmm1);
  if ((cf | zf)) goto L_18039a362;
  M8((rsi + 0x1c62)) = (u8)((u8)0x0u);
  goto L_18039a362;
L_18039a320:;
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180671e04)));   // F6: bead scale pulse 0.1 per 30 Hz frame
  xmm3 = _mm_load_ss(MF((rbp + 0x50)));
  xmm0 = _mm_load_ss(MF((rbp + 0x54)));
  xmm3 = _mm_add_ss(xmm3, xmm2);
  xmm1 = _mm_load_ss(MF((rbp + 0x58)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e14)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbp + 0x50)), xmm3);
  _mm_store_ss(MF((rbp + 0x54)), xmm0);
  _mm_store_ss(MF((rbp + 0x58)), xmm1);
  if ((cf | zf)) goto L_18039a362;
  M8((rsi + 0x1c62)) = (u8)((u8)0x1u);
L_18039a362:;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rsi;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rbp + 0x50)));
  _mm_storeu_ps(MF((rdi + 0x50)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbp + 0x50)));
  rdi = M64((rsp + 0x50));
  _mm_storeu_ps(MF((rbx + 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbp + 0x50)));
  rbp = M64((rsp + 0x48));
  rbx = M64((rsp + 0x40));
  _mm_storeu_ps(MF((rax + 0x50)), xmm0);
L_18039a3b6:;
  rcx = rsi;
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180397b70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18039a200)

// FUNCTION: MAIN 0x18039a490
extern "C" __declspec(safebuffers) void FUN_18039a490_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806ae5c0;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18037e880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039a4c0;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18039a4c0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18039a490)

// FUNCTION: MAIN 0x18039a840
extern "C" __declspec(safebuffers) void FUN_18039a840_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rax = M64((rcx + 0x10c8));
  rbx = rcx;
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039a871;
  { u32 a_ = M32((rcx + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039a871;
  M32((rcx + 0xe34)) = (u32)((u32)0x3u);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18039a871:;
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039a892;
  { u32 a_ = M32((rcx + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039a892;
  M32((rcx + 0xe34)) = (u32)((u32)0x102u);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18039a892:;
  { u8 a_ = (u8)rax, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039a8f4;
  { u32 a_ = M32((rcx + 0xe38)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039a8f4;
  M8((rcx + 0x10f6)) = (u8)(M8((rcx + 0x10f6)) - (u8)F6LN30());   // F6: wp47 timer at 30 Hz
  rax = (u32)(M8((rcx + 0x10f6)));
  rcx = (u32)((u32)0x111u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039a8c3;
  M8((rbx + 0x10f6)) = (u8)((u8)0x0u);
  goto L_18039a8cb;
L_18039a8c3:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0x10f6)) = (u8)((u8)rax);
L_18039a8cb:;
  { u8 a_ = M8((rbx + 0x10f6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_18039a8e4;
  M32((rbx + 0xe34)) = (u32)((u32)0x30201u);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18039a8e4:;
  M32((rbx + 0xe34)) = (u32)((u32)0x10201u);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18039a8f4:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2du; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18039a99d;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18039a99d;
  { u8 a_ = M8((rbx + 0x10f7)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039a99d;
  { u16 a_ = M16((rbx + 0x10f8)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18039a99d;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  r8 = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  rax = (u32)(M8((rsp + 0x24)));
  _mm_store_ss(MF((rbx + 0x10e0)), xmm0);
  M8((rbx + 0x10e4)) = (u8)((u8)rax);
  M32((rbx + 0xe34)) = (u32)((u32)0x2u);
L_18039a99d:;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18039a840)

// FUNCTION: MAIN 0x18039b170
extern "C" __declspec(safebuffers) void FUN_18039b170_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M32((rdi + 0xe54)) = (u32)((u32)rbp);
  rsi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039b1b0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18039b285;
  goto L_18039b3b6;
L_18039b1b0:;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0x17fu);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1078);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x111u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039b206;
  M32((rdi + 0xe28)) = (u32)((u32)0x41000000u);
  rax = (u32)((u32)0x5au);
  goto L_18039b215;
L_18039b206:;
  M32((rdi + 0xe28)) = (u32)((u32)0x41800000u);
  rax = (u32)((u32)0x3cu);
L_18039b215:;
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M32((rdi + 0xe3e)) = (u32)((u32)0xau);
  M8((rdi + 0x10f4)) = (u8)((u8)rbp);
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xe10);
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe28)));
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18039b285:;
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) - F6LN30());
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18039b2b0;
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0xe10);
  M16((rdi + 0xe3e)) = (u16)((u16)rbp);
  if (F6LStep() == 1.0f) { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; } else F6LVecAdd(rcx, rdx);
L_18039b2b0:;
  { u16 a_ = M16((rdi + 0x10f8)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); sf = (u8)(r_ >> 15); M16((rdi + 0x10f8)) = (u16)(r_); }
  if (!sf) goto L_18039b2c1;
  M16((rdi + 0x10f8)) = (u16)((u16)rbp);
L_18039b2c1:;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - F6LN30());
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18039b2dd;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
  goto L_18039b31e;
L_18039b2dd:;
  M16((rdi + 0xe40)) = (u16)(M16((rdi + 0xe40)) - F6LN30());
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18039b31e;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x2u);
  M16((rdi + 0xe40)) = (u16)((u16)rax);
L_18039b31e:;
  { u8 a_ = M8((rdi + 0x10f4)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039b38a;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18039b394;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  r9 = (u32)((u32)0x2000u);
  M64((rsp + 0x38)) = (u64)(rbp);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10f4)) = (u8)(M8((rdi + 0x10f4)) | (u8)rax);
  goto L_18039b394;
L_18039b38a:;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18039b394:;
  xmm0 = _mm_load_ss(MF((rdi + 0x10e8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe50))));
  rax = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18039b3b6;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_18039b3b6:;
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18039b170)

// FUNCTION: MAIN 0x18039c0b0
extern "C" __declspec(safebuffers) void FUN_18039c0b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x58ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  r14 = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18039c510;
  M64((rsp + 0x78)) = (u64)(rbx);
  rax = ((u64)&__ImageBase);
  M64((rsp + 0x80)) = (u64)(rbp);
  M64((rsp + 0x50)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  r8 = (u32)(M32((rax + rcx * 4 + 0x39c518 + ((u64)ext::DAT_18039c518 - (u64)&__ImageBase - 0x39c518))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = r8 + rax;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = (u32)((rsi + 0x1e));
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x39c10c: goto L_18039c10c; case 0x39c1f5: goto L_18039c1f5; case 0x39c293: goto L_18039c293; case 0x39c39c: goto L_18039c39c; case 0x39c4a5: goto L_18039c4a5; case 0x39c4d9: goto L_18039c4d9; default: LIFT_TRAP(); return; }
L_18039c10c:;
  rcx = (rdi + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x12u);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r14 + 0xa8));
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((r14 + 0xe50)));
  r9 = (rdi + 0xe10);
  r8 = rdi;
  M32((rsp + 0x28)) = (u32)((u32)0x10u);
  rdx = (u32)((u32)rbp);
  M32((rdi + 0xe14)) = (u32)((u32)rax);
  rcx = (u32)((u32)0xc1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0xe50)));
  rdx = (rdi + 0xe10);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806757f4)));
  rcx = M64((rdi + 0xa8));
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x5au);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  M32((rdi + 0x10ec)) = (u32)((u32)0x41f00000u);
  r8 = (u32)((rax + 0x15));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  rdx = (u32)((rax - 0x57));
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18039c1f5:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18039c251;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  r9 = (u32)((u32)0x2000u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10f4)) = (u8)(M8((rdi + 0x10f4)) | (u8)rax);
L_18039c251:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18039c4d9;
  rdx = (u32)((u32)0x10u);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rdi;
  r8 = (u32)((rdx - 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_18039c4d9;
L_18039c293:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18039c319;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = rdi;
  r9 = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1du);
  M32((rsp + 0x28)) = (u32)((u32)0x11u);
  rcx = (u32)((u32)0xc1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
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
  rdx = (u32)((u32)0x2320000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18039c319:;
  rdx = (u32)((u32)0x12u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rdi;
  r8 = (u32)((rdx - 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (rdi + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x80000000u);
  rcx = (rdi + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x2du);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xcdu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rdi + 0x10ec)) = (u32)((u32)rsi);
  rdx = (u32)((rax - 0x2a));
  M8((rdi + 0x10f4)) = (u8)((u8)rsi);
  M32((rdi + 0xe18)) = (u32)((u32)0x40400000u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18039c39c:;
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039c3d9;
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180674f58))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f3f8)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe18)), xmm0);
  if (cf) goto L_18039c408;
  M32((rdi + 0xe18)) = (u32)((u32)0x42540000u);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_18039c408;
L_18039c3d9:;
  xmm1 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180675a7c))));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067996c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe18)), xmm1);
  if ((cf | zf)) goto L_18039c408;
  M32((rdi + 0xe18)) = (u32)((u32)0x41a80000u);
L_18039c408:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18039c464;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xe18)));
  r9 = (u32)((u32)0x2000u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10f4)) = (u8)(M8((rdi + 0x10f4)) | (u8)rax);
L_18039c464:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rax = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18039c486;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_18039c486:;
  rax = (u32)(M16((rdi + 0xe3c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18039c4f9;
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  goto L_18039c4f9;
L_18039c4a5:;
  rdx = (u32)((u32)0x11u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rdi;
  r8 = (u32)((rdx - 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rax = (u32)((u32)0xfu);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_18039c4d9:;
  rax = (u32)(M16((rdi + 0xe3c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18039c4f9;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18039c4f9:;
  rsi = M64((rsp + 0x50));
  rbp = M64((rsp + 0x80));
  rbx = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_18039c510:;
  rsp = rsp + (u64)0x58ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18039c0b0)

// FUNCTION: MAIN 0x18039c540
extern "C" __declspec(safebuffers) void FUN_18039c540_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rbx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18039c8e5;
  M64((rsp + 0x58)) = (u64)(rbp);
  rax = ((u64)&__ImageBase);
  M64((rsp + 0x60)) = (u64)(rsi);
  r8 = (u32)(M32((rax + rcx * 4 + 0x39c8f0 + ((u64)ext::DAT_18039c8f0 - (u64)&__ImageBase - 0x39c8f0))));
  r8 = r8 + rax;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = (u32)((rsi + 0x1e));
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x39c589: goto L_18039c589; case 0x39c61c: goto L_18039c61c; case 0x39c6be: goto L_18039c6be; case 0x39c77a: goto L_18039c77a; case 0x39c887: goto L_18039c887; case 0x39c8bb: goto L_18039c8bb; default: LIFT_TRAP(); return; }
L_18039c589:;
  rcx = (rdi + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x12u);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  rcx = (u64)ext::DAT_180b4dff0;
  rax = M64((rdi + 0xa8));
  r9 = rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806757f4)));
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = (u32)((u32)0x78u);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  M32((rdi + 0x10ec)) = (u32)((u32)0x41f00000u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  r8 = (u32)((rax - 0x9));
  rdx = (u32)((rax - 0x75));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18039c61c:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18039c678;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  r9 = (u32)((u32)0x2000u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10f4)) = (u8)(M8((rdi + 0x10f4)) | (u8)rax);
L_18039c678:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rax = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18039c8bb;
  rdx = (u32)((u32)0x10u);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rdi;
  r8 = (u32)((rdx - 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_18039c8bb;
L_18039c6be:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18039c6fa;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = rdi;
  r9 = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1du);
  M32((rsp + 0x28)) = (u32)((u32)0x11u);
  rcx = (u32)((u32)0xc1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18039c6fa:;
  rdx = (u32)((u32)0x12u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rdi;
  r8 = (u32)((rdx - 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (rdi + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x80000000u);
  rcx = (rdi + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xcdu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  M16((rdi + 0xe3c)) = (u16)((u16)rbp);
  M32((rdi + 0x10ec)) = (u32)((u32)rsi);
  M8((rdi + 0x10f4)) = (u8)((u8)rsi);
  M32((rdi + 0xe18)) = (u32)((u32)0x40400000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18039c77a:;
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039c817;
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180674f58))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f3f8)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe18)), xmm0);
  if (cf) goto L_18039c7b9;
  M32((rdi + 0xe18)) = (u32)((u32)0x42540000u);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_18039c7b9:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18039c846;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xe18)));
  r9 = (u32)((u32)0x2000u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10f4)) = (u8)(M8((rdi + 0x10f4)) | (u8)rax);
  goto L_18039c846;
L_18039c817:;
  xmm1 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180675a7c))));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067996c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe18)), xmm1);
  if ((cf | zf)) goto L_18039c846;
  M32((rdi + 0xe18)) = (u32)((u32)0x41a80000u);
L_18039c846:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rax = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18039c868;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_18039c868:;
  rax = (u32)(M16((rdi + 0xe3c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18039c8db;
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  goto L_18039c8db;
L_18039c887:;
  rdx = (u32)((u32)0x11u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  rcx = rdi;
  r8 = (u32)((rdx - 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rax = (u32)((u32)0xau);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_18039c8bb:;
  rax = (u32)(M16((rdi + 0xe3c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18039c8db;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_18039c8db:;
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
L_18039c8e5:;
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18039c540)

// FUNCTION: MAIN 0x18039cc10
extern "C" __declspec(safebuffers) void FUN_18039cc10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rcx + 0xe44)) = (u32)((u32)0x3e8u);
  rdi = rcx;
  M32((rcx + 0xf88)) = (u32)((u32)0x40000000u);
  M32((rcx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rcx + 0xf80)) = (u32)((u32)0x40c00000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x38)) = (u64)(rdi);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rcx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rdi + 0x1080);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10c0)) = (u64)(M64((rdi + 0x10c0)) & (u64)0xfffffffffdffbfffull);
  rcx = (rdi + 0x1080);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rcx = (rdi + 0x1070);
  xmm2 = xmm1;
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  M32((rdi + 0xe50)) = (u32)((u32)0xc59c4000u);
  M32((rdi + 0x10f0)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18039cc10)

// FUNCTION: MAIN 0x18039db30
extern "C" __declspec(safebuffers) void FUN_18039db30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0xb8ull;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rbx = rcx;
  M32((rcx + 0xe54)) = (u32)((u32)rbp);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039dd43;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18039dd81;
  M64((rsp + 0xe0)) = (u64)(rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18039db85;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18039dcb8;
L_18039db73:;
  rdi = M64((rsp + 0xe0));
L_18039db7b:;
  rsp = rsp + (u64)0xb8ull;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18039db85:;
  M64((rsp + 0xd8)) = (u64)(rsi);
  rdi = (u32)((u32)rbp);
  M64((rsp + 0xb0)) = (u64)(r14);
  r14 = (u32)((u32)0x3e8u);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679914));
L_18039dbc0:;
  rdx = (rbx + 0xb0);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  r8 = (rsp + 0x80);
  M64((rsp + 0x70)) = (u64)(rbp);
  r9 = (u32)((u32)0x1u);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  rcx = (u32)((u32)0x64cu);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18039dbc0;
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) | (u32)0x2u);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0x15cu);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rax = (u32)((u32)0x5u);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  r14 = M64((rsp + 0xb0));
  rsi = M64((rsp + 0xd8));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_18039dcb8:;
  { u8 a_ = M8((rbx + 0x10ed)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039dd0d;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rdi = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  r9 = (u32)((u32)0x1000u);
  M64((rsp + 0x38)) = (u64)(rbp);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10ed)) = (u8)(M8((rbx + 0x10ed)) | (u8)rax);
L_18039dd0d:;
  rax = (u32)(M16((rbx + 0xe3c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6: wp4c lifetime at 30 Hz
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18039db73;
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
  rdi = M64((rsp + 0xe0));
  rsp = rsp + (u64)0xb8ull;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18039dd43:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb9u);
  rdx = (u32)((r9 + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rax = (u32)((u32)0x39u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  M8((rbx + 0x10ed)) = (u8)((u8)rbp);
L_18039dd81:;
  rax = (u32)(M16((rbx + 0xe3c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6: wp4c phase timer at 30 Hz
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18039db7b;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  rsp = rsp + (u64)0xb8ull;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18039db30)

// FUNCTION: MAIN 0x18039e380
extern "C" __declspec(safebuffers) void FUN_18039e380_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = M64((rcx));
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x651u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18039e3b2;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x652u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18039e3b2;
  M32((rbx + 0xe44)) = (u32)((u32)0x3e8u);
  goto L_18039e3bc;
L_18039e3b2:;
  M32((rbx + 0xe44)) = (u32)((u32)0x1f4u);
L_18039e3bc:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx + 0xf88)) = (u32)((u32)0x40000000u);
  rcx = rbx;
  M32((rbx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rbx + 0xf80)) = (u32)((u32)0x41700000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x38)) = (u64)(rbx);
  rax = rax + (u64)0x50ull;
  rcx = (rbx + 0x1088);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1100);
  M32((rbx + 0xc0)) = (u32)((u32)0x3e99999au);
  M32((rbx + 0xc4)) = (u32)((u32)0x3e99999au);
  M32((rbx + 0xc8)) = (u32)((u32)0x3e99999au);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xe38)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = (u32)((u32)rax & (u32)0x3u);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (rbx + 0x1078);
  xmm2 = xmm1;
  _mm_store_ss(MF((rbx + 0x1110)), xmm0);
  r9 = (u32)((u32)0x80808080u);
  M32((rbx + 0xe50)) = (u32)((u32)0xc59c4000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039e4b4;
  M8((rbx + 0x1119)) = (u8)((u8)0x1u);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18039e4b4:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rdx = (u32)((r9 + 0x1));
  rcx = (u32)((rdx + 0x5b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18039e380)

// FUNCTION: MAIN 0x18039e610
extern "C" __declspec(safebuffers) void FUN_18039e610_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = M64((rcx + 0x1070));
  rbx = rcx;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039e68e;
  { u32 a_ = M32((rcx + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18039e68e;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039e68e;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039e68e;
  { u8 a_ = M8((rax + 0xe36)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039e68e;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x653u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18039e687;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x654u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18039e687;
  rax = M64((rbx + 0x1070));
  xmm0 = _mm_load_ss(MF((rax + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675abc)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18039e68e;
  M8((rbx + 0x1119)) = (u8)((u8)0x1u);
  goto L_18039e68e;
L_18039e687:;
  M8((rbx + 0x1119)) = (u8)((u8)0x2u);
L_18039e68e:;
  rcx = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039e6c6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18039e6bc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18039e6b2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039e6ce;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18039f2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18039e6ce;
L_18039e6b2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18039ee30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18039e6ce;
L_18039e6bc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18039eac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18039e6ce;
L_18039e6c6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18039e790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18039e6ce:;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18039e76d;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  rcx = (rsp + 0x30);
  M64((rsp + 0x60)) = (u64)(rdi);
  xmm3 = xmm1;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm2 = xmm1;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rbx + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18039e735;
  M32((rbx + 0xc0)) = (u32)((u32)0x3f800000u);
L_18039e735:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdi = M64((rsp + 0x60));
  if ((cf | zf)) goto L_18039e751;
  M32((rbx + 0xc4)) = (u32)((u32)0x3f800000u);
L_18039e751:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  if ((cf | zf)) goto L_18039e76d;
  M32((rbx + 0xc8)) = (u32)((u32)0x3f800000u);
L_18039e76d:;
  rax = M64((rbx + 0x1070));
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039e787;
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
L_18039e787:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18039e610)

// FUNCTION: MAIN 0x18039e790
extern "C" __declspec(safebuffers) void FUN_18039e790_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm8);
  rcx = (u64)ext::DAT_1809c1f50;
  _mm_storeu_ps(MF((rax - 0x28)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ad90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm9 = F6K(xmm0);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18039e7df;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18039e86a;
  goto L_18039ea27;
L_18039e7df:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x10u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xe38)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = (u32)((u32)rax & (u32)0x3u);
  M8((rbx + 0x1118)) = (u8)((u8)rsi);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c40)));
  _mm_store_ss(MF((rbx + 0x10f0)), xmm0);
L_18039e86a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = rbx;
  M32((rbx + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18039f770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x1070)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18039e9f9;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x1070));
  rcx = (rsp + 0x40);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  r8 = (rbx + 0x1100);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = F6A(_mm_load_ss(MF((u64)ext::DAT_180671e04)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0x1100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1110)));
  M32((rbx + 0x1114)) = (u32)((u32)0x41f00000u);
  if (zf) goto L_18039e93f;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c34))));
  goto L_18039e947;
L_18039e93f:;
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c34))));
L_18039e947:;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1110)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1100))));
  _mm_store_ss(MF((rax)), xmm0);
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1110)));
  if (zf) goto L_18039e98c;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18039e991;
L_18039e98c:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18039e991:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1104))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x1110)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x1114))));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1108))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rax = (u32)(M8((rbx + 0x1119)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039e9eb;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_18039e9eb:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039e9f9;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
L_18039e9f9:;
  xmm0 = _mm_load_ss(MF((rbx + 0x10f0)));
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x10f0)), xmm0);
  if (cf) goto L_18039ea27;
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18039ea27;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_18039ea27:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_loadu_ps(MF((rsp + 0x70)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm8 = _mm_loadu_ps(MF((rsp + 0x80)));
  rdi = (u32)((u32)0x1eu);
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)0x653u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18039ea5d;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x1000u);
  goto L_18039ea65;
L_18039ea5d:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_18039ea65:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rdx = (rax + 0x80);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1118)) = (u8)(M8((rbx + 0x1118)) | (u8)rax);
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18039e790)

// FUNCTION: MAIN 0x18039fcc0
extern "C" __declspec(safebuffers) void FUN_18039fcc0_lbody(LiftRegs *io_, const u64 *q_)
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
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rdi = rcx;
  M32((rcx + 0xe44)) = (u32)((u32)0x3e8u);
  M32((rcx + 0xf88)) = (u32)((u32)0x40000000u);
  M32((rcx + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rcx + 0xf80)) = (u32)((u32)0x41700000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x38)) = (u64)(rdi);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rcx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rdi + 0x10a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x10a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067996c));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rcx = (rdi + 0x1078);
  xmm2 = xmm1;
  M32((rdi + 0xe50)) = (u32)((u32)0xc59c4000u);
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe38)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  if (zf) goto L_18039fd9d;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
L_18039fd9d:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18039fcc0)
