#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_18027ab30[]; extern u8 DAT_1802836c4[]; extern u8 DAT_180287240[]; extern u8 DAT_180289a14[]; extern u8 DAT_180289c50[]; extern u8 DAT_180289c88[]; extern u8 DAT_18028a000[]; extern u8 DAT_18028a2c4[]; extern u8 DAT_18028a64c[]; extern u8 DAT_18028a944[]; extern u8 DAT_18028b924[]; extern u8 DAT_18028c460[]; extern u8 DAT_18028cd38[]; extern u8 DAT_18028df3c[]; extern u8 DAT_18028e6ec[]; extern u8 DAT_18028fdfc[]; extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_1806706a8[]; extern u8 DAT_1806707f8[]; extern u8 DAT_180670d80[]; extern u8 DAT_180670d98[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c0c[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672934[]; extern u8 DAT_18067293c[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f5c[]; extern u8 DAT_1806753d4[]; extern u8 DAT_180675410[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a98[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675aa4[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ac8[]; extern u8 DAT_180675acc[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b2c[]; extern u8 DAT_180675b34[]; extern u8 DAT_180675c40[]; extern u8 DAT_180675d58[]; extern u8 DAT_180675d5c[]; extern u8 DAT_180675d68[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806775f8[]; extern u8 DAT_180678024[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784c8[]; extern u8 DAT_18067877c[]; extern u8 DAT_180678890[]; extern u8 DAT_180679928[]; extern u8 DAT_18067996c[]; extern u8 DAT_1806799c4[]; extern u8 DAT_1806799cc[]; extern u8 DAT_180679c00[]; extern u8 DAT_180679c04[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c3c[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c6c[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c80[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679ca0[]; extern u8 DAT_180679ca4[]; extern u8 DAT_180679cbc[]; extern u8 DAT_180679cc8[]; extern u8 DAT_18067b880[]; extern u8 DAT_18067c078[]; extern u8 DAT_18067c088[]; extern u8 DAT_18067d27c[]; extern u8 DAT_18067ec68[]; extern u8 DAT_18067f1b8[]; extern u8 DAT_18067f8b0[]; extern u8 DAT_18067f8bc[]; extern u8 DAT_1806800cc[]; extern u8 DAT_1806800d4[]; extern u8 DAT_1806800e8[]; extern u8 DAT_1806800f4[]; extern u8 DAT_180680e50[]; extern u8 DAT_180680e54[]; extern u8 DAT_180680e58[]; extern u8 DAT_180680e5c[]; extern u8 DAT_180680e60[]; extern u8 DAT_180680e6c[]; extern u8 DAT_180680e74[]; extern u8 DAT_180680e7c[]; extern u8 DAT_180680e84[]; extern u8 DAT_180680e8c[]; extern u8 DAT_180680e90[]; extern u8 DAT_180680e94[]; extern u8 DAT_180680e9c[]; extern u8 DAT_180680ea0[]; extern u8 DAT_180680ea4[]; extern u8 DAT_180680ea8[]; extern u8 DAT_180680ed0[]; extern u8 DAT_180680ed4[]; extern u8 DAT_180681040[]; extern u8 DAT_180681350[]; extern u8 DAT_180681360[]; extern u8 DAT_1806816fc[]; extern u8 DAT_180681700[]; extern u8 DAT_180681704[]; extern u8 DAT_180681708[]; extern u8 DAT_180681718[]; extern u8 DAT_180681918[]; extern u8 DAT_18079fb70[]; extern u8 DAT_18079fb74[]; extern u8 DAT_18079fb78[]; extern u8 DAT_18079fb7c[]; extern u8 DAT_18079fbe8[]; extern u8 DAT_18079fbec[]; extern u8 DAT_18079fbf0[]; extern u8 DAT_18079fbf4[]; extern u8 DAT_18079fbf8[]; extern u8 DAT_18079fbfc[]; extern u8 DAT_18079fc00[]; extern u8 DAT_18079fc04[]; extern u8 DAT_18079fc08[]; extern u8 DAT_18079fc0c[]; extern u8 DAT_18079fc10[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c2180[]; extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; extern u8 DAT_1809c4780[]; extern u8 DAT_1809c47a0[]; extern u8 DAT_1809c47d4[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180166eb0(); void FUN_180166ed0(); void FUN_180166f40(); void FUN_180167030(); void FUN_180167110(); void FUN_1801674c0(); void FUN_1801695a0(); void FUN_180170830(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c620(); void FUN_18019c730(); void FUN_1801baf70(); void FUN_1801bcfa0(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801be100(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d770(); void FUN_18020e320(); void FUN_18020ea30(); void FUN_18020f830(); void FUN_180238680(); void FUN_180238800(); void FUN_180238840(); void FUN_180238990(); void FUN_1802389f0(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238df0(); void FUN_180238f20(); void FUN_180238f40(); void FUN_180238f90(); void FUN_180238fd0(); void FUN_180239010(); void FUN_180239080(); void FUN_180239100(); void FUN_180239120(); void FUN_180239420(); void FUN_180239590(); void FUN_1802397c0(); void FUN_180239810(); void FUN_180239930(); void FUN_180239aa0(); void FUN_180239b40(); void FUN_180239e70(); void FUN_180239ea0(); void FUN_180239f70(); void FUN_18023a1a0(); void FUN_18023a2e0(); void FUN_18023a660(); void FUN_18023a840(); void FUN_18023a850(); void FUN_18023b670(); void FUN_18023b6d0(); void FUN_18023b760(); void FUN_18023b780(); void FUN_18023c3e0(); void FUN_180280c00(); void FUN_1802836f0(); void FUN_180283ae0(); void FUN_180283c80(); void FUN_180283d10(); void FUN_180283da0(); void FUN_180283ff0(); void FUN_180284070(); void FUN_180287c00(); void FUN_180287c50(); void FUN_180287d30(); void FUN_180287d70(); void FUN_180289440(); void FUN_180289cd0(); void FUN_180289dd0(); void FUN_18028a020(); void FUN_18028a670(); void FUN_18028a960(); void FUN_18028aa80(); void FUN_18028ad00(); void FUN_18028b000(); void FUN_18028b140(); void FUN_18028b270(); void FUN_18028b3a0(); void FUN_18028b670(); void FUN_18028bf40(); void FUN_18028c020(); void FUN_18028c0f0(); void FUN_18028c220(); void FUN_18028c480(); void FUN_18028c630(); void FUN_18028c7d0(); void FUN_18028c8d0(); void FUN_18028cb20(); void FUN_18028cd80(); void FUN_18028cf40(); void FUN_18028cf70(); void FUN_18028d1a0(); void FUN_18028d810(); void FUN_18028df60(); void FUN_18028e120(); void FUN_18028e710(); void FUN_18028e7e0(); void FUN_18028e8c0(); void FUN_18028fe20(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802da3f0(); void FUN_1802da410(); void FUN_1802da510(); void FUN_1802da570(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802dd1a0(); void FUN_1802ddf90(); void FUN_1802de0a0(); void FUN_1803ce0d0(); void FUN_1803e7e70(); void FUN_1803e8350(); void FUN_1803eb7a0(); void FUN_1803fc240(); void FUN_180403b10(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044e530(); void FUN_18044ea00(); void FUN_18044ea60(); void FUN_1804638b0(); void FUN_18048bbb0(); void FUN_18048bc00(); void FUN_1804971c0(); void FUN_1804ba080(); void FUN_1804ba4f0(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x180280c00
extern "C" __declspec(safebuffers) void FUN_180280c00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rax = (u32)((u32)0xafu);
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180280c67;
  { u16 a_ = (u16)rdx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  rax = (u32)(M32((rsp + 0x78)));
  if ((sf != of)) goto L_180280c4e;
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)0x0u);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u16)rdx);
  rax = (u32)(M32((rsp + 0x70)));
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((rcx + 0x4));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
L_180280c4e:;
  r9 = (u32)(M32((rsp + 0x70)));
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x70)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x48ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180280c67:;
  { u16 a_ = (u16)rdx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)(M32((rsp + 0x78)));
  if ((sf != of)) goto L_180280c9e;
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  r8 = (u32)((u16)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)0x3u);
  rax = (u32)(M32((rsp + 0x70)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
L_180280c9e:;
  M32((rsp + 0x78)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x48ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180280c00)

// FUNCTION: MAIN 0x180280cb0
extern "C" __declspec(safebuffers) void FUN_180280cb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180280cf2;
  { u8 a_ = M8((rcx + 0x2514)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180281403;
  rdx = (u32)((u32)0x23u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0x110)));
  { u32 a_ = (u32)rcx; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180281403;
L_180280cf2:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  if (!zf) goto L_180280f33;
  xmm0 = _mm_load_ss(MF((rbx + 0x24f0)));
  xmm7 = _mm_load_ss(MF((rbx + 0xf54)));
  xmm1 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x24f0)), xmm0);
  xmm1 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180680e58)));
  xmm0 = _mm_load_ss(MF((rbx + 0x24f4)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x24f4)), xmm0);
  xmm6 = xmm7;
  xmm0 = _mm_load_ss(MF((rbx + 0x24f8)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180680e6c)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x24f8)), xmm0);
  xmm1 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180680e5c)));
  xmm0 = _mm_load_ss(MF((rbx + 0x24fc)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x24fc)), xmm0);
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180680e60)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x2500))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x2500)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x2504)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x2504)), xmm0);
  xmm1 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180680e74)));
  xmm0 = _mm_load_ss(MF((rbx + 0x2508)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x2508)), xmm0);
  xmm1 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180680e7c)));
  xmm0 = _mm_load_ss(MF((rbx + 0x250c)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180680e84)));
  _mm_store_ss(MF((rbx + 0x250c)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x2510)));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xeu);
  _mm_store_ss(MF((rbx + 0x2510)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x24f0)));
  rdx = (u32)((u32)0x23u);
  M32((rax + 0xb4)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x24f4)));
  rdx = (u32)((u32)0x24u);
  M32((rax + 0xb8)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x24f8)));
  rdx = (u32)((u32)0x27u);
  M32((rax + 0xb8)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x24fc)));
  rdx = (u32)((u32)0x2au);
  M32((rax + 0xb8)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x2500)));
  rdx = (u32)((u32)0x25u);
  M32((rax + 0xb8)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x2504)));
  M32((rax + 0xb8)) = (u32)((u32)rcx);
  rdx = (u32)((u32)0x28u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x2508)));
  rdx = (u32)((u32)0x26u);
  M32((rax + 0xb8)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x250c)));
  rdx = (u32)((u32)0x29u);
  M32((rax + 0xb8)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x2510)));
  M32((rax + 0xb8)) = (u32)((u32)rcx);
L_180280f33:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x22eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802813f3;
  xmm0 = _mm_load_ss(MF((rbx + 0x24f0)));
  M64((rsp + 0x90)) = (u64)(rbp);
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  M64((rsp + 0x98)) = (u64)(rsi);
  M64((rsp + 0xa0)) = (u64)(rdi);
  M64((rsp + 0x78)) = (u64)(r14);
  M64((rsp + 0x70)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)(M8((rbx + 0x24d8)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rbp = (u32)(M8((rbx + 0x24db)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180680e90));
  _mm_store_ss(MF((rbx + 0x24f0)), xmm0);
  { u8 a_ = (u8)rsi, b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180280fbd;
  { u8 a_ = (u8)rsi, b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180280fb4;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180280fbd;
L_180280fb4:;
  M32((rbx + 0x24f4)) = (u32)((u32)r15);
  goto L_180280fde;
L_180280fbd:;
  xmm0 = _mm_load_ss(MF((rbx + 0xf54)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x24f4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x24f4)), xmm0);
L_180280fde:;
  r14 = (u32)(M8((rbx + 0x24d9)));
  rdi = (u32)(M8((rbx + 0x24dc)));
  { u8 a_ = (u8)r14, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180281006;
  { u8 a_ = (u8)r14, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180280ffd;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180281006;
L_180280ffd:;
  M32((rbx + 0x24f8)) = (u32)((u32)r15);
  goto L_180281027;
L_180281006:;
  xmm0 = _mm_load_ss(MF((rbx + 0xf54)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x24f8))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x24f8)), xmm0);
L_180281027:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18079fbf0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180680ea4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xf54))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x2504))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rbx + 0x2504)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x24f4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180281084;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi + 1);
  M32((rbx + 0x24f4)) = (u32)((u32)r15);
  { u8 a_ = (u8)rsi, b_ = (u8)0xdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u8)rsi);
  rax = (u32)(zf ? (u32)r15 : (u32)rax);
  M8((rbx + 0x24d8)) = (u8)((u8)rax);
L_180281084:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x24f8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rsi = M64((rsp + 0x98));
  if ((cf | zf)) goto L_1802810c8;
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 + 1);
  M32((rbx + 0x24f8)) = (u32)((u32)r15);
  M8((rbx + 0x24d9)) = (u8)((u8)r14);
  { u8 a_ = (u8)r14, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802810c8;
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp + 1);
  M8((rbx + 0x24d9)) = (u8)((u8)r15);
  { u8 a_ = (u8)rbp, b_ = (u8)0xdu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rax = (u32)((u8)rbp);
  rax = (u32)(!cf ? (u32)r15 : (u32)rax);
  M8((rbx + 0x24db)) = (u8)((u8)rax);
L_1802810c8:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r14 = M64((rsp + 0x78));
  rbp = M64((rsp + 0x90));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  if ((cf | zf)) goto L_18028111b;
  M8((rbx + 0x24da)) = (u8)(M8((rbx + 0x24da)) + 1);
  xmm0 = _mm_add_ss(xmm0, xmm10);
  { u8 a_ = M8((rbx + 0x24da)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  _mm_store_ss(MF((rbx + 0x2504)), xmm0);
  if ((cf | zf)) goto L_18028111b;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + 1);
  M8((rbx + 0x24da)) = (u8)((u8)r15);
  { u8 a_ = (u8)rdi, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rax = (u32)((u8)rdi);
  rax = (u32)(!cf ? (u32)r15 : (u32)rax);
  M8((rbx + 0x24dc)) = (u8)((u8)rax);
L_18028111b:;
  r8 = (u32)(M8((rbx + 0x24d8)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180283ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x24d9)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180283ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x24da)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079fbe8));
  rax = (u32)((rcx + 0x1));
  { u8 a_ = (u8)rax, b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u8)rax);
  rax = (u32)((u8)rcx);
  rdx = (u32)(zf ? (u32)r15 : (u32)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rax = (u32)((u8)rax);
  { u8 a_ = (u8)rcx; u8 c_ = 3; u8 r_ = (u8)(a_ >> c_); rcx = (rcx & ~0xffull) | (u8)(r_); }
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u8)rcx);
  rcx = rbx;
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  { u8 a_ = (u8)rdx; u8 c_ = 3; u8 r_ = (u8)(a_ >> c_); rdx = (rdx & ~0xffull) | (u8)(r_); }
  rax = (u32)((u8)rax);
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_18079fbec)));
  rax = (u32)((u8)rdx);
  rdx = (u32)((u32)0xdu);
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm8 = _mm_mul_ss(xmm8, xmm1);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm9 = _mm_mul_ss(xmm9, xmm1);
  xmm8 = _mm_sub_ss(xmm8, xmm1);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_18079fbec)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0x60)), xmm9);
  _mm_store_ss(MF((rax + 0x64)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0x60)), xmm9);
  _mm_store_ss(MF((rax + 0x64)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0x60)), xmm8);
  _mm_store_ss(MF((rax + 0x64)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0x60)), xmm8);
  _mm_store_ss(MF((rax + 0x64)), xmm6);
  xmm0 = _mm_load_ss(MF((rbx + 0x24fc)));
  xmm6 = _mm_load_ss(MF((rbx + 0xf54)));
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180680e5c)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x24fc)), xmm0);
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180680e60)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x2500))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x2500)), xmm0);
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180680e74)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x2508))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x2508)), xmm0);
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180680e7c)));
  xmm0 = _mm_load_ss(MF((rbx + 0x250c)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180680e84)));
  _mm_store_ss(MF((rbx + 0x250c)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x2510)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xeu);
  _mm_store_ss(MF((rbx + 0x2510)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x24f0)));
  M32((rax + 0xb4)) = (u32)((u32)rcx);
  xmm0 = _mm_load_ss(MF((rbx + 0x24f4)));
  xmm0 = _mm_add_ss(xmm0, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x23u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xb0)), xmm6);
  xmm0 = _mm_load_ss(MF((rbx + 0x24f8)));
  xmm0 = _mm_add_ss(xmm0, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x24u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xb0)), xmm6);
  xmm0 = _mm_load_ss(MF((rbx + 0x2504)));
  xmm0 = _mm_add_ss(xmm0, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x25u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0xb0)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x24fc)));
  rdx = (u32)((u32)0x2au);
  M32((rax + 0xb8)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x2508)));
  rdx = (u32)((u32)0x28u);
  M32((rax + 0xb8)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x2500)));
  rdx = (u32)((u32)0x26u);
  M32((rax + 0xb8)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x250c)));
  rdx = (u32)((u32)0x29u);
  M32((rax + 0xb8)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x2510)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x30)));
  r15 = M64((rsp + 0x70));
  rdi = M64((rsp + 0xa0));
  M32((rax + 0xb8)) = (u32)((u32)rcx);
L_1802813f3:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
L_180281403:;
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180280cb0)

// FUNCTION: MAIN 0x180281470
extern "C" __declspec(safebuffers) void FUN_180281470_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rax = M64((u64)ext::DAT_1809c4770);
  rbx = rcx;
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = zf ? M64((u64)ext::DAT_1809c4778) : rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802814a6;
  { u8 a_ = M8((rcx + 0x24ef)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802814a6;
  M8((rcx + 0x24ef)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802814a6:;
  M64((rsp + 0x88)) = (u64)(rsi);
  M64((rsp + 0x90)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x2460)));
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679928));
  rdx = M64((rbx + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  M32((rbx + 0x2454)) = (u32)((u32)0x41700000u);
  _mm_store_ss(MF((rbx + 0x2450)), xmm0);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1809c4770);
  xmm7 = xmm0;
  rdx = M64((u64)ext::DAT_1809c4778);
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rcx;
  rax = zf ? rdx : rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028155e;
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rcx = zf ? rdx : rcx;
  rax = (u32)(M8((rcx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281544;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802815b5;
L_180281544:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281551;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802815b5;
L_180281551:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028155e;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802815b5;
L_18028155e:;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281571;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802815b5;
L_180281571:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028157e;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802815b5;
L_18028157e:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028158b;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802815b5;
L_18028158b:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802815b5;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fb70));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1809c4780)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_1809c4780), xmm0);
L_1802815b5:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028166e;
  xmm0 = _mm_load_ss(MF((rbx + 0x2454)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M64((rsp + 0x80)) = (u64)(rbp);
  rbp = (u32)((u32)0x304u);
  _mm_store_ss(MF((rbx + 0x2454)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180281621;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fb74));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1809c4780)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  _mm_store_ss(MF((u64)ext::DAT_1809c4780), xmm0);
  if (zf) goto L_180281621;
  M32((rbx + 0x2454)) = (u32)((u32)0x42200000u);
L_180281621:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180281666;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180281649;
  M32((rbx + 0x2454)) = (u32)((u32)0x42c80000u);
L_180281649:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fb78));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1809c4780)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_1809c4780), xmm0);
L_180281666:;
  rbp = M64((rsp + 0x80));
L_18028166e:;
  xmm0 = _mm_load_ss(MF((rbx + 0x2460)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  rdx = (rbx + 0x2440);
  rcx = (rbx + 0x2450);
  _mm_store_ss(MF((rbx + 0x2458)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rcx = (rbx + 0x2450);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067877c));
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rdi = M64((rsp + 0x90));
  rsi = M64((rsp + 0x88));
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180281470)

// FUNCTION: MAIN 0x180281ae0
extern "C" __declspec(safebuffers) void FUN_180281ae0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x3f);
  rsp = rsp - (u64)0xb8ull;
  r14 = rdx;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rax;
  M64((rbp + 0x67)) = (u64)(rax);
  if (zf) goto L_180281fde;
  { u64 a_ = M64((rsi + 0x48)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180281fde;
  xmm0 = _mm_load_ss(MF((r14 + 0x1080)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xc))));
  M64((rsp + 0xf8)) = (u64)(r13);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
  if ((cf | zf)) goto L_180281b4f;
  rcx = (rsi + 0x60);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi)) = (u8)((u8)0x0u);
L_180281b4f:;
  { u64 a_ = M64((rsi + 0x50)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281b7e;
  { u64 a_ = M64((r14 + 0x1250)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281b6c;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((r14 + 0x1250)) = (u64)(rax);
L_180281b6c:;
  rax = M64((r14 + 0x1250));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rax = zf ? rdi : rax;
  M64((rsi + 0x50)) = (u64)(rax);
L_180281b7e:;
  r13 = M64((rsi + 0x50));
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180281b95;
  rcx = (rsi + 0x60);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi)) = (u8)((u8)r13);
L_180281b95:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b34));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x14))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18079fc08));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_18079fc04)));
  if ((cf | zf)) goto L_180281bb9;
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
L_180281bb9:;
  rax = (u32)(M32((rsi + 0x58)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180281fce;
  M64((rsp + 0xe8)) = (u64)(rbx);
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0xf0)) = (u64)(r12);
  M64((rsp + 0xb0)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  rax = (u64)(s64)(s32)rax;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2836c4 + ((u64)ext::DAT_1802836c4 - (u64)&__ImageBase - 0x2836c4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x281c05: goto L_180281c05; case 0x281fa5: goto L_180281fa5; case 0x2821d4: goto L_1802821d4; case 0x282737: goto L_180282737; case 0x282b4c: goto L_180282b4c; case 0x282e8f: goto L_180282e8f; case 0x283393: goto L_180283393; default: LIFT_TRAP(); return; }
L_180281c05:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180281cb2;
  if (!zf) goto L_180281cb2;
  rdx = (u32)((r15 + 0x78));
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = (rsi + 0x10);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r8 = r14;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180280c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r15 + 0x1));
  M64((rsi + 0xa0)) = (u64)(r15);
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0xa0)) = (u64)(M64((rsi + 0xa0)) | (u64)0x3007ull);
  rdx = (rsi + 0x10);
  rcx = M64((rsi + 0x48));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x20);
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((r15 + 0x1));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0x85u);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180281cb2:;
  { u8 a_ = M8((rsi)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281cce;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180281fa5;
L_180281cce:;
  rax = (u32)(M32((rsi + 0x58)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281feb;
  rax = (u32)(M32((rsi + 0xb0)));
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180281d1b;
  rcx = (rsi + 0x60);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  r9 = (rsi + 0x10);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  M32((rsi + 0xc)) = (u32)((u32)rax);
  rdx = (u32)((r8 + 0x1b));
  rcx = (u32)((rdx + 0x6a));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180281d1b:;
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180281d99;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsi + 0x10);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rdx = (u32)((r8 + 0x19));
  rcx = (u32)((rdx + 0x6c));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  M32((rsi + 0xc)) = (u32)((u32)r15);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M32((rsi + 0x58)) = (u32)((u32)0x3u);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180281fa5;
L_180281d99:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  _mm_storeu_ps(MF((rsp + 0x70)), xmm9);
  if (pf) goto L_180281dc9;
  if (!zf) goto L_180281dc9;
  r9 = (rsi + 0x10);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x79u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r8 = r14;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180280c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180281dc9:;
  xmm6 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  if ((cf | zf)) goto L_180281e13;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fc04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180281df7;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  xmm4 = xmm9;
  goto L_180281e2f;
L_180281df7:;
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fc08));
  xmm4 = xmm0;
  xmm4 = _mm_div_ss(xmm4, xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm4 = _mm_div_ss(xmm4, xmm0);
  goto L_180281e2f;
L_180281e13:;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_18079fc0c));
  xmm6 = _mm_sub_ss(xmm6, xmm7);
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675aa0)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
L_180281e2f:;
  xmm1 = _mm_load_ss(MF((r14 + 0x1080)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18079fbf8));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rdx = M64((r13 + 0xa8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18079fbf4));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rcx = M64((rsi + 0x48));
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802836f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18079fbfc));
  rcx = (rbp - 0x29);
  rbx = M64((rsi + 0x48));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r14 + 0x1080))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x50);
  r8 = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x48));
  rcx = (rsi + 0x10);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdx = (rsi + 0x10);
  M64((rsp + 0x38)) = (u64)(r15);
  rdi = (u32)((u32)0x32u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)0x80002u);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = r14;
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x10);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281f9f;
  xmm0 = _mm_load_ss(MF((rsi + 0x14)));
  xmm1 = _mm_load_ss(MF((rbp - 0x35)));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180281f9f;
  rcx = M64((rsi + 0x48));
  r8 = (u32)((rdi - 0x30));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x23u);
  _mm_store_ss(MF((rsi + 0x14)), xmm1);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsi + 0x10);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rdx = (u32)((rdi - 0x17));
  rcx = (u32)((rdi + 0x53));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
L_180281f9f:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x70)));
L_180281fa5:;
  rbx = M64((rsp + 0xe8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  r15 = M64((rsp + 0xb0));
  r12 = M64((rsp + 0xf0));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x80)));
L_180281fce:;
  r13 = M64((rsp + 0xf8));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
L_180281fde:;
  rsp = rsp + (u64)0xb8ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180281feb:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802820ac;
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x10);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xc))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180282075;
  rax = M64((r13 + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180282075;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rdx = (rsi + 0x10);
  M64((rsp + 0x38)) = (u64)(r15);
  rdi = (u32)((u32)0x32u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  r9 = (u32)((rdi - 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180282075:;
  xmm1 = _mm_load_ss(MF((rsi + 0x8)));
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180281fa5;
  if (!zf) goto L_180281fa5;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180281fa5;
L_1802820ac:;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281fa5;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180282163;
  rdx = (u32)((rax - 0x2));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x10);
  rdx = (rbp - 0x29);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  rdx = (rbp - 0x39);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rbp - 0x29);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672934));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180282163:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028217d;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028217d:;
  rdx = (u32)((u32)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x10);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180281fa5;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  rdx = (u32)((r8 + 0x64));
  { u64 v_ = LIFT_CALL(ext::FUN_180283da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  goto L_180282710;
L_1802821d4:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180282241;
  if (!zf) goto L_180282241;
  r9 = (rsi + 0x10);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rdx = (u32)((r15 + 0x72));
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r8 = r14;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180280c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r15 + 0x1));
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0xa0)) = (u64)(M64((rsi + 0xa0)) | (u64)0x7ull);
  rdx = (u32)((r15 + 0xb));
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((rdx + 0x7a));
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180282241:;
  { u8 a_ = M8((rsi)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180282260;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x4u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180281fa5;
L_180282260:;
  rax = (u32)(M32((rsi + 0x58)));
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802825da;
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x32u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180282302;
  rbx = (rsi + 0x10);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi - 0x19));
  rcx = (u32)((rdi + 0x53));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x1)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1802822f9;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  M32((rsi + 0xc)) = (u32)((u32)r15);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M32((rsi + 0x58)) = (u32)((u32)0x5u);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802824fd;
L_1802822f9:;
  M8((rsi + 0x4)) = (u8)((u8)0x1u);
  goto L_1802824fd;
L_180282302:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  rax = (u32)((u32)0x304u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180680e54)));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  if (!zf) goto L_180282330;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180680e8c));
  goto L_180282334;
L_180282330:;
  xmm6 = xmm8;
L_180282334:;
  rcx = M64((rbp + 0x67));
  rbx = (rsi + 0x10);
  r8 = rbx;
  rdx = (rbp - 0x19);
  xmm6 = _mm_min_ss(xmm6, xmm0);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x39);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  _mm_store_ss(MF((rbp - 0x35)), xmm0);
  { u8 a_ = M8((rsi + 0x4)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18028238a;
  xmm1 = xmm8;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028238a:;
  rdx = (rbp - 0x39);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rbp - 0x19);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180282406;
  rcx = M64((rcx + 0xa8));
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180282406:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  r9 = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(r15);
  rdx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802824fd;
  xmm0 = _mm_load_ss(MF((rsi + 0x14)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm1 = _mm_load_ss(MF((rbp - 0x25)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802824fd;
  { u8 a_ = M8((rsi + 0x4)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028248e;
  M8((rsi + 0x4)) = (u8)((u8)rax);
L_18028248e:;
  xmm3 = _mm_load_ss(MF((rsi + 0x28)));
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm2 = _mm_load_ss(MF((rsi + 0x24)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180680ed4)));
  M8((rsi + 0x1)) = (u8)(M8((rsi + 0x1)) + 1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675d5c)));
  _mm_store_ss(MF((rsi + 0x14)), xmm1);
  xmm1 = _mm_load_ss(MF((rsi + 0x20)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675d5c)));
  _mm_store_ss(MF((rsi + 0x24)), xmm2);
  _mm_store_ss(MF((rsi + 0x28)), xmm3);
  _mm_store_ss(MF((rsi + 0x20)), xmm1);
  { u8 a_ = M8((rsi + 0x4)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802824fd;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180680ed0)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  _mm_store_ss(MF((rsi + 0x20)), xmm1);
  _mm_store_ss(MF((rsi + 0x24)), xmm2);
  _mm_store_ss(MF((rsi + 0x28)), xmm3);
L_1802824fd:;
  { u8 a_ = M8((rsi + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  if (!zf) goto L_180282528;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsi + 0x4)) = (u8)((u8)0x2u);
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
L_180282528:;
  { u8 a_ = M8((rsi + 0x4)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281fa5;
  xmm1 = _mm_load_ss(MF((rsi + 0x8)));
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180281fa5;
  rdx = (u32)((u32)0x131u);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r8 = r14;
  M8((rsi + 0x4)) = (u8)((u8)0x3u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180280c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x4u);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((u32)0xcu);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r9 = M64((r8 + 0xa8));
  rcx = (u32)((rdx + 0x79));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  r9 = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(r15);
  rdx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180281fa5;
L_1802825da:;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281fa5;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180282691;
  rdx = (u32)((rax - 0x4));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x10);
  rdx = (rbp - 0x19);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  rdx = (rbp - 0x29);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rbp - 0x19);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672934));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180282691:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802826ab;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802826ab:;
  rdx = (u32)((u32)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x10);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180281fa5;
  rax = (u32)((u32)0x304u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rcx = r14;
  rdx = (u32)((u32)0xc8u);
  if (zf) goto L_1802826f8;
  rdx = (u32)((u32)0x85u);
L_1802826f8:;
  { u64 v_ = LIFT_CALL(ext::FUN_180283da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0xcu);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
L_180282710:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (rsi + 0x10);
  rcx = (u32)((u32)0x85u);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x60);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
  goto L_180281fa5;
L_180282737:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180282773;
  xmm0 = _mm_load_ss(MF((r14 + 0x1080)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xc))));
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0x1080))));
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0x1080))));
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
L_180282773:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802827f7;
  if (!zf) goto L_1802827f7;
  rdx = (u32)((r15 + 0x1));
  M64((rsi + 0xa0)) = (u64)(r15);
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0xa0)) = (u64)(M64((rsi + 0xa0)) | (u64)0xc07ull);
  rdx = (rsi + 0x10);
  rcx = M64((rsi + 0x48));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x20);
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((r15 + 0x9));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x7u);
  rcx = (u32)((rdx + 0x7c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802827f7:;
  { u8 a_ = M8((rsi)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180282816;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x7u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((rdx - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180281fa5;
L_180282816:;
  { u32 a_ = M32((rsi + 0x58)), b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281fa5;
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180282840;
L_18028282d:;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  goto L_180283044;
L_180282840:;
  rax = (u32)(M32((rsi + 0xb0)));
  { u64 a_ = rax, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180282887;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = r14;
  M32((rsi + 0xc)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x20));
  rcx = (u32)((rdx + 0x65));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802834da;
L_180282887:;
  xmm1 = _mm_load_ss(MF((rsi + 0xc)));
  rdi = (u32)((u32)0x32u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180282956;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802828e3;
  rcx = M64((r14 + 0x2530));
  rdx = (u32)((rdi - 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x10);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  rdx = rax;
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802828e3:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067293c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180282a92;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18079fc00));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1809c47d4));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rdx = M64((r13 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_1802836f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x48));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180680ea0));
  xmm0 = _mm_load_ss(MF((rax + 0xb0)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rax + 0xb0)), xmm1);
  goto L_180282a92;
L_180282956:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18028299f;
  if (!zf) goto L_18028299f;
  r9 = (rsi + 0x10);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x15du);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r8 = r14;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180280c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x7u);
  rdx = (u32)((r9 + 0x15));
  rcx = (u32)((rdx + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028299f:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18079fc00));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1809c47d4));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rdx = M64((r13 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_1802836f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x48));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180680e94));
  xmm0 = _mm_load_ss(MF((rax + 0xb0)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806800f4));
  _mm_store_ss(MF((rax + 0xb0)), xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xc))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180282a92;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067b880));
  rcx = (rbp - 0x39);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x48));
  r8 = (rbp - 0x39);
  rdx = rdx + (u64)0x50ull;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x48));
  rcx = (rbp - 0x39);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x48));
  r8 = (rbp - 0x39);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = r14;
  M16((rsp + 0x38)) = (u16)((u16)rdi);
  M32((rsp + 0x30)) = (u32)((u32)0x80u);
  rdx = M64((rdx + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x96u);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180282a92:;
  rdx = M64((rsi + 0x48));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180282ab5;
  rdx = M64((rdx + 0xa8));
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180282ab5:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rdx = (rsi + 0x10);
  M64((rsp + 0x38)) = (u64)(r15);
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x10);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281fa5;
  xmm1 = _mm_load_ss(MF((rsi + 0x14)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_load_ss(MF((rbp - 0x25)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180281fa5;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
  goto L_180281fa5;
L_180282b4c:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180282ba6;
  if (!zf) goto L_180282ba6;
  rdx = (u32)((r15 + 0x1));
  M64((rsi + 0xa0)) = (u64)(r15);
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0xa0)) = (u64)(M64((rsi + 0xa0)) | (u64)0x3007ull);
  rdx = (u32)((r15 + 0x7));
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((rdx + 0x7e));
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180282ba6:;
  { u8 a_ = M8((rsi)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180282bc5;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x6u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180281fa5;
L_180282bc5:;
  { u32 a_ = M32((rsi + 0x58)), b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281fa5;
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18028282d;
  rax = (u32)(M32((rsi + 0xb0)));
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180282cba;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  r9 = (rsi + 0x10);
  rdx = (u32)((u32)0xafu);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = r14;
  M32((rsi + 0xc)) = (u32)((u32)rax);
  rcx = r14;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180280c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsi + 0x10);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((r8 + 0xf));
  rcx = (u32)((rdx + 0x76));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac8));
  rdx = (rsi + 0x10);
  M64((rsp + 0x38)) = (u64)(r15);
  rdi = (u32)((u32)0x32u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  r9 = (u32)((rdi - 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x10);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180281fa5;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x208u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180283da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180281fa5;
L_180282cba:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e18)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180282ce8;
  if (!zf) goto L_180282ce8;
  r9 = (rsi + 0x10);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x6fu);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r8 = r14;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180280c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180282ce8:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r12 = (rsi + 0x10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xc))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180282d1d;
  rcx = M64((r14 + 0x2530));
  rdx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r12;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180282d73;
L_180282d1d:;
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rbp - 0x19);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180282d73:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180282d8c;
  rcx = M64((rcx + 0xa8));
  rdx = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180282d8c:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdi = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(r15);
  rdx = r12;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  r9 = (u32)((rdi - 0x30));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r12;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281fa5;
  xmm1 = _mm_load_ss(MF((rsi + 0x14)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_load_ss(MF((rbp - 0x25)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180281fa5;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  rdx = (u32)((rdi + 0x7d));
  r9 = r12;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = r14;
  M32((rsi + 0xc)) = (u32)((u32)rax);
  rcx = r14;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180280c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = r12;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((rdi - 0x23));
  rcx = (u32)((rdi + 0x53));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac8));
  r9 = (u32)((rdi - 0x30));
  M64((rsp + 0x38)) = (u64)(r15);
  rdx = r12;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180281fa5;
L_180282e8f:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180282ee6;
  if (!zf) goto L_180282ee6;
  rdx = (u32)((r15 + 0x1));
  M64((rsi + 0xa0)) = (u64)(r15);
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0xa0)) = (u64)(M64((rsi + 0xa0)) | (u64)0xfull);
  rdx = (u32)((r15 + 0x6));
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((rdx + 0x7f));
  M32((rsp + 0x20)) = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180282ee6:;
  { u8 a_ = M8((rsi)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180282f05;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x5u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180281fa5;
L_180282f05:;
  { u32 a_ = M32((rsi + 0x58)), b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281fa5;
  { u8 a_ = M8((rsi + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180283026;
  xmm1 = _mm_load_ss(MF((rsi + 0x8)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a9c)));
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180281fa5;
  if (!zf) goto L_180281fa5;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c088));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  r8 = (rsi + 0x10);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rdx = (u32)((u32)0x1u);
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  xmm3 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
  r8 = (rsi + 0x10);
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  xmm3 = xmm0;
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675acc));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180680e9c));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  r8 = (rsi + 0x10);
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm0 = _mm_xor_ps(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  xmm3 = xmm0;
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180281fa5;
L_180283026:;
  rbx = (rsi + 0x60);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028305c;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
L_180283044:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (rsi + 0x10);
  rdx = (u32)((r8 + 0x1e));
  rcx = (u32)((rdx - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180281fa5;
L_18028305c:;
  { u8 a_ = M8((rsi + 0xb0)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802830dd;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x20);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x30);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  rdx = (u32)((u32)0x5u);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  rcx = M64((rsi + 0x48));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x3u);
  r8 = (u32)((rdx - 0x3));
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x5u);
  rdx = (u32)((r9 + 0x13));
  rcx = (u32)((rdx + 0x72));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x4)) = (u8)((u8)0x1u);
  goto L_180281fa5;
L_1802830dd:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806799c4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18028310f;
  if (!zf) goto L_18028310f;
  r9 = (rsi + 0x10);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x70u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r8 = r14;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180280c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028310f:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  r12 = (rsi + 0x10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802831c5;
  rcx = M64((r14 + 0x2530));
  rdx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r12;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0xc)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x28u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180283183;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((rax - 0x23));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x3u);
  r8 = (u32)((rax - 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x5u);
  rdx = (u32)((r9 + 0xd));
  rcx = (u32)((rdx + 0x78));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180283183:;
  rcx = M64((r13 + 0xa8));
  rdx = (rbp - 0x19);
  r8 = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rdx = (rbp - 0x39);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x40)) = (u32)((u32)0x3f8147aeu);
  goto L_180283276;
L_1802831c5:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180680e50)));
  rdx = (rbp - 0x19);
  r8 = r12;
  rcx = M64((rdi + 0xa8));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  xmm6 = _mm_min_ss(xmm6, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x39);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  rdx = (rbp - 0x39);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  rcx = r12;
  _mm_store_ss(MF((rbp - 0x35)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rbp - 0x19);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rsi + 0x60);
L_180283276:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028328f;
  rcx = M64((rcx + 0xa8));
  rdx = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028328f:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdi = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(r15);
  rdx = r12;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  r9 = (u32)((rdi - 0x30));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r12;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281fa5;
  xmm1 = _mm_load_ss(MF((rsi + 0x14)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_load_ss(MF((rbp - 0x25)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180281fa5;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  rdx = (u32)((u32)0x145u);
  r9 = r12;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = r14;
  M32((rsi + 0xc)) = (u32)((u32)rax);
  rcx = r14;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180280c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = r12;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = (u32)((rdi - 0x24));
  rcx = (u32)((rdi + 0x53));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  r9 = (u32)((rdi - 0x30));
  M64((rsp + 0x38)) = (u64)(r15);
  rdx = r12;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180281fa5;
L_180283393:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802833ea;
  if (!zf) goto L_1802833ea;
  rdx = (u32)((r15 + 0x1));
  M64((rsi + 0xa0)) = (u64)(r15);
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0xa0)) = (u64)(M64((rsi + 0xa0)) | (u64)0x7ull);
  rdx = (u32)((r15 + 0xa));
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((rdx + 0x7b));
  M32((rsp + 0x20)) = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802833ea:;
  { u8 a_ = M8((rsi)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180283409;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x9u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((rdx - 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180281fa5;
L_180283409:;
  { u32 a_ = M32((rsi + 0x58)), b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281fa5;
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802834ef;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsi + 0x10);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((r8 + 0x19));
  rcx = (u32)((rdx + 0x6c));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  r9 = (rsi + 0x10);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M32((rsi + 0xc)) = (u32)((u32)rax);
  rdx = (u32)((r8 + 0x11));
  rcx = (u32)((rdx + 0x74));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067f8bc));
  rdx = (rsi + 0x10);
  M64((rsp + 0x38)) = (u64)(r15);
  rdi = (u32)((u32)0x32u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  r9 = (u32)((rdi - 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x10);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180281fa5;
L_1802834da:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x208u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180283da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180281fa5;
L_1802834ef:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180283521;
  if (!zf) goto L_180283521;
  r9 = (rsi + 0x10);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x6eu);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r8 = r14;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180280c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180283521:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xc))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r12 = (rsi + 0x10);
  if ((cf | zf)) goto L_18028354e;
  rcx = M64((r14 + 0x2530));
  rdx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r12;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802835a4;
L_18028354e:;
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rbp - 0x19);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802835a4:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802835bd;
  rcx = M64((rcx + 0xa8));
  rdx = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802835bd:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdi = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(r15);
  rdx = r12;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  r9 = (u32)((rdi - 0x30));
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r12;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180281fa5;
  xmm1 = _mm_load_ss(MF((rsi + 0x14)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_load_ss(MF((rbp - 0x25)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180281fa5;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  rdx = (u32)((u32)0x132u);
  r9 = r12;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = r14;
  M32((rsi + 0xc)) = (u32)((u32)rax);
  rcx = r14;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180280c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = r12;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((rdi - 0x21));
  rcx = (u32)((rdi + 0x53));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067f8bc));
  r9 = (u32)((rdi - 0x30));
  M64((rsp + 0x38)) = (u64)(r15);
  rdx = r12;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180281fa5;
}
LIFT_STUB(FUN_180281ae0)

// FUNCTION: MAIN 0x180283da0
extern "C" __declspec(safebuffers) void FUN_180283da0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdi = (u32)((u32)rdx);
  rbx = rcx;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x24d3)) = (u8)((u8)0x14u);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180283dd5;
  rax = M64((rbx));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180283dd5:;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  rax = (u32)((u32)0x190u);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm3 = _mm_cvtsi64_ss(xmm3, (s64)rdi);
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rbx + 0x2430))));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  _mm_store_ss(MF((rbx + 0x2430)), xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180283e1f;
  rax = (u32)((u32)0x1a3u);
  goto L_180283e60;
L_180283e1f:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180283e36;
  rax = (u32)((u32)0x1b8u);
  goto L_180283e60;
L_180283e36:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180283e4d;
  rax = (u32)((u32)0x1e0u);
  goto L_180283e60;
L_180283e4d:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  rcx = (u32)((u32)0x204u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (u32)(!(cf | zf) ? (u32)rcx : (u32)rax);
L_180283e60:;
  rcx = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180283e84;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180283e84;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180283c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180283fd0;
L_180283e84:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180283f78;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180283f78;
  rax = (u32)(M32((rbx + 0xe68)));
  rax = (u32)((u32)rax & (u32)0x100400u);
  { u32 a_ = (u32)rax, b_ = (u32)0x100400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180283f6f;
  { u8 a_ = M8((rbx + 0x24e0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180283f6f;
  rdx = M64((rbx + 0xe80));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  rax = (u32)(M32((rdx)));
  r8 = (u32)(M32((rdx + rax * 4)));
  r8 = r8 + rdx;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180283eec;
  rcx = M64((r8 + 0x2c0));
  goto L_180283ef3;
L_180283eec:;
  rcx = M64((r8 + 0x3a8));
L_180283ef3:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rdx = rdx + M64((r8 + 0x1a8));
  rdi = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = rcx;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r9 = (u32)((rdi + 0x3));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((rdi + 0x3));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1b0));
  rcx = M64((rbx + 0x2530));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
L_180283f6f:;
  M8((rbx + 0x24d3)) = (u8)((u8)0x0u);
  goto L_180283fd0;
L_180283f78:;
  rcx = (u32)(M32((rbx + 0xe68)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x36u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180283f8f;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180283f95;
L_180283f8f:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180283fd0;
L_180283f95:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = rbx;
  M32((rbx + 0x2430)) = (u32)((u32)rax);
  { u8 a_ = M8((rbx + 0x24ee)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180283faf;
  { u64 v_ = LIFT_CALL(ext::FUN_180283d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180283fd0;
L_180283faf:;
  M32((rbx + 0x11b8)) = (u32)(M32((rbx + 0x11b8)) + 1);
  { u32 a_ = M32((rbx + 0x11b8)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180283fcb;
  M32((rbx + 0x11b8)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180284070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180283fd0;
L_180283fcb:;
  { u64 v_ = LIFT_CALL(ext::FUN_180283ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180283fd0:;
  rax = M64((rbx));
  rcx = rbx;
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180283da0)

// FUNCTION: MAIN 0x1802844e0
extern "C" __declspec(safebuffers) void FUN_1802844e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180284529;
  rax = (u32)(M8((rcx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802846a0;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180284529;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802846a0;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180284529;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802846a0;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802846a0;
L_180284529:;
  rax = (u32)(M8((u64)ext::DAT_18079fb7c));
  M64((rsp + 0x40)) = (u64)(rdi);
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802845b8;
  M8((rcx + 0x24d2)) = (u8)((u8)rax);
L_18028453f:;
  rax = (u32)((u32)0x304u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028463f;
  { u8 a_ = M8((rcx + 0x24d2)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028463f;
  rax = M64((rcx + 0x11a8));
  rdi = (u32)((u32)0xfff7u);
  M16((rcx + 0x1242)) = (u16)(M16((rcx + 0x1242)) & (u16)rdi);
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802845a3;
  rcx = (s64)(s32)M32((rcx + 0x11b0));
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsp + 0x20)) = (u64)(rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  xmm0 = _mm_loadu_ps(MF((rsp + 0x20)));
  _mm_storeu_ps(MF((rbx + 0x11a8)), xmm0);
L_1802845a3:;
  M16((rbx + 0xe35)) = (u16)((u16)0x6u);
  M8((rbx + 0x24d2)) = (u8)((u8)0xffu);
  goto L_18028468d;
L_1802845b8:;
  { u8 a_ = M8((rcx + 0x24d2)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802845c8;
  M8((rcx + 0x24d2)) = (u8)((u8)0xffu);
L_1802845c8:;
  rax = (u32)(M8((rcx + 0x24d2)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M8((rcx + 0x24d2)) = (u8)((u8)rax);
  if (!zf) goto L_18028453f;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028453f;
  rax = M64((rcx + 0x11a8));
  rdi = (u32)((u32)0xfff7u);
  M16((rcx + 0x1242)) = (u16)(M16((rcx + 0x1242)) & (u16)rdi);
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180284634;
  rcx = (s64)(s32)M32((rcx + 0x11b0));
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsp + 0x20)) = (u64)(rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  xmm0 = _mm_loadu_ps(MF((rsp + 0x20)));
  _mm_storeu_ps(MF((rbx + 0x11a8)), xmm0);
L_180284634:;
  M16((rbx + 0xe35)) = (u16)((u16)0x6u);
  goto L_18028468d;
L_18028463f:;
  rax = M64((rcx + 0x11a8));
  rdi = (u32)((u32)0xfff7u);
  M16((rcx + 0x1242)) = (u16)(M16((rcx + 0x1242)) & (u16)rdi);
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180284684;
  rcx = (s64)(s32)M32((rcx + 0x11b0));
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsp + 0x20)) = (u64)(rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  xmm0 = _mm_loadu_ps(MF((rsp + 0x20)));
  _mm_storeu_ps(MF((rbx + 0x11a8)), xmm0);
L_180284684:;
  M16((rbx + 0xe35)) = (u16)((u16)0x5u);
L_18028468d:;
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rdi);
  rdi = M64((rsp + 0x40));
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1802846a0:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802844e0)

// FUNCTION: MAIN 0x180284f90
extern "C" __declspec(safebuffers) void FUN_180284f90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rdi = M64((rcx + 0x1090));
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028513a;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180284ff5;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180284ff5;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180284ff5;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180284ff5;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806799cc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180284ff5;
  M32((rbx + 0x1088)) = (u32)(M32((rbx + 0x1088)) | (u32)0x1u);
L_180284ff5:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa4));
  if (!zf) goto L_180285133;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180285044;
  rax = (u32)(M32((rbx + 0xe38)));
  rcx = (u32)(M8((rdi + 0x1397)));
  rax = (u32)((u32)rax + (u32)0x4u);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180285044;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f8b0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180285044;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180285044;
  M32((rbx + 0x1088)) = (u32)(M32((rbx + 0x1088)) | (u32)0x2u);
L_180285044:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180285133;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0xdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180285133;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028513a;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028513a;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18028513a;
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  r8 = (rbx + 0xb0);
  r9 = (u32)(M32((rbx + 0xe38)));
  rdx = (rsp + 0x80);
  rax = (u32)((u32)rax ^ (u32)rax);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)0x3e8u);
  M64((rsp + 0x70)) = (u64)(rax);
  r9 = (u32)((u32)r9 + (u32)0x2u);
  M32((rsp + 0x68)) = (u32)((u32)rax);
  M16((rsp + 0x60)) = (u16)((u16)rcx);
  rcx = (u32)((u32)0x610u);
  M8((rsp + 0x58)) = (u8)((u8)rax);
  M8((rsp + 0x50)) = (u8)((u8)rax);
  M8((rsp + 0x48)) = (u8)((u8)rax);
  M8((rsp + 0x40)) = (u8)((u8)rax);
  M8((rsp + 0x38)) = (u8)((u8)rax);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028511b;
  M64((rax + 0x1070)) = (u64)(rbx);
L_18028511b:;
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180285133:;
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_18028513a:;
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180284f90)

// FUNCTION: MAIN 0x180285190
extern "C" __declspec(safebuffers) void FUN_180285190_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180681040;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802851c0;
  rdx = (u32)((u32)0x11a0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802851c0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180285190)

// FUNCTION: MAIN 0x1802853d0
extern "C" __declspec(safebuffers) void FUN_1802853d0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (!zf) goto L_1802857b7;
  rcx = M64((rsi + 0x11a0));
  M64((rsp + 0x30)) = (u64)(rdi);
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802854b7;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180285672;
  { u8 a_ = M8((rsi + 0xe38)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180285432;
  M64((rsi + 0xe34)) = (u64)((u64)0x202ull);
  goto L_180285546;
L_180285432:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0x1130)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + (u8)rcx);
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
  M8((rsi + 0x10c0)) = (u8)((u8)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18028546d;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_18028549d;
L_18028546d:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180285484;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  goto L_18028549d;
L_180285484:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180285546;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
L_18028549d:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x1130)));
  rdx = (u32)((u32)rdx * (u32)rax);
  goto L_18028553a;
L_1802854b7:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180285571;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180285672;
  { u8 a_ = M8((rsi + 0xe38)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802854e3;
  M64((rsi + 0xe34)) = (u64)((u64)0x202ull);
  goto L_180285546;
L_1802854e3:;
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180285501;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18028552d;
L_180285501:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180285518;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  goto L_18028552d;
L_180285518:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180285546;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
L_18028552d:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
L_18028553a:;
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180285546:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802857b2;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rdi = M64((rsp + 0x30));
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180285571:;
  { u64 a_ = rcx, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802855b2;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180285672;
  rdi = M64((rsi));
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xbu) & 63; cf = (u8)((a_ >> n_) & 1); }
  rcx = rbx;
  if (!cf) goto L_1802855a3;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  goto L_18028569b;
L_1802855a3:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  goto L_18028569b;
L_1802855b2:;
  { u64 a_ = rcx, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802855f3;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180285672;
  rdi = M64((rsi));
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  rcx = rbx;
  if (!cf) goto L_1802855e4;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  goto L_18028569b;
L_1802855e4:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
  goto L_18028569b;
L_1802855f3:;
  { u64 a_ = rcx, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028562a;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180285672;
  rdi = M64((rsi));
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x10u) & 63; cf = (u8)((a_ >> n_) & 1); }
  rcx = rbx;
  if (!cf) goto L_18028561e;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xeu);
  goto L_18028569b;
L_18028561e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  goto L_18028569b;
L_18028562a:;
  { u64 a_ = rcx, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180285661;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180285672;
  rdi = M64((rsi));
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x9u) & 63; cf = (u8)((a_ >> n_) & 1); }
  rcx = rbx;
  if (!cf) goto L_180285655;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  goto L_18028569b;
L_180285655:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  goto L_18028569b;
L_180285661:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1802856ff;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028568b;
L_180285672:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  rdi = M64((rsp + 0x30));
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18028568b:;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
L_18028569b:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe38)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802856ca;
  M64((rsi + 0xe34)) = (u64)((u64)0x202ull);
  goto L_1802856d4;
L_1802856ca:;
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
L_1802856d4:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802857b2;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rdi = M64((rsp + 0x30));
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802856ff:;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028572b;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18028572b;
  rdi = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18028572b:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180285755;
  rdi = M64((rsp + 0x30));
  rcx = (u32)((u32)0xff7fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180285755:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1802857b2;
  rcx = (u32)((u32)0xff7fu);
  rdx = (u32)((u32)0x3u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  rcx = rsi;
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe38)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028578b;
  M64((rsi + 0xe34)) = (u64)((u64)0x202ull);
  goto L_180285795;
L_18028578b:;
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
L_180285795:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802857b2;
  rdx = (u32)((u32)0xeu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802857b2:;
  rdi = M64((rsp + 0x30));
L_1802857b7:;
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802853d0)

// FUNCTION: MAIN 0x180285ab0
extern "C" __declspec(safebuffers) void FUN_180285ab0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (rdi + 0x1248);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x11c8);
  rax = rax + (u64)0x50ull;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1208)) = (u64)(M64((rdi + 0x1208)) | (u64)0x105bff0ull);
  rax = (u32)((rsi + 0x1));
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x340u);
  rcx = (rdi + 0x1230);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x2000u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  M8((rsp + 0x48)) = (u8)((u8)0x14u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x40)) = (u16)((u16)rsi);
  rdx = rdi;
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  M8((rsp + 0x20)) = (u8)((u8)0xau);
  M32((rdi + 0xf88)) = (u32)((u32)0x40000000u);
  M32((rdi + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rdi + 0xf80)) = (u32)((u32)0x41200000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xe38)));
  rax = (u32)((u32)rax & (u32)0xf000000u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180285c3f;
  M32((rdi + 0x10d4)) = (u32)((u32)0x40900000u);
  M32((rdi + 0x10d8)) = (u32)((u32)0x40900000u);
  M32((rdi + 0x10dc)) = (u32)((u32)0x40900000u);
  M32((rdi + 0x10e0)) = (u32)((u32)0x40900000u);
  M32((rdi + 0x10e4)) = (u32)((u32)0x40a00000u);
  M32((rdi + 0x10e8)) = (u32)((u32)0x40400000u);
  M64((rdi + 0x10ec)) = (u64)((u64)0x40400000ull);
  M32((rdi + 0x10f4)) = (u32)((u32)0x40400000u);
  M32((rdi + 0x10f8)) = (u32)((u32)0x40400000u);
  M32((rdi + 0x10fc)) = (u32)((u32)0x40400000u);
  M32((rdi + 0x1100)) = (u32)((u32)0x40400000u);
  M32((rdi + 0x1104)) = (u32)((u32)0x40400000u);
  M32((rdi + 0x1108)) = (u32)((u32)0x40400000u);
  M32((rdi + 0x110c)) = (u32)((u32)0x40400000u);
  goto L_180285ccc;
L_180285c3f:;
  M32((rdi + 0x10d4)) = (u32)((u32)0x3fc00000u);
  M32((rdi + 0x10d8)) = (u32)((u32)0x3fc00000u);
  M32((rdi + 0x10dc)) = (u32)((u32)0x3fc00000u);
  M32((rdi + 0x10e0)) = (u32)((u32)0x40000000u);
  M32((rdi + 0x10e4)) = (u32)((u32)0x3fc00000u);
  M32((rdi + 0x10e8)) = (u32)((u32)0x3fc00000u);
  M64((rdi + 0x10ec)) = (u64)((u64)0x3fc00000ull);
  M32((rdi + 0x10f4)) = (u32)((u32)0x3fc00000u);
  M32((rdi + 0x10f8)) = (u32)((u32)0x3fc00000u);
  M32((rdi + 0x10fc)) = (u32)((u32)0x3fc00000u);
  M32((rdi + 0x1100)) = (u32)((u32)0x3fc00000u);
  M32((rdi + 0x1104)) = (u32)((u32)0x3fc00000u);
  M32((rdi + 0x1108)) = (u32)((u32)0x3fc00000u);
  M32((rdi + 0x110c)) = (u32)((u32)0x3fc00000u);
L_180285ccc:;
  { u8 a_ = M8((rdi + 0xe38)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rdi + 0x125c)) = (u32)((u32)0x43160000u);
  M8((rdi + 0x1260)) = (u8)((u8)rsi);
  if (!zf) goto L_180285d10;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffeffu);
  M32((rdi + 0x115c)) = (u32)((u32)rsi);
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180285d10:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  M32((rdi + 0xe34)) = (u32)((u32)0x202u);
  M8((rdi + 0x1260)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180285ab0)

// FUNCTION: MAIN 0x180286e80
extern "C" __declspec(safebuffers) void FUN_180286e80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x100u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  M32((rcx + 0xe54)) = (u32)((u32)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180287209;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = (u32)(M32((rdx + rax * 4 + 0x287240 + ((u64)ext::DAT_180287240 - (u64)&__ImageBase - 0x287240))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x286ec7: goto L_180286ec7; case 0x286fc9: goto L_180286fc9; case 0x286fe4: goto L_180286fe4; case 0x287030: goto L_180287030; case 0x287130: goto L_180287130; case 0x28717c: goto L_18028717c; default: LIFT_TRAP(); return; }
L_180286ec7:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x80));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rdi;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xd4u);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x78u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  M32((rdi + 0xb0)) = (u32)((u32)rsi);
  rbx = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((rbx - 0x1c));
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180286fc9:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180287204;
L_180286fd9:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_180287204;
L_180286fe4:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x88));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180287030:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1090));
  rbx = (rdi + 0xe10);
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180287060;
  rcx = M64((rcx + 0xa8));
  goto L_180287067;
L_180287060:;
  rcx = (rdi + 0x1070);
L_180287067:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_load_ss(MF((rbx)));
  xmm2 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180286fd9;
  xmm1 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067877c)));   // F6 (enemy): approach per 30 Hz frame
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1258)));
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0x1080)))));   // F6 (enemy): floating * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rdi + 0x1080))));   // F6 (enemy): angle * s
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806800d4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1258))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1258)), xmm0);
  goto L_180287204;
L_180287130:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x98));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18028717c:;
  rcx = M64((rdi + 0x1090));
  rbx = (rdi + 0xe10);
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802871a4;
  rcx = M64((rcx + 0xa8));
  goto L_1802871ab;
L_1802871a4:;
  rcx = (rdi + 0x1070);
L_1802871ab:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_18067877c)));   // F6 (enemy): approach per 30 Hz frame
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180287204;
  rcx = (u32)((u32)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802389f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802397c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180287204:;
  rbx = M64((rsp + 0x60));
L_180287209:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xd4u);
  rdx = (u32)((r9 + 0x4));
  if (F6LTick30() || F6EstHasOneFrame((u32)rcx, (int)(u32)rdx)) { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): effect of every 30 Hz frame
  rcx = rdi;
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180286e80)

// FUNCTION: MAIN 0x180287900
extern "C" __declspec(safebuffers) void FUN_180287900_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x20ull;
  r9 = M64((rcx + 0xe80));
  rsi = rcx;
  rax = (u32)(M32((r9)));
  rdx = (u32)(M32((r9 + rax * 4)));
  r8 = M64((rdx + r9 + 0x8));
  rdx = M64((rdx + r9 + 0x10));
  r8 = r8 + r9;
  rdx = rdx + r9;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180287939;
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180287939:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rsi + 0x1070);
  M64((rsp + 0x30)) = (u64)(rbx);
  r8 = (u32)((u32)0x1fu);
  M64((rsp + 0x38)) = (u64)(rbp);
  rdx = rsi;
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  M8((rsi + 0x1110)) = (u8)((u8)0x0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65ed0;
  rbp = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802879fb;
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180287a23;
  { u32 a_ = (u32)rax, b_ = (u32)0x1bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180287a2b;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bbb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802879d1;
  M32((rdi + 0x70)) = (u32)(M32((rdi + 0x70)) | (u32)0x1u);
  M32((rbp + 0x70)) = (u32)(M32((rbp + 0x70)) | (u32)0x1u);
  goto L_180287a2b;
L_1802879d1:;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bbb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802879eb;
  M32((rbx + 0x70)) = (u32)(M32((rbx + 0x70)) | (u32)0x1u);
  M32((rbp + 0x70)) = (u32)(M32((rbp + 0x70)) | (u32)0x1u);
  goto L_180287a2b;
L_1802879eb:;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bbb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  goto L_180287a21;
L_1802879fb:;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bbb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180287a13;
  M32((rbx + 0x70)) = (u32)(M32((rbx + 0x70)) | (u32)0x1u);
  M32((rbp + 0x70)) = (u32)(M32((rbp + 0x70)) | (u32)0x1u);
L_180287a13:;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bbb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
L_180287a21:;
  if (!zf) goto L_180287a2b;
L_180287a23:;
  M32((rdi + 0x70)) = (u32)(M32((rdi + 0x70)) | (u32)0x1u);
  M32((rbx + 0x70)) = (u32)(M32((rbx + 0x70)) | (u32)0x1u);
L_180287a2b:;
  rdi = M64((rsp + 0x40));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbp = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180287900)

// FUNCTION: MAIN 0x180287cc0
extern "C" __declspec(safebuffers) void FUN_180287cc0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180287c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180287ce6;
  rdx = (u32)((u32)0x1270u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180287ce6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180287cc0)

// FUNCTION: MAIN 0x180288220
extern "C" __declspec(safebuffers) void FUN_180288220_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x30ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180288bda;
  rcx = M64((rsi + 0x1238));
  M64((rsp + 0x48)) = (u64)(rdi);
  M64((rsp + 0x50)) = (u64)(r14);
  r14 = (u32)((u32)0x200u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288335;
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)r14; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802882b0;
  M8((rsi + 0x1232)) = (u8)((u8)0x1u);
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18028829f;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288291;
  M8((rsi + 0x1236)) = (u8)((u8)0x1u);
L_180288291:;
  rcx = (rsi + 0x11c8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028829f:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180288bd0;
L_1802882b0:;
  rax = (u32)(M32((rsi + 0x1240)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802882c9;
  M32((rsi + 0xe34)) = (u32)((u32)0x602u);
  goto L_180288bd0;
L_1802882c9:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802882dd;
  M32((rsi + 0xe34)) = (u32)((u32)0x402u);
  goto L_180288bd0;
L_1802882dd:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288335;
  rdi = M64((rsi));
  rcx = rbx;
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288bd0;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  goto L_180288bd0;
L_180288335:;
  M64((rsp + 0x40)) = (u64)(rbp);
  rdi = (u32)((u32)0xff7fu);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180288438;
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsi + 0xe68)) = (u32)((u32)rbp);
  rdx = rsi;
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0xd18ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x1240)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288874;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18028847e;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288438;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802883b2;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0xf));
  goto L_1802883de;
L_1802883b2:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802883c9;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  goto L_1802883de;
L_1802883c9:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802883ff;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
L_1802883de:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x1130)));
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx * (u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802883ff:;
  rax = (u32)(M8((rsi + 0x1130)));
  rcx = rsi;
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rax);
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  M8((rsi + 0x10c0)) = (u8)((u8)rax);
  rax = M64((rsi));
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288bcb;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  goto L_180288bcb;
L_180288438:;
  { u8 a_ = M8((rsi + 0x1238)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288550;
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsi + 0xe68)) = (u32)((u32)rbp);
  rdx = rsi;
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0xd18ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x1240)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288874;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028848d;
L_18028847e:;
  M32((rsi + 0xe34)) = (u32)((u32)0x802u);
  goto L_180288bcb;
L_18028848d:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288550;
  rax = M64((rsi + 0x1238));
  M32((rsi + 0xe34)) = (u32)((u32)0xd02u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x8u);
  M8((rsi + 0x1230)) = (u8)((u8)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802884c8;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1802884f2;
L_1802884c8:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802884de;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  goto L_1802884f2;
L_1802884de:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028850b;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
L_1802884f2:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028850b:;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180288530;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x11c8);
  M8((rsi + 0x1234)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180288530:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288bcb;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  goto L_180288bcb;
L_180288550:;
  rax = M64((rsi + 0x1238));
  { u64 a_ = rax, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028863a;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xbu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180288591;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802885c6;
L_180288591:;
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180288867;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802885c6:;
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0xa02u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288bcb;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rcx = (u32)((u32)0xa5u);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((r9 + 0x20));
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180288bcb;
L_18028863a:;
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288762;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288753;
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rdi);
  rcx = rbx;
  rax = (u32)(M32((rsi + 0x1238)));
  M32((rsi + 0xe68)) = (u32)((u32)rbp);
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802886b9;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802886df;
L_1802886b9:;
  rdi = M64((rsi));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802886df:;
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288bcb;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rcx = (u32)((u32)0xa5u);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((r9 + 0x21));
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180288bcb;
L_180288753:;
  M32((rsi + 0xe34)) = (u32)((u32)0x402u);
  goto L_180288bcb;
L_180288762:;
  { u64 a_ = rax, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288827;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x10u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18028879c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xeu);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802887d1;
L_18028879c:;
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180288867;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802887d1:;
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0xc02u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288bcb;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rcx = (u32)((u32)0xa5u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180288bcb;
L_180288827:;
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288902;
  { u64 a_ = r14, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028885f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802888ac;
L_18028885f:;
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288883;
L_180288867:;
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rdi);
  M32((rsi + 0xe68)) = (u32)((u32)rbp);
L_180288874:;
  M32((rsi + 0xe34)) = (u32)((u32)0x702u);
  goto L_180288bcb;
L_180288883:;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802888ac:;
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x902u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288bcb;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rcx = (u32)((u32)0xa5u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180288bcb;
L_180288902:;
  { u8 a_ = (u8)rax, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (rcx & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288966;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288bcb;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  goto L_180288bcb;
L_180288966:;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288987;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180288987;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
  goto L_180288bcb;
L_180288987:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802889a6;
  rcx = (u32)((u32)0xfff7u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  goto L_180288bcb;
L_1802889a6:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_180288bcb;
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rdi);
  rbx = (u32)((u32)0x400u);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  rax = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288a5b;
  { u8 a_ = (u8)rax, b_ = (u8)0x31u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802889e0;
  { u16 a_ = M16((rsi + 0x1260)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802889ea;
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802889ea;
L_1802889e0:;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
L_1802889ea:;
  rax = (u32)((s32)(s16)M16((rsi + 0x1262)));
  r8 = (u32)((s32)(s16)M16((rsi + 0x1260)));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180288a16;
  { u8 a_ = M8((rsi + 0x1269)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288a16;
  M32((rsi + 0xe34)) = (u32)((u32)0xe02u);
L_180288a16:;
  { u16 a_ = (u16)r8, b_ = (u16)r8; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180288a2e;
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288a2e;
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
L_180288a2e:;
  rax = (u32)(M32((rsi + 0x1240)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288a43;
  M32((rsi + 0xe34)) = (u32)((u32)0x802u);
L_180288a43:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288bae;
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  goto L_180288bae;
L_180288a5b:;
  rdx = (u32)((u32)0x3u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rsi + 0x1262)));
  rcx = (u32)((s32)(s16)M16((rsi + 0x1260)));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180288a9c;
  { u8 a_ = M8((rsi + 0x1269)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288a9c;
  M32((rsi + 0xe34)) = (u32)((u32)0xe02u);
L_180288a9c:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288ab2;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180288ab2:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x38u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288ac8;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180288ac8:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288ae3;
  rcx = (u32)((u32)0xfbffu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
L_180288ae3:;
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180288b10;
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  goto L_180288b37;
L_180288b10:;
  rax = (u32)(M32((rsi + 0xe68)));
  rax = (u32)((u8)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x27u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288b28;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
L_180288b28:;
  { u32 a_ = (u32)rax, b_ = (u32)0x31u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288b37;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
L_180288b37:;
  { u16 a_ = M16((rsi + 0x1260)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180288b52;
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288b52;
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
L_180288b52:;
  rax = (u32)(M32((rsi + 0x1240)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288b67;
  M32((rsi + 0xe34)) = (u32)((u32)0x802u);
L_180288b67:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288b76;
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
L_180288b76:;
  { u32 a_ = M32((rsi + 0xe68)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288bae;
  M8((rsi + 0x1233)) = (u8)((u8)0x1u);
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180288bae;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x11c8);
  M8((rsi + 0x1237)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180288bae:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288bcb;
  rdx = (u32)((u32)0xeu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180288bcb:;
  rbp = M64((rsp + 0x40));
L_180288bd0:;
  rdi = M64((rsp + 0x48));
  r14 = M64((rsp + 0x50));
L_180288bda:;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180288220)

// FUNCTION: MAIN 0x180288d90
extern "C" __declspec(safebuffers) void FUN_180288d90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi));
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((rdx + 0x108)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1098));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288de1;
  { u32 a_ = M32((rcx + 0x24)), b_ = (u32)0x420000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288de1;
  rcx = rdi;
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802397c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180288de1:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288e55;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180289426;
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  r9 = (rdi + 0xfe0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (rdi + 0x50);
  rax = (u32)((s32)(s16)M16((rdi + 0xd70)));
  rcx = (rdi + 0x11a0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180288e55:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288eba;
  { u8 a_ = M8((rdi + 0x1135)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288eba;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180288ec1;
  if (!F6LTick30()) goto L_180288ec1; rax = (u32)(M8((rdi + 0x1136)));   // F6 (enemy): the effect of every third 30 Hz frame
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180288eb0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0x23));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1136)) = (u8)((u8)0x0u);
  goto L_180288ec1;
L_180288eb0:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rdi + 0x1136)) = (u8)((u8)rax);
  goto L_180288ec1;
L_180288eba:;
  M8((rdi + 0x1136)) = (u8)((u8)0x64u);
L_180288ec1:;
  rax = M64((rbx + 0xa8));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  rax = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180288eed;
  M16((rdi + 0x125c)) = (u16)(M16((rdi + 0x125c)) + F6LN30());   // F6 (enemy): 30 Hz counter
  goto L_180288ef4;
L_180288eed:;
  M16((rdi + 0x125c)) = (u16)((u16)rcx);
L_180288ef4:;
  rax = M64((rdi));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  M32((rdi + 0x1088)) = (u32)((u32)rcx);
  rcx = rdi;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm8);
  { u64 v_ = LIFT_CALL(M64((rax + 0xd0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x10c0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = rdi;
  if (!zf) goto L_18028933a;
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe34)));
  M8((rdi + 0x1137)) = (u8)((u8)0x0u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180288f7c;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180288f6e;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180288f60;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288f88;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180288f88;
L_180288f60:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180288f88;
L_180288f6e:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180288f88;
L_180288f7c:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180288f88:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180288fcf;
  r9 = (u32)(M8((rdi + 0x1137)));
  rcx = rdi;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180288fcf:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x24du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180288fe7;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x170)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180288fe7:;
  { u8 a_ = M8((rdi + 0x101a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18028924f;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18028924f;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028924f;
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rax = (rsp + 0x98);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm2 = _mm_load_ss(MF((rdi + 0xb0)));
  r9 = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0x90);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c6c));
  xmm1 = _mm_load_ss(MF((rsp + 0x90)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802890aa;
  M32((rsp + 0x90)) = (u32)((u32)0xbf32b8c2u);
  goto L_1802890be;
L_1802890aa:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679ca0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802890be;
  M32((rsp + 0x90)) = (u32)((u32)0x3f32b8c2u);
L_1802890be:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  xmm1 = _mm_load_ss(MF((rsp + 0x98)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802890e1;
  M32((rsp + 0x98)) = (u32)((u32)0xbf490fdbu);
  goto L_1802890f5;
L_1802890e1:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675d58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802890f5;
  M32((rsp + 0x98)) = (u32)((u32)0x3f490fdbu);
L_1802890f5:;
  xmm6 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  { u8 a_ = M8((rdi + 0x101a)), b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180289188;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x90)));
  xmm3 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm1 = _mm_load_ss(MF((rax + 0x108)));
  xmm2 = xmm8;
  xmm3 = F6K(xmm3); xmm2 = F6LAppr(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): look rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  _mm_store_ss(MF((rax + 0x108)), xmm6);
  xmm6 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x90)));
  goto L_1802891e1;
L_180289188:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm3 = xmm6;
  xmm2 = xmm8;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x108)));
  xmm3 = F6K(xmm3); xmm2 = F6LAppr(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): look rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  _mm_store_ss(MF((rax + 0x108)), xmm6);
  xmm6 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_1802891e1:;
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  xmm3 = xmm6;
  xmm2 = xmm8;
  xmm3 = F6K(xmm3); xmm2 = F6LAppr(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): look rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  _mm_store_ss(MF((rax + 0xe4)), xmm6);
  { u8 a_ = M8((rdi + 0x101a)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm6 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  if (!zf) goto L_180289241;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x98)));
  xmm2 = xmm8;
  goto L_180289310;
L_180289241:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  goto L_18028930d;
L_18028924f:;
  xmm6 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (u32)((u32)0x2u);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = rdi;
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm3 = xmm6;
  xmm2 = xmm7;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x108)));
  xmm3 = F6K(xmm3); xmm2 = F6LAppr(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): look rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  _mm_store_ss(MF((rax + 0x108)), xmm6);
  xmm6 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  xmm2 = xmm7;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  xmm3 = F6K(xmm3); xmm2 = F6LAppr(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): look rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  _mm_store_ss(MF((rax + 0xe4)), xmm6);
  xmm6 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
L_18028930d:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_180289310:;
  xmm1 = _mm_load_ss(MF((rax + 0xe0)));
  xmm3 = xmm6;
  xmm3 = F6K(xmm3); xmm2 = F6LAppr(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): look rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xe0)), xmm6);
  goto L_18028933f;
L_18028933a:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028933f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  if (!zf) goto L_18028941e;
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
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (rdi + 0x50);
  rax = (u32)((s32)(s16)M16((rdi + 0xd70)));
  rcx = (rdi + 0x11a0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028941e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180289426:;
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180288d90)

// FUNCTION: MAIN 0x1802895f0
extern "C" __declspec(safebuffers) void FUN_1802895f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  M32((rdi + 0xf80)) = (u32)((u32)0x41b80000u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rdi + 0xf88)) = (u32)((u32)0x40a00000u);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  rcx = (rdi + 0x11b0);
  M16((rsp + 0x40)) = (u16)((u16)rdx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x13u);
  rax = (u32)((rdx - 0x1));
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = rdi;
  M8((rsp + 0x20)) = (u8)((u8)0x14u);
  M32((rdi + 0xf84)) = (u32)((u32)0x41d80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0xau);
  rcx = rdi;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x340u);
  rdx = (u64)ext::DAT_18079fc10;
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x2000u);
  rax = (u32)((u32)0x3e8u);
  M16((rdi + 0xd72)) = (u16)((u16)rax);
  rcx = rdi;
  M16((rdi + 0x125c)) = (u16)((u16)rsi);
  M16((rdi + 0x1018)) = (u16)((u16)0x303u);
  M16((rdi + 0x101c)) = (u16)((u16)rbx);
  M32((rdi + 0x10d4)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x10d8)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x10dc)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x10e0)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x10e4)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x10e8)) = (u32)((u32)0x3f800000u);
  M64((rdi + 0x10ec)) = (u64)((u64)0x3f800000ull);
  M32((rdi + 0x10f4)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x10f8)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x10fc)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x1100)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x1104)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x1108)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x110c)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
  rcx = (rdi + 0x11a0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180289440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x24eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((rsi + 0x4));
  rcx = rdi;
  if (!zf) goto L_180289799;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_1802897a4;
L_180289799:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
L_1802897a4:;
  rdx = (u32)((u32)0x5u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1268)) = (u8)((u8)0x1u);
  M32((rdi + 0x124c)) = (u32)((u32)0x42b40000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x124c))));
  _mm_store_ss(MF((rdi + 0x124c)), xmm0);
  { u16 a_ = M16((u64)ext::DAT_1809c1f50), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802897f9;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rdi + 0x124c)), xmm0);
L_1802897f9:;
  M8((rdi + 0x1248)) = (u8)(M8((rdi + 0x1248)) + 1);
  rdx = (u32)((u32)0x20u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (u32)((u32)0xfffffffeu);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  r8 = (u32)((u32)0x80000u);
  rcx = (rdi + 0x11c8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1208)) = (u64)(M64((rdi + 0x1208)) | (u64)0x101bff8ull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rdi + 0x1220)) = (u64)(M64((rdi + 0x1220)) | (u64)0x8ull);
  rdx = (u32)(M32((rdi + 0xe88)));
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xe38)));
  M32((rdi + 0x1260)) = (u32)((u32)0x4fb04fbu);
  M32((rdi + 0x1244)) = (u32)((u32)0x609u);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_180289898;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
L_180289898:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802898a6;
  M32((rdi + 0xe34)) = (u32)((u32)0xf01u);
L_1802898a6:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802895f0)

// FUNCTION: MAIN 0x1802898c0
extern "C" __declspec(safebuffers) void FUN_1802898c0_lbody(LiftRegs *io_, const u64 *q_)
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
  M16((rcx + 0x101a)) = (u16)(M16((rcx + 0x101a)) | (u16)0x1u);
  rbx = rcx;
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802899ac;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x289a14 + ((u64)ext::DAT_180289a14 - (u64)&__ImageBase - 0x289a14))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x289903: goto L_180289903; case 0x289910: goto L_180289910; case 0x28991d: goto L_18028991d; case 0x28992a: goto L_18028992a; case 0x289938: goto L_180289938; case 0x289942: goto L_180289942; case 0x28994c: goto L_18028994c; case 0x289956: goto L_180289956; case 0x289960: goto L_180289960; case 0x28996e: goto L_18028996e; case 0x289978: goto L_180289978; case 0x289982: goto L_180289982; case 0x28998c: goto L_18028998c; case 0x289996: goto L_180289996; case 0x2899a4: goto L_1802899a4; default: LIFT_TRAP(); return; }
L_180289903:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180289cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802899ac;
L_180289910:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180289dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802899ac;
L_18028991d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028a020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802899ac;
L_18028992a:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x158)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802899ac;
L_180289938:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028a670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802899ac;
L_180289942:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028a960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802899ac;
L_18028994c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028aa80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802899ac;
L_180289956:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028ad00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802899ac;
L_180289960:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x160)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802899ac;
L_18028996e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028b000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802899ac;
L_180289978:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028b140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802899ac;
L_180289982:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028b270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802899ac;
L_18028998c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802899ac;
L_180289996:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x168)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802899ac;
L_1802899a4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028b670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802899ac:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802899be;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180289a01;
L_1802899be:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180289440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x24eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  if (!zf) goto L_1802899e9;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_1802899f4;
L_1802899e9:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
L_1802899f4:;
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180289a01:;
  M32((rbx + 0x1230)) = (u32)((u32)0x0u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802898c0)

// FUNCTION: MAIN 0x180289a90
extern "C" __declspec(safebuffers) void FUN_180289a90_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)((u32)0xfffeu);
  rdi = ((u64)&__ImageBase);
  M16((rcx + 0x101a)) = (u16)(M16((rcx + 0x101a)) & (u16)rax);
  rbx = rcx;
  rax = (u32)(M8((rcx + 0xe35)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180289b0f;
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((rdi + rax * 4 + 0x289c50 + ((u64)ext::DAT_180289c50 - (u64)&__ImageBase - 0x289c50))));
  rdx = rdx + rdi;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x289acc: goto L_180289acc; case 0x289ad3: goto L_180289ad3; case 0x289ada: goto L_180289ada; case 0x289ae1: goto L_180289ae1; case 0x289b03: goto L_180289b03; case 0x289b0a: goto L_180289b0a; case 0x289b0f: goto L_180289b0f; default: LIFT_TRAP(); return; }
L_180289acc:;
  { u64 v_ = LIFT_CALL(ext::FUN_18028c0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289b0f;
L_180289ad3:;
  { u64 v_ = LIFT_CALL(ext::FUN_18028c480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289b0f;
L_180289ada:;
  { u64 v_ = LIFT_CALL(ext::FUN_18028c7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289b0f;
L_180289ae1:;
  xmm1 = _mm_load_ss(MF((rcx + 0x124c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180289b0f;
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((rcx + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  _mm_store_ss(MF((rcx + 0x124c)), xmm1);
  goto L_180289b0f;
L_180289b03:;
  { u64 v_ = LIFT_CALL(ext::FUN_18028cf40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289b0f;
L_180289b0a:;
  { u64 v_ = LIFT_CALL(ext::FUN_18028e7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180289b0f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180289b37;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180289b2d;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180289b37;
L_180289b2d:;
  M32((rbx + 0xe34)) = (u32)((u32)0xe01u);
L_180289b37:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180289c02;
  rcx = (u32)(M32((rdi + rax * 4 + 0x289c88 + ((u64)ext::DAT_180289c88 - (u64)&__ImageBase - 0x289c88))));
  rcx = rcx + rdi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x289b53: goto L_180289b53; case 0x289b60: goto L_180289b60; case 0x289b6d: goto L_180289b6d; case 0x289b7a: goto L_180289b7a; case 0x289b84: goto L_180289b84; case 0x289b8e: goto L_180289b8e; case 0x289b98: goto L_180289b98; case 0x289ba2: goto L_180289ba2; case 0x289bac: goto L_180289bac; case 0x289bb6: goto L_180289bb6; case 0x289bc4: goto L_180289bc4; case 0x289bce: goto L_180289bce; case 0x289bdc: goto L_180289bdc; case 0x289be6: goto L_180289be6; case 0x289bf0: goto L_180289bf0; case 0x289bfa: goto L_180289bfa; default: LIFT_TRAP(); return; }
L_180289b53:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028bf40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289c02;
L_180289b60:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028c020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289c02;
L_180289b6d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028c220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289c02;
L_180289b7a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028c630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289c02;
L_180289b84:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028c8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289c02;
L_180289b8e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028cb20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289c02;
L_180289b98:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028cd80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289c02;
L_180289ba2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028cf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289c02;
L_180289bac:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028d1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289c02;
L_180289bb6:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x148)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289c02;
L_180289bc4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028d810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289c02;
L_180289bce:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x150)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289c02;
L_180289bdc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028df60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289c02;
L_180289be6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028e120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289c02;
L_180289bf0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028e710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180289c02;
L_180289bfa:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18028e8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180289c02:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180289440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x24eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  if (!zf) goto L_180289c2d;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_180289c38;
L_180289c2d:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
L_180289c38:;
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180289a90)

// FUNCTION: MAIN 0x180289dd0
extern "C" __declspec(safebuffers) void FUN_180289dd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180289ff2;
  M64((rsp + 0x60)) = (u64)(rdi);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x28a000 + ((u64)ext::DAT_18028a000 - (u64)&__ImageBase - 0x28a000))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x289e09: goto L_180289e09; case 0x289e8d: goto L_180289e8d; case 0x289ea2: goto L_180289ea2; case 0x289eee: goto L_180289eee; case 0x289f2b: goto L_180289f2b; case 0x289f9e: goto L_180289f9e; default: LIFT_TRAP(); return; }
L_180289e09:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x120));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  rax = M64((rbx + 0xa8));
  M32((rbx + 0x1240)) = (u32)((u32)rdi);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180289e7d;
  M32((rbx + 0xe54)) = (u32)((u32)0x3f800000u);
  goto L_180289e87;
L_180289e7d:;
  M32((rbx + 0xe54)) = (u32)((u32)0x40c00000u);
L_180289e87:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180289e8d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180289ef6;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  goto L_180289ef6;
L_180289ea2:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rdi + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1d0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x128));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180289eee:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180289ef6:;
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, xmm6);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180289fe8;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  goto L_180289fe8;
L_180289f2b:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rdi + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x130));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rdi + 0xa));
  rcx = (u32)((u32)0xa5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180289f9e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180289fe8;
  { u16 a_ = M16((rbx + 0x1260)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180289fc9;
  { u32 a_ = M32((rbx + 0x1240)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180289fc9;
  M32((rbx + 0xe34)) = (u32)((u32)0x302u);
  goto L_180289fe8;
L_180289fc9:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180289fde;
  M32((rbx + 0xe34)) = (u32)((u32)0x801u);
  goto L_180289fe8;
L_180289fde:;
  M32((rbx + 0xe34)) = (u32)((u32)0x10901u);
L_180289fe8:;
  rdi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_180289ff2:;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180289dd0)

// FUNCTION: MAIN 0x18028a2e0
extern "C" __declspec(safebuffers) void FUN_18028a2e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xd0ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18028a63b;
  M64((r11 + 0x8)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((r11 + 0x10)) = (u64)(rsi);
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x28a64c + ((u64)ext::DAT_18028a64c - (u64)&__ImageBase - 0x28a64c))));
  rdx = rdx + rcx;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rsi = (u32)((rbx + 0x3c));
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x28a326: goto L_18028a326; case 0x28a3de: goto L_18028a3de; case 0x28a487: goto L_18028a487; case 0x28a529: goto L_18028a529; case 0x28a55f: goto L_18028a55f; case 0x28a5ea: goto L_18028a5ea; default: LIFT_TRAP(); return; }
L_18028a326:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18028a36e;
  r8 = M64((rcx + rdx + 0x1c0));
  r9 = (u32)((u32)0x6u);
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x118));
  goto L_18028a384;
L_18028a36e:;
  r8 = M64((rcx + rdx + 0x2d0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x280));
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_18028a384:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x40u);
  rcx = (rdi + 0x11c8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rdi + 0xe54)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0x126c)) = (u32)((u32)0x43340000u);
  M8((rdi + 0x1269)) = (u8)((u8)0x0u);
L_18028a3de:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028a623;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x24du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028a464;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  r9 = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  r8 = rdi;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180681700));
  rdx = (u32)((u32)0x56u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  _mm_store_ss(MF((rsp + 0x80)), xmm0);
  M32((rsp + 0x60)) = (u32)((u32)0x0u);
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  M8((rsp + 0x8c)) = (u8)((u8)0x0u);
  M16((rsp + 0xb0)) = (u16)((u16)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028a464:;
  rax = (u32)((u32)0x104u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028a47c;
  rcx = (u32)((u32)0x50040u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028a47c:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_18028a623;
L_18028a487:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x2u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x2d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x288));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0x1262)));
  rcx = (rdi + 0x11c8);
  M16((rdi + 0x1260)) = (u16)((u16)rax);
  rdx = (u32)((u32)0x1u);
  rax = (u32)((u32)0xffbfu);
  M32((rdi + 0x1240)) = (u32)((u32)0x1u);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1220)) = (u64)(M64((rdi + 0x1220)) & (u64)0xfffffffffffffff7ull);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x126c)))));
  rcx = rdi;
  r8 = (u32)((u32)r8 + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18028a529:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x126c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028a553;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  _mm_store_ss(MF((rdi + 0x126c)), xmm0);
  goto L_18028a623;
L_18028a553:;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_18028a623;
L_18028a55f:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x2e8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x298));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x11c8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rcx + 0x58)) = (u64)(M64((rcx + 0x58)) | (u64)0x8ull);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0x1262)));
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x40u);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M16((rdi + 0x1260)) = (u16)((u16)rax);
  M32((rdi + 0x1240)) = (u32)((u32)rbx);
L_18028a5ea:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028a623;
  rax = (u32)((u32)0xffbfu);
  rcx = (rdi + 0x11c8);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1240)) = (u32)((u32)rbx);
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
L_18028a623:;
  rsi = M64((rsp + 0xe8));
  rbx = M64((rsp + 0xe0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
L_18028a63b:;
  rcx = rdi;
  rsp = rsp + (u64)0xd0ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18028a2e0)

// FUNCTION: MAIN 0x18028aa80
extern "C" __declspec(safebuffers) void FUN_18028aa80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xc0ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028aab0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18028acd7;
  rcx = rbx;
  rsp = rsp + (u64)0xc0ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18028aab0:;
  rcx = (u32)(M8((rbx + 0x1268)));
  M64((rsp + 0xd0)) = (u64)(rbp);
  M64((rsp + 0xd8)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0xe0)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm7);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028ab18;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18028aaf7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028ab59;
L_18028aaf7:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x3c8));
  goto L_18028ab37;
L_18028ab18:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3e8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x3d0));
L_18028ab37:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x2u);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028ab59:;
  rcx = M64((u64)ext::DAT_1807a9040);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rcx + (u64)0xd18ull;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3cu);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x80);
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  rax = (u32)((u32)0xffbfu);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  M32((rbx + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb0);
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x84)));
  rdi = (u32)((u32)rsi);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679ca0));
  rbp = (u32)((u32)0x3e8u);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
L_18028ac10:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x1244)));
  r8 = (rsp + 0x90);
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)0x81u);
  M16((rsp + 0x60)) = (u16)((u16)rbp);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_store_ss(MF((rsp + 0x94)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028ac97;
  M64((rax + 0x1070)) = (u64)(rbx);
L_18028ac97:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18028ac10;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  rdi = M64((rsp + 0xe0));
  rbp = M64((rsp + 0xd0));
  M8((rbx + 0xe37)) = (u8)((u8)rsi);
  rsi = M64((rsp + 0xd8));
L_18028acd7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028aced;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_18028aced:;
  rcx = rbx;
  rsp = rsp + (u64)0xc0ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18028aa80)

// FUNCTION: MAIN 0x18028ae50
extern "C" __declspec(safebuffers) void FUN_18028ae50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028ae87;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18028afb0;
  rcx = rbx;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18028ae87:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((rdi + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x2e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x290));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rdi + 0x10));
  rcx = (u32)((u32)0xa5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x3c));
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  rax = (u32)((u32)0x104u);
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  rdi = M64((rsp + 0x60));
  M32((rbx + 0x1240)) = (u32)((u32)0x1u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028af91;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x404)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18028af91;
  { u8 a_ = M8((rbx + 0x1267)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028af5c;
  rcx = (u32)((u32)0x50041u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028af5c:;
  { u8 a_ = M8((rbx + 0x1267)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028af6f;
  rcx = (u32)((u32)0x50042u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028af6f:;
  M8((rbx + 0x1267)) = (u8)(M8((rbx + 0x1267)) + 1);
  rcx = (u32)((u32)0x7u);
  { u8 a_ = M8((rbx + 0x1267)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rax = (u32)(M8((rbx + 0x1267)));
  rax = (u32)((!zf & (sf == of)) ? (u32)rcx : (u32)rax);
  M8((rbx + 0x1267)) = (u8)((u8)rax);
L_18028af91:;
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x126c)))));
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  r8 = (u32)((u32)r8 + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18028afb0:;
  xmm0 = _mm_load_ss(MF((rbx + 0x126c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028afcd;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  _mm_store_ss(MF((rbx + 0x126c)), xmm0);
L_18028afcd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028afe3;
  M32((rbx + 0xe34)) = (u32)((u32)0x20302u);
L_18028afe3:;
  rcx = rbx;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18028ae50)

// FUNCTION: MAIN 0x18028b4f0
extern "C" __declspec(safebuffers) void FUN_18028b4f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028b51a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18028b5d3;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18028b51a:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rsp + 0x50)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((rdi + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x310));
  rax = M64((rcx + rdx + 0x2c0));
  r8 = r8 + rdx;
  rdx = rdx + rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x3c));
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x4u);
  rdi = M64((rsp + 0x50));
  rcx = rbx;
  M32((rbx + 0x1240)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18028b5d3:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0x8));
  if (F6LTick30() || F6EstHasOneFrame((u32)rcx, (int)(u32)rdx)) { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): effect of every 30 Hz frame
  rax = (u32)(M16((rbx + 0x125e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028b60e;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6 (enemy): 30 Hz countdown
  M16((rbx + 0x125e)) = (u16)((u16)rax);
L_18028b60e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028b65d;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x24eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x4u);
  M32((rbx + 0xe34)) = (u32)((u32)0x20402u);
  rcx = rbx;
  if (!zf) goto L_18028b645;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  goto L_18028b650;
L_18028b645:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
L_18028b650:;
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028b65d:;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18028b4f0)

// FUNCTION: MAIN 0x18028b670
extern "C" __declspec(safebuffers) void FUN_18028b670_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18028b915;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x80)) = (u64)(rdi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x28b924 + ((u64)ext::DAT_18028b924 - (u64)&__ImageBase - 0x28b924))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x28b6a4: goto L_18028b6a4; case 0x28b7f1: goto L_18028b7f1; case 0x28b80c: goto L_18028b80c; case 0x28b852: goto L_18028b852; case 0x28b896: goto L_18028b896; case 0x28b8f7: goto L_18028b8f7; default: LIFT_TRAP(); return; }
L_18028b6a4:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028b78f;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  goto L_18028b7b0;
L_18028b78f:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  r8 = (rsp + 0x50);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028b7b0:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x40u);
  rcx = (rbx + 0x11c8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M16((rbx + 0x1268)) = (u16)((u16)0x102u);
  M8((rbx + 0xe37)) = (u8)((u8)rdi);
L_18028b7f1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028b90d;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_18028b90d;
L_18028b80c:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xe0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18028b852:;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18028b86b;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028b86b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028b90d;
  rax = (u32)(M8((rbx + 0xe37)));
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18028b88c;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18028b88c:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rbx + 0xe37)) = (u8)((u8)rax);
  goto L_18028b90d;
L_18028b896:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xe8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xffbfu);
  rcx = (rbx + 0x11c8);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18028b8f7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028b90d;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_18028b90d:;
  rdi = M64((rsp + 0x80));
L_18028b915:;
  rcx = rbx;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18028b670)

// FUNCTION: MAIN 0x18028c0f0
extern "C" __declspec(safebuffers) void FUN_18028c0f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rbx = 0, r8 = 0, rdx = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  rcx = M64((rbx + 0xa8));
  r8 = M64((rax + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = xmm0;
  if (zf) goto L_18028c212;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679ca0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  if (!cf) goto L_18028c1fd;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679c6c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_18028c1fd;
  xmm0 = _mm_load_ss(MF((rbx + 0x10a4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675acc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028c18a;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_18028c207;
L_18028c18a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180681708)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028c19f;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  goto L_18028c207;
L_18028c19f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180287d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028c207;
  { u8 a_ = M8((rbx + 0x1248)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18028c1c0;
  M32((rbx + 0xe34)) = (u32)((u32)0x20701u);
  goto L_18028c207;
L_18028c1c0:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x10a4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028c207;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028c207;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028c207;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028c1f1;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  goto L_18028c207;
L_18028c1f1:;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  goto L_18028c207;
L_18028c1fd:;
  M32((rbx + 0xe34)) = (u32)((u32)0x40201u);
L_18028c207:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
L_18028c212:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18028c0f0)

// FUNCTION: MAIN 0x18028c480
extern "C" __declspec(safebuffers) void FUN_18028c480_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rbx = 0, r8 = 0, rdx = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  rcx = M64((rbx + 0xa8));
  r8 = M64((rax + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  xmm6 = xmm0;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028c617;
  xmm1 = _mm_load_ss(MF((rbx + 0x10a4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675acc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028c4f6;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18028c4f6:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180681708)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028c514;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18028c514:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028c575;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M16((rbx + 0xe34)) = (u16)((u16)0x601u);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  { u8 a_ = M8((rbx + 0x10aa)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  if (zf) goto L_18028c553;
  M32((rbx + 0xe34)) = (u32)((u32)0x601u);
L_18028c553:;
  { u8 a_ = M8((rbx + 0x10ab)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18028c617;
  M32((rbx + 0xe34)) = (u32)((u32)0x20601u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18028c575:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18028c617;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679ca0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  if (!cf) goto L_18028c602;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679c6c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_18028c602;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180287d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028c60c;
  { u8 a_ = M8((rbx + 0x1248)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18028c5c5;
  M32((rbx + 0xe34)) = (u32)((u32)0x20701u);
  goto L_18028c60c;
L_18028c5c5:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x10a4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028c60c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028c60c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028c60c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028c5f6;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  goto L_18028c60c;
L_18028c5f6:;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  goto L_18028c60c;
L_18028c602:;
  M32((rbx + 0xe34)) = (u32)((u32)0x40201u);
L_18028c60c:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
L_18028c617:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18028c480)

// FUNCTION: MAIN 0x18028c7d0
extern "C" __declspec(safebuffers) void FUN_18028c7d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, r8 = 0, rdx = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  rcx = M64((rbx + 0xa8));
  r8 = M64((rax + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm4 = _mm_load_ss(MF((rbx + 0x10a4)));
  xmm3 = xmm0;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028c82b;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_18028c82b:;
  xmm1 = _mm_load_ss(MF((rbx + 0x124c)));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028c84b;
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  _mm_store_ss(MF((rbx + 0x124c)), xmm1);
L_18028c84b:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x124c))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028c8bc;
  { u8 a_ = M8((u64)ext::DAT_1809c2180), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028c8bc;
  { u8 a_ = M8((rbx + 0x1248)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18028c876;
  M32((rbx + 0xe34)) = (u32)((u32)0x20701u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18028c876:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028c8bc;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c6c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028c8bc;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679ca0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028c8bc;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028c8b2;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18028c8b2:;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
L_18028c8bc:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18028c7d0)

// FUNCTION: MAIN 0x18028d320
extern "C" __declspec(safebuffers) void FUN_18028d320_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbx + 0xe54)) = (u32)((u32)rsi);
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028d67f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18028d696;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18028d703;
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18028d3b4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18028d424;
L_18028d38f:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xc0)));
L_18028d39f:;
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18028d3b4:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x378));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x330));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0xe37)) = (u8)((u8)rsi);
L_18028d424:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028d43c;
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  goto L_18028d655;
L_18028d43c:;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067996c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028d655;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028d655;
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x80);
  M64((rsp + 0xf0)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm7;
  rcx = (rsp + 0xa0);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r8 = (rsp + 0xa0);
  rcx = (u32)(M32((rbx + 0x1244)));
  rdx = (rsp + 0x80);
  M64((rsp + 0x70)) = (u64)(rsi);
  rbp = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)0x80u);
  M16((rsp + 0x60)) = (u16)((u16)rbp);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0xa4)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x84)));
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028d55a;
  M64((rax + 0x1070)) = (u64)(rbx);
L_18028d55a:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x24eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028d646;
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb0);
  rcx = (rsp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x94)));
  rdi = (u32)((u32)rsi);
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679ca0));
  _mm_store_ss(MF((rsp + 0x94)), xmm0);
L_18028d5b4:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x1244)));
  r8 = (rsp + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = (rsp + 0x90);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)0x81u);
  M16((rsp + 0x60)) = (u16)((u16)rbp);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_store_ss(MF((rsp + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028d63b;
  M64((rax + 0x1070)) = (u64)(rbx);
L_18028d63b:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18028d5b4;
L_18028d646:;
  rbp = M64((rsp + 0xf0));
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
L_18028d655:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0x7));
  if (F6LTick30() || F6EstHasOneFrame((u32)rcx, (int)(u32)rdx)) { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): effect of every 30 Hz frame
  goto L_18028d38f;
L_18028d67f:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rbx + 0xe36)) = (u8)((u8)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rbx + 0x124a)) = (u8)((u8)rax);
L_18028d696:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x170));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  rcx = rbx;
  M32((rbx + 0xe18)) = (u32)((u32)0x40e00000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0xe37)) = (u8)((u8)rsi);
L_18028d703:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  rdi = M64((rbx + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679cc8)));
  xmm1 = _mm_load_ss(MF((rdi + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028d73c;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028d73c;
  xmm1 = _mm_add_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e14))));   // F6 (enemy): rise * s
  _mm_store_ss(MF((rdi + 0x4)), xmm1);
  goto L_18028d78f;
L_18028d73c:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1258)));
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy): floating * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x4))));
  _mm_store_ss(MF((rdi + 0x4)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rbx + 0x1080))));   // F6 (enemy): angle * s
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1258))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1258)), xmm0);
L_18028d78f:;
  xmm1 = _mm_load_ss(MF((rbx + 0xe18)));
  rcx = rbx;
  xmm1 = _mm_mul_ss(xmm1, F6LPowA(ext::DAT_180675d5c));   // F6 (enemy): braking per 30 Hz frame
  _mm_store_ss(MF((rbx + 0xe18)), xmm1);
  xmm1 = F6K(xmm1); { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): speed * s
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028d7e1;
  rax = (u32)(M8((rbx + 0x124a)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18028d7d2;
  M32((rbx + 0xe34)) = (u32)((u32)0xa01u);
  goto L_18028d7e1;
L_18028d7d2:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  M8((rbx + 0x124a)) = (u8)((u8)rax);
L_18028d7e1:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0x7));
  if (F6LTick30() || F6EstHasOneFrame((u32)rcx, (int)(u32)rdx)) { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): effect of every 30 Hz frame
  goto L_18028d39f;
}
LIFT_STUB(FUN_18028d320)

// FUNCTION: MAIN 0x18028d810
extern "C" __declspec(safebuffers) void FUN_18028d810_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028daff;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18028db54;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18028d881;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18028d97e;
L_18028d864:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
L_18028d869:;
  rbx = M64((rsp + 0x70));
  rbp = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18028d881:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x140));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xe20);
  rcx = (rdi + 0xe20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe24)));
  rcx = rdi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d27c)));
  M32((rdi + 0xe18)) = (u32)((u32)0x3dccccccu);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  _mm_store_ss(MF((rdi + 0xe24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0x124c)) = (u32)((u32)0x42f00000u);
  M8((rdi + 0x10c1)) = (u8)((u8)rsi);
  M32((rdi + 0xe54)) = (u32)((u32)0x40000000u);
  M8((rdi + 0x124a)) = (u8)((u8)0x2u);
L_18028d97e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067f1b8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe54))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028d999;
  M32((rdi + 0xe54)) = (u32)((u32)0xc0800000u);
L_18028d999:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028d9b7;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_18028d9b7:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180679c3c));   // F6 (enemy): speed grows per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f5c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe18)), xmm0);
  if ((cf | zf)) goto L_18028d9f2;
  M32((rdi + 0xe18)) = (u32)((u32)0x40e00000u);
L_18028d9f2:;
  xmm1 = _mm_load_ss(MF((rdi + 0xe18)));
  rcx = rdi;
  xmm1 = F6K(xmm1); { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): speed * s
  { u8 a_ = M8((rdi + 0x10c1)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028da74;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = (u32)((u32)0x1eu);
  rcx = rdi;
  { u32 a_ = (u32)rax, b_ = (u32)0x250u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028da32;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x1002u);
  goto L_18028da3d;
L_18028da32:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x2u);
L_18028da3d:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  rdx = (rax + 0x80);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
L_18028da74:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028dad5;
  { u8 a_ = M8((rdi + 0x10c1)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18028da95;
  M32((rdi + 0xe34)) = (u32)((u32)0x30701u);
  goto L_18028dad5;
L_18028da95:;
  { u8 a_ = M8((rdi + 0x124a)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028daaa;
  M32((rdi + 0xe34)) = (u32)((u32)0x1000302u);
  goto L_18028dad5;
L_18028daaa:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x124a)) = (u8)(M8((rdi + 0x124a)) - 1);
L_18028dad5:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0x7));
  if (F6LTick30() || F6EstHasOneFrame((u32)rcx, (int)(u32)rdx)) { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): effect of every 30 Hz frame
  goto L_18028d864;
L_18028daff:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x6u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x138));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0x1258)) = (u32)((u32)rsi);
L_18028db54:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1258)));
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0x1080)))));   // F6 (enemy): floating * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rdi + 0x1080))));   // F6 (enemy): angle * s
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1258))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0x1258)), xmm0);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028d869;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_18028d869;
}
LIFT_STUB(FUN_18028d810)

// FUNCTION: MAIN 0x18028dbe0
extern "C" __declspec(safebuffers) void FUN_18028dbe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xf0ull;
  rdi = rcx;
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18028df2c;
  M64((rsp + 0x108)) = (u64)(rsi);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rdx = (u32)(M32((rcx + rax * 4 + 0x28df3c + ((u64)ext::DAT_18028df3c - (u64)&__ImageBase - 0x28df3c))));
  rdx = rdx + rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x28dc43: goto L_18028dc43; case 0x28dca1: goto L_18028dca1; case 0x28dccc: goto L_18028dccc; case 0x28dd3c: goto L_18028dd3c; case 0x28de8d: goto L_18028de8d; case 0x28dedc: goto L_18028dedc; default: LIFT_TRAP(); return; }
L_18028dc43:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x380));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x338));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180287d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0x124b)) = (u8)((u8)rsi);
L_18028dca1:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c00));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028df14;
L_18028dcc1:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_18028df14;
L_18028dccc:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x388));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x340));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0xe37)) = (u8)((u8)rsi);
L_18028dd3c:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028dd71;
  { u8 a_ = M8((rdi + 0x124b)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18028dcc1;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_18028df14;
L_18028dd71:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180678024)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028df14;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028df14;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = (rsp + 0x80);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M64((rsp + 0x100)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdi + 0xb0);
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x80);
  rdx = (rsp + 0x90);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi + 0x1244)));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  rax = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x100));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028de7b;
  M64((rax + 0x1070)) = (u64)(rdi);
L_18028de7b:;
  M8((rdi + 0x124b)) = (u8)(M8((rdi + 0x124b)) + 1);
  M8((rdi + 0xe37)) = (u8)((u8)0x1u);
  goto L_18028df14;
L_18028de8d:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x390));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x348));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18028dedc:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028df14;
  rdx = rdi;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1248)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
  if (cf) goto L_18028df14;
  M32((rdi + 0xe34)) = (u32)((u32)0x20701u);
L_18028df14:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xe0)));
  rsi = M64((rsp + 0x108));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xd0)));
L_18028df2c:;
  rcx = rdi;
  rsp = rsp + (u64)0xf0ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18028dbe0)

// FUNCTION: MAIN 0x18028e120
extern "C" __declspec(safebuffers) void FUN_18028e120_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  rbx = rcx;
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18028e6d9;
  M64((rsp + 0xc8)) = (u64)(rdi);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x28e6ec + ((u64)ext::DAT_18028e6ec - (u64)&__ImageBase - 0x28e6ec))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x28e178: goto L_18028e178; case 0x28e1e2: goto L_18028e1e2; case 0x28e23d: goto L_18028e23d; case 0x28e2c9: goto L_18028e2c9; case 0x28e33d: goto L_18028e33d; case 0x28e34d: goto L_18028e34d; case 0x28e368: goto L_18028e368; case 0x28e433: goto L_18028e433; default: LIFT_TRAP(); return; }
L_18028e178:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x398));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x350));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180287d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x1268)) = (u8)((u8)rdi);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
  goto L_18028e34d;
L_18028e1e2:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x328));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x320));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rax = (u32)((u32)0xb4u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_18028e23d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806816fc));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe3c)) = (u16)(M16((rbx + 0xe3c)) - F6LN30());   // F6 (enemy): 30 Hz countdown
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18028e26d;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
L_18028e26d:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180681704));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x10a4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028e6c9;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679cbc)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028e2b4;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028e2b4;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  goto L_18028e6c9;
L_18028e2b4:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c04));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18028e6c9;
L_18028e2c9:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x358));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18028e33d:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067ec68));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028e34d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028e6c9;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_18028e6c9;
L_18028e368:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_18028e392;
  r8 = M64((rcx + rdx + 0x3b8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x370));
  goto L_18028e3cb;
L_18028e392:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x10a4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028e3b8;
  r8 = M64((rcx + rdx + 0x3a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x360));
  goto L_18028e3cb;
L_18028e3b8:;
  r8 = M64((rcx + rdx + 0x3b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x368));
L_18028e3cb:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x8u);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x32u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xa5u);
  rdx = (u32)((r9 + 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18028e433:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067c078));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028e484;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1248)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  M32((rbx + 0xe34)) = (u32)((u32)0x10701u);
  if (cf) goto L_18028e6c9;
  M32((rbx + 0xe34)) = (u32)((u32)0x20701u);
  goto L_18028e6c9;
L_18028e484:;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a7c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028e6c9;
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028e6c1;
  rax = M64((rbx));
  rcx = rbx;
  M64((rsp + 0xc0)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x250u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028e56a;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028e56a;
  rdx = (u32)((u32)0x27u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rdi);
  r8 = (rbx + 0xb0);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rdx = (rsp + 0x80);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x65au);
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
  if (zf) goto L_18028e56a;
  M64((rax + 0x10e8)) = (u64)(rbx);
L_18028e56a:;
  rsi = (u32)((u32)0x1eu);
  rcx = rbx;
  rdx = (u32)((rsi - 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((rsi - 0x1c));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  xmm2 = xmm7;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = (rax + 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
  rdx = (u32)((rsi - 0x7));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((rsi - 0x1c));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  xmm2 = xmm7;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = (rax + 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
  rdx = (u32)((rsi - 0x6));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((rsi - 0x1c));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  xmm2 = xmm7;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = (rax + 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
  rdx = (u32)((rsi - 0x5));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((rsi - 0x1c));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  xmm2 = xmm7;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = (rax + 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
  rdx = (u32)((rsi + 0x9));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  r9 = (u32)((rsi - 0x1c));
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
  rsi = M64((rsp + 0xc0));
L_18028e6c1:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
L_18028e6c9:;
  rdi = M64((rsp + 0xc8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_18028e6d9:;
  rcx = rbx;
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18028e120)

// FUNCTION: MAIN 0x18028ec90
extern "C" __declspec(safebuffers) void FUN_18028ec90_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180681718;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180287c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028ecc0;
  rdx = (u32)((u32)0x1270u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028ecc0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18028ec90)

// FUNCTION: MAIN 0x18028ed60
extern "C" __declspec(safebuffers) void FUN_18028ed60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x30ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18028f59f;
  rdx = (u32)(M32((rsi + 0x1238)));
  M64((rsp + 0x40)) = (u64)(rbp);
  rbp = (u32)((u32)0xff7fu);
  M64((rsp + 0x48)) = (u64)(rdi);
  rdi = (u32)((u32)0x200u);
  { u64 a_ = rdx; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18028eeac;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18028edc3;
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rdi; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f222;
L_18028edc3:;
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsi + 0xe68)) = (u32)((u32)0x0u);
  rdx = rsi;
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0xd18ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x1240)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028ef06;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028eeac;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18028ee26;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_18028ee52;
L_18028ee26:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028ee3d;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  goto L_18028ee52;
L_18028ee3d:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028ee73;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
L_18028ee52:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x1130)));
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx * (u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028ee73:;
  rax = (u32)(M8((rsi + 0x1130)));
  rcx = rsi;
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rax);
  M32((rsi + 0xe34)) = (u32)((u32)0x802u);
  M8((rsi + 0x10c0)) = (u8)((u8)rax);
  rax = M64((rsi));
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f595;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  goto L_18028f595;
L_18028eeac:;
  { u8 a_ = M8((rsi + 0x1238)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028efdc;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18028eed2;
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rdi; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f222;
L_18028eed2:;
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsi + 0xe68)) = (u32)((u32)0x0u);
  rdx = rsi;
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0xd18ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x1240)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18028ef15;
L_18028ef06:;
  M32((rsi + 0xe34)) = (u32)((u32)0x702u);
  goto L_18028f595;
L_18028ef15:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028efdc;
  M8((rsi + 0x1230)) = (u8)((u8)rax);
  rax = M64((rsi + 0x1238));
  M32((rsi + 0xe34)) = (u32)((u32)0xd02u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x8u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028ef4f;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18028ef79;
L_18028ef4f:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028ef65;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  goto L_18028ef79;
L_18028ef65:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028ef92;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
L_18028ef79:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028ef92:;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18028efbc;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028efae;
  M8((rsi + 0x1234)) = (u8)((u8)0x1u);
L_18028efae:;
  rcx = (rsi + 0x11c8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028efbc:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f595;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  goto L_18028f595;
L_18028efdc:;
  rax = M64((rsi + 0x1238));
  { u64 a_ = rax, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f0ae;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xbu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18028f005;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  goto L_18028f022;
L_18028f005:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f222;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
L_18028f022:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0xa02u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f595;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rcx = (u32)((u32)0xa5u);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((r9 + 0x20));
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18028f595;
L_18028f0ae:;
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f179;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18028f0d0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  goto L_18028f0ed;
L_18028f0d0:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f222;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
L_18028f0ed:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0xb02u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f595;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rcx = (u32)((u32)0xa5u);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((r9 + 0x21));
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18028f595;
L_18028f179:;
  { u64 a_ = rax, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f231;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x10u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18028f19b;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xeu);
  goto L_18028f1b4;
L_18028f19b:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f222;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
L_18028f1b4:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0xc02u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f595;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rcx = (u32)((u32)0xa5u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18028f595;
L_18028f222:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18028f595;
L_18028f231:;
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f2c9;
  rcx = rbx;
  { u64 a_ = rdi, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f251;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  goto L_18028f25b;
L_18028f251:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
L_18028f25b:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x902u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f595;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rcx = (u32)((u32)0xa5u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18028f595;
L_18028f2c9:;
  { u8 a_ = (u8)rax, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (rcx & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f32d;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f595;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  goto L_18028f595;
L_18028f32d:;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f34e;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18028f34e;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
  goto L_18028f595;
L_18028f34e:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f36d;
  rcx = (u32)((u32)0xfff7u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  goto L_18028f595;
L_18028f36d:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_18028f595;
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rbp);
  rbx = (u32)((u32)0x400u);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  rax = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f3f0;
  { u8 a_ = (u8)rax, b_ = (u8)0x31u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18028f3ad;
  { u16 a_ = M16((rsi + 0x1260)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18028f578;
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028f578;
L_18028f3ad:;
  { u16 a_ = M16((rsi + 0x1260)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
  if ((!zf & (sf == of))) goto L_18028f3d4;
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028f3d4;
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
L_18028f3d4:;
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028f578;
  M32((rsi + 0xe34)) = (u32)((u32)0x802u);
  goto L_18028f578;
L_18028f3f0:;
  rdx = (u32)((u32)0x3u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rsi + 0x1262)));
  rcx = (u32)((s32)(s16)M16((rsi + 0x1260)));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18028f431;
  { u8 a_ = M8((rsi + 0x1269)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028f431;
  M32((rsi + 0xe34)) = (u32)((u32)0xe02u);
L_18028f431:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028f447;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028f447:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x38u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028f45d;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028f45d:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f478;
  rcx = (u32)((u32)0xfbffu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
L_18028f478:;
  xmm1 = _mm_load_ss(MF((rsi + 0xe50)));
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18028f4a5;
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  goto L_18028f4cc;
L_18028f4a5:;
  rax = (u32)(M32((rsi + 0xe68)));
  rax = (u32)((u8)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x27u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028f4bd;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
L_18028f4bd:;
  { u32 a_ = (u32)rax, b_ = (u32)0x31u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028f4cc;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
L_18028f4cc:;
  { u16 a_ = M16((rsi + 0x1260)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18028f4e9;
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028f4e9;
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
L_18028f4e9:;
  rcx = M64((rsi + 0xf68));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f52c;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x65bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028f521;
  rax = M64((rsi + 0xf68));
  rcx = (u32)(M32((rax + 0xe38)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x7fu);
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028f521;
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
L_18028f521:;
  M64((rsi + 0xf68)) = (u64)((u64)0x0ull);
L_18028f52c:;
  { u32 a_ = M32((rsi + 0x1240)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18028f53f;
  M32((rsi + 0xe34)) = (u32)((u32)0x802u);
L_18028f53f:;
  { u32 a_ = M32((rsi + 0xe68)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f578;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  M8((rsi + 0x1233)) = (u8)((u8)0x1u);
  if ((!zf & (sf == of))) goto L_18028f578;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x11c8);
  M8((rsi + 0x1237)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028f578:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f595;
  rdx = (u32)((u32)0xeu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18028f595:;
  rbp = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
L_18028f59f:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18028ed60)

// FUNCTION: MAIN 0x18028f730
extern "C" __declspec(safebuffers) void FUN_18028f730_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xd0ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm8);
  rcx = (u32)(M8((rcx + 0xe36)));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f762;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18028f914;
  goto L_18028f959;
L_18028f762:;
  rdx = M64((rbx + 0xe80));
  M64((rsp + 0xe0)) = (u64)(rbp);
  M64((rsp + 0xe8)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0xf0)) = (u64)(rdi);
  rax = (u32)(M32((rdx)));
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((rsi + 0x2));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = (u32)(M32((rdx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm7);
  r8 = M64((rcx + rdx + 0x250));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x218));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x3c));
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x80);
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  M32((rbx + 0xe54)) = (u32)((u32)rsi);
  M32((rbx + 0x1240)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb0);
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x84)));
  rdi = (u32)((u32)rsi);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679ca0));
  rbp = (u32)((u32)0x3e8u);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
L_18028f854:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x1244)));
  r8 = (rsp + 0x90);
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)0x81u);
  M16((rsp + 0x60)) = (u16)((u16)rbp);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_store_ss(MF((rsp + 0x94)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f8db;
  M64((rax + 0x1070)) = (u64)(rbx);
L_18028f8db:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18028f854;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  rdi = M64((rsp + 0xf0));
  rsi = M64((rsp + 0xe8));
  rbp = M64((rsp + 0xe0));
L_18028f914:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x3b));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x126c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18028f943;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  _mm_store_ss(MF((rbx + 0x126c)), xmm0);
L_18028f943:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18028f959;
  M32((rbx + 0xe34)) = (u32)((u32)0x20302u);
L_18028f959:;
  rcx = rbx;
  xmm8 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsp = rsp + (u64)0xd0ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18028f730)

// FUNCTION: MAIN 0x18028fef0
extern "C" __declspec(safebuffers) void FUN_18028fef0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180287c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180681918;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x1270);
  { u64 v_ = LIFT_CALL(ext::FUN_180166eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18028fef0)

// FUNCTION: MAIN 0x18028ff30
extern "C" __declspec(safebuffers) void FUN_18028ff30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x40)) = (u64)(rbx);
  rdi = rcx;
  rax = (u64)ext::DAT_180681918;
  M64((rcx)) = (u64)(rax);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1270);
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1270);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180287c50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18028ff30)

// FUNCTION: MAIN 0x18028ff90
extern "C" __declspec(safebuffers) void FUN_18028ff90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x48)) = (u64)(rsi);
  rdi = (u32)((u32)rdx);
  rsi = rcx;
  rax = (u64)ext::DAT_180681918;
  M64((rcx)) = (u64)(rax);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1270);
  { u64 v_ = LIFT_CALL(ext::FUN_180167030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1270);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180287c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rdi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180290001;
  rdx = (u32)((u32)0x12e0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180290001:;
  rax = rsi;
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18028ff90)
