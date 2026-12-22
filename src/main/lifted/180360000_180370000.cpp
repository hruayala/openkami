#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180363758[]; extern u8 DAT_180363d4c[]; extern u8 DAT_180364028[]; extern u8 DAT_180364d04[]; extern u8 DAT_180364d18[]; extern u8 DAT_180365228[]; extern u8 DAT_180365dd8[]; extern u8 DAT_180366cb8[]; extern u8 DAT_180366eb8[]; extern u8 DAT_180367084[]; extern u8 DAT_180367278[]; extern u8 DAT_180367878[]; extern u8 DAT_180367e6c[]; extern u8 DAT_1803681e4[]; extern u8 DAT_180368cd4[]; extern u8 DAT_180368e50[]; extern u8 DAT_180369580[]; extern u8 DAT_18036a9d4[]; extern u8 DAT_18036afec[]; extern u8 DAT_18036b194[]; extern u8 DAT_18036b640[]; extern u8 DAT_18036b8a4[]; extern u8 DAT_18036bae0[]; extern u8 DAT_18036bc50[]; extern u8 DAT_18036c45c[]; extern u8 DAT_18036c748[]; extern u8 DAT_18036cbd0[]; extern u8 DAT_18036cfcc[]; extern u8 DAT_18036d564[]; extern u8 DAT_18036dee4[]; extern u8 DAT_18036e6b8[]; extern u8 DAT_18036eca4[]; extern u8 DAT_180670660[]; extern u8 DAT_1806709a8[]; extern u8 DAT_1806709b0[]; extern u8 DAT_180670d88[]; extern u8 DAT_180671130[]; extern u8 DAT_180671178[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e88[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180674f58[]; extern u8 DAT_180675584[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675c30[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806784d8[]; extern u8 DAT_180679924[]; extern u8 DAT_180679960[]; extern u8 DAT_180679974[]; extern u8 DAT_1806799c4[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679cac[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067a160[]; extern u8 DAT_18067a168[]; extern u8 DAT_18067b6a4[]; extern u8 DAT_18067c088[]; extern u8 DAT_1806a3968[]; extern u8 DAT_1806a3ac0[]; extern u8 DAT_1806a6100[]; extern u8 DAT_1806a7618[]; extern u8 DAT_1806a7938[]; extern u8 DAT_1807a81e8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807aeeb0[]; extern u8 DAT_1807af020[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65a70[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b663c8[]; extern u8 DAT_180b663cc[]; extern u8 DAT_180b663d0[]; extern u8 DAT_180b663d4[]; extern u8 DAT_180b663d8[]; extern u8 DAT_180b6ac44[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180166ef0(); void FUN_180166f40(); void FUN_1801670b0(); void FUN_1801674b0(); void FUN_1801674c0(); void FUN_180168cf0(); void FUN_180168d70(); void FUN_1801690b0(); void FUN_180169fb0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199500(); void FUN_1801b16c0(); void FUN_1801bce70(); void FUN_1801bd580(); void FUN_1801be100(); void FUN_1801cf7f0(); void FUN_180206fb0(); void FUN_180207000(); void FUN_180207980(); void FUN_180209330(); void FUN_1802095c0(); void FUN_18020a990(); void FUN_18020aa10(); void FUN_18020aa30(); void FUN_18020aa50(); void FUN_18020aa80(); void FUN_18020aaf0(); void FUN_18020ae00(); void FUN_18020b0f0(); void FUN_18020b480(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020e210(); void FUN_18020e2f0(); void FUN_18020e320(); void FUN_18020e580(); void FUN_18020f270(); void FUN_180211f90(); void FUN_180212140(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_1802dc3b0(); void FUN_1802dc7b0(); void FUN_1802de0a0(); void FUN_1802df660(); void FUN_1803615c0(); void FUN_180361780(); void FUN_1803619d0(); void FUN_180361d10(); void FUN_180361dd0(); void FUN_180362a10(); void FUN_180362e20(); void FUN_180363930(); void FUN_180365c40(); void FUN_180366bd0(); void FUN_180367610(); void FUN_180367760(); void FUN_180367c30(); void FUN_180367dc0(); void FUN_180367f80(); void FUN_18036d9a0(); void FUN_18036db30(); void FUN_18036e4f0(); void FUN_1803ddf80(); void FUN_1803f2230(); void FUN_1803f3360(); void FUN_1803f4900(); void FUN_18043abd0(); void FUN_18044a160(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_180459f80(); void FUN_18045a7c0(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_18049cde0(); void FUN_18049ce30(); void FUN_18049e2e0(); void FUN_1804b9b70(); void FUN_1804b9c70(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18055b030(); void FUN_18065d730(); void FUN_18065d74e(); }

// FUNCTION: MAIN 0x180360420
extern "C" __declspec(safebuffers) void FUN_180360420_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806a3968;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180360450;
  rdx = (u32)((u32)0x1070u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180360450:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180360420)

// FUNCTION: MAIN 0x1803608e0
extern "C" __declspec(safebuffers) void FUN_1803608e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c30))));   // F6c fconst
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_180360926;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_180360926:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c30))));   // F6c fconst
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_180360953;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_180360953:;
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c30))));   // F6c fconst
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_180360983;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_180360983:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0x1070)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803609e9;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180360a2b;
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
  if ((cf | zf)) goto L_180360a2b;
  M8((rdi + 0x1070)) = (u8)((u8)0x0u);
  goto L_180360a2b;
L_1803609e9:;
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
  if ((cf | zf)) goto L_180360a2b;
  M8((rdi + 0x1070)) = (u8)((u8)0x1u);
L_180360a2b:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  _mm_store_ss(MF((rax + 0x50)), xmm0);
  _mm_store_ss(MF((rbx + 0x50)), xmm0);
  xmm1 = _mm_load_ss(MF((rsi + 0x54)));
  _mm_store_ss(MF((rax + 0x54)), xmm1);
  _mm_store_ss(MF((rbx + 0x54)), xmm1);
  xmm0 = _mm_load_ss(MF((rsi + 0x58)));
  _mm_store_ss(MF((rax + 0x58)), xmm0);
  _mm_store_ss(MF((rbx + 0x58)), xmm0);
  xmm1 = _mm_load_ss(MF((rsi + 0x5c)));
  rsi = M64((rsp + 0x48));
  _mm_store_ss(MF((rax + 0x5c)), xmm1);
  _mm_store_ss(MF((rbx + 0x5c)), xmm1);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803608e0)

// FUNCTION: MAIN 0x180360ad0
extern "C" __declspec(safebuffers) void FUN_180360ad0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x30ull;
  rbp = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0xf0)));
  r9 = (rbp + 0xc0);
  M8((rsp + 0x20)) = (u8)((u8)rdx);
  r8 = (rbp + 0xb0);
  rdx = M64((rbp + 0xa8));
  rcx = (rbp + 0x10);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x50);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rbp + 0xf8));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u8 a_ = M8((rbp + 0xd76)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180360bf2;
  M64((rsp + 0x40)) = (u64)(rdi);
L_180360b50:;
  xmm0 = _mm_load_ss(MF((rsi + 0xb0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xb8)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa0));
  r9 = (rsi + 0xc0);
  r8 = (rsi + 0xb0);
  _mm_store_ss(MF((rsi + 0xb8)), xmm0);
  rcx = (rsi + 0x10);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x100));
  rcx = (rsi + 0x50);
  rdx = rdx + (u64)0x50ull;
  r8 = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180211f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbp + 0xd76)));
  r14 = (u32)((u32)r14 + 1);
  rsi = M64((rsi + 0xf8));
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180360b50;
  rdi = M64((rsp + 0x40));
L_180360bf2:;
  rbx = M64((rsp + 0x48));
  rbp = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x30ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180360ad0)

// FUNCTION: MAIN 0x1803613b0
extern "C" __declspec(safebuffers) void FUN_1803613b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  rdx = (u32)(M32((rcx + 0x1070)));
  rdi = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803615ab;
  rcx = (u32)(M32((rcx + 0x1078)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036144d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180361435;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18036141d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180361405;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803615a3;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803615c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803619d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180361405:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180361d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803619d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036141d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180361dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803619d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180361435:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180361780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803619d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036144d:;
  rcx = (u32)((u16)rdx);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803615a3;
  { u8 a_ = M8((rdi + 0x107f)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0xd8)) = (u64)(rbx);
  if (zf) goto L_180361526;
  M32((rdi + 0x1078)) = (u32)((u32)0x1u);
  M8((rdi + 0xe35)) = (u8)((u8)0x0u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x1080));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803614d7;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_1803614eb;
L_1803614d7:;
  rdx = M64((rdi + 0xe80));
  r8 = rdi;
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x8));
L_1803614eb:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rax | (u64)0xffffffffffffffffull;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x1e0u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((rax + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18036159b;
L_180361526:;
  rcx = (rsp + 0x40);
  M32((rdi + 0x1078)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rax | (u64)0xffffffffffffffffull;
  M32((rsp + 0x88)) = (u32)((u32)0x10u);
  M64((rsp + 0x28)) = (u64)(rax);
  r9 = (rsp + 0x40);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xau);
  rcx = (u32)((u32)0x432u);
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18036159b;
  M8((rdi + 0x107d)) = (u8)((u8)0x0u);
L_18036159b:;
  rbx = M64((rsp + 0xd8));
L_1803615a3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803619d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803615ab:;
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803613b0)

// FUNCTION: MAIN 0x1803615c0
extern "C" __declspec(safebuffers) void FUN_1803615c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rbx = rcx;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)0x100u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x102u);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rax = (u32)(M8((rbx + 0xe35)));
  { u8 a_ = (u8)rax, b_ = (u8)0x64u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180361657;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xffff7fffu);
  r9 = (u32)((u32)0x1u);
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) & (u32)0xffff7fffu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xffff7fffu);
  rdx = (u32)(M8((rbx + 0x1074)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180361761;
L_180361657:;
  { u8 a_ = (u8)rax, b_ = (u8)0x32u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803616c9;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c30));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u8)rax);
  xmm0 = xmm3;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0xd2c)), xmm0);
  xmm0 = xmm3;
  rax = (u32)(M8((rbx + 0xe35)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsi + 0xd2c)), xmm0);
  rax = (u32)(M8((rbx + 0xe35)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm3 = _mm_sub_ss(xmm3, xmm1);
  _mm_store_ss(MF((rcx + 0xd2c)), xmm3);
  goto L_1803616fb;
L_1803616c9:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rdi + 0xd2c)) = (u32)((u32)rax);
  M32((rsi + 0xd2c)) = (u32)((u32)rax);
  M32((rcx + 0xd2c)) = (u32)((u32)rax);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x8000u);
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)0x8000u);
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x8000u);
L_1803616fb:;
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180361744;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x30);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x78)) = (u32)((u32)0x10u);
  rdx = (u32)((u32)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x432u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180361744:;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x28u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180361761;
  rdx = (u32)((u32)0xau);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rbx;
  r8 = (u32)((rdx - 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180361761:;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803615c0)

// FUNCTION: MAIN 0x180361dd0
extern "C" __declspec(safebuffers) void FUN_180361dd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180361fd5;
  { u32 a_ = (u32)rcx; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180361fd5;
  rax = (u32)((u32)0x307u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180361e23;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x9fc)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180361e23;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180361fd5;
L_180361e23:;
  M64((rsp + 0x90)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdi = rax;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x107d)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (rsp + 0x40);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M32((rsp + 0x44)) = (u32)((u32)0x0u);
  M32((rsp + 0x54)) = (u32)((u32)0x0u);
  rcx = (rsp + 0x50);
  if (zf) goto L_180361fb2;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180361fc8;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbx + 0x1078)) = (u32)((u32)0x3u);
  r8 = rbx;
  M8((rbx + 0xe35)) = (u8)((u8)0x0u);
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rax = (u32)(M32((rdx)));
  M64((rsp + 0x80)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x10));
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x3));
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x1e1u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xb4)));
  M32((rdi + 0xb4)) = (u32)((u32)rax);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  M32((rdi + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rax = rax + M64((rdx + rax + 0x30));
  M64((rdi + 0xf38)) = (u64)(rax);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  M64((rdi + 0xf40)) = (u64)(rsi);
  M32((rdi + 0xf48)) = (u32)((u32)rsi);
  M16((rdi + 0xf4c)) = (u16)((u16)rsi);
  rsi = M64((rsp + 0x80));
  M32((rdi + 0xf50)) = (u32)((u32)0x5u);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  rdi = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180361fb2:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799c4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180361fc8;
  M8((rbx + 0x107d)) = (u8)((u8)0x1u);
L_180361fc8:;
  rdi = M64((rsp + 0x90));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_180361fd5:;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180361dd0)

// FUNCTION: MAIN 0x180362820
extern "C" __declspec(safebuffers) void FUN_180362820_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  M8((rcx + 0x14d0)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180362a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036293a;
  rax = (u32)(M8((rbx + 0x14d1)));
  M64((rsp + 0x30)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18036289f;
  rax = (u64)ext::DAT_1807aeeb0;
  M64((rbx + 0x14e8)) = (u64)(rax);
  rdx = (u32)((rdi + 0xa));
  rcx = M64((u64)ext::DAT_180b6b238);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x14d1)) = (u16)((u16)0xau);
  M8((rbx + 0x14d3)) = (u8)((u8)rdi);
  M64((rbx + 0x14d8)) = (u64)(rax);
  rcx = (u32)(M32((rax + 0x4)));
  rcx = rcx + rax;
  M16((rbx + 0x14f4)) = (u16)((u16)rdi);
  M64((rbx + 0x14e0)) = (u64)(rcx);
  M32((rbx + 0x14f0)) = (u32)((u32)rdi);
  goto L_1803628be;
L_18036289f:;
  { u8 a_ = (u8)rax, b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803628be;
  rax = (u64)ext::DAT_1807af020;
  rdx = (u32)((u32)0xbu);
  rcx = rbx;
  M64((rbx + 0x14e8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180363930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803628be:;
  rax = (u32)(M8((rbx + 0x14d2)));
  rcx = (rax + rax * 2);
  rax = M64((rbx + 0x14e8));
  rdx = (u32)(M8((rax + rcx * 4)));
  rax = M64((rbx + 0x14e0));
  rcx = (u32)(M8((rbx + 0x14d3)));
  M8((rbx + 0xe34)) = (u8)((u8)0x5u);
  M8((rbx + 0xe35)) = (u8)((u8)rdx);
  M16((rbx + 0xe36)) = (u16)((u16)rdi);
  { u32 a_ = (u32)rcx, b_ = M32((rax + 0x2c)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180362906;
  rdi = (rcx + 0x3);
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdi = rdi + rax;
L_180362906:;
  rax = M64((rbx + 0xa8));
  rdx = (rdi + 0x10);
  xmm0 = _mm_loadu_ps(MF((rdi)));
  rcx = rbx;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  _mm_storeu_ps(MF((rax)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x30));
  M8((rbx + 0x14d0)) = (u8)((u8)0x1u);
  M8((rbx + 0x14f5)) = (u8)((u8)0x0u);
L_18036293a:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180362820)

// FUNCTION: MAIN 0x180362ba0
extern "C" __declspec(safebuffers) void FUN_180362ba0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx + 0x14e0));
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0x14d3)));
  { u32 a_ = (u32)rcx, b_ = M32((rax + 0x2c)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180362c36;
  rdx = (rcx + 0x3);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  { u64 a_ = rdx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rdx = r_; }
  if (zf) goto L_180362c36;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rdx)));
  xmm1 = _mm_load_ss(MF((rdx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm2 = xmm0;
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm3 = xmm1;
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm3 = _mm_add_ss(xmm3, xmm2);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180362c2e;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm1 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067c088)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180362c36;
L_180362c2e:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180362c36:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180362ba0)

// FUNCTION: MAIN 0x180363210
extern "C" __declspec(safebuffers) void FUN_180363210_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0x14d3)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180363231;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180362e20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180363231:;
  rdx = M64((rbx + 0x14e0));
  M64((rsp + 0x50)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rax = (u32)((u8)rcx);
  M64((rsp + 0x58)) = (u64)(rdi);
  { u32 a_ = (u32)rax, b_ = M32((rdx + 0x2c)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18036325c;
  rdi = (u32)((u8)rcx);
  rdi = rdi + (u64)0x3ull;
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdi = rdi + rdx;
  goto L_18036325f;
L_18036325c:;
  rdi = rsi;
L_18036325f:;
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18036369b;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x363758 + ((u64)ext::DAT_180363758 - (u64)&__ImageBase - 0x363758))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x363282: goto L_180363282; case 0x363301: goto L_180363301; case 0x36331c: goto L_18036331c; case 0x363377: goto L_180363377; case 0x3633fd: goto L_1803633fd; case 0x36344e: goto L_18036344e; case 0x36348b: goto L_18036348b; case 0x3634f6: goto L_1803634f6; case 0x363524: goto L_180363524; case 0x36357f: goto L_18036357f; case 0x3635a3: goto L_1803635a3; case 0x3635f4: goto L_1803635f4; case 0x36360f: goto L_18036360f; case 0x363688: goto L_180363688; default: LIFT_TRAP(); return; }
L_180363282:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = (u32)(M32((r8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = (u32)(M32((rax)));
  r8 = r8 + M64((rdx + r8 + 0x70));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + rax + 0xc0));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803632f5;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803632f5:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0xe3c)) = (u32)((u32)rsi);
L_180363301:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036369b;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_18036369b;
L_18036331c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)(M32((rax)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + rax + 0xc8));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0xe54)) = (u32)((u32)0x40c00000u);
L_180363377:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x14d2)));
  rcx = (rax + rax * 2);
  rax = M64((rbx + 0x14e8));
  rdx = (u32)(M8((rax + rcx * 4 + 0x8)));
L_180363396:;
  r8 = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)r8, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803633c8;
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  M16((rbx + 0xe3c)) = (u16)((u16)r8);
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
L_1803633c8:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803633e0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803633e0:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679960)));
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
  goto L_18036369b;
L_1803633fd:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)(M32((rax)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + rax + 0xd0));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18036344e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803633e0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679960)));
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
  goto L_18036369b;
L_18036348b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = (u32)(M32((r8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = (u32)(M32((rax)));
  r8 = r8 + M64((rdx + r8 + 0x80));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + rax + 0x2a8));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rsi);
L_1803634f6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180363508;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180363508:;
  rcx = M64((rbx + 0x1070));
  rdx = (u32)((u32)0x2cu);
  M32((rbx + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18036369b;
L_180363524:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)(M32((rax)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + rax + 0x2b0));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0xe54)) = (u32)((u32)0x40c00000u);
L_18036357f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x14d2)));
  rcx = (rax + rax * 2);
  rax = M64((rbx + 0x14e8));
  rdx = (u32)(M8((rax + rcx * 4 + 0x9)));
  goto L_180363396;
L_1803635a3:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)(M32((rax)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + rax + 0x2b8));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1803635f4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803633c8;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_1803633c8;
L_18036360f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = (u32)(M32((r8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = (u32)(M32((rax)));
  r8 = r8 + M64((rdx + r8 + 0x78));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + rax + 0xd8));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x14f0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  _mm_store_ss(MF((rbx + 0x14f0)), xmm0);
L_180363688:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036369b;
  M8((rbx + 0xe36)) = (u8)((u8)0xffu);
L_18036369b:;
  rax = (u32)(M8((rbx + 0x14d2)));
  r9 = M64((rbx + 0x14e8));
  xmm0 = _mm_load_ss(MF((rbx + 0x14f0)));
  rdi = M64((rsp + 0x58));
  r8 = (rax + rax * 2);
  xmm1 = _mm_load_ss(MF((r9 + r8 * 4 + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803636d3;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_1803636e3;
L_1803636d3:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803636f5;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_1803636e3:;
  _mm_store_ss(MF((rbx + 0x14f0)), xmm0);
  if ((cf | zf)) goto L_1803636f5;
  _mm_store_ss(MF((rbx + 0x14f0)), xmm1);
L_1803636f5:;
  xmm0 = _mm_load_ss(MF((rbx + 0x14f0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806a3ac0)));
  M64((rbx + 0xec0)) = (u64)(rsi);
  rsi = M64((rsp + 0x50));
  _mm_store_ss(MF((rbx + 0xec8)), xmm0);
  rax = (u32)(M16((r9 + r8 * 4 + 0xa)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180363750;
  rdx = (u32)((s32)(s16)M16((rbx + 0xe3e)));
  rax = (u32)((u16)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180363750;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + 1);
  M16((rbx + 0xe3e)) = (u16)((u16)rdx);
  rax = (u32)(M16((r9 + r8 * 4 + 0xa)));
  rcx = (u32)((s32)(s16)(u16)rdx);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180363750;
  M8((rbx + 0xe36)) = (u8)((u8)0x6u);
L_180363750:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180363210)

// FUNCTION: MAIN 0x180363790
extern "C" __declspec(safebuffers) void FUN_180363790_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = M64((rcx + 0x14e0));
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0x14d3)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rcx, b_ = M32((rax + 0x2c)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803637c4;
  rdi = (rcx + 0x3);
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdi = rdi + rax;
  goto L_1803637c7;
L_1803637c4:;
  rdi = rsi;
L_1803637c7:;
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180363833;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803638ef;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)(M32((rax)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + rax + 0x18));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180363833:;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)(M32((rax)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + rax + 0x78));
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x14f0)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x14f0)), xmm0);
  if ((cf | zf)) goto L_1803638a3;
  M32((rbx + 0x14f0)) = (u32)((u32)rsi);
L_1803638a3:;
  xmm0 = _mm_load_ss(MF((rbx + 0x14f0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  if (pf) goto L_1803638bd;
  if (!zf) goto L_1803638bd;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1803638bd:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x14f0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806a3ac0)));
  M64((rbx + 0xec0)) = (u64)(rsi);
  _mm_store_ss(MF((rbx + 0xec8)), xmm0);
L_1803638ef:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180363790)

// FUNCTION: MAIN 0x180363c40
extern "C" __declspec(safebuffers) void FUN_180363c40_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)(M8((rcx + 0xe35)));
  rax = (u32)((rcx - 0x6));
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180363c5f;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - (u8)0xcu);
  { u8 a_ = (u8)rcx, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180363c85;
L_180363c5f:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180363c76;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_180363c76:;
  M64((rbx + 0x10b8)) = (u64)(M64((rbx + 0x10b8)) | (u64)0x8ull);
  M32((rbx + 0x1158)) = (u32)(M32((rbx + 0x1158)) | (u32)0x10u);
L_180363c85:;
  rax = (u32)(M8((rbx + 0xe35)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180363d46;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x363d4c + ((u64)ext::DAT_180363d4c - (u64)&__ImageBase - 0x363d4c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x363cac: goto L_180363cac; case 0x363cbe: goto L_180363cbe; case 0x363cd0: goto L_180363cd0; case 0x363ce2: goto L_180363ce2; case 0x363cf4: goto L_180363cf4; case 0x363d06: goto L_180363d06; case 0x363d18: goto L_180363d18; case 0x363d2a: goto L_180363d2a; case 0x363d3c: goto L_180363d3c; default: LIFT_TRAP(); return; }
L_180363cac:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180363cbe:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180363cd0:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180363ce2:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x118)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180363cf4:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x138)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180363d06:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x128)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180363d18:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180363d2a:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x130)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180363d3c:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_180363d46:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180363c40)

// FUNCTION: MAIN 0x180364b00
extern "C" __declspec(safebuffers) void FUN_180364b00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180364b8d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180364c21;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180364b43;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180364b4a;
  rsi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180364b43:;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
L_180364b4a:;
  xmm1 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  if ((cf | zf)) goto L_180364cf1;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  M32((rdi + 0xd2c)) = (u32)((u32)rsi);
  rsi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180364b8d:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  rdx = (u32)((rsi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1));
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1070));
  rbx = M64((rsp + 0x60));
  M8((rdi + 0x10e0)) = (u8)((u8)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180364bfa;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_180364bfa:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffeffu);
  rcx = (rdi + 0x1078);
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) | (u32)0x10u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x40u);
L_180364c21:;
  rax = (u32)(M32((rdi + 0xe88)));
  rax = (u32)((u32)rax + (u32)0xfffff4e5u);
  { u32 a_ = (u32)rax, b_ = (u32)0xcau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180364cde;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rdx + rax + 0x364d18 + ((u64)ext::DAT_180364d18 - (u64)&__ImageBase - 0x364d18))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x364d04 + ((u64)ext::DAT_180364d04 - (u64)&__ImageBase - 0x364d04))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x364c54: goto L_180364c54; case 0x364c5b: goto L_180364c5b; case 0x364c62: goto L_180364c62; case 0x364c69: goto L_180364c69; case 0x364cde: goto L_180364cde; default: LIFT_TRAP(); return; }
L_180364c54:;
  rcx = (u32)((u32)0x1cu);
  goto L_180364c6e;
L_180364c5b:;
  rcx = (u32)((u32)0x14u);
  goto L_180364c6e;
L_180364c62:;
  rcx = (u32)((u32)0x15u);
  goto L_180364c6e;
L_180364c69:;
  rcx = (u32)((u32)0x18u);
L_180364c6e:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180364cde;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rax = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac45)) : 2u;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067b6a4));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)((u32)0x88888889u);
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)0x0u);
  xmm0 = _mm_load_ss(MF((rdx + rcx * 4 + 0x7a81e8 + ((u64)ext::DAT_1807a81e8 - (u64)&__ImageBase - 0x7a81e8))));
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac44)) : 30u;
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm0);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u8)rdx);
  rcx = (u32)((u32)rax * (u32)0xfu);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)rcx);
L_180364cde:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180364cf1;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_180364cf1:;
  rsi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180364b00)

// FUNCTION: MAIN 0x1803665e0
extern "C" __declspec(safebuffers) void FUN_1803665e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036670c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180366761;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803666b9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803666c0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18036677e;
  rcx = (u32)(M16((rdi + 0xe3c)));
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x10u);
  rdx = (u32)(M16((rdi + 0xe72)));
  rax = (u32)((rcx - 0x1));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18036677e;
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) & (u32)0xffffffefu);
  rax = (u32)((u32)0xffefu);
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) & (u32)0xffffffefu);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx & (u16)rax);
  rax = (u32)(M32((rdi + 0xd40)));
  rcx = rdi;
  rax = (u32)((u32)rax & (u32)0xfffffffdu);
  M16((rdi + 0xe72)) = (u16)((u16)rdx);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rdi + 0xd40)) = (u32)((u32)rax);
  M32((rdi + 0xd2c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803666b9:;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
L_1803666c0:;
  xmm1 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  if ((cf | zf)) goto L_18036677e;
  rax = (u32)((u32)0x1c2u);
  M32((rdi + 0xd2c)) = (u32)((u32)0x0u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18036670c:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) | (u32)0x10u);
  rcx = (rdi + 0x1078);
  rax = (u32)((u32)0x3cu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x40u);
L_180366761:;
  rcx = (u32)(M16((rdi + 0xe3c)));
  rax = (u32)((rcx - 0x1));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18036677e;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_18036677e:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803665e0)

// FUNCTION: MAIN 0x180366c20
extern "C" __declspec(safebuffers) void FUN_180366c20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M8((rcx + 0xe35)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180366cb7;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((r8 + rax * 4 + 0x366cb8 + ((u64)ext::DAT_180366cb8 - (u64)&__ImageBase - 0x366cb8))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x366c48: goto L_180366c48; case 0x366c65: goto L_180366c65; case 0x366c6f: goto L_180366c6f; case 0x366c79: goto L_180366c79; case 0x366c83: goto L_180366c83; case 0x366c8d: goto L_180366c8d; case 0x366ca3: goto L_180366ca3; case 0x366cad: goto L_180366cad; default: LIFT_TRAP(); return; }
L_180366c48:;
  { u32 a_ = M32((rcx + 0x10ec)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = M64((rcx));
  if (!zf) goto L_180366c5e;
L_180366c57:;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180366c5e:;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180366c65:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180366c6f:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180366c79:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x118)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180366c83:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x138)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180366c8d:;
  { u32 a_ = M32((rcx + 0x10ec)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = M64((rcx));
  if (zf) goto L_180366c57;
  { u64 v_ = LIFT_CALL(M64((rax + 0x100)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180366ca3:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x130)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180366cad:;
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
L_180366cb7:;
  LIFT_RET
}
LIFT_STUB(FUN_180366c20)

// FUNCTION: MAIN 0x180366ff0
extern "C" __declspec(safebuffers) void FUN_180366ff0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M8((rcx + 0xe35)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180367083;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((r8 + rax * 4 + 0x367084 + ((u64)ext::DAT_180367084 - (u64)&__ImageBase - 0x367084))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x367018: goto L_180367018; case 0x36702e: goto L_18036702e; case 0x367038: goto L_180367038; case 0x367042: goto L_180367042; case 0x36704c: goto L_18036704c; case 0x367051: goto L_180367051; case 0x367065: goto L_180367065; case 0x367079: goto L_180367079; default: LIFT_TRAP(); return; }
L_180367018:;
  { u32 a_ = M32((rcx + 0x10ec)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = M64((rcx));
  if (!zf) goto L_180367072;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036702e:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180367038:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180367042:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x118)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036704c:;
  { u64 v_ = LIFT_CALL(ext::FUN_180209330, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180367051:;
  rax = M64((rcx));
  M32((rcx + 0x10ec)) = (u32)(M32((rcx + 0x10ec)) & (u32)0xfffbdfffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x100)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180367065:;
  M32((rcx + 0x10ec)) = (u32)(M32((rcx + 0x10ec)) & (u32)0xfffbdfffu);
  rax = M64((rcx));
L_180367072:;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180367079:;
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
L_180367083:;
  LIFT_RET
}
LIFT_STUB(FUN_180366ff0)

// FUNCTION: MAIN 0x1803671c0
extern "C" __declspec(safebuffers) void FUN_1803671c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = rcx;
  rcx = (u32)(M8((rcx + 0xe35)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x12u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803671f0;
  r8 = (u32)((u32)0x60fc4u);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u32)rcx) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803671f0;
  { u8 a_ = M8((rdx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803671f0;
  rax = (u32)((u32)0x12cu);
  M16((rdx + 0x11b0)) = (u16)((u16)rax);
L_1803671f0:;
  rax = (u32)((u8)rcx);
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180367276;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r8 + rax * 4 + 0x367278 + ((u64)ext::DAT_180367278 - (u64)&__ImageBase - 0x367278))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x367210: goto L_180367210; case 0x367230: goto L_180367230; case 0x36723d: goto L_18036723d; case 0x36724a: goto L_18036724a; case 0x367252: goto L_180367252; case 0x36725f: goto L_18036725f; case 0x36726c: goto L_18036726c; default: LIFT_TRAP(); return; }
L_180367210:;
  { u32 a_ = M32((rdx + 0x10ec)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = rdx;
  rax = M64((rdx));
  if (!zf) goto L_180367229;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180367229:;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180367230:;
  rax = M64((rdx));
  rcx = rdx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036723d:;
  rax = M64((rdx));
  rcx = rdx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x118)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036724a:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_180367610, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180367252:;
  rax = M64((rdx));
  rcx = rdx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x128)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036725f:;
  rax = M64((rdx));
  rcx = rdx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036726c:;
  M32((rdx + 0xe34)) = (u32)((u32)0x1u);
L_180367276:;
  LIFT_RET
}
LIFT_STUB(FUN_1803671c0)

// FUNCTION: MAIN 0x1803677e0
extern "C" __declspec(safebuffers) void FUN_1803677e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = rcx;
  rcx = (u32)(M8((rcx + 0xe35)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x12u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180367810;
  r8 = (u32)((u32)0x60fc4u);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u32)rcx) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180367810;
  { u8 a_ = M8((rdx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180367810;
  rax = (u32)((u32)0x12cu);
  M16((rdx + 0x11b0)) = (u16)((u16)rax);
L_180367810:;
  rax = (u32)((u8)rcx);
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180367876;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r8 + rax * 4 + 0x367878 + ((u64)ext::DAT_180367878 - (u64)&__ImageBase - 0x367878))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x367830: goto L_180367830; case 0x36783d: goto L_18036783d; case 0x36784a: goto L_18036784a; case 0x367857: goto L_180367857; case 0x36785f: goto L_18036785f; case 0x36786c: goto L_18036786c; default: LIFT_TRAP(); return; }
L_180367830:;
  rax = M64((rdx));
  rcx = rdx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036783d:;
  rax = M64((rdx));
  rcx = rdx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036784a:;
  rax = M64((rdx));
  rcx = rdx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x118)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180367857:;
  rcx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_180367c30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036785f:;
  rax = M64((rdx));
  rcx = rdx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x128)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036786c:;
  M32((rdx + 0xe34)) = (u32)((u32)0x1u);
L_180367876:;
  LIFT_RET
}
LIFT_STUB(FUN_1803677e0)

// FUNCTION: MAIN 0x180367930
extern "C" __declspec(safebuffers) void FUN_180367930_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180367a67;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180367b03;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180367a1c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180367a23;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180367b3f;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180367b3f;
  { u16 a_ = M16((rdi + 0x11b0)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180367b3f;
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) & (u32)0xffffffefu);
  rax = (u32)((u32)0xffefu);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
  rdx = (u32)((u32)rcx);
  rax = (u32)(M32((rdi + 0xd40)));
  rcx = (rdi + 0x1078);
  rax = (u32)((u32)rax & (u32)0xfffffffdu);
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rdi + 0xd2c)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd40)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x10e4)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rdi + 0x11b0)) = (u16)((u16)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180367b3f;
  rax = (u32)((u32)rax & (u32)0xffffffefu);
  rcx = (rdi + 0x1078);
  rdx = (u32)((u32)0x80000000u);
  M32((rdi + 0x10e4)) = (u32)((u32)rax);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180367a1c:;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
L_180367a23:;
  xmm1 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  if ((cf | zf)) goto L_180367b3f;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  rax = (u32)((u32)0x96u);
  M32((rdi + 0xd2c)) = (u32)((u32)rsi);
  goto L_180367b38;
L_180367a67:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  rcx = rdi;
  rdx = (u32)((rsi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1));
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1070));
  M8((rdi + 0x10e0)) = (u8)((u8)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180367acd;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_180367acd:;
  { u32 a_ = M32((rdi + 0x10ec)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180367ae3;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffeffu);
L_180367ae3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) | (u32)0x10u);
  rcx = (rdi + 0x1078);
  rdx = (u32)((u32)0x7fffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180367b03:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180367b3f;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0xb0cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  if (zf) goto L_180367b33;
  rcx = (rdi + 0x1078);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180367b33:;
  rax = (u32)((u32)0x1c2u);
L_180367b38:;
  M16((rdi + 0xe42)) = (u16)((u16)rax);
L_180367b3f:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180367930)

// FUNCTION: MAIN 0x180367e10
extern "C" __declspec(safebuffers) void FUN_180367e10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M8((rcx + 0xe35)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180367e6a;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((r8 + rax * 4 + 0x367e6c + ((u64)ext::DAT_180367e6c - (u64)&__ImageBase - 0x367e6c))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x367e34: goto L_180367e34; case 0x367e51: goto L_180367e51; case 0x367e5b: goto L_180367e5b; case 0x367e60: goto L_180367e60; default: LIFT_TRAP(); return; }
L_180367e34:;
  { u32 a_ = M32((rcx + 0x10ec)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = M64((rcx));
  if (!zf) goto L_180367e4a;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180367e4a:;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180367e51:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180367e5b:;
  { u64 v_ = LIFT_CALL(ext::FUN_180367f80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180367e60:;
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
L_180367e6a:;
  LIFT_RET
}
LIFT_STUB(FUN_180367e10)

// FUNCTION: MAIN 0x180368140
extern "C" __declspec(safebuffers) void FUN_180368140_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M8((rcx + 0xe35)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803681e1;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((r8 + rax * 4 + 0x3681e4 + ((u64)ext::DAT_1803681e4 - (u64)&__ImageBase - 0x3681e4))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x368168: goto L_180368168; case 0x368185: goto L_180368185; case 0x36818f: goto L_18036818f; case 0x368199: goto L_180368199; case 0x3681a3: goto L_1803681a3; case 0x3681ad: goto L_1803681ad; case 0x3681b7: goto L_1803681b7; case 0x3681cd: goto L_1803681cd; case 0x3681d7: goto L_1803681d7; default: LIFT_TRAP(); return; }
L_180368168:;
  { u32 a_ = M32((rcx + 0x10ec)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = M64((rcx));
  if (!zf) goto L_18036817e;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036817e:;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180368185:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036818f:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x118)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180368199:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x138)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803681a3:;
  rax = M64((rcx));
L_1803681a6:;
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803681ad:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x128)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803681b7:;
  { u32 a_ = M32((rcx + 0x10ec)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = M64((rcx));
  if (!zf) goto L_1803681a6;
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803681cd:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x130)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803681d7:;
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
L_1803681e1:;
  LIFT_RET
}
LIFT_STUB(FUN_180368140)

// FUNCTION: MAIN 0x180368550
extern "C" __declspec(safebuffers) void FUN_180368550_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  rbp = (u32)((u32)0x2u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036866f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180368717;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18036862a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180368631;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_180368775;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x10u);
  rax = (u32)(M32((rdi + 0x10ec)));
  rcx = (u32)(M16((rdi + 0xe72)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180368775;
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) & (u32)0xffffffefu);
  rdx = (u32)((rbp - 0x1));
  rax = (u32)((u32)rax & (u32)0xffffffefu);
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  M32((rdi + 0x10ec)) = (u32)((u32)rax);
  rax = (u32)((u32)0xffefu);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rax);
  rax = (u32)(M32((rdi + 0xd40)));
  rax = (u32)((u32)rax & (u32)0xfffffffdu);
  M16((rdi + 0xe72)) = (u16)((u16)rcx);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  rcx = (rdi + 0x1078);
  M32((rdi + 0xd40)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1070));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180368775;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  goto L_180368775;
L_18036862a:;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
L_180368631:;
  xmm1 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e04))));   // F6: chest fade 0.1 * s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  if ((cf | zf)) goto L_180368775;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)rbp);
  M32((rdi + 0xd2c)) = (u32)((u32)rsi);
  goto L_180368775;
L_18036866f:;
  rdx = (u32)((u32)rbp);
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbp);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1070));
  rbx = M64((rsp + 0x60));
  M8((rdi + 0x10e0)) = (u8)((u8)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803686d5;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_1803686d5:;
  { u32 a_ = M32((rdi + 0x10ec)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803686eb;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffeffu);
L_1803686eb:;
  rcx = (rdi + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) | (u32)0x10u);
  rcx = rdi;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) | (u32)0x10u);
L_180368717:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u32 a_ = (u32)rax, b_ = (u32)0xb51u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180368734;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679974));
  goto L_180368737;
L_180368734:;
  xmm1 = xmm6;
L_180368737:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180368751;
  { u8 a_ = M8((rdi + 0xe77)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180368751;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020b480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180368751:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180368775;
  { u32 a_ = M32((rdi + 0x10ec)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x4u);
  rax = (u32)(zf ? (u32)rbp : (u32)rax);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
L_180368775:;
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180368550)

// FUNCTION: MAIN 0x180368790
extern "C" __declspec(safebuffers) void FUN_180368790_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rbx = (u32)((u32)0x2u);
  rax = (u32)((u32)0x205u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = rcx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rbp = (u32)((rbx - 0x1));
  if (!zf) goto L_1803687f9;
  rax = M64((rcx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18055b030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803687e9;
  M32((rdi + 0xd84)) = (u32)((u32)rbx);
  M16((rdi + 0xd70)) = (u16)((u16)rbp);
  M32((rdi + 0xd8c)) = (u32)((u32)rsi);
  goto L_1803687f9;
L_1803687e9:;
  M32((rdi + 0xd84)) = (u32)((u32)0x4u);
  M32((rdi + 0xd8c)) = (u32)((u32)rbp);
L_1803687f9:;
  rcx = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803689d9;
  { u32 a_ = (u32)rcx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180368ad7;
  { u32 a_ = (u32)rcx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803688dd;
  { u32 a_ = (u32)rcx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18036896b;
  { u32 a_ = (u32)rcx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180368bb8;
  xmm0 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));   // F6: chest gravity 0.6 * s
  rax = M64((rdi + 0xa8));
  M8((rdi + 0xe76)) = (u8)((u8)0x5u);
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + 0x4))));   // F6: chest y += vy * s
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180368bb8;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rcx = (u32)(M16((rdi + 0xe3c)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a160)));
  rax = (u32)((rcx - 0x1));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180368bb8;
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) & (u32)0xffff7fefu);
  rcx = (rdi + 0x1078);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x1400u);
  rdx = (u32)((u32)rbp);
  M8((rdi + 0xe36)) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe76)) = (u8)((u8)rbp);
  goto L_180368bb8;
L_1803688dd:;
  rcx = M64((rdi + 0x1120));
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18049ce30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1120));
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rdi + 0xe50)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18049e2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x8fu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  M32((rdi + 0xb0)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) | (u32)0x10u);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x5a));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18036896b:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e14))));   // F6: chest dig-out rise (+2.0 - 0.6) * s
  rax = M64((rdi + 0xa8));
  M8((rdi + 0xe76)) = (u8)((u8)0x5u);
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18067a168))));
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + 0x4))));   // F6: chest y += vy * s
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe50))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180368bb8;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  M16((rdi + 0xe3c)) = (u16)((u16)rbx);
  goto L_180368bb8;
L_1803689d9:;
  { u8 a_ = M8((rdi + 0x10ec)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M8((rdi + 0xe36)) = (u8)((u8)rbp);
  if (!zf) goto L_180368a32;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180368a32:;
  { u8 a_ = M8((rdi + 0x11a2)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180368aaa;
  rdx = (u32)((u32)rbp);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbp);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020b0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) | (u32)0x10u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_180368aaa:;
  { u32 a_ = M32((rdi + 0x10ec)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  M16((rdi + 0xe42)) = (u16)((u16)rsi);
  M32((rdi + 0x1130)) = (u32)((u32)rsi);
  if (!zf) goto L_180368ad7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) | (u32)0x10u);
L_180368ad7:;
  { u8 a_ = M8((rdi + 0x10ec)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180368ae8;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180368ae8:;
  { u32 a_ = M32((rdi + 0x10ec)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180368b93;
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1120));
  { u64 v_ = LIFT_CALL(ext::FUN_18049ce30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (rsp + 0x40);
  rax = (u32)((u8)rax);
  rcx = (u64)ext::DAT_180b65a70;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180459f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180368b4c;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_180368b4c:;
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180b65a70;
  { u64 v_ = LIFT_CALL(ext::FUN_18045a7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180368b93;
  { u16 a_ = M16((rdi + 0xe42)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180368b7b;
  M32((rdi + 0x1130)) = (u32)((u32)0x3db2b8c2u);
  M16((rdi + 0xe42)) = (u16)((u16)rbp);
L_180368b7b:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1130)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rdi + 0x1130)), xmm0);
L_180368b93:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067292c)));   // F6: chest sway approach 0.2 per 30 Hz frame
  xmm1 = _mm_load_ss(MF((rdi + 0xb0)));
  xmm0 = _mm_load_ss(MF((rdi + 0x1130)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
L_180368bb8:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180368790)

// FUNCTION: MAIN 0x180369090
extern "C" __declspec(safebuffers) void FUN_180369090_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180369289;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803693a2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180369190;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18036920d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180369489;
  xmm0 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));   // F6: chest gravity 0.6 * s
  rax = M64((rdi + 0xa8));
  M8((rdi + 0xe76)) = (u8)((u8)0x5u);
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + 0x4))));   // F6: chest y += vy * s
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180369489;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rcx = (u32)(M16((rdi + 0xe3c)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a160)));
  rax = (u32)((rcx - 0x1));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180369489;
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) & (u32)0xffff7fefu);
  rdx = (u32)((u32)0x1u);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x1400u);
  M8((rdi + 0xe36)) = (u8)((u8)rcx);
  rcx = (rdi + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe76)) = (u8)((u8)0x1u);
  rsi = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180369190:;
  rcx = M64((rdi + 0x1120));
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18049ce30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1120));
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rdi + 0xe50)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18049e2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x8fu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  M32((rdi + 0xb0)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) | (u32)0x10u);
L_18036920d:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e14))));   // F6: chest dig-out rise (+2.0 - 0.6) * s
  rax = M64((rdi + 0xa8));
  M8((rdi + 0xe76)) = (u8)((u8)0x5u);
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18067a168))));
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + 0x4))));   // F6: chest y += vy * s
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe50))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180369489;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  rax = (u32)((u32)0x2u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  rsi = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180369289:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x88)) = (u64)(rbx);
  { u8 a_ = M8((rdi + 0x10ec)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  if (!zf) goto L_1803692ec;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803692ec:;
  { u8 a_ = M8((rdi + 0x11a2)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18036936d;
  rdx = (u32)((u32)0x4u);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020b0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) | (u32)0x10u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_18036936d:;
  { u32 a_ = M32((rdi + 0x10ec)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rbx = M64((rsp + 0x88));
  M16((rdi + 0xe42)) = (u16)((u16)rsi);
  M32((rdi + 0x1130)) = (u32)((u32)rsi);
  if (!zf) goto L_1803693a2;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) | (u32)0x10u);
L_1803693a2:;
  { u8 a_ = M8((rdi + 0x10ec)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803693b3;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803693b3:;
  { u32 a_ = M32((rdi + 0x10ec)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180369464;
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1120));
  { u64 v_ = LIFT_CALL(ext::FUN_18049ce30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (rsp + 0x40);
  rax = (u32)((u8)rax);
  rcx = (u64)ext::DAT_180b65a70;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180459f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180369417;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_180369417:;
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180b65a70;
  { u64 v_ = LIFT_CALL(ext::FUN_18045a7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180369464;
  { u16 a_ = M16((rdi + 0xe42)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18036944c;
  rax = (u32)((u32)0x1u);
  M32((rdi + 0x1130)) = (u32)((u32)0x3db2b8c2u);
  M16((rdi + 0xe42)) = (u16)((u16)rax);
L_18036944c:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1130)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rdi + 0x1130)), xmm0);
L_180369464:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067292c)));   // F6: chest sway approach 0.2 per 30 Hz frame
  xmm1 = _mm_load_ss(MF((rdi + 0xb0)));
  xmm0 = _mm_load_ss(MF((rdi + 0x1130)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
L_180369489:;
  rsi = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180369090)

// FUNCTION: MAIN 0x180369a70
extern "C" __declspec(safebuffers) void FUN_180369a70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180369c69;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180369d8e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180369b70;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180369bed;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180369e75;
  xmm0 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));   // F6: chest gravity 0.6 * s
  rax = M64((rdi + 0xa8));
  M8((rdi + 0xe76)) = (u8)((u8)0x5u);
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + 0x4))));   // F6: chest y += vy * s
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180369e75;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rcx = (u32)(M16((rdi + 0xe3c)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a160)));
  rax = (u32)((rcx - 0x1));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180369e75;
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) & (u32)0xffff7fefu);
  rdx = (u32)((u32)0x1u);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x1400u);
  M8((rdi + 0xe36)) = (u8)((u8)rcx);
  rcx = (rdi + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe76)) = (u8)((u8)0x1u);
  rsi = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180369b70:;
  rcx = M64((rdi + 0x1120));
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18049ce30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1120));
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rdi + 0xe50)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18049e2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x8fu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  M32((rdi + 0xb0)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) | (u32)0x10u);
L_180369bed:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e14))));   // F6: chest dig-out rise (+2.0 - 0.6) * s
  rax = M64((rdi + 0xa8));
  M8((rdi + 0xe76)) = (u8)((u8)0x5u);
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18067a168))));
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + 0x4))));   // F6: chest y += vy * s
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe50))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180369e75;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  rax = (u32)((u32)0x2u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  rsi = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180369c69:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x88)) = (u64)(rbx);
  { u8 a_ = M8((rdi + 0x10ec)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  if (!zf) goto L_180369ccc;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180369ccc:;
  { u8 a_ = M8((rdi + 0x11a2)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180369d59;
  rdx = (u32)((u32)0x4u);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x10u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020b0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) | (u32)0x10u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_180369d59:;
  { u32 a_ = M32((rdi + 0x10ec)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rbx = M64((rsp + 0x88));
  M16((rdi + 0xe42)) = (u16)((u16)rsi);
  M32((rdi + 0x1130)) = (u32)((u32)rsi);
  if (!zf) goto L_180369d8e;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) | (u32)0x10u);
L_180369d8e:;
  { u8 a_ = M8((rdi + 0x10ec)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180369d9f;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180369d9f:;
  { u32 a_ = M32((rdi + 0x10ec)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180369e50;
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1120));
  { u64 v_ = LIFT_CALL(ext::FUN_18049ce30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (rsp + 0x40);
  rax = (u32)((u8)rax);
  rcx = (u64)ext::DAT_180b65a70;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180459f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180369e03;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_180369e03:;
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180b65a70;
  { u64 v_ = LIFT_CALL(ext::FUN_18045a7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180369e50;
  { u16 a_ = M16((rdi + 0xe42)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180369e38;
  rax = (u32)((u32)0x1u);
  M32((rdi + 0x1130)) = (u32)((u32)0x3db2b8c2u);
  M16((rdi + 0xe42)) = (u16)((u16)rax);
L_180369e38:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1130)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rdi + 0x1130)), xmm0);
L_180369e50:;
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067292c)));   // F6: chest sway approach 0.2 per 30 Hz frame
  xmm1 = _mm_load_ss(MF((rdi + 0xb0)));
  xmm0 = _mm_load_ss(MF((rdi + 0x1130)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
L_180369e75:;
  rsi = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180369a70)

// FUNCTION: MAIN 0x18036a0b0
extern "C" __declspec(safebuffers) void FUN_18036a0b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036a0d3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18036a19a;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18036a0d3:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = rdi;
  M64((rsp + 0x58)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  rdx = (u32)((rsi + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x3));
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe35)));
  rsi = M64((rsp + 0x58));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)0x6u);
  rbx = M64((rsp + 0x50));
  rax = (u32)((s32)(s16)(u16)rcx);
  _mm_store_ss(MF((rdi + 0xe2c)), xmm0);
  M16((rdi + 0xe3c)) = (u16)((u16)rcx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x3u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u16)rcx);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u16 a_ = (u16)rax; u8 c_ = 2; u16 r_ = (u16)(a_ << c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rax);
  { u16 a_ = (u16)rcx; u8 c_ = 2; u16 r_ = (u16)(a_ << c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  M16((rdi + 0xe3e)) = (u16)((u16)rcx);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  _mm_store_ss(MF((rdi + 0xe20)), xmm0);
L_18036a19a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036a1ba;
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18036a1ba;
  M32((rdi + 0xe34)) = (u32)((u32)0x20101u);
L_18036a1ba:;
  rax = (u32)(M16((rdi + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036a1d0;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): cKiType019 30 Hz countdown +0xe3e
  M16((rdi + 0xe3e)) = (u16)((u16)rax);
L_18036a1d0:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xb82u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18036a20d;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xbf6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18036a20d;
  xmm2 = _mm_load_ss(MF((rdi + 0xe20)));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((rdi + 0xe2c)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180207980, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036a20d:;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18036a0b0)

// FUNCTION: MAIN 0x18036ad10
extern "C" __declspec(safebuffers) void FUN_18036ad10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036ad33;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18036ae57;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18036ad33:;
  M64((rsp + 0x70)) = (u64)(rbx);
  M64((rsp + 0x78)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u8 a_ = M8((rdi + 0x10ec)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  if (!zf) goto L_18036ad98;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18036ad98:;
  { u8 a_ = M8((rdi + 0x11a2)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18036ae48;
  rdx = (u32)((u32)0x3u);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020b0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rdi;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffeffu);
L_18036ae48:;
  rsi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x70));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
L_18036ae57:;
  { u8 a_ = M8((rdi + 0x10ec)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18036ae6d;
  rcx = rdi;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036ae6d:;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18036ad10)

// FUNCTION: MAIN 0x18036b820
extern "C" __declspec(safebuffers) void FUN_18036b820_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806a6100;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180366bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036b850;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18036b850:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18036b820)

// FUNCTION: MAIN 0x18036bbe0
extern "C" __declspec(safebuffers) void FUN_18036bbe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M8((rcx + 0xe35)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18036bc4f;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((r8 + rax * 4 + 0x36bc50 + ((u64)ext::DAT_18036bc50 - (u64)&__ImageBase - 0x36bc50))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x36bc04: goto L_18036bc04; case 0x36bc0e: goto L_18036bc0e; case 0x36bc18: goto L_18036bc18; case 0x36bc1d: goto L_18036bc1d; case 0x36bc31: goto L_18036bc31; case 0x36bc45: goto L_18036bc45; default: LIFT_TRAP(); return; }
L_18036bc04:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036bc0e:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036bc18:;
  { u64 v_ = LIFT_CALL(ext::FUN_180209330, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036bc1d:;
  rax = M64((rcx));
  M32((rcx + 0x10ec)) = (u32)(M32((rcx + 0x10ec)) & (u32)0xfffbdfffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x100)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036bc31:;
  rax = M64((rcx));
  M32((rcx + 0x10ec)) = (u32)(M32((rcx + 0x10ec)) & (u32)0xfffbdfffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036bc45:;
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
L_18036bc4f:;
  LIFT_RET
}
LIFT_STUB(FUN_18036bbe0)

// FUNCTION: MAIN 0x18036bfe0
extern "C" __declspec(safebuffers) void FUN_18036bfe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rax = (u32)((u32)0x207u);
  rdi = rcx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18036bffe;
  M8((rcx + 0x11a0)) = (u8)((u8)0x8cu);
L_18036bffe:;
  rax = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18036c455;
  M64((rsp + 0x88)) = (u64)(rbx);
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x98)) = (u64)(rsi);
  rcx = (u32)(M32((rdx + rax * 4 + 0x36c45c + ((u64)ext::DAT_18036c45c - (u64)&__ImageBase - 0x36c45c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x36c031: goto L_18036c031; case 0x36c290: goto L_18036c290; case 0x36c2fd: goto L_18036c2fd; case 0x36c3ad: goto L_18036c3ad; case 0x36c3f0: goto L_18036c3f0; case 0x36c43d: goto L_18036c43d; default: LIFT_TRAP(); return; }
L_18036c031:;
  M64((rsp + 0x90)) = (u64)(rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rcx = rdi;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffbu);
  r8 = M64((rdi + 0xe80));
  rcx = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = rax;
  rdx = M64((rdx + r8 + 0x8));
  rdx = rdx + r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffbu);
  r8 = M64((rdi + 0xe80));
  rcx = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = rax;
  rdx = M64((rdx + r8 + 0x8));
  rdx = rdx + r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (rdi + 0x1078);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  rcx = rbp;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u8 a_ = M8((rdi + 0x10ec)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  if (!zf) goto L_18036c107;
  rdx = (u32)((rsi + 0x1));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1));
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18036c107:;
  rcx = rdi;
  M16((rdi + 0xe42)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x10ec)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18036c192;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1158)) = (u32)(M32((rdi + 0x1158)) | (u32)0x10u);
  rcx = rdi;
  M64((rbp + 0x40)) = (u64)(M64((rbp + 0x40)) | (u64)0x8ull);
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) | (u32)0x10u);
L_18036c192:;
  { u8 a_ = M8((rdi + 0x11a2)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18036c27e;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020b0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1158)) = (u32)(M32((rdi + 0x1158)) & (u32)0xffffffefu);
  rcx = rdi;
  M64((rbp + 0x40)) = (u64)(M64((rbp + 0x40)) & (u64)0xfffffffffffffff7ull);
  { u64 v_ = LIFT_CALL(ext::FUN_180206fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10e4)) = (u32)(M32((rdi + 0x10e4)) | (u32)0x10u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  r9 = M64((rdi + 0xe80));
  rcx = (u32)(M32((r9)));
  r8 = (u32)(M32((r9 + rcx * 4)));
  rcx = rax;
  rdx = M64((r8 + r9 + 0x70));
  rdx = rdx + r9;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4u);
  r8 = M64((rdi + 0xe80));
  rcx = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = rax;
  rdx = M64((rdx + r8 + 0x68));
  rdx = rdx + r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18036c27e:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rbp = M64((rsp + 0x90));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
L_18036c290:;
  { u32 a_ = M32((rdi + 0x10ec)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036c445;
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1120));
  { u64 v_ = LIFT_CALL(ext::FUN_18049ce30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (rsp + 0x40);
  rax = (u32)((u8)rax);
  rcx = (u64)ext::DAT_180b65a70;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180459f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18036c445;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_18036c445;
L_18036c2fd:;
  rcx = M64((rdi + 0x1120));
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18049ce30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1120));
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rdi + 0xe50)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18049ce30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rcx = M64((rdi + 0x1120));
  { u64 v_ = LIFT_CALL(ext::FUN_18049e2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x8fu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rdx = (u32)((rsi + 0x2));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x148)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rsi + 0x6c));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18036c3ad:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036c445;
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) & (u32)0xffff7fefu);
  rcx = (rdi + 0x1078);
  rdx = (u32)((u32)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1158)) = (u32)(M32((rdi + 0x1158)) | (u32)0x10u);
  M64((rdi + 0x10b8)) = (u64)(M64((rdi + 0x10b8)) | (u64)0x8ull);
  goto L_18036c445;
L_18036c3f0:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  rcx = rdi;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18036c43d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18036c445:;
  rbx = M64((rsp + 0x88));
  rsi = M64((rsp + 0x98));
L_18036c455:;
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18036bfe0)

// FUNCTION: MAIN 0x18036cb30
extern "C" __declspec(safebuffers) void FUN_18036cb30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M8((rcx + 0xe35)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18036cbcf;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((r8 + rax * 4 + 0x36cbd0 + ((u64)ext::DAT_18036cbd0 - (u64)&__ImageBase - 0x36cbd0))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x36cb58: goto L_18036cb58; case 0x36cb75: goto L_18036cb75; case 0x36cb7f: goto L_18036cb7f; case 0x36cb89: goto L_18036cb89; case 0x36cb93: goto L_18036cb93; case 0x36cb9d: goto L_18036cb9d; case 0x36cba7: goto L_18036cba7; case 0x36cbb1: goto L_18036cbb1; case 0x36cbbb: goto L_18036cbbb; case 0x36cbc5: goto L_18036cbc5; default: LIFT_TRAP(); return; }
L_18036cb58:;
  { u32 a_ = M32((rcx + 0x10ec)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = M64((rcx));
  if (!zf) goto L_18036cb6e;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036cb6e:;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036cb75:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036cb7f:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036cb89:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x118)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036cb93:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x120)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036cb9d:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x138)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036cba7:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x110)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036cbb1:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x128)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036cbbb:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x130)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036cbc5:;
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
L_18036cbcf:;
  LIFT_RET
}
LIFT_STUB(FUN_18036cb30)

// FUNCTION: MAIN 0x18036d440
extern "C" __declspec(safebuffers) void FUN_18036d440_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)(M8((rcx + 0xe35)));
  rax = (u32)((rcx - 0x6));
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18036d45f;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - (u8)0xcu);
  { u8 a_ = (u8)rcx, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18036d48f;
L_18036d45f:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18036d476;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_18036d476:;
  M64((rbx + 0x10b8)) = (u64)(M64((rbx + 0x10b8)) | (u64)0x8ull);
  M32((rbx + 0x1158)) = (u32)(M32((rbx + 0x1158)) | (u32)0x10u);
  M32((rbx + 0xe38)) = (u32)((u32)0x0u);
L_18036d48f:;
  rax = (u32)(M8((rbx + 0xe35)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18036d55c;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x36d564 + ((u64)ext::DAT_18036d564 - (u64)&__ImageBase - 0x36d564))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x36d4b6: goto L_18036d4b6; case 0x36d4d4: goto L_18036d4d4; case 0x36d4e6: goto L_18036d4e6; case 0x36d4f8: goto L_18036d4f8; case 0x36d50a: goto L_18036d50a; case 0x36d51c: goto L_18036d51c; case 0x36d52e: goto L_18036d52e; case 0x36d540: goto L_18036d540; case 0x36d552: goto L_18036d552; default: LIFT_TRAP(); return; }
L_18036d4b6:;
  { u32 a_ = M32((rbx + 0x10ec)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = rbx;
  rax = M64((rbx));
  if (!zf) goto L_18036d534;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036d4d4:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036d4e6:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036d4f8:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x118)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036d50a:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x110)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036d51c:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x128)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036d52e:;
  rax = M64((rbx));
  rcx = rbx;
L_18036d534:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036d540:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x130)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036d552:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_18036d55c:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18036d440)

// FUNCTION: MAIN 0x18036d5c0
extern "C" __declspec(safebuffers) void FUN_18036d5c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  { u8 a_ = M8((rcx + 0x11b0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_18036d608;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18036d601;
  r8 = (u32)(M16((rcx + 0xd70)));
  rax = (u32)((u32)0x3cu);
  rdx = rcx;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  r9 = (u32)((rax + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18036d608;
L_18036d601:;
  M8((rcx + 0xd78)) = (u8)((u8)0xffu);
L_18036d608:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036d63c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036d63c:;
  M16((rdi + 0x1112)) = (u16)(M16((rdi + 0x1112)) + F6LN30());   // F6: vt2b timer at 30 Hz
  { u8 a_ = M8((rdi + 0x10ec)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036d744;
  M64((rsp + 0x40)) = (u64)(rbx);
  rax = (u32)((u32)0x6c16c16du);
  rbx = (u32)(M16((rdi + 0x1112)));
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rbx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)rbx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax * (u32)0x168u);
  rbx = (u32)((u32)rbx - (u32)rax);
  rax = (u32)((rbx * 4));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x10f0)));
  xmm4 = xmm0;
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rdi + 0x10fc))));
  xmm2 = xmm1;
  rax = (u32)((s32)(s8)M8((rdi + 0x1110)));
  xmm0 = _mm_load_ss(MF((rdi + 0x10f8)));
  xmm3 = _mm_load_ss(MF((rdi + 0x10f4)));
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  rax = (u32)((u32)rax * (u32)rbx);
  xmm2 = _mm_add_ss(xmm2, xmm1);
  xmm1 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  _mm_store_ss(MF((rdi + 0xc0)), xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm3);
  xmm2 = xmm0;
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  _mm_store_ss(MF((rdi + 0xc4)), xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rdi + 0xc8)), xmm2);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x1111)));
  rbx = M64((rsp + 0x40));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675c30)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
L_18036d744:;
  rax = M64((rdi));
  rcx = rdi;
  M8((rdi + 0x10e0)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180207000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18036d78e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18036d780;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18036d79a;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18036d79a;
L_18036d780:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xb8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18036d79a;
L_18036d78e:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xb0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18036d79a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18036d7e1;
  rcx = (rdi + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036d7e1;
  { u8 a_ = M8((rdi + 0x10d0)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18036d7e1;
  M8((rdi + 0x11b0)) = (u8)((u8)0x1u);
L_18036d7e1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18036d9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0x200002u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18036d802;
  rcx = rdi;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18036d802:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18036d5c0)

// FUNCTION: MAIN 0x18036ef00
extern "C" __declspec(safebuffers) void FUN_18036ef00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  rcx = (u32)(M8((rcx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036ef35;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18036efed;
  goto L_18036f086;
L_18036ef35:;
  rdx = (u32)((u32)0x3u);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rcx = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe35)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - (u16)0x6u);
  _mm_store_ss(MF((rdi + 0xe2c)), xmm0);
  rax = (u32)((s32)(s16)(u16)rcx);
  M16((rdi + 0xe3c)) = (u16)((u16)rcx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x3u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u16)rcx);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { u16 a_ = (u16)rax; u8 c_ = 2; u16 r_ = (u16)(a_ << c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rax);
  { u16 a_ = (u16)rcx; u8 c_ = 2; u16 r_ = (u16)(a_ << c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  M16((rdi + 0xe3e)) = (u16)((u16)rcx);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  _mm_store_ss(MF((rdi + 0xe20)), xmm0);
L_18036efed:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  rbx = rax;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0xe2c))));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18036f03e;
  M32((rbx + 0xe0)) = (u32)((u32)0x40278d36u);
L_18036f03e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036f070;
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18036f070;
  rdx = (u32)((u32)0x1u);
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xe0)) = (u32)((u32)rsi);
L_18036f070:;
  rax = (u32)(M16((rdi + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036f086;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): cKiType048 30 Hz countdown +0xe3e
  M16((rdi + 0xe3e)) = (u16)((u16)rax);
L_18036f086:;
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18036ef00)

// FUNCTION: MAIN 0x18036f2e0
extern "C" __declspec(safebuffers) void FUN_18036f2e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806a7618;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180367dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036f310;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18036f310:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18036f2e0)

// FUNCTION: MAIN 0x18036f320
extern "C" __declspec(safebuffers) void FUN_18036f320_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rdi = rcx;
  rax = (u32)(M8((rcx + 0xd78)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd7a)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rcx + 0xd79)));
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rcx + 0xd2c))));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18036f389;
  if (zf) goto L_18036f40d;
L_18036f389:;
  rdx = (u32)((u32)0x2u);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = (u64)ext::DAT_180b66380;
  r9 = M64((rdi + 0xa8));
  rbx = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rax = (rsp + 0x70);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b66390));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0x78);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e88)));
  _mm_store_ss(MF((rbx + 0x64)), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  xmm1 = _mm_div_ss(xmm1, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  _mm_store_ss(MF((rbx + 0x60)), xmm1);
L_18036f40d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = M64((rax + 0xa8));
  xmm1 = _mm_load_ss(MF((rcx + 0x4)));
  xmm2 = _mm_load_ss(MF((rcx)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rdx))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rdx + 0x4))));
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdx + 0x8))));
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm2 = _mm_add_ss(xmm2, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675584)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_18036f528;
  { u8 a_ = M8((rdi + 0xe72)), b_ = (u8)0x50u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18036f528;
  xmm2 = _mm_load_ss(MF((rdi + 0xc0)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  r9 = (u32)((u32)0x80000u);
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = rdi;
  M64((rsp + 0x80)) = (u64)(rsi);
  rsi = (u32)((u32)0x23u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (rsp + 0x40);
  xmm0 = _mm_load_ss(MF((rdi + 0xc4)));
  r9 = (u32)((u32)0x80000u);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799c4)));
  rcx = rdi;
  M64((rsp + 0x38)) = (u64)(rbx);
  xmm2 = _mm_load_ss(MF((rdi + 0xc0)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679cac)));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x80));
L_18036f528:;
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18036f320)

// FUNCTION: MAIN 0x18036f610
extern "C" __declspec(safebuffers) void FUN_18036f610_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x48)) = (u8)((u8)0x28u);
  M16((rsp + 0x40)) = (u16)((u16)r8);
  rbx = rcx;
  rcx = rcx + (u64)0x11b0ull;
  r9 = (r9 & ~0xffull) | (u8)((u8)0xcu);
  rax = (u32)((r8 + 0x3c));
  M16((rsp + 0x38)) = (u16)((u16)rax);
  rdx = (u32)((rax - 0x3b));
  M16((rsp + 0x30)) = (u16)((u16)r8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  rdx = rbx;
  M8((rsp + 0x20)) = (u8)((u8)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x100u);
  rdx = (u32)((u32)0x101u);
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)(M32((rbx + 0xd40)));
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18036f6a0;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x368)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036f6ce;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rcx = (u32)((u32)rcx | (u32)0x2u);
  M32((rbx + 0xd40)) = (u32)((u32)rcx);
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
L_18036f6a0:;
  rcx = (u32)((u32)0x103u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18036f6ce;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x368)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036f6ce;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffeffu);
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
L_18036f6ce:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18036f610)

// FUNCTION: MAIN 0x18036f740
extern "C" __declspec(safebuffers) void FUN_18036f740_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180367760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806a7938;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x11c0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e2f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11d8)) = (u64)((u64)0x0ull);
  rax = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18036f740)

// FUNCTION: MAIN 0x18036f810
extern "C" __declspec(safebuffers) void FUN_18036f810_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)((u32)0x14u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x48)) = (u8)((u8)rax);
  rbx = rcx;
  M16((rsp + 0x40)) = (u16)((u16)r8);
  rcx = rcx + (u64)0x11c0ull;
  M16((rsp + 0x38)) = (u16)((u16)rax);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xcu);
  M16((rsp + 0x30)) = (u16)((u16)r8);
  rdx = (u32)((rax - 0x13));
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = rbx;
  M8((rsp + 0x20)) = (u8)((u8)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x100u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  M8((rbx + 0x11e0)) = (u8)((u8)rax);
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18036f810)

// FUNCTION: MAIN 0x18036f9c0
extern "C" __declspec(safebuffers) void FUN_18036f9c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x48ull;
  rbx = M64((rcx + 0xd48));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036fb44;
  M64((rsp + 0x70)) = (u64)(rbp);
  M64((rsp + 0x40)) = (u64)(rsi);
  M64((rsp + 0x38)) = (u64)(rdi);
  M64((rsp + 0x30)) = (u64)(r14);
L_18036f9f0:;
  { u32 a_ = (u32)r15, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18036fb1d;
  rax = M64((rbx + 0x68));
  { u16 a_ = M16((rax + 0x8)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  r14 = (u32)(M16((rax + 0xa)));
  if ((cf | zf)) goto L_18036fb1d;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbp = (s64)(s32)(u32)r15;
  rsi = (rbx + 0xa0);
L_18036fa20:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x98));
  r9 = (rsp + 0x60);
  rdx = M64((rbx + 0x90));
  rcx = rax;
  rax = (rsp + 0x68);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036fb30;
  rax = (s64)(s32)M32((rsi));
  rcx = (rax + rax * 2);
  rax = M64((rsp + 0x60));
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rax = rax + rcx;
  M64((rsp + 0x60)) = (u64)(rax);
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18036faaf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18036faf0;
  M32((rax + 0xc8)) = (u32)((u32)0xbf809436u);
  rax = M64((rsp + 0x60));
  M32((rax + 0xf8)) = (u32)((u32)0xbf4ad7a6u);
  rax = M64((rsp + 0x60));
  M32((rax + 0x128)) = (u32)((u32)0xbf809436u);
  rax = M64((rsp + 0x60));
  M32((rax + 0x158)) = (u32)((u32)0xbf4ad7a6u);
  goto L_18036faf0;
L_18036faaf:;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18036faf0;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18036faf0;
  M32((rax + 0xc8)) = (u32)((u32)0xbf6a1e2eu);
  rax = M64((rsp + 0x60));
  M32((rax + 0xf8)) = (u32)((u32)0xbf6a1e2eu);
  rax = M64((rsp + 0x60));
  M32((rax + 0x128)) = (u32)((u32)0xbf33cd68u);
  rax = M64((rsp + 0x60));
  M32((rax + 0x158)) = (u32)((u32)0xbf33cd68u);
L_18036faf0:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x98));
  rcx = rax;
  rdx = M64((rbx + 0x90));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x28ull;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)r14, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r14 = (u32)(r_); }
  if (!zf) goto L_18036fa20;
L_18036fb1d:;
  rbx = M64((rbx + 0x5f8));
  r15 = (u32)((u32)r15 + 1);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18036f9f0;
L_18036fb30:;
  rdi = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rbp = M64((rsp + 0x70));
  r14 = M64((rsp + 0x30));
L_18036fb44:;
  rsp = rsp + (u64)0x48ull;
  r15 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18036f9c0)

// FUNCTION: MAIN 0x18036fea0
extern "C" __declspec(safebuffers) void FUN_18036fea0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036ff2d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18036ffd2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18036fee3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18036feea;
  rsi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18036fee3:;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
L_18036feea:;
  xmm1 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  if ((cf | zf)) goto L_180370059;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  M32((rdi + 0xd2c)) = (u32)((u32)rsi);
  rsi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18036ff2d:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  rdx = (u32)((rsi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1));
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1070));
  rbx = M64((rsp + 0x60));
  M8((rdi + 0x10e0)) = (u8)((u8)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18036ff9a;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_18036ff9a:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffeffu);
  M32((rdi + 0x10ec)) = (u32)(M32((rdi + 0x10ec)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x40u);
L_18036ffd2:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180370046;
  rax = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac45)) : 2u;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rax = (u32)((u32)rax - 1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067b6a4));
  rcx = (s64)(s32)(u32)rax;
  rax = (u64)ext::DAT_1807a81e8;
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)0x0u);
  xmm0 = _mm_load_ss(MF((rax + rcx * 4)));
  rax = (u32)((u32)0x88888889u);
  rcx = F6LStep() == 1.0f ? (u32)(M8((u64)ext::DAT_180b6ac44)) : 30u;
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm0);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u8)rdx);
  rcx = (u32)((u32)rax * (u32)0xfu);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)rcx);
L_180370046:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180370059;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_180370059:;
  rsi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18036fea0)
