#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180226268[]; extern u8 DAT_180226c28[]; extern u8 DAT_180227150[]; extern u8 DAT_180227dac[]; extern u8 DAT_18022e830[]; extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_1806706e0[]; extern u8 DAT_1806706f0[]; extern u8 DAT_1806706f8[]; extern u8 DAT_180670c58[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180670e08[]; extern u8 DAT_1806710d0[]; extern u8 DAT_1806710e0[]; extern u8 DAT_180671180[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671380[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f5c[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806753d4[]; extern u8 DAT_1806757f0[]; extern u8 DAT_1806757f4[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a98[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675d58[]; extern u8 DAT_180675d5c[]; extern u8 DAT_180675d68[]; extern u8 DAT_1806775f0[]; extern u8 DAT_18067832c[]; extern u8 DAT_180679054[]; extern u8 DAT_180679928[]; extern u8 DAT_180679968[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c20[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c70[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679ca4[]; extern u8 DAT_180679f08[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067a164[]; extern u8 DAT_18067a958[]; extern u8 DAT_18067ae2c[]; extern u8 DAT_18067bf90[]; extern u8 DAT_18067bf94[]; extern u8 DAT_18067c070[]; extern u8 DAT_18067c074[]; extern u8 DAT_18067c078[]; extern u8 DAT_18067c07c[]; extern u8 DAT_18067c080[]; extern u8 DAT_18067c084[]; extern u8 DAT_18067c088[]; extern u8 DAT_18067c090[]; extern u8 DAT_18067c094[]; extern u8 DAT_18067c0a0[]; extern u8 DAT_18067c0a4[]; extern u8 DAT_18067c0a8[]; extern u8 DAT_18067cac8[]; extern u8 DAT_18067cbd0[]; extern u8 DAT_18067cf98[]; extern u8 DAT_18067cfa0[]; extern u8 DAT_18067d27c[]; extern u8 DAT_18067d280[]; extern u8 DAT_18067d288[]; extern u8 DAT_18067d368[]; extern u8 DAT_18067d36c[]; extern u8 DAT_180799b50[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180af8798[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180166ef0(); void FUN_180166f40(); void FUN_180166fb0(); void FUN_1801670b0(); void FUN_180167110(); void FUN_180168cf0(); void FUN_1801690c0(); void FUN_1801707c0(); void FUN_180170830(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199500(); void FUN_180199e50(); void FUN_18019c730(); void FUN_1801bce70(); void FUN_1801bcfa0(); void FUN_1801bd590(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d4e0(); void FUN_18020e0b0(); void FUN_18020e0f0(); void FUN_18020e320(); void FUN_18020e750(); void FUN_180221190(); void FUN_180223900(); void FUN_180223970(); void FUN_180223a60(); void FUN_180225220(); void FUN_180228e40(); void FUN_180228f60(); void FUN_180229860(); void FUN_18022cca0(); void FUN_18022d500(); void FUN_18022e320(); void FUN_18022fdb0(); void FUN_180230350(); void FUN_1802da570(); void FUN_1802dacb0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802dd1a0(); void FUN_1802de0a0(); void FUN_1802df1b0(); void FUN_1802df660(); void FUN_1803e7e70(); void FUN_18044a160(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044e530(); void FUN_18044ef80(); void FUN_18045b050(); void FUN_18045b640(); void FUN_18045fc40(); void FUN_18049d810(); void FUN_18049e6f0(); void FUN_18049f520(); void FUN_1804b9c70(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18065d72a(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x1802209e0
extern "C" __declspec(safebuffers) void FUN_1802209e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rdi + 0xa8));
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe35)));
  xmm7 = xmm0;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180220b69;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180220aed;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180220abf;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180220bc7;
  xmm0 = _mm_load_ss(MF((rsi + 0x54)));
  xmm2 = _mm_load_ss(MF((rsi + 0x50)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  xmm1 = _mm_load_ss(MF((rsi + 0x58)));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  _mm_store_ss(MF((rsi + 0x54)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x5c)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsi + 0x50)), xmm2);
  _mm_store_ss(MF((rsi + 0x58)), xmm1);
  _mm_store_ss(MF((rsi + 0x5c)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180220bc7;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsi + 0x50)) = (u64)(rax);
  M64((rsi + 0x58)) = (u64)(rax);
  M8((rdi + 0xe35)) = (u8)((u8)rax);
  goto L_180220bc7;
L_180220abf:;
  { u64 a_ = M64((u64)ext::DAT_180af8798), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180220ad6;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067bf94)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180220bc7;
L_180220ad6:;
  rax = M64((rdi + 0x1078));
  M8((rdi + 0xe35)) = (u8)((u8)0x3u);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  goto L_180220bc7;
L_180220aed:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm0 = _mm_load_ss(MF((rsi + 0x54)));
  xmm3 = _mm_load_ss(MF((rsi + 0x50)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm1 = _mm_load_ss(MF((rsi + 0x58)));
  xmm3 = _mm_add_ss(xmm3, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsi + 0x54)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((rsi + 0x5c)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsi + 0x50)), xmm3);
  _mm_store_ss(MF((rsi + 0x58)), xmm1);
  _mm_store_ss(MF((rsi + 0x5c)), xmm0);
  if (cf) goto L_180220bc7;
  M32((rsi + 0x50)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x54)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x58)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x5c)) = (u32)((u32)0x3f800000u);
  M8((rdi + 0xe35)) = (u8)((u8)0x2u);
  M32((rdi + 0x1070)) = (u32)((u32)0x5au);
  goto L_180220bc7;
L_180220b69:;
  rcx = M64((u64)ext::DAT_180af8798);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180220bc7;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x397u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180220bc7;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067bf90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180220bc7;
  rax = M64((rdi + 0x1078));
  rcx = (u64)ext::DAT_180b4dff0;
  M8((rdi + 0xe35)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)0x80u);
  r9 = rdi;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180220bc7:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsi + 0x50)));
  rdx = (u32)((u32)0x2u);
  M32((rax + 0x50)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rsi + 0x54)));
  M32((rax + 0x54)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rsi + 0x58)));
  M32((rax + 0x58)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rsi + 0x5c)));
  M32((rax + 0x5c)) = (u32)((u32)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsi + 0x50)));
  rdx = (u32)((u32)0x4u);
  M32((rax + 0x50)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rsi + 0x54)));
  M32((rax + 0x54)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rsi + 0x58)));
  M32((rax + 0x58)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rsi + 0x5c)));
  M32((rax + 0x5c)) = (u32)((u32)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsi + 0x50)));
  M32((rax + 0x50)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rsi + 0x54)));
  M32((rax + 0x54)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rsi + 0x58)));
  M32((rax + 0x58)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rsi + 0x5c)));
  M32((rax + 0x5c)) = (u32)((u32)rcx);
  rcx = (u32)(M8((rdi + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180220c9c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180220ce8;
  xmm0 = _mm_load_ss(MF((rdi + 0xd24)));
  xmm2 = _mm_load_ss(MF((rdi + 0xd20)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  xmm1 = _mm_load_ss(MF((rdi + 0xd28)));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  _mm_store_ss(MF((rdi + 0xd24)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd20)), xmm2);
  _mm_store_ss(MF((rdi + 0xd28)), xmm1);
  if (cf) goto L_180220ce8;
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
  goto L_180220ce8;
L_180220c9c:;
  xmm2 = _mm_load_ss(MF((rdi + 0xd20)));
  xmm0 = _mm_load_ss(MF((rdi + 0xd24)));
  xmm2 = _mm_add_ss(xmm2, xmm6);
  xmm1 = _mm_load_ss(MF((rdi + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e14)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd20)), xmm2);
  _mm_store_ss(MF((rdi + 0xd24)), xmm0);
  _mm_store_ss(MF((rdi + 0xd28)), xmm1);
  if (cf) goto L_180220ce8;
  M8((rdi + 0xe37)) = (u8)((u8)0x1u);
L_180220ce8:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802209e0)

// FUNCTION: MAIN 0x180221190
extern "C" __declspec(safebuffers) void FUN_180221190_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[784];
  u64 rsp = (u64)frame + 536;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x90);
  rsp = rsp - (u64)0x190ull;
  r15 = r9;
  rbx = (u32)((u8)rdx);
  rsi = r8;
  r14 = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbx);
  rcx = r14;
  r12 = rax;
  r13 = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = (u32)(M8((rsi)));
  rbx = rax;
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022178a;
  { u32 a_ = (u32)r10, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r10 = (u32)(r_); }
  if (zf) goto L_18022127c;
  { u32 a_ = (u32)r10, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r10 = (u32)(r_); }
  if (zf) goto L_1802211fb;
  { u32 a_ = (u32)r10, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802211fe;
  goto L_1802217d0;
L_1802211fb:;
  M8((rsi)) = (u8)((u8)0x3u);
L_1802211fe:;
  xmm1 = _mm_load_ss(MF((rax + 0xc0)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = F6A(_mm_load_ss(MF((u64)ext::DAT_18067292c)));   // F6 (props): shrinks 0.2 per 30 Hz frame
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = xmm3;
  _mm_store_ss(MF((rax + 0xc0)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0xc4)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0xc8)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  _mm_store_ss(MF((rax + 0xc4)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0xc8)), xmm3);
  if ((cf | zf)) goto L_1802217d0;
  M8((rsi)) = (u8)((u8)0x0u);
  goto L_1802217d0;
L_18022127c:;
  r8 = (u32)((s32)(s16)M16((r15)));
  rax = (u32)((u32)0x2aaaaaabu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  _mm_storeu_ps(MF((rsp + 0x180)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x170)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x160)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x150)), xmm9);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 2));
  rax = (u32)((u32)rax + (u32)rax);
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (props): the sound of every 6 frames plays once
  if (!zf) goto L_1802212e8;
  { u16 a_ = (u16)r8, b_ = (u16)0x12u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1802212e8;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x3));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x9eu);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802212e8:;
  M16((r15)) = (u16)(M16((r15)) + F6LN30());   // F6 (props): 30 Hz counter
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = xmm9;
  xmm6 = _mm_load_ss(MF((rbp + 0xf0)));
  xmm0 = xmm7;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0xc8)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm0 = _mm_mul_ss(xmm0, F6A(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6 (props): grows per 30 Hz frame
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = xmm7;
  _mm_store_ss(MF((rbx + 0xc0)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xc4)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6A(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6 (props): grows per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xc4)), xmm1);
  xmm1 = xmm9;
  xmm3 = _mm_load_ss(MF((r14 + 0xc8)));
  xmm3 = _mm_mul_ss(xmm3, xmm8);
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb0);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xb4))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0xe4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  r8 = (rsp + 0x40);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rdi);
  rcx = (rsp + 0x40);
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802214ac;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x30);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x27du);
  rdx = (u32)((r8 + 0x1));
  if (F6LTick30() || F6EstHasOneFrame((u32)rcx, (int)(u32)rdx)) { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (props): effect of every 30 Hz frame
  r8 = (u32)((s32)(s16)M16((r15)));
  rax = (u32)((u32)0x2aaaaaabu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 2));
  rax = (u32)((u32)rax + (u32)rax);
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (props): the sound of every 6 frames plays once
  if (!zf) goto L_1802214ac;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rax;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xa4u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802214ac:;
  rax = M64((rbx + 0xa8));
  xmm2 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = xmm7;
  _mm_store_ss(MF((rbx + 0xc8)), xmm0);
  xmm2 = _mm_load_ss(MF((r14 + 0xc8)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_div_ss(xmm1, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xc8)), xmm0);
  if ((cf | zf)) goto L_18022152d;
  _mm_store_ss(MF((rbx + 0xc8)), xmm6);
L_18022152d:;
  rdi = (rbx + 0xb0);
  xmm0 = _mm_load_ss(MF((rdi)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18067c078))));   // F6 (props): turn * s
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  rax = (u32)((u32)0x208u);
  _mm_store_ss(MF((rdi)), xmm2);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180221567;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c20));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_180221572;
L_180221567:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c0a0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_180221572:;
  if ((cf | zf)) goto L_180221577;
  M8((rsi)) = (u8)((u8)0x2u);
L_180221577:;
  xmm3 = _mm_load_ss(MF((r14 + 0xc8)));
  rcx = (rsp + 0x40);
  xmm3 = _mm_mul_ss(xmm3, xmm8);
  xmm2 = xmm9;
  xmm1 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0xc8))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xb4))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0xe4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  r8 = (rsp + 0x40);
  rdx = M64((rbx + 0xa8));
  rsi = (u32)((u32)0xau);
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  xmm3 = xmm8;
  M32((rsp + 0x30)) = (u32)((u32)0x80u);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x12cu);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((r13 - 0x2));
  rbx = (s64)(s32)(u32)rax;
  rdx = (rbp - 0x80);
  rbx = rbx + (u64)0x109ull;
  rcx = (rsp + 0x40);
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + r14;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067c07c));
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm9 = _mm_loadu_ps(MF((rsp + 0x150)));
  if ((cf | zf)) goto L_180221761;
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r12 + 0xa8));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  if ((cf | zf)) goto L_1802216f4;
  _mm_store_ss(MF((rsp + 0x64)), xmm1);
L_1802216f4:;
  rdx = rbx;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r12 + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  if ((cf | zf)) goto L_18022172e;
  _mm_store_ss(MF((rsp + 0x74)), xmm1);
L_18022172e:;
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  r8 = (rsp + 0x60);
  M32((rsp + 0x30)) = (u32)((u32)0x80u);
  rdx = (rsp + 0x70);
  M32((rsp + 0x28)) = (u32)((u32)0x12cu);
  xmm3 = xmm8;
  rcx = r14;
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180221761:;
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x160)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x170)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x180)));
  goto L_1802217d0;
L_18022178a:;
  M8((rsi)) = (u8)((u8)0x0u);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rax + 0xc0)) = (u64)(rdi);
  M32((rax + 0xc8)) = (u32)((u32)0x40600000u);
  M32((rax + 0xb0)) = (u32)((u32)0x3fbba866u);
  rax = (u32)((r13 - 0x2));
  rcx = (s64)(s32)(u32)rax;
  rcx = rcx + (u64)0x109ull;
  M16((r15)) = (u16)((u16)rdi);
  rdx = M64((rbx + 0xa8));
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802217d0:;
  rbx = M64((rsp + 0x1d0));
  rsp = rsp + (u64)0x190ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180221190)

// FUNCTION: MAIN 0x1802217f0
extern "C" __declspec(safebuffers) void FUN_1802217f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[720];
  u64 rsp = (u64)frame + 472;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x60);
  rsp = rsp - (u64)0x160ull;
  _mm_storeu_ps(MF((rsp + 0x150)), xmm6);
  r15 = r9;
  r14 = r8;
  rbx = (u32)((u8)rdx);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbx);
  rcx = rsi;
  r12 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = (u32)(M8((r14)));
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180221caa;
  { u32 a_ = (u32)r10, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r10 = (u32)(r_); }
  if (zf) goto L_1802218ed;
  { u32 a_ = (u32)r10, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r10 = (u32)(r_); }
  if (zf) goto L_18022186a;
  { u32 a_ = (u32)r10, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18022186e;
  goto L_180221d92;
L_18022186a:;
  M8((r14)) = (u8)((u8)0x3u);
L_18022186e:;
  xmm1 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = F6A(_mm_load_ss(MF((u64)ext::DAT_18067292c)));   // F6 (props): shrinks 0.2 per 30 Hz frame
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = xmm3;
  _mm_store_ss(MF((rbx + 0xc0)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xc4)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xc8)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  _mm_store_ss(MF((rbx + 0xc4)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xc8)), xmm3);
  if ((cf | zf)) goto L_180221d92;
  M8((r14)) = (u8)((u8)0x0u);
  goto L_180221d92;
L_1802218ed:;
  r8 = (u32)((s32)(s16)M16((r15)));
  rax = (u32)((u32)0x2aaaaaabu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  _mm_storeu_ps(MF((rsp + 0x140)), xmm7);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 2));
  rax = (u32)((u32)rax + (u32)rax);
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (props): the sound of every 6 frames plays once
  if (!zf) goto L_18022193f;
  { u16 a_ = (u16)r8, b_ = (u16)0x12u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18022193f;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x3));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x9eu);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18022193f:;
  M16((r15)) = (u16)(M16((r15)) + F6LN30());   // F6 (props): 30 Hz counter
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067c090));
  xmm0 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  M32((rbx + 0xc8)) = (u32)((u32)0x40d00000u);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm0 = _mm_mul_ss(xmm0, F6A(_mm_load_ss(MF((u64)ext::DAT_180671e04))));   // F6 (props): grows per 30 Hz frame
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = xmm7;
  _mm_store_ss(MF((rbx + 0xc0)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xc4)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6A(_mm_load_ss(MF((u64)ext::DAT_180671e04))));   // F6 (props): grows per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xc4)), xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm3 = _mm_load_ss(MF((rsi + 0xc8)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb0);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0xe4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  r8 = (rsp + 0x40);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rdi);
  rcx = (rsp + 0x40);
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180221af7;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x40);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x27du);
  rdx = (u32)((r8 + 0x1));
  if (F6LTick30() || F6EstHasOneFrame((u32)rcx, (int)(u32)rdx)) { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (props): effect of every 30 Hz frame
  r8 = (u32)((s32)(s16)M16((r15)));
  rax = (u32)((u32)0x2aaaaaabu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 2));
  rax = (u32)((u32)rax + (u32)rax);
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (props): the sound of every 6 frames plays once
  if (!zf) goto L_180221af7;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rax;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xa4u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180221af7:;
  rax = M64((rbx + 0xa8));
  xmm2 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = xmm7;
  _mm_store_ss(MF((rbx + 0xc8)), xmm0);
  xmm2 = _mm_load_ss(MF((rsi + 0xc8)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_div_ss(xmm1, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xc8)), xmm0);
  if ((cf | zf)) goto L_180221b79;
  M32((rbx + 0xc8)) = (u32)((u32)0x40d00000u);
L_180221b79:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18067c074))));   // F6 (props): turn * s
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xb0));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c0a8));
  xmm2 = _mm_load_ss(MF((rax)));
  xmm2 = _mm_sub_ss(xmm2, F6K(_mm_load_ss(MF((u64)ext::DAT_18067c074))));   // F6 (props): turn * s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax)), xmm2);
  if ((cf | zf)) goto L_180221bbe;
  M8((r14)) = (u8)((u8)0x2u);
L_180221bbe:;
  xmm3 = _mm_load_ss(MF((rsi + 0xc8)));
  rcx = (rsp + 0x40);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0xc8))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb0);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0xe4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = (rsp + 0x40);
  rdx = M64((rbx + 0xa8));
  rax = (u32)((u32)0xau);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  rcx = rsi;
  M32((rsp + 0x30)) = (u32)((u32)0x80u);
  M32((rsp + 0x28)) = (u32)((u32)0x96u);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x140)));
  goto L_180221d92;
L_180221caa:;
  M8((r14)) = (u8)((u8)0x0u);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rbx + 0xc0)) = (u64)(rdi);
  rcx = r12;
  M32((rbx + 0xc8)) = (u32)((u32)0x40600000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  r9 = (rsp + 0x70);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  rax = (rbp + 0x98);
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rbp + 0xa0);
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c088));
  rcx = M64((rbx + 0xa8));
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x98)));
  rdx = (u32)((rdi + 0x1));
  _mm_store_ss(MF((rbx + 0xb0)), xmm0);
  rcx = rsi;
  xmm6 = _mm_load_ss(MF((rbp + 0xa0)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679ca4)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rax + 0xe4))));
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xb0));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  M32((rax)) = (u32)((u32)rdi);
  M16((r15)) = (u16)((u16)rdi);
L_180221d92:;
  r11 = (rsp + 0x160);
  rbx = M64((r11 + 0x30));
  rsi = M64((r11 + 0x48));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802217f0)

// FUNCTION: MAIN 0x180222040
extern "C" __declspec(safebuffers) void FUN_180222040_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802220a8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18022210c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18022211f;
  xmm1 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  if ((cf | zf)) goto L_18022211f;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  M32((rbx + 0xd2c)) = (u32)((u32)r8);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802220a8:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rbx + 0x1074)) = (u16)((u16)0x202u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = M64((rbx + 0xe80));
  M16((rsp + 0x30)) = (u16)((u16)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x10b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffeffu);
L_18022210c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022211f;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_18022211f:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180222040)

// FUNCTION: MAIN 0x180222500
extern "C" __declspec(safebuffers) void FUN_180222500_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rdx = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = (rax + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rdi = rax;
  rcx = (rsp + 0x40);
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xe36)));
  xmm6 = xmm0;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802225e1;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1802225f1;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1802225f8;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180222587;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802225c8;
  goto L_180222785;
L_180222587:;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  { u8 a_ = M8((rbx + 0x1075)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180222785;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rbx + 0x1075)) = (u8)((u8)0x1u);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xa3u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802225c8:;
  { u8 a_ = M8((rbx + 0x1075)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180222785;
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  goto L_180222785;
L_1802225e1:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1802225f1:;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_1802225f8:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c084));
  r8 = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dacb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180222785;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c094));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180222785;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rax = (rsp + 0x88);
  r9 = M64((rdi + 0xa8));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((rbx + 0xb0)));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0x80);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  xmm1 = _mm_load_ss(MF((rsp + 0x80)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802226a6;
  M32((rsp + 0x80)) = (u32)((u32)0xbf9c61aau);
  goto L_1802226ba;
L_1802226a6:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067c080)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802226ba;
  M32((rsp + 0x80)) = (u32)((u32)0x3f9c61aau);
L_1802226ba:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  xmm1 = _mm_load_ss(MF((rsp + 0x88)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802226dd;
  M32((rsp + 0x88)) = (u32)((u32)0xbf490fdbu);
  goto L_1802226f1;
L_1802226dd:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675d58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802226f1;
  M32((rsp + 0x88)) = (u32)((u32)0x3f490fdbu);
L_1802226f1:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c070));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  xmm0 = _mm_load_ss(MF((rsp + 0x80)));
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  xmm3 = F6K(xmm3); xmm2 = F6LAppr(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (props): approach rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0xe4)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xe4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  rcx = (rsp + 0x40);
  r8 = M64((rdi + 0xa8));
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dacb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180222785;
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_180222785:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  r9 = (rbx + 0x1076);
  r8 = (rbx + 0x1074);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180221190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbx + 0x1078);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (rbx + 0x1075);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180221190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x98));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180222500)

// FUNCTION: MAIN 0x1802237c0
extern "C" __declspec(safebuffers) void FUN_1802237c0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180223828;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180223807;
  rdx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180223802;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1802237fb;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_180223807;
  { u64 v_ = LIFT_CALL(ext::FUN_180223a60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180223807;
L_1802237fb:;
  { u64 v_ = LIFT_CALL(ext::FUN_180223970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180223807;
L_180223802:;
  { u64 v_ = LIFT_CALL(ext::FUN_180223900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180223807:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180223828:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802237c0)

// FUNCTION: MAIN 0x180225140
extern "C" __declspec(safebuffers) void FUN_180225140_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18022520a;
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18022520a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18022520a;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x86bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802251d8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  if ((cf | zf)) goto L_1802251b8;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  goto L_1802251c0;
L_1802251b8:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_1802251c0:;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
L_1802251d8:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802251e9;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180225220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802251e9:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18022520a:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180225140)

// FUNCTION: MAIN 0x180225220
extern "C" __declspec(safebuffers) void FUN_180225220_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802253c1;
  M64((rsp + 0x58)) = (u64)(rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802252e4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18022539a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18022526d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802252c1;
L_18022525d:;
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18022526d:;
  rbx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rcx = (u32)(M32((rbx + rax * 4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  rdx = M64((rcx + rbx + 0x28));
  rcx = rdi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
L_1802252c1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022525d;
  M8((rdi + 0xe36)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802252e4:;
  rbx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  rcx = (u32)(M32((rbx + rax * 4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  rdx = M64((rcx + rbx + 0x20));
  rcx = rdi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x883u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  if (!zf) goto L_180225368;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x3));
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xa8u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180225368:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x86bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18022539a;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xaau);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18022539a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022525d;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802253c1:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180225220)

// FUNCTION: MAIN 0x180225f90
extern "C" __declspec(safebuffers) void FUN_180225f90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180226262;
  M64((rsp + 0x68)) = (u64)(rsi);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x70)) = (u64)(rdi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x226268 + ((u64)ext::DAT_180226268 - (u64)&__ImageBase - 0x226268))));
  rdx = rdx + rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x225fc8: goto L_180225fc8; case 0x225fd1: goto L_180225fd1; case 0x225fd8: goto L_180225fd8; case 0x226052: goto L_180226052; case 0x2260a8: goto L_1802260a8; case 0x2260e2: goto L_1802260e2; case 0x22612e: goto L_18022612e; case 0x226181: goto L_180226181; case 0x22618f: goto L_18022618f; case 0x226251: goto L_180226251; default: LIFT_TRAP(); return; }
L_180225fc8:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  goto L_180226012;
L_180225fd1:;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_180225fd8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180226012;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rsi = rsi | (u64)0xffffffffffffffffull;
  M64((rsp + 0x28)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  M8((rbx + 0xe36)) = (u8)((u8)rdi);
  rcx = (u32)((u32)0x29eu);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180226012:;
  rax = (u32)((u32)0x20eu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180226258;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x8fc)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180226258;
  rsi = M64((rsp + 0x68));
  rdi = M64((rsp + 0x70));
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180226052:;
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
  rdx = rdx + M64((rcx + rdx + 0x98));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
L_1802260a8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x20eu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180226258;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x8fc)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022615a;
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
  goto L_180226153;
L_1802260e2:;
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
  rdx = rdx + M64((rcx + rdx + 0xa0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  M8((rbx + 0xe36)) = (u8)((u8)0x6u);
L_18022612e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180226141;
  M8((rbx + 0xe36)) = (u8)((u8)0x7u);
L_180226141:;
  rax = (u32)((u32)0x20eu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180226258;
L_180226153:;
  rax = M64((u64)ext::DAT_180b205c0);
L_18022615a:;
  { u32 a_ = M32((rax + 0x8fc)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180226258;
  rsi = M64((rsp + 0x68));
  rdi = M64((rsp + 0x70));
  M8((rbx + 0xe36)) = (u8)((u8)0x7u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180226181:;
  M8((rbx + 0xe36)) = (u8)((u8)0x8u);
  M16((rbx + 0xe3c)) = (u16)((u16)rdi);
L_18022618f:;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x14u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (props): the effect and sound at frame 20 come once
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c30))));   // F6 (props): fade * s
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
  if (!zf) goto L_180226221;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (rsp + 0x40);
  rsi = rsi | (u64)0xffffffffffffffffull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rsi + 0xb));
  rcx = (u32)((rsi + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xacu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180226221:;
  M16((rbx + 0xe3c)) = (u16)(M16((rbx + 0xe3c)) + F6LN30());   // F6 (props): 30 Hz counter
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xd2c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180226258;
  rsi = M64((rsp + 0x68));
  M32((rbx + 0xd2c)) = (u32)((u32)rdi);
  rdi = M64((rsp + 0x70));
  M8((rbx + 0xe36)) = (u8)((u8)0x9u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180226251:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
L_180226258:;
  rsi = M64((rsp + 0x68));
  rdi = M64((rsp + 0x70));
L_180226262:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180225f90)

// FUNCTION: MAIN 0x1802265f0
extern "C" __declspec(safebuffers) void FUN_1802265f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x58);
  rsp = rsp - (u64)0x150ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x70);
  rsi = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  M32((rsp + 0x74)) = (u32)((u32)0x0u);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  xmm10 = xmm0;
  if (!(cf | zf)) goto L_180226690;
  rax = (u32)(M32((rbx + 0x1130)));
  rax = (u32)((u32)rax | M32((rbx + 0x10c8)));
  { u64 a_ = rax, b_ = (u64)0x4001ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180226690;
  rcx = (rbx + 0x1078);
  M8((rbx + 0xe36)) = (u8)((u8)0x7u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x10e0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180226690:;
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180226c07;
  M64((rsp + 0x168)) = (u64)(rdi);
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x140)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x130)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm9);
  rcx = (u32)(M32((rdx + rax * 4 + 0x226c28 + ((u64)ext::DAT_180226c28 - (u64)&__ImageBase - 0x226c28))));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2266df: goto L_1802266df; case 0x226751: goto L_180226751; case 0x226795: goto L_180226795; case 0x22681e: goto L_18022681e; case 0x226981: goto L_180226981; case 0x226af6: goto L_180226af6; case 0x226b41: goto L_180226b41; case 0x226b5d: goto L_180226b5d; default: LIFT_TRAP(); return; }
L_1802266df:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1070));
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x10e0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180226751:;
  rax = M64((rsi + 0xa8));
  rcx = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180226be6;
  rax = (u32)(M8((rbx + 0xe7a)));
  rax = (u32)((u32)rax * (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180226be6;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  goto L_180226be6;
L_180226795:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1070));
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xf9u);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  r9 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x10e0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18022681e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180226831;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
L_180226831:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679f08));
  rcx = (rsp + 0x40);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679968));
  rdx = (rsp + 0x40);
  M64((rsp + 0x38)) = (u64)(rdi);
  rsi = (u32)((u32)0xfu);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm2 = xmm6;
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rcx = (rsp + 0x50);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi - 0xe));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rdx = (rsp + 0x50);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm2 = xmm6;
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067a958));
  rcx = (rsp + 0x60);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi - 0xe));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rdx = (rsp + 0x60);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm2 = xmm6;
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180226be6;
L_180226981:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x60);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm8;
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
  rdx = (rsp + 0x60);
  M64((rsp + 0x38)) = (u64)(rdi);
  rsi = (u32)((u32)0xfu);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm2 = xmm6;
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rcx = (rsp + 0x50);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi - 0xe));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rdx = (rsp + 0x50);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm2 = xmm6;
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067cac8));
  rcx = (rsp + 0x40);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi - 0xe));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rdx = (rsp + 0x40);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm2 = xmm6;
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe7a)));
  rax = (u32)((u32)rax + (u32)0x14u);
  rax = (u32)((u32)rax * (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180226be6;
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
  goto L_180226be6;
L_180226af6:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1070));
  M8((rbx + 0xe36)) = (u8)((u8)0x6u);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_180226b41:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180226be6;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
  goto L_180226be6;
L_180226b5d:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rcx = (rbp - 0x80);
  M8((rbx + 0xe36)) = (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  r9 = (rbp - 0x80);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  rdx = (u32)((u32)0x5u);
  _mm_store_ss(MF((rbp - 0x40)), xmm0);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1070));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x7bu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rdx = (u32)((r8 - 0x78));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180226be6:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x140)));
  rdi = M64((rsp + 0x168));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x110)));
L_180226c07:;
  r11 = (rsp + 0x150);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802265f0)

// FUNCTION: MAIN 0x180226e40
extern "C" __declspec(safebuffers) void FUN_180226e40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180227147;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0xc0)) = (u64)(rsi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x227150 + ((u64)ext::DAT_180227150 - (u64)&__ImageBase - 0x227150))));
  rdx = rdx + rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x226e79: goto L_180226e79; case 0x226ec3: goto L_180226ec3; case 0x226ee2: goto L_180226ee2; case 0x226f22: goto L_180226f22; case 0x226f64: goto L_180226f64; case 0x2270d2: goto L_1802270d2; case 0x2270ea: goto L_1802270ea; case 0x22712c: goto L_18022712c; default: LIFT_TRAP(); return; }
L_180226e79:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180226ec3:;
  M16((rdi + 0xe42)) = (u16)((u16)rsi);
  M16((rdi + 0xe3e)) = (u16)((u16)rsi);
  rsi = M64((rsp + 0xc0));
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180226ee2:;
  rax = (u32)(M8((rdi + 0xe7a)));
  rdx = (u32)((s32)(s16)M16((rdi + 0xe42)));
  rcx = (u32)((rax + rax * 4));
  rax = (u32)((s32)(s16)M16((rdi + 0xe3e)));
  rcx = (u32)((u32)rcx + (u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180226f07;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
L_180226f07:;
  rsi = M64((rsp + 0xc0));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + 1);
  M16((rdi + 0xe42)) = (u16)((u16)rdx);
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180226f22:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180226f64:;
  rcx = rdi;
  M64((rsp + 0xb8)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180226f7f;
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
L_180226f7f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x50);
  rbx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e78)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbx = M64((rsp + 0xb8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067cbd0));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679054));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  if ((cf | zf)) goto L_180226ffd;
  M32((rsp + 0x44)) = (u32)((u32)0x41f00000u);
  goto L_18022700a;
L_180226ffd:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18022700a;
  M32((rsp + 0x44)) = (u32)((u32)0xc1f00000u);
L_18022700a:;
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e78)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180227023;
  M32((rsp + 0x48)) = (u32)((u32)0x41f00000u);
  goto L_180227030;
L_180227023:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180227030;
  M32((rsp + 0x48)) = (u32)((u32)0xc1f00000u);
L_180227030:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rdx = (rsp + 0x40);
  M64((rsp + 0x38)) = (u64)(rsi);
  rax = (u32)((u32)0x19u);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0x10f8)));
  rax = (u32)((rcx + 0x1));
  M8((rdi + 0x10f8)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18022713f;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x8cu);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0xc0));
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802270d2:;
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  rsi = M64((rsp + 0xc0));
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802270ea:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x7u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18022712c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022713f;
  M8((rdi + 0xe36)) = (u8)((u8)0x0u);
L_18022713f:;
  rsi = M64((rsp + 0xc0));
L_180227147:;
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180226e40)

// FUNCTION: MAIN 0x180227920
extern "C" __declspec(safebuffers) void FUN_180227920_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180227b8e;
  M64((r11 + 0x10)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((r11 + 0x20)) = (u64)(rsi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x227dac + ((u64)ext::DAT_180227dac - (u64)&__ImageBase - 0x227dac))));
  rdx = rdx + rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x22795b: goto L_18022795b; case 0x2279bf: goto L_1802279bf; case 0x227a09: goto L_180227a09; case 0x227bf5: goto L_180227bf5; case 0x227c39: goto L_180227c39; case 0x227c92: goto L_180227c92; case 0x227d8e: goto L_180227d8e; default: LIFT_TRAP(); return; }
L_18022795b:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rdi + 0x1100)) = (u32)((u32)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  rax = (u32)(M32((rdx)));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1070));
  { u64 v_ = LIFT_CALL(ext::FUN_18049d810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180227c4e;
L_1802279bf:;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x1f2u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1080);
  M32((rdi + 0x1104)) = (u32)((u32)rax);
  rdx = (u32)((u32)0x80000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1108)) = (u32)((u32)rsi);
L_180227a09:;
  rcx = rdi;
  M64((rsp + 0xe0)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067a158));
  rbx = (u32)((u32)0x2u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbp = (u32)((rbx - 0x1));
  if ((cf | zf)) goto L_180227a37;
  M16((rdi + 0x110a)) = (u16)((u16)rbp);
  goto L_180227a3e;
L_180227a37:;
  M16((rdi + 0x110a)) = (u16)((u16)rbx);
L_180227a3e:;
  rax = (u32)(M16((rdi + 0xd70)));
  { u16 a_ = (u16)rax, b_ = M16((rdi + 0xd72)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180227a57;
  M16((rdi + 0x110a)) = (u16)((u16)rsi);
  goto L_180227a63;
L_180227a57:;
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180227a63;
  M16((rdi + 0x110a)) = (u16)((u16)rbx);
L_180227a63:;
  rax = (u32)(M16((rdi + 0x110a)));
  { u16 a_ = (u16)rax, b_ = M16((rdi + 0x1108)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180227aeb;
  rcx = (u32)((s32)(s16)(u16)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180227ade;
  { u32 a_ = (u32)rcx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180227ab0;
  { u32 a_ = (u32)rcx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180227aeb;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rbx);
  rcx = (u32)((u32)0x2a8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180227aeb;
L_180227ab0:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rbp);
  rcx = (u32)((u32)0x2a8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180227aeb;
L_180227ade:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180227aeb:;
  rax = (u32)(M16((rdi + 0x110a)));
  r9 = (u32)((u32)0x2000u);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = rdi;
  rdx = M64((rdi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rdi + 0x1108)) = (u16)((u16)rax);
  rax = (u32)((u32)0x14u);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x10d0));
  { u8 a_ = (u8)rax, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180227b52;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180227b6f;
L_180227b52:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x8u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180227b97;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
L_180227b5c:;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1100)) = (u32)((u32)rbp);
L_180227b6f:;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
L_180227b76:;
  rbp = M64((rsp + 0xe0));
L_180227b7e:;
  rbx = M64((rsp + 0xd8));
  rsi = M64((rsp + 0xe8));
L_180227b8e:;
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180227b97:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x9u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180227ba3;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5au);
  goto L_180227b5c;
L_180227ba3:;
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180227b76;
  rcx = (rdi + 0x1080);
  { u64 v_ = LIFT_CALL(ext::FUN_180166fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r8 + 0x51));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180227b76;
L_180227bf5:;
  rdx = (u32)(M32((rdi + 0x1104)));
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) & (u32)0xfdffffffu);
  rax = (u32)((u32)0x78u);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  r8 = (u32)((rax - 0x75));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ef80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1080);
  rdx = (u32)((u32)0x7fffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180227c39:;
  { u8 a_ = M8((rdi + 0x10d0)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180227c5a;
  rcx = (rdi + 0x1080);
  { u64 v_ = LIFT_CALL(ext::FUN_180166fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180227c4e:;
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  goto L_180227b7e;
L_180227c5a:;
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180227c4e;
  { u32 a_ = M32((rdi + 0x1100)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180227b7e;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - (u16)F6LN30());   // F6: ut90 fire/ice chest 120-frame timer at 30 Hz
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180227b7e;
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  goto L_180227b7e;
L_180227c92:;
  rcx = M64((rdi + 0x1070));
  { u64 v_ = LIFT_CALL(ext::FUN_18049d810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180227cfa;
  rbx = M64((rdi + 0xe80));
  rax = (u32)(M32((rbx)));
  rcx = (u32)(M32((rbx + rax * 4)));
  rcx = M64((rcx + rbx + 0x20));
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  r9 = (u32)((u16)rax);
  rax = (u32)(M32((rbx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rbx + rax * 4)));
  rdx = M64((rcx + rbx + 0x20));
  rcx = rdi;
  rdx = rdx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180227d57;
L_180227cfa:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rdi + 0x1070));
  rcx = (u64)ext::DAT_180b66800;
  xmm2 = _mm_load_ss(MF((rdi + 0xb4)));
  rdx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18049e6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180227d57:;
  rcx = (rdi + 0x1080);
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x107u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180227d84;
  rcx = (u32)((u32)0x59u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180227d84:;
  rcx = (u32)((u32)0x58u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180227d8e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180227b7e;
  M8((rdi + 0xe36)) = (u8)((u8)0x7u);
  goto L_180227b7e;
}
LIFT_STUB(FUN_180227920)

// FUNCTION: MAIN 0x180227f00
extern "C" __declspec(safebuffers) void FUN_180227f00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)((u32)0xf08u);
  rdi = rcx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180227f7c;
  { u8 a_ = M8((rcx + 0xe7a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180227f7c;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xca0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180227f7c;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  M8((rcx + 0x10e4)) = (u8)((u8)0x1u);
  M32((rcx + 0xe34)) = (u32)((u32)0x301u);
  rcx = M64((rcx + 0x1070));
  { u64 v_ = LIFT_CALL(ext::FUN_18045b050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1070));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rdi + 0x1070)) = (u64)(rsi);
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180227f7c:;
  rax = (rcx + 0x50);
  M64((rsp + 0x38)) = (u64)(rdi);
  M64((rsp + 0x30)) = (u64)(rax);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rcx + 0x10e4)) = (u8)((u8)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x50)) = (u64)(rbx);
  r8 = (u32)((u32)0x200000u);
  M64((rsp + 0x60)) = (u64)(rbp);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  rbp = (u32)((rsi + 0x5));
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rcx = rcx + (u64)0x1078ull;
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10b8)) = (u64)(M64((rdi + 0x10b8)) | (u64)0x73f7ull);
  rcx = rdi;
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  { u32 a_ = (u32)rax, b_ = (u32)0x892u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180227ffa;
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180227fee;
  M32((rdi + 0x10e0)) = (u32)((u32)rbp);
  goto L_180228004;
L_180227fee:;
  M32((rdi + 0x10e0)) = (u32)((u32)0x2b3u);
  goto L_180228004;
L_180227ffa:;
  M32((rdi + 0x10e0)) = (u32)((u32)0x2aau);
L_180228004:;
  rdx = (u32)(M32((rdi + 0x10e0)));
  rbp = M64((rsp + 0x60));
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180228033;
  r8 = M64((rdi + 0xe80));
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  r8 = r8 + M64((rcx + r8 + 0x30));
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180228033:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x892u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180228071;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x1f2u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10e8)) = (u32)((u32)rax);
  goto L_180228077;
L_180228071:;
  M32((rdi + 0x10e8)) = (u32)((u32)rsi);
L_180228077:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x800000u);
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  { u8 a_ = M8((rdi + 0xe38)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802280aa;
  rdx = (u32)(M8((rdi + 0xe38)));
  rcx = (u64)ext::DAT_180b66800;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18049f520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802280aa:;
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180227f00)

// FUNCTION: MAIN 0x180228c90
extern "C" __declspec(safebuffers) void FUN_180228c90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180228dc1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180228d86;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180228d05;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180228e2c;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180228cdb;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6 (props): 30 Hz countdown
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180228cdb:;
  rdx = (u32)(M32((rbx + 0x10e8)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180228e25;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180228d05:;
  rax = (u32)(M32((rbx + 0x10c0)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xeu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180228e2c;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180228e2c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180228e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x10d8)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180228d3f;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180228d3f:;
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x13du);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = (u32)((rcx + 0x4));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x19u);
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180228d86:;
  rcx = (u32)(M8((rbx + 0xe79)));
  { u8 a_ = (u8)rcx, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (zf) goto L_180228e2c;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df1b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180228e2c;
L_180228da3:;
  { u8 a_ = M8((rbx + 0x10ec)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180228db4;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180228f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180228db4:;
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180228dc1:;
  rax = (u32)(M32((rbx + 0x10d8)));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180228dee;
L_180228dcc:;
  rcx = (u32)(M8((rbx + 0xe79)));
  { u8 a_ = (u8)rcx, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (zf) goto L_180228da3;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df1b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180228da3;
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180228dee:;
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
  if (zf) goto L_180228dcc;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180228e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180228e25:;
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
L_180228e2c:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180228c90)

// FUNCTION: MAIN 0x180229520
extern "C" __declspec(safebuffers) void FUN_180229520_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r11 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x90ull;
  rax = M64((u64)ext::DAT_1809c6db0);
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm8);
  xmm8 = _mm_load_ss(MF((rcx + 0xc0)));
  rbx = M64((rax));
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_18067cf98)));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180229696;
  M64((r11 + 0x8)) = (u64)(rdi);
  _mm_storeu_ps(MF((r11 - 0x48)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_18067cfa0));
  _mm_storeu_ps(MF((r11 - 0x58)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  _mm_storeu_ps(MF((r11 - 0x68)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  _mm_storeu_ps(MF((r11 - 0x78)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
L_1802295b0:;
  rdi = M64((rbx));
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180229659;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x897u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180229619;
  xmm6 = _mm_load_ss(MF((rdi + 0xc0)));
  rdx = M64((rdi + 0xa8));
  rcx = M64((rsi + 0xa8));
  xmm6 = _mm_mul_ss(xmm6, xmm11);
  xmm6 = _mm_add_ss(xmm6, xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180229659;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180229860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rsi + 0xc0))));
  xmm7 = _mm_add_ss(xmm7, xmm0);
  goto L_180229659;
L_180229619:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xb0bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180229659;
  xmm6 = _mm_load_ss(MF((rdi + 0xc0)));
  rdx = M64((rdi + 0xa8));
  rcx = M64((rsi + 0xa8));
  xmm6 = _mm_mul_ss(xmm6, xmm12);
  xmm6 = _mm_add_ss(xmm6, xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180229659;
  xmm7 = _mm_add_ss(xmm7, xmm9);
L_180229659:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802295b0;
  xmm12 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  rdi = M64((rsp + 0xa0));
L_180229696:;
  rbx = M64((rsp + 0xa8));
  xmm0 = xmm7;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x90ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180229520)

// FUNCTION: MAIN 0x18022afc0
extern "C" __declspec(safebuffers) void FUN_18022afc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022b164;
  rdi = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18022b046;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18022b0d6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18022b206;
  rax = (u32)(M32((rbx + 0x1070)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022b206;
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  rax = (u32)((u32)rcx);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022b206;
  rcx = (u32)(M32((rbx + 0x1074)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18022b1ff;
L_18022b046:;
  rax = (u32)(M32((rbx + 0x1074)));
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)rdi);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022b09a;
  rcx = (u32)(M32((rbx + 0x1070)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18022b09a:;
  rdx = (u32)(M32((rbx + 0x1078)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (u32)((u32)rdx + 1);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rcx = (u32)((u32)0x2d0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x96u);
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_18022b0d6:;
  rax = (u32)(M32((rbx + 0x1074)));
  rcx = (u32)((u16)rax);
  r8 = (u32)((u32)rax);
  rax = (u32)((u32)rcx);
  { u64 a_ = r8; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  r9 = (rax + r8 * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + r9 * 4 + 0x35c)), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022b139;
  rcx = (u32)(M32((rbx + 0x1070)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18022b139:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022b1ff;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6 (props): 30 Hz countdown
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18022b164:;
  rax = (u32)(M32((rbx + 0x1070)));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18022b206;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022b1a7;
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  rax = (u32)((u32)rcx);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  rdi = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022b206;
  goto L_18022b1ff;
L_18022b1a7:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rsp + 0x30);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18022b206;
  M32((rbx + 0x107c)) = (u32)(M32((rbx + 0x107c)) + F6LN30());   // F6 (props): 30 Hz counter
  { u32 a_ = M32((rbx + 0x107c)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18022b206;
L_18022b1ff:;
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
L_18022b206:;
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18022afc0)

// FUNCTION: MAIN 0x18022b240
extern "C" __declspec(safebuffers) void FUN_18022b240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18022b258;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18022b258:;
  M8((rsp + 0x48)) = (u8)((u8)0xau);
  rcx = (rdi + 0x1078);
  M64((rsp + 0x60)) = (u64)(rbx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x8u);
  M64((rsp + 0x70)) = (u64)(rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M64((rsp + 0x78)) = (u64)(rsi);
  rdx = rdi;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rsp + 0x40)) = (u16)((u16)rsi);
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rbp = (u32)((rsi + 0x1));
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  M8((rsp + 0x20)) = (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  rax = (rdi + 0x50);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x1090);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  r8 = (u32)((u32)0x200000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x28u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10d0)) = (u64)(M64((rdi + 0x10d0)) | (u64)0x400000ull);
  rax = (u32)(M32((rdi + 0xe38)));
  rbx = M64((rsp + 0x60));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18022b338;
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18022b325;
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18022b312;
  { u32 a_ = (u32)rax, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18022b378;
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x38));
  goto L_18022b34e;
L_18022b312:;
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x30));
  goto L_18022b34e;
L_18022b325:;
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  goto L_18022b34e;
L_18022b338:;
  r8 = M64((rdi + 0xe80));
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rcx + r8 + 0x20));
  rdx = rdx + r8;
L_18022b34e:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18022b378:;
  rax = (rsp + 0x68);
  rdx = (u32)((u32)rbp);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x78));
  rax = (u32)((u8)rbp);
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18022b240)

// FUNCTION: MAIN 0x18022cc00
extern "C" __declspec(safebuffers) void FUN_18022cc00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rcx = 0, rdx = 0, r8 = 0, r9 = 0, rax = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  xmm2 = _mm_load_ss(MF((rcx + 0xe14)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18022cc7c;
  if (!zf) goto L_18022cc7c;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  M32((rcx + 0xe34)) = (u32)((u32)0x201u);
  xmm0 = _mm_load_ss(MF((rcx + 0xe24)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067ae2c)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rcx + 0xfe0))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xfe4))));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rcx + 0xe10))));
  _mm_store_ss(MF((rcx + 0xe14)), xmm0);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  _mm_store_ss(MF((rcx + 0xe10)), xmm2);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xfe8))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx + 0xe18))));
  _mm_store_ss(MF((rcx + 0xe18)), xmm0);
L_18022cc7c:;
  LIFT_RET
}
LIFT_STUB(FUN_18022cc00)

// FUNCTION: MAIN 0x18022cca0
extern "C" __declspec(safebuffers) void FUN_18022cca0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rax = M64((rcx + 0x10d8));
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  { u64 a_ = rax, b_ = (u64)0x7000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022cce5;
  rcx = rcx + (u64)0x1088ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffeffu);
  M8((rdi + 0x1102)) = (u8)((u8)0x1u);
  goto L_18022ce29;
L_18022cce5:;
  { u8 a_ = (u8)rax, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022cd0c;
  M8((rcx + 0x1105)) = (u8)((u8)0x2du);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1108)), xmm0);
  goto L_18022ce29;
L_18022cd0c:;
  { u8 a_ = M8((rcx + 0x1104)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18022ce29;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rcx = (rsp + 0x30);
  rdx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  M32((rsp + 0x3c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rbx = (rdi + 0xc0);
  xmm4 = _mm_load_ss(MF((rbx)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm3 = xmm4;
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rdi + 0xc4))));
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rdi + 0xc8))));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_div_ss(xmm0, xmm3);
  xmm1 = _mm_div_ss(xmm1, xmm3);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe10))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe18))));
  _mm_store_ss(MF((rdi + 0xe10)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rdi + 0xe18)), xmm1);
  xmm0 = _mm_div_ss(xmm0, xmm3);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe14))));
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  if ((cf | zf)) goto L_18022ce05;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675d5c));
  rdx = rbx;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xc)) = (u32)((u32)0x3f800000u);
L_18022ce05:;
  r9 = M64((rdi + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((r8 + 0x1e));
  rcx = (u32)((rdx - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18022ce29:;
  rbx = (u32)(M8((rdi + 0x1105)));
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022cebb;
  xmm0 = _mm_load_ss(MF((rdi + 0x1108)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  xmm8 = _mm_load_ss(MF((rdi + 0xc4)));
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((rdi + 0xc0))));
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((rdi + 0xc8))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d27c)));
  xmm0 = _mm_div_ss(xmm0, xmm8);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe10))));
  _mm_store_ss(MF((rdi + 0xe10)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1108)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d27c)));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx - 1);
  M8((rdi + 0x1105)) = (u8)((u8)rbx);
  xmm0 = _mm_div_ss(xmm0, xmm8);
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe18))));
  _mm_store_ss(MF((rdi + 0xe18)), xmm0);
L_18022cebb:;
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18022cca0)

// FUNCTION: MAIN 0x18022d1d0
extern "C" __declspec(safebuffers) void FUN_18022d1d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  { u32 a_ = M32((rcx + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_18022d1ea;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18022d1ea:;
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rdi = rax;
  rcx = M64((rax + 0xa8));
  xmm1 = _mm_load_ss(MF((rcx)));
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdx + 0x8))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rdx))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067d288)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18022d241;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rdi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18022d241:;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679928)));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rdx = rdi;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = rbx;
  xmm6 = _mm_max_ss(xmm6, xmm1);
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c0c)));
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679ca4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18022d2b1;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rdi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18022d2b1:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  M32((rbx + 0xe14)) = (u32)((u32)0x40000000u);
  _mm_store_ss(MF((rbx + 0xe10)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  _mm_store_ss(MF((rbx + 0xe18)), xmm0);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18022d1d0)

// FUNCTION: MAIN 0x18022d960
extern "C" __declspec(safebuffers) void FUN_18022d960_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_18022da7c;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18022da7c;
  rax = M64((rcx + 0xa8));
  xmm1 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x1038))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx + 0x1030))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18022d9c2;
  if (zf) goto L_18022da7c;
L_18022d9c2:;
  xmm2 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm1 = xmm2;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806753d4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xc0)), xmm0);
  if ((cf | zf)) goto L_18022da0c;
  M32((rbx + 0xc0)) = (u32)((u32)0x40200000u);
L_18022da0c:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm1 = _mm_load_ss(MF((rbx + 0xc0)));
  _mm_store_ss(MF((rbx + 0xc4)), xmm0);
  _mm_store_ss(MF((rbx + 0xc8)), xmm0);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  M32((rbx + 0xf88)) = (u32)((u32)0x0u);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  _mm_store_ss(MF((rbx + 0xf80)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  rax = (u64)_mm_cvttss_si64(xmm1);
  _mm_store_ss(MF((rbx + 0xf84)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  M8((rbx + 0x1070)) = (u8)((u8)rax);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rbx + 0x1071)) = (u8)((u8)rax);
L_18022da7c:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18022d960)

// FUNCTION: MAIN 0x18022db40
extern "C" __declspec(safebuffers) void FUN_18022db40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18022cca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18022d500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rbx + 0xe10);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm10 = _mm_load_ss(MF((rdi)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18022dba7;
  if (!zf) goto L_18022dba7;
  xmm0 = _mm_load_ss(MF((rbx + 0xe18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18022dba7;
  if (!zf) goto L_18022dba7;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  goto L_18022dbb0;
L_18022dba7:;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c30));
L_18022dbb0:;
  xmm1 = _mm_load_ss(MF((rbx + 0xfe4)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067a164)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067d280));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm8 = xmm0;
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((rbx + 0xfe8))));
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0xfe0))));
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((rbx + 0xe18))));
  xmm6 = _mm_add_ss(xmm6, xmm10);
  xmm0 = xmm6;
  _mm_store_ss(MF((rdi)), xmm6);
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbx + 0x1034))));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0xe18)), xmm8);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0xe14))));
  _mm_store_ss(MF((rbx + 0xe14)), xmm1);
  xmm1 = xmm8;
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm3 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18022dc6e;
  if (zf) goto L_18022dcf4;
L_18022dc6e:;
  xmm1 = xmm6;
  xmm0 = xmm8;
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm2 = xmm6;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm1 = _mm_div_ss(xmm1, xmm3);
  xmm0 = _mm_div_ss(xmm0, xmm3);
  xmm6 = _mm_sub_ss(xmm6, xmm1);
  xmm1 = xmm8;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi)), xmm6);
  xmm6 = _mm_mul_ss(xmm6, xmm2);
  _mm_store_ss(MF((rbx + 0xe18)), xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18022dcaf;
  M32((rdi)) = (u32)((u32)rcx);
L_18022dcaf:;
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18022dcbf;
  M32((rbx + 0xe18)) = (u32)((u32)rcx);
L_18022dcbf:;
  { u8 a_ = M8((rbx + 0x1106)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18022dcf4;
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  r8 = (u32)((u32)0x8au);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1106)) = (u8)((u8)0xfu);
L_18022dcf4:;
  rbx = M64((rbx + 0xa8));
  r8 = rdi;
  rdx = rbx;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x90);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  M32((rbx + 0xc)) = (u32)((u32)0x3f800000u);
  rbx = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18022db40)

// FUNCTION: MAIN 0x18022df40
extern "C" __declspec(safebuffers) void FUN_18022df40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18022e1ea;
  rcx = (u32)(M32((rcx + 0xd40)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18022e1ea;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022df8c;
  rcx = (u32)((u32)rcx | (u32)0x2u);
  M32((rdi + 0xd40)) = (u32)((u32)rcx);
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18022df8c:;
  rcx = (u32)((u32)rcx & (u32)0xfffffffdu);
  M64((rsp + 0xf0)) = (u64)(rbx);
  rbx = M64((rdi + 0xa8));
  M32((rdi + 0xd40)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806757f4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  rbx = M64((rsp + 0xf0));
  if (cf) goto L_18022e1b5;
  rax = (u32)(M32((rdi + 0xd40)));
  rax = (u32)((u32)rax & (u32)0xfffffffdu);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  { u8 a_ = M8((rdi + 0x10f1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rdi + 0xd40)) = (u32)((u32)rax);
  if (!zf) goto L_18022e018;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xau);
  rdx = (u32)((r9 + 0x19));
  rcx = (u32)((rdx - 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10f1)) = (u8)((u8)0x1u);
L_18022e018:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18022e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x20000u);
  r8 = (rsp + 0x60);
  rcx = rdi;
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rdi + 0xe50)), xmm0);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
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
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672a40)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18022e1a4;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679f08));
  rcx = (rsp + 0x70);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm7);
  xmm2 = xmm6;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xb0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  r9 = (rdi + 0xc0);
  r8 = (rsp + 0x40);
  M32((rsp + 0x40)) = (u32)((u32)0x0u);
  rcx = (rsp + 0x80);
  M32((rsp + 0x48)) = (u32)((u32)0x0u);
  M8((rsp + 0x20)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s16)M16((rdi + 0xd70)));
  rcx = (rdi + 0x10f4);
  rax = M64((rdi + 0xa8));
  r8 = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)rdx);
  rdx = (rsp + 0x80);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
L_18022e1a4:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18022e1b5:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffeffu);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  { u8 a_ = M8((rdi + 0x10f1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18022e1ea;
  rdx = (u32)((u32)0xau);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rdi;
  r8 = (u32)((rdx - 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10f1)) = (u8)((u8)0x0u);
L_18022e1ea:;
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18022df40)

// FUNCTION: MAIN 0x18022e430
extern "C" __declspec(safebuffers) void FUN_18022e430_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)0xe64u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022e823;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  { u8 a_ = M8((rsi + 0x10f0)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18022e523;
  M32((rax + 0xe34)) = (u32)((u32)0x104u);
  rcx = rdi;
  rax = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rax = rax + M64((rdx + rax + 0x18));
  M64((rdi + 0xf38)) = (u64)(rax);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0xf40)) = (u64)(rbx);
  rcx = (rdi + 0xb0);
  M32((rdi + 0xf50)) = (u32)((u32)rbx);
  M32((rdi + 0xf48)) = (u32)((u32)rbx);
  M16((rdi + 0xf4c)) = (u16)((u16)rbx);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  xmm1 = _mm_load_ss(MF((rsi + 0xb0)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067d36c)));
  xmm3 = _mm_load_ss(MF((rsi + 0xb8)));
  xmm2 = _mm_load_ss(MF((rsi + 0xb4)));
  M8((rsi + 0x10f0)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x1e));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0x110c)), xmm0);
L_18022e523:;
  rdx = (u32)((u32)0xfu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe35)));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  { u32 a_ = (u32)rcx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18022e66d;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rcx * 4 + 0x22e830 + ((u64)ext::DAT_18022e830 - (u64)&__ImageBase - 0x22e830))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x22e55d: goto L_18022e55d; case 0x22e576: goto L_18022e576; case 0x22e57d: goto L_18022e57d; case 0x22e5fc: goto L_18022e5fc; case 0x22e605: goto L_18022e605; case 0x22e622: goto L_18022e622; case 0x22e629: goto L_18022e629; case 0x22e673: goto L_18022e673; default: LIFT_TRAP(); return; }
L_18022e55d:;
  M8((rdi + 0xe35)) = (u8)((u8)0x2u);
  M64((rax + 0xc0)) = (u64)(rbx);
  M32((rax + 0xc8)) = (u32)((u32)rbx);
  goto L_18022e673;
L_18022e576:;
  M8((rdi + 0xe35)) = (u8)((u8)0x3u);
L_18022e57d:;
  xmm0 = _mm_load_ss(MF((rax + 0xc4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0xc4)), xmm0);
  if ((cf | zf)) goto L_18022e5a8;
  M32((rax + 0xc4)) = (u32)((u32)0x3f800000u);
L_18022e5a8:;
  xmm1 = _mm_load_ss(MF((rax + 0xc0)));
  xmm0 = _mm_load_ss(MF((rax + 0xc8)));
  xmm1 = _mm_add_ss(xmm1, xmm8);
  xmm0 = _mm_add_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e10)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0xc0)), xmm1);
  _mm_store_ss(MF((rax + 0xc8)), xmm0);
  if ((cf | zf)) goto L_18022e673;
  M32((rax + 0xc0)) = (u32)((u32)0x3f333333u);
  M32((rax + 0xc8)) = (u32)((u32)0x3f333333u);
  M8((rdi + 0xe35)) = (u8)((u8)0x4u);
  goto L_18022e673;
L_18022e5fc:;
  M16((rdi + 0xe35)) = (u16)((u16)0x3205u);
L_18022e605:;
  rcx = (u32)(M8((rdi + 0xe36)));
  rax = (u32)((rcx - 0x1));
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18022e673;
  M8((rdi + 0xe35)) = (u8)((u8)0x6u);
  goto L_18022e673;
L_18022e622:;
  M8((rdi + 0xe35)) = (u8)((u8)0x7u);
L_18022e629:;
  xmm0 = _mm_load_ss(MF((rax + 0xc8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d368)));
  xmm2 = _mm_load_ss(MF((rax + 0xc0)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067d368)));
  _mm_store_ss(MF((rax + 0xc8)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0xc0)), xmm2);
  if ((cf | zf)) goto L_18022e673;
  M32((rax + 0xc0)) = (u32)((u32)rbx);
  M32((rax + 0xc8)) = (u32)((u32)rbx);
L_18022e66d:;
  M8((rdi + 0xe35)) = (u8)((u8)rbx);
L_18022e673:;
  rdx = (u32)((u32)0x1eu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x50);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0xb8))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm7;
  rbx = rax;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsi + 0x110c))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xe4)));
  rdx = (u32)((u32)0x1u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rcx = rsi;
  _mm_store_ss(MF((rbx + 0xe4)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x1104)));
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsi + 0x1104)), xmm0);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rax + 0xe4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1104))));
  _mm_store_ss(MF((rax + 0xe4)), xmm0);
  xmm1 = _mm_load_ss(MF((rsi + 0x1104)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  _mm_store_ss(MF((rsi + 0x1104)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm7;
  rbx = rax;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsi + 0x110c))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xe4)));
  rdx = (u32)((u32)0x2u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rcx = rsi;
  _mm_store_ss(MF((rbx + 0xe4)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x1108)));
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsi + 0x1108)), xmm0);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rax + 0xe4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1108))));
  _mm_store_ss(MF((rax + 0xe4)), xmm0);
  xmm1 = _mm_load_ss(MF((rsi + 0x1108)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  _mm_store_ss(MF((rsi + 0x1108)), xmm1);
  _mm_store_ss(MF((rsi + 0x110c)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  rbx = M64((rsp + 0x50));
L_18022e823:;
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18022e430)

// FUNCTION: MAIN 0x18022fba0
extern "C" __declspec(safebuffers) void FUN_18022fba0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18022fcc7;
  { u8 a_ = M8((rcx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18022fcc7;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022fbe3;
  rax = (u32)(M32((rbx + 0x1204)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022fbeb;
L_18022fbe3:;
  { u32 a_ = (u32)rcx; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18022fbfb;
L_18022fbeb:;
  M32((rbx + 0xd2c)) = (u32)((u32)0x0u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18022fbfb:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180230350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1bu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x48))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x40))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe34)));
  _mm_store_ss(MF((rbx + 0x11f8)), xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18022fca3;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18022fcab;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18022fcab;
L_18022fca3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18022fdb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18022fcab:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18022fcc7:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18022fba0)
