#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1802713b8[]; extern u8 DAT_180271dac[]; extern u8 DAT_1802721ac[]; extern u8 DAT_18027283c[]; extern u8 DAT_180273784[]; extern u8 DAT_180275140[]; extern u8 DAT_180275770[]; extern u8 DAT_180275d0c[]; extern u8 DAT_180276ca4[]; extern u8 DAT_18027718c[]; extern u8 DAT_18027797c[]; extern u8 DAT_180277ee0[]; extern u8 DAT_180278230[]; extern u8 DAT_180278564[]; extern u8 DAT_180278570[]; extern u8 DAT_1802788e4[]; extern u8 DAT_18027c144[]; extern u8 DAT_18027cb04[]; extern u8 DAT_18027d0d0[]; extern u8 DAT_18027e5bc[]; extern u8 DAT_18027fa5c[]; extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_1806706a8[]; extern u8 DAT_1806707f8[]; extern u8 DAT_180670d80[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671398[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e24[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a38[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675a98[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ac8[]; extern u8 DAT_180675acc[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675af0[]; extern u8 DAT_180675c30[]; extern u8 DAT_180675c34[]; extern u8 DAT_180675c40[]; extern u8 DAT_180675d58[]; extern u8 DAT_180675d5c[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806777cc[]; extern u8 DAT_18067832c[]; extern u8 DAT_18067877c[]; extern u8 DAT_180678894[]; extern u8 DAT_180679040[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799c4[]; extern u8 DAT_1806799c8[]; extern u8 DAT_1806799d0[]; extern u8 DAT_180679c00[]; extern u8 DAT_180679c08[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c18[]; extern u8 DAT_180679c1c[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c38[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c48[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c60[]; extern u8 DAT_180679c68[]; extern u8 DAT_180679c6c[]; extern u8 DAT_180679c70[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c80[]; extern u8 DAT_180679c84[]; extern u8 DAT_180679c88[]; extern u8 DAT_180679c8c[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679ca0[]; extern u8 DAT_180679cac[]; extern u8 DAT_180679cc8[]; extern u8 DAT_180679cd0[]; extern u8 DAT_180679ef0[]; extern u8 DAT_180679f08[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067a160[]; extern u8 DAT_18067a298[]; extern u8 DAT_18067b6a4[]; extern u8 DAT_18067c078[]; extern u8 DAT_18067c084[]; extern u8 DAT_18067c0a8[]; extern u8 DAT_18067cac8[]; extern u8 DAT_18067d690[]; extern u8 DAT_18067e504[]; extern u8 DAT_18067ec6c[]; extern u8 DAT_18067ef28[]; extern u8 DAT_18067f3fc[]; extern u8 DAT_18067f8b0[]; extern u8 DAT_18067fd38[]; extern u8 DAT_18067fd48[]; extern u8 DAT_18067fd4c[]; extern u8 DAT_18067fd50[]; extern u8 DAT_1806800cc[]; extern u8 DAT_1806800e8[]; extern u8 DAT_180680480[]; extern u8 DAT_180680490[]; extern u8 DAT_1806808d8[]; extern u8 DAT_1806808dc[]; extern u8 DAT_1806808e0[]; extern u8 DAT_1806808e4[]; extern u8 DAT_1806808e8[]; extern u8 DAT_1806808ec[]; extern u8 DAT_1806808f0[]; extern u8 DAT_1806808f4[]; extern u8 DAT_1806808f8[]; extern u8 DAT_1806808fc[]; extern u8 DAT_180680900[]; extern u8 DAT_180680904[]; extern u8 DAT_180680908[]; extern u8 DAT_18068090c[]; extern u8 DAT_180680910[]; extern u8 DAT_180680af8[]; extern u8 DAT_180680b00[]; extern u8 DAT_180680bb8[]; extern u8 DAT_180680e64[]; extern u8 DAT_180680e68[]; extern u8 DAT_180680e70[]; extern u8 DAT_180680e80[]; extern u8 DAT_180680e88[]; extern u8 DAT_180680ea8[]; extern u8 DAT_180680ebc[]; extern u8 DAT_180680ec8[]; extern u8 DAT_180680ecc[]; extern u8 DAT_180799b00[]; extern u8 DAT_18079fa28[]; extern u8 DAT_18079fa70[]; extern u8 DAT_18079fac8[]; extern u8 DAT_18079faf1[]; extern u8 DAT_18079fb10[]; extern u8 DAT_18079fb60[]; extern u8 DAT_18079fb64[]; extern u8 DAT_18079fb68[]; extern u8 DAT_18079fb6c[]; extern u8 DAT_18079fb80[]; extern u8 DAT_18079fb84[]; extern u8 DAT_18079fb90[]; extern u8 DAT_18079fbe0[]; extern u8 DAT_18079fbe4[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180899fb0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; extern u8 DAT_1809c4780[]; extern u8 DAT_1809c4784[]; extern u8 DAT_1809c4785[]; extern u8 DAT_1809c4786[]; extern u8 DAT_1809c4790[]; extern u8 DAT_1809c47a0[]; extern u8 DAT_1809c47d0[]; extern u8 DAT_1809c8724[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b663c8[]; extern u8 DAT_180b663cc[]; extern u8 DAT_180b663d0[]; extern u8 DAT_180b663d4[]; extern u8 DAT_180b663d8[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6ae5a[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_18013f2e0(); void FUN_180166f40(); void FUN_180166fd0(); void FUN_180167110(); void FUN_180167240(); void FUN_1801674c0(); void FUN_1801695a0(); void FUN_180170830(); void FUN_180182470(); void FUN_180182ce0(); void FUN_180189be0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c620(); void FUN_18019c730(); void FUN_1801b1760(); void FUN_1801b17f0(); void FUN_1801ba350(); void FUN_1801baf70(); void FUN_1801bce70(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801be100(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d6f0(); void FUN_18020d770(); void FUN_18020e210(); void FUN_18020e320(); void FUN_18020ea30(); void FUN_18020f270(); void FUN_18020f830(); void FUN_180238680(); void FUN_180238800(); void FUN_180238840(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238df0(); void FUN_180238f20(); void FUN_180238f40(); void FUN_180238f90(); void FUN_180238fd0(); void FUN_180239010(); void FUN_180239080(); void FUN_180239100(); void FUN_180239420(); void FUN_180239590(); void FUN_1802397c0(); void FUN_180239b40(); void FUN_180239da0(); void FUN_180239dd0(); void FUN_18023a1a0(); void FUN_18023a2e0(); void FUN_18023a660(); void FUN_18023b5a0(); void FUN_18023b760(); void FUN_18023b780(); void FUN_18023c3e0(); void FUN_18026e330(); void FUN_18026e370(); void FUN_180272860(); void FUN_180272c70(); void FUN_180272da0(); void FUN_180273ab0(); void FUN_180273e10(); void FUN_180276160(); void FUN_1802762a0(); void FUN_180276400(); void FUN_180276740(); void FUN_1802768c0(); void FUN_180276cd0(); void FUN_180276de0(); void FUN_1802771b0(); void FUN_1802774e0(); void FUN_180277720(); void FUN_1802779a0(); void FUN_180277f00(); void FUN_1802780f0(); void FUN_180278250(); void FUN_180278590(); void FUN_180278900(); void FUN_1802789f0(); void FUN_180279180(); void FUN_180279db0(); void FUN_180279e00(); void FUN_18027c1f0(); void FUN_18027dd50(); void FUN_18027e000(); void FUN_18027e5e0(); void FUN_18027ebd0(); void FUN_18027f4b0(); void FUN_18027fa80(); void FUN_18027fe00(); void FUN_180280100(); void FUN_180280260(); void FUN_180280400(); void FUN_180280610(); void FUN_1802807a0(); void FUN_180280950(); void FUN_180280cb0(); void FUN_180281470(); void FUN_180281850(); void FUN_1802819e0(); void FUN_180281a20(); void FUN_180281ae0(); void FUN_180283820(); void FUN_1802839a0(); void FUN_180283c80(); void FUN_180283d10(); void FUN_180283da0(); void FUN_180283ff0(); void FUN_180284310(); void FUN_1802844e0(); void FUN_1802846b0(); void FUN_180284860(); void FUN_180284a40(); void FUN_180284ba0(); void FUN_180284d00(); void FUN_1802d9d90(); void FUN_1802d9ea0(); void FUN_1802d9eb0(); void FUN_1802d9ec0(); void FUN_1802d9ed0(); void FUN_1802d9f00(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802da570(); void FUN_1802dacb0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddb80(); void FUN_1802ddf90(); void FUN_1802de0a0(); void FUN_1803ce0d0(); void FUN_1803de5b0(); void FUN_1803e7e70(); void FUN_1803e8350(); void FUN_1803eb7a0(); void FUN_1803fc240(); void FUN_180403b10(); void FUN_18043aac0(); void FUN_18044a160(); void FUN_18044ea00(); void FUN_18045e610(); void FUN_18045fc40(); void FUN_18047f800(); void FUN_180480e80(); void FUN_180481050(); void FUN_1804817a0(); void FUN_180481a10(); void FUN_180495e40(); void FUN_180496230(); void FUN_180496260(); void FUN_180496360(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1804ba4f0(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x180270db0
extern "C" __declspec(safebuffers) void FUN_180270db0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)(M32((rcx + 0x11a0)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdi = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180270dce;
  M32((rcx + 0xe54)) = (u32)((u32)r9);
L_180270dce:;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180270ea0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180270f03;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180270df6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180270e57;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180270df6:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0xau);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (!zf) goto L_180270e39;
  r8 = M64((rcx + rdx + 0x120));
  r8 = r8 + rdx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_180270e49;
L_180270e39:;
  r8 = M64((rcx + rdx + 0x1f0));
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x15u);
L_180270e49:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180272c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180270e57:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c80));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x10a9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180270e82;
  _mm_store_ss(MF((rdi + 0xec8)), F6K(_mm_set_ss(-2.0f)));   // F6 (enemy): step back * s
L_180270e82:;
  rcx = M64((rdi + 0xa8));
  r8 = (rdi + 0xec0);
  rdx = (rdi + 0x50);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180270ea0:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0xau);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (!zf) goto L_180270ee5;
  r8 = M64((rcx + rdx + 0x130));
  r8 = r8 + rdx;
  rdx = (u32)((r9 + 0x10));
  goto L_180270ef5;
L_180270ee5:;
  r8 = M64((rcx + rdx + 0x1f8));
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x1eu);
L_180270ef5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180272c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180270f03:;
  { u32 a_ = M32((rdi + 0x11a0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180270fa8;
  xmm3 = _mm_load_ss(MF((rdi + 0x1080)));
  r8 = (rdi + 0x1400);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  rcx = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  M64((rsp + 0x50)) = (u64)(rbx);
  xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): turn limit * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x10a8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rdi + 0xec0);
  if (!zf) goto L_180270f77;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  goto L_180270f7f;
L_180270f77:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
L_180270f7f:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0x50);
  r8 = (rdi + 0xec0);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180270fa8:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x10a8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180270e82;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rcx = (rdi + 0xec0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180270e82;
}
LIFT_STUB(FUN_180270db0)

// FUNCTION: MAIN 0x1802716b0
extern "C" __declspec(safebuffers) void FUN_1802716b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xe8ull;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  { u32 a_ = M32((rcx + 0x11a0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  if (!zf) goto L_1802716db;
  M32((rcx + 0xe54)) = (u32)((u32)r14);
L_1802716db:;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027170e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027178f;
  goto L_180271a7f;
L_18027170e:;
  rdx = M64((rbx + 0xe80));
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x150));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x4u);
  r9 = (u32)((rdx + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180272c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x227u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r9 + 0x7f));
  rdx = (u32)((rcx - 0x75));
  if (zf) goto L_180271775;
  rdx = (u32)((rcx - 0x74));
L_180271775:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x10c1)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180272da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18027178f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802717b9;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  goto L_180271a7f;
L_1802717b9:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xf48))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802717da;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802717da:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c48)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180271a7f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180271a7f;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180271a7f;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x227u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x108)) = (u64)(rsi);
  if (!zf) goto L_18027199c;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rsi = (u32)((u32)0x3e8u);
  M64((rsp + 0x100)) = (u64)(rbp);
  M64((rsp + 0x110)) = (u64)(rdi);
  rdi = r14;
  M64((rsp + 0xe0)) = (u64)(r15);
  r15 = (u64)ext::DAT_180680480;
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
L_180271880:;
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x90);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb0);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x94)));
  rax = (u32)((s32)(s8)M8((rdi + r15)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x94)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x84))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(r14);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)r14);
  rdx = (rsp + 0x90);
  M16((rsp + 0x60)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x1u);
  M8((rsp + 0x58)) = (u8)((u8)r14);
  rcx = (u32)((u32)0x600u);
  M8((rsp + 0x50)) = (u8)((u8)r14);
  M8((rsp + 0x48)) = (u8)((u8)r14);
  M8((rsp + 0x40)) = (u8)((u8)r14);
  M8((rsp + 0x38)) = (u8)((u8)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180271960;
  M64((rax + 0x1070)) = (u64)(rbx);
L_180271960:;
  rdi = rdi + 1;
  { u64 a_ = rdi, b_ = (u64)0x3ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180271880;
  xmm9 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xb0)));
  r15 = M64((rsp + 0xe0));
  rdi = M64((rsp + 0x110));
  rbp = M64((rsp + 0x100));
  goto L_180271a70;
L_18027199c:;
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb0);
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x84)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x94)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(r14);
  r8 = (rsp + 0x90);
  M32((rsp + 0x68)) = (u32)((u32)r14);
  rdx = (rsp + 0x80);
  rsi = (u32)((u32)0x3e8u);
  _mm_store_ss(MF((rsp + 0x94)), xmm0);
  M16((rsp + 0x60)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x58)) = (u8)((u8)r14);
  rcx = (u32)((u32)0x600u);
  M8((rsp + 0x50)) = (u8)((u8)r14);
  M8((rsp + 0x48)) = (u8)((u8)r14);
  M8((rsp + 0x40)) = (u8)((u8)r14);
  M8((rsp + 0x38)) = (u8)((u8)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180271a70;
  M64((rax + 0x1070)) = (u64)(rbx);
L_180271a70:;
  rsi = M64((rsp + 0x108));
  M8((rbx + 0x10c1)) = (u8)((u8)0x1u);
L_180271a7f:;
  rcx = rbx;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xc0)));
  rsp = rsp + (u64)0xe8ull;
  r14 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802716b0)

// FUNCTION: MAIN 0x180271ab0
extern "C" __declspec(safebuffers) void FUN_180271ab0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = rcx;
  { u32 a_ = M32((rcx + 0x11a0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180271ad1;
  M32((rcx + 0xe54)) = (u32)((u32)rdi);
L_180271ad1:;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180271d93;
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4 + 0x271dac + ((u64)ext::DAT_180271dac - (u64)&__ImageBase - 0x271dac))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x271b13: goto L_180271b13; case 0x271b6c: goto L_180271b6c; case 0x271b97: goto L_180271b97; case 0x271bd9: goto L_180271bd9; case 0x271d07: goto L_180271d07; case 0x271d51: goto L_180271d51; default: LIFT_TRAP(); return; }
L_180271b13:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x158));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x5u);
  r9 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180272c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180272da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180271b6c:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c38));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180271d8b;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_180271d8b;
L_180271b97:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x160));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x6u);
  r9 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180272c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180271bd9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180271beb;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180271beb:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180271d8b;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180271d8b;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180271d8b;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x227u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  if (!zf) goto L_180271c59;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x90);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x3u);
  rdx = (rsp + 0x90);
  goto L_180271ca0;
L_180271c59:;
  rdx = (u32)((u32)0x24u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x84)));
  rdx = (rsp + 0x80);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067cac8)));
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
L_180271ca0:;
  M64((rsp + 0x70)) = (u64)(rdi);
  r8 = (rbx + 0xb0);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rax = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x600u);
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
  if (zf) goto L_180271cfb;
  M64((rax + 0x1070)) = (u64)(rbx);
L_180271cfb:;
  M8((rbx + 0x10c1)) = (u8)((u8)0x1u);
  goto L_180271d8b;
L_180271d07:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x168));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x7u);
  r9 = (u32)((rdx - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180272c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180271d51:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180271d8b;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x11b1)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180271d81;
  M32((rbx + 0xe34)) = (u32)((u32)0x20201u);
  goto L_180271d8b;
L_180271d81:;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_180271d8b:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_180271d93:;
  rcx = rbx;
  rbx = M64((rsp + 0xc0));
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180271ab0)

// FUNCTION: MAIN 0x180271dd0
extern "C" __declspec(safebuffers) void FUN_180271dd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xc8ull;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rbx = rcx;
  { u32 a_ = M32((rcx + 0x11a0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180271df1;
  M32((rcx + 0xe54)) = (u32)((u32)r14);
L_180271df1:;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18027219a;
  M64((rsp + 0xf8)) = (u64)(r12);
  r12 = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  rcx = (u32)(M32((r12 + rax * 4 + 0x2721ac + ((u64)ext::DAT_1802721ac - (u64)&__ImageBase - 0x2721ac))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x271e3c: goto L_180271e3c; case 0x271e6d: goto L_180271e6d; case 0x271ec0: goto L_180271ec0; case 0x271eeb: goto L_180271eeb; case 0x271f34: goto L_180271f34; case 0x271f5c: goto L_180271f5c; case 0x271fad: goto L_180271fad; default: LIFT_TRAP(); return; }
L_180271e3c:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x227u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x10u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rbx;
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x2u);
  r8 = (u32)((rdx - 0xe));
  M8((rbx + 0xe37)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180272da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180271e6d:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x178));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x1cu);
  r9 = (u32)((rdx - 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_180272c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)((u8)r14);
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_180271ec0:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027218a;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_18027218a;
L_180271eeb:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x180));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((r9 + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_180272c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180271f34:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027218a;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rbx + 0xe37)) = (u8)(r_); }
  if (zf) goto L_18027218a;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_18027218a;
L_180271f5c:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x170));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((r9 + 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_180272c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067e504));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180271fad:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180272004;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  { u16 a_ = M16((rbx + 0x1418)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18027218a;
  { u32 a_ = M32((rbx + 0x11a0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027218a;
  M16((rbx + 0x1418)) = (u16)((u16)r14);
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  goto L_18027218a;
L_180272004:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799b4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18027218a;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18027218a;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027218a;
  M64((rsp + 0xe0)) = (u64)(rbp);
  M64((rsp + 0xe8)) = (u64)(rsi);
  rsi = (u32)((u32)0x1au);
  M64((rsp + 0xf0)) = (u64)(rdi);
  rdi = r14;
  M64((rsp + 0xc0)) = (u64)(r15);
  r15 = (u32)((u32)0x3e8u);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672928));
L_180272075:;
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x90);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb0);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + r12 + 0x680480 + ((u64)ext::DAT_180680480 - (u64)&__ImageBase - 0x680480))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x84))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x227u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r8 = (rsp + 0x80);
  M64((rsp + 0x70)) = (u64)(r14);
  rdx = (rsp + 0x90);
  M32((rsp + 0x68)) = (u32)((u32)r14);
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x60)) = (u16)((u16)r15);
  rcx = (u32)((u32)0x600u);
  M8((rsp + 0x58)) = (u8)((u8)r14);
  M8((rsp + 0x50)) = (u8)((u8)r14);
  M8((rsp + 0x48)) = (u8)((u8)r14);
  M8((rsp + 0x40)) = (u8)((u8)r14);
  M8((rsp + 0x38)) = (u8)((u8)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  if (zf) goto L_18027213b;
  rcx = (u32)((u32)0x601u);
L_18027213b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027214c;
  M64((rax + 0x1070)) = (u64)(rbx);
L_18027214c:;
  rsi = (u32)((u32)rsi + 1);
  rdi = rdi + 1;
  { u64 a_ = rdi, b_ = (u64)0x7ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180272075;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
  r15 = M64((rsp + 0xc0));
  rdi = M64((rsp + 0xf0));
  rsi = M64((rsp + 0xe8));
  rbp = M64((rsp + 0xe0));
  M8((rbx + 0x10c1)) = (u8)((u8)0x1u);
L_18027218a:;
  r12 = M64((rsp + 0xf8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
L_18027219a:;
  rcx = rbx;
  rsp = rsp + (u64)0xc8ull;
  r14 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180271dd0)

// FUNCTION: MAIN 0x1802721d0
extern "C" __declspec(safebuffers) void FUN_1802721d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  { u32 a_ = M32((rcx + 0x11a0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1802721f9;
  M32((rcx + 0xe54)) = (u32)((u32)rdi);
L_1802721f9:;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180272225;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180272276;
  goto L_180272394;
L_180272225:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x170));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x1bu);
  r9 = (u32)((rdx - 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_180272c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180272da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180272276:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802722a0;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  goto L_180272394;
L_1802722a0:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xf48))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802722c1;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802722c1:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c48)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180272394;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180272394;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180272394;
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rdi);
  r8 = (rbx + 0xb0);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rdx = (rsp + 0x80);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x600u);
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
  if (zf) goto L_18027238d;
  M64((rax + 0x1070)) = (u64)(rbx);
L_18027238d:;
  M8((rbx + 0x10c1)) = (u8)((u8)0x1u);
L_180272394:;
  rcx = rbx;
  rbx = M64((rsp + 0xb0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802721d0)

// FUNCTION: MAIN 0x1802723c0
extern "C" __declspec(safebuffers) void FUN_1802723c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rdx = rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rcx + 0xe54)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027240a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802724aa;
  rcx = rbx;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18027240a:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x200));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x1fu);
  r9 = (u32)((rdx - 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_180272c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x227u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r9 + 0x7f));
  rdx = (u32)((rcx - 0x71));
  if (zf) goto L_18027247b;
  rdx = (u32)((rcx - 0x70));
L_18027247b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  rax = (u32)((u32)0x3cu);
  rcx = rbx;
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180272da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802724aa:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027250c;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x11b3)) = (u8)(M8((rbx + 0x11b3)) - 1);
  { u8 a_ = M8((rbx + 0x11b3)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_1802724f0;
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802724f0:;
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18027250c:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799b4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18027259b;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18027259b;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x50)) = (u64)(rdi);
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x227u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = (u32)((u32)0x1eu);
  rcx = rbx;
  if (!zf) goto L_180272554;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  goto L_180272561;
L_180272554:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
L_180272561:;
  M64((rsp + 0x38)) = (u64)(rsi);
  rdx = (rax + 0x80);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)0x2u);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
  rdi = M64((rsp + 0x50));
L_18027259b:;
  rcx = rbx;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802723c0)

// FUNCTION: MAIN 0x180272860
extern "C" __declspec(safebuffers) void FUN_180272860_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0x11b2)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027290b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802728cf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802729a5;
  xmm1 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802728bc;
L_1802728af:;
  M8((rbx + 0x11b2)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802728bc:;
  xmm2 = _mm_sub_ss(xmm2, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  _mm_store_ss(MF((rax + 0x4)), xmm2);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802728cf:;
  xmm1 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1802728af;
  xmm2 = _mm_add_ss(xmm2, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  _mm_store_ss(MF((rax + 0x4)), xmm2);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18027290b:;
  xmm1 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm0 = xmm1;
  M64((rsp + 0x30)) = (u64)(rdi);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rdi = M64((rbx + 0xa8));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18027293f;
  M8((rbx + 0x11b2)) = (u8)((u8)0x1u);
L_18027293f:;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  xmm0 = _mm_load_ss(MF((rdi + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180272958;
  M8((rbx + 0x11b2)) = (u8)((u8)0x2u);
L_180272958:;
  xmm0 = _mm_load_ss(MF((rbx + 0x13f0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, xmm0);
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy): floating * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x4))));
  _mm_store_ss(MF((rdi + 0x4)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rbx + 0x1080))));   // F6 (enemy): angle * s
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x13f0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x30));
  _mm_store_ss(MF((rbx + 0x13f0)), xmm0);
L_1802729a5:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180272860)

// FUNCTION: MAIN 0x1802729b0
extern "C" __declspec(safebuffers) void FUN_1802729b0_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_180272b4b;
  { u8 a_ = M8((rbx + 0x101a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180272b4b;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rdx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180272b4b;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180272b4b;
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
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c68));
  xmm1 = _mm_load_ss(MF((rsp + 0x98)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180272a9e;
  M32((rsp + 0x98)) = (u32)((u32)0xbf060a92u);
  goto L_180272ab2;
L_180272a9e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c4c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180272ab2;
  M32((rsp + 0x98)) = (u32)((u32)0x3f060a92u);
L_180272ab2:;
  { u8 a_ = M8((rbx + 0x101a)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = rbx;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c34)));
  if (!zf) goto L_180272b44;
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x98)));
  xmm3 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm1 = _mm_load_ss(MF((rax + 0x108)));
  xmm2 = xmm7;
  xmm2 = F6LAppr(xmm2); xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): look rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0x108)), xmm6);
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c34)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x98)));
  goto L_180272bbe;
L_180272b44:;
  rdx = (u32)((u32)0x4u);
  goto L_180272b63;
L_180272b4b:;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (u32)((u32)0x3u);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c34)));
  rcx = rbx;
L_180272b63:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm3 = xmm6;
  xmm2 = xmm7;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x108)));
  xmm2 = F6LAppr(xmm2); xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): look rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0x108)), xmm6);
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c34)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
L_180272bbe:;
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  xmm3 = xmm6;
  xmm2 = xmm7;
  xmm2 = F6LAppr(xmm2); xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): look rate and limit per 30 Hz frame
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  _mm_store_ss(MF((rax + 0xe4)), xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802729b0)

// FUNCTION: MAIN 0x180272ec0
extern "C" __declspec(safebuffers) void FUN_180272ec0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x10a4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ad0)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180272f4f;
  { u8 a_ = M8((rbx + 0x11b1)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180272f4f;
  xmm0 = _mm_load_ss(MF((rbx + 0x1414)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e14))));   // F6 (enemy): radius * s
  rax = (u32)(M8((rbx + 0x1146)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbx + 0x1414)), xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c48)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180272f79;
  _mm_store_ss(MF((rbx + 0x1414)), xmm1);
  goto L_180272f79;
L_180272f4f:;
  xmm1 = _mm_load_ss(MF((rbx + 0x1414)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_1806799b4))));   // F6 (enemy): radius * s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1414)), xmm1);
  if ((cf | zf)) goto L_180272f79;
  M32((rbx + 0x1414)) = (u32)((u32)0x0u);
L_180272f79:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180272fb0;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180272fb0;
  { u8 a_ = M8((rbx + 0x11b0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = F6K(_mm_load_ss(MF((rbx + 0x1080))));   // F6 (enemy): angle * s
  if (zf) goto L_180272fa6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067fd48)));
  goto L_180272fd3;
L_180272fa6:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c00)));
  goto L_180272fd3;
L_180272fb0:;
  { u8 a_ = M8((rbx + 0x11b0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = F6K(_mm_load_ss(MF((rbx + 0x1080))));   // F6 (enemy): angle * s
  if (zf) goto L_180272fcb;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067fd4c)));
  goto L_180272fd3;
L_180272fcb:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c34)));
L_180272fd3:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1410))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  _mm_store_ss(MF((rbx + 0x1410)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x1414))));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  r8 = (rbx + 0x1400);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x1414))));
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x30);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  xmm1 = _mm_load_ss(MF((rsp + 0x20)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802730ae;
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c60))));   // F6 (enemy): speed * s
  xmm1 = _mm_mul_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c60))));   // F6 (enemy): speed * s
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
L_1802730ae:;
  rdx = (rsp + 0x20);
  rcx = (rbx + 0x1400);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180272ec0)

// FUNCTION: MAIN 0x180273110
extern "C" __declspec(safebuffers) void FUN_180273110_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180680490;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180273140;
  rdx = (u32)((u32)0x11a0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180273140:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180273110)

// FUNCTION: MAIN 0x1802736e0
extern "C" __declspec(safebuffers) void FUN_1802736e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M8((rcx + 0x1440)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18027376d;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x273784 + ((u64)ext::DAT_180273784 - (u64)&__ImageBase - 0x273784))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x273708: goto L_180273708; case 0x273710: goto L_180273710; case 0x273715: goto L_180273715; case 0x273722: goto L_180273722; case 0x27372c: goto L_18027372c; case 0x273739: goto L_180273739; case 0x273746: goto L_180273746; case 0x273753: goto L_180273753; default: LIFT_TRAP(); return; }
L_180273708:;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  goto L_180273763;
L_180273710:;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  goto L_18027375b;
L_180273715:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  goto L_180273763;
L_180273722:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
  goto L_18027375b;
L_18027372c:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  goto L_180273763;
L_180273739:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm3 = xmm2;
  goto L_180273763;
L_180273746:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a38));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  goto L_180273763;
L_180273753:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a38));
L_18027375b:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
L_180273763:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027376d:;
  rax = (u32)(M8((rbx + 0x1440)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)F6LN30());   // F6 (R4 Q4): em29 30 Hz phase counter +0x1440
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  M8((rbx + 0x1440)) = (u8)((u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802736e0)

// FUNCTION: MAIN 0x180273bf0
extern "C" __declspec(safebuffers) void FUN_180273bf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180273e0a;
  rcx = (rbx + 0x11e8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1250);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1320);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180273c80;
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  r9 = (rsp + 0x30);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e1c)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
  rdx = (u32)((r8 + 0x1e));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((rdx - 0x1c));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180273c80:;
  rcx = (rbx + 0x12b8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180273cb4;
  rcx = (u32)((u32)0xff7fu);
  M32((rbx + 0xe34)) = (u32)((u32)0x102u);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rcx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rbx + 0xe68)) = (u32)((u32)rcx);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180273cb4:;
  rax = (u32)(M8((rbx + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180273cd6;
  { u8 a_ = M8((rbx + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180273cd6;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rbx + 0xe76)) = (u8)((u8)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180273cd6:;
  r10 = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)r10, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180273da6;
  r8 = (u32)(M8((rbx + 0x1395)));
  rcx = (u32)((u32)0x0u);
  r9 = (u32)((u32)0x1u);
  { u32 a_ = (u32)r9, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (rcx & ~0xffull) | (u8)((u8)(!zf));
  { u32 a_ = (u32)r9; u8 c_ = 1; u32 r_ = _rotl(a_, c_); r9 = (u32)(r_); }
  { u32 a_ = (u32)r8, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)r9; u8 c_ = 1; u32 r_ = _rotl(a_, c_); r9 = (u32)(r_); }
  { u32 a_ = (u32)r8, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r9; u8 c_ = 1; u32 r_ = _rotl(a_, c_); r9 = (u32)(r_); }
  { u32 a_ = (u32)r8, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((rcx + 0x1));
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)r9; u8 c_ = 1; u32 r_ = _rotl(a_, c_); r9 = (u32)(r_); }
  { u32 a_ = (u32)r8, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)r9; u8 c_ = 1; u32 r_ = _rotl(a_, c_); r9 = (u32)(r_); }
  { u32 a_ = (u32)r8, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((rcx + 0x1));
  rdx = (u32)(zf ? (u32)rcx : (u32)rdx);
  { u32 a_ = (u32)r9; u8 c_ = 1; u32 r_ = _rotl(a_, c_); r9 = (u32)(r_); }
  { u32 a_ = (u32)r8, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((rdx + 0x1));
  rax = (u32)(zf ? (u32)rdx : (u32)rax);
  { u32 a_ = (u32)r9; u8 c_ = 1; u32 r_ = _rotl(a_, c_); r9 = (u32)(r_); }
  { u32 a_ = (u32)r8, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  rax = (u32)(M8((rbx + 0x19b2)));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180273d74;
  M32((rbx + 0xe34)) = (u32)((u32)0x302u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180273d74:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180273da6;
  { u8 a_ = (u8)r10, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180273d96;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180273da6;
  { u8 a_ = (u8)r10, b_ = (u8)r10; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180273d96;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180273da6;
L_180273d96:;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180273da6:;
  rax = (u32)(M16((rbx + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_180273e0a;
  rcx = (u32)((u32)0xff7fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rbx + 0xe72)) = (u16)((u16)rax);
  rax = (u32)(M32((rbx + 0xe68)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180273de8;
  rax = M64((rbx));
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x202u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180273de8:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180273df8;
  M32((rbx + 0xe34)) = (u32)((u32)0x702u);
L_180273df8:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180273e0a:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180273bf0)

// FUNCTION: MAIN 0x180273e10
extern "C" __declspec(safebuffers) void FUN_180273e10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm6 = xmm1;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = rax;
  { u32 a_ = (u32)rdx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180273e50;
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675c40)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  goto L_180273eda;
L_180273e50:;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180273e8e;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xbu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180273e6e;
  M16((rbx + 0x13a2)) = (u16)(M16((rbx + 0x13a2)) - 5 * F6LN30());   // F6 (enemy): fade in 30 Hz frames
  goto L_180273e96;
L_180273e6e:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180273e8e;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180273e8e;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180273e8e;
  M16((rbx + 0x13a2)) = (u16)(M16((rbx + 0x13a2)) - 5 * F6LN30());   // F6 (enemy): fade in 30 Hz frames
  goto L_180273e96;
L_180273e8e:;
  M16((rbx + 0x13a2)) = (u16)(M16((rbx + 0x13a2)) + 8 * F6LN30());   // F6 (enemy): fade in 30 Hz frames
L_180273e96:;
  { u16 a_ = M16((rbx + 0x13a2)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_180273ea9;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rbx + 0x13a2)) = (u16)((u16)rax);
L_180273ea9:;
  rax = (u32)((u32)0xffu);
  { u16 a_ = M16((rbx + 0x13a2)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180273ebe;
  M16((rbx + 0x13a2)) = (u16)((u16)rax);
L_180273ebe:;
  rax = (u32)((s32)(s16)M16((rbx + 0x13a2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675c40)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
L_180273eda:;
  r9 = (u32)((u32)0x2u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  r8 = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rbx = M64((rsp + 0x50));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180239da0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180273e10)

// FUNCTION: MAIN 0x180273ff0
extern "C" __declspec(safebuffers) void FUN_180273ff0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe34)));
  rdi = rcx;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18027409c;
  rcx = (u32)(M8((rcx + 0x19b1)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274061;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180274082;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180274026;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180274047;
  goto L_1802740a3;
L_180274026:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (u64)ext::DAT_180b661e0;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180481050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x19b1)) = (u8)((u8)0x3u);
L_180274047:;
  xmm0 = _mm_load_ss(MF((rdi + 0x10a4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067d690)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802740a3;
  M8((rdi + 0x19b1)) = (u8)((u8)0x0u);
  goto L_1802740a3;
L_180274061:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rcx = (u64)ext::DAT_180b661e0;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180481050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x19b1)) = (u8)((u8)0x1u);
L_180274082:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x10a4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802740a3;
  M8((rdi + 0x19b1)) = (u8)((u8)0x2u);
  goto L_1802740a3;
L_18027409c:;
  M8((rcx + 0x19b1)) = (u8)((u8)0x1u);
L_1802740a3:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027410d;
  { u64 a_ = M64((rdi + 0x13f0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802743c3;
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  r9 = (rdi + 0xfe0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (rdi + 0x50);
  rax = (u32)((s32)(s16)M16((rdi + 0xd70)));
  rcx = (rdi + 0x1400);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18027410d:;
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = rdi;
  M64((rsp + 0x58)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027417a;
  { u8 a_ = M8((rdi + 0x1135)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027417a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274181;
  rax = (u32)(M8((rdi + 0x1136)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180274170;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x23));
  rcx = (u32)((rdx + 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1136)) = (u8)((u8)0x0u);
  goto L_180274181;
L_180274170:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rdi + 0x1136)) = (u8)((u8)rax);
  goto L_180274181;
L_18027417a:;
  M8((rdi + 0x1136)) = (u8)((u8)0x64u);
L_180274181:;
  M32((rdi + 0x1088)) = (u32)((u32)0x0u);
  rcx = rdi;
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027427d;
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe34)));
  M8((rdi + 0x1137)) = (u8)((u8)0x0u);
  M8((rdi + 0x1393)) = (u8)((u8)0x0u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802741f8;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802741ea;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802741dc;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180274204;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180274204;
L_1802741dc:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180274204;
L_1802741ea:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180274204;
L_1802741f8:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180274204:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180274216;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180274224;
L_180274216:;
  rcx = (rdi + 0x12b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180274224:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675c40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180273e10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180274282;
  r9 = (u32)(M8((rdi + 0x1137)));
  rcx = rdi;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180274282;
L_18027427d:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180274282:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rdi + 0x15f0);
  rsi = (u32)((u32)0x3u);
L_1802742a0:;
  rcx = (rbx - 0x1e0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1e0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0xa0ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1802742a0;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rsi = M64((rsp + 0x58));
  if (!zf) goto L_1802743b6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rdi + 0x13f0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802743b6;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rcx = (rdi + 0x1400);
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
  rcx = (rdi + 0x1400);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802743b6:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
L_1802743c3:;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180273ff0)

// FUNCTION: MAIN 0x1802743e0
extern "C" __declspec(safebuffers) void FUN_1802743e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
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
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M32((rdi + 0xf80)) = (u32)((u32)0x42c80000u);
  M8((rsp + 0x48)) = (u8)((u8)r12);
  rcx = (rdi + 0x11a0);
  rsi = (u32)((u32)0x19u);
  M32((rdi + 0xf88)) = (u32)((u32)0x40a00000u);
  M16((rsp + 0x40)) = (u16)((u16)rsi);
  rax = (u32)((u32)0x4e20u);
  M16((rsp + 0x38)) = (u16)((u16)r12);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r15 = (u32)((rsi - 0x18));
  M16((rdi + 0xd72)) = (u16)((u16)rax);
  M16((rsp + 0x28)) = (u16)((u16)r15);
  rdx = rdi;
  M8((rsp + 0x20)) = (u8)((u8)0x5u);
  M32((rdi + 0xf84)) = (u32)((u32)0x42f00000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)r12);
  rcx = (rdi + 0x11b8);
  M16((rsp + 0x40)) = (u16)((u16)rsi);
  r14 = (u32)((u32)0x200u);
  M16((rdi + 0x11aa)) = (u16)(M16((rdi + 0x11aa)) | (u16)r14);
  rbp = (u32)((u32)0x100u);
  M16((rdi + 0x11aa)) = (u16)(M16((rdi + 0x11aa)) | (u16)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x82u);
  M16((rsp + 0x38)) = (u16)((u16)r12);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)r12);
  M8((rsp + 0x20)) = (u8)((u8)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)r12);
  rcx = (rdi + 0x11d0);
  r13 = (u32)((u32)0xffffffb0u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x46u);
  M16((rsp + 0x40)) = (u16)((u16)r13);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xeu);
  M16((rsp + 0x38)) = (u16)((u16)r12);
  rdx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)r12);
  M16((rsp + 0x28)) = (u16)((u16)r15);
  M8((rsp + 0x20)) = (u8)((u8)0x46u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x11da)) = (u16)(M16((rdi + 0x11da)) | (u16)r14);
  rcx = (rdi + 0x1400);
  M16((rdi + 0x11da)) = (u16)(M16((rdi + 0x11da)) | (u16)rbp);
  r9 = (u32)((u32)0x80808080u);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806808ec));
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x340u);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x2000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rcx = (rdi + 0x1410);
  xmm3 = xmm6;
  r8 = (u32)((rsi - 0x13));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x14b0);
  xmm3 = xmm6;
  r8 = (u32)((rsi - 0x12));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1550);
  xmm3 = xmm6;
  r8 = (u32)((rsi - 0x11));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)0xfu);
  rcx = (rdi + 0x15f0);
  r8 = (u32)((u32)rbp);
  xmm3 = xmm6;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1690);
  xmm3 = xmm6;
  r8 = (u32)((rsi - 0x9));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1730);
  xmm3 = xmm6;
  r8 = (u32)((rsi - 0x8));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x17d0);
  xmm3 = xmm6;
  r8 = (u32)((rsi - 0x7));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1870);
  xmm3 = xmm6;
  r8 = (u32)((rsi - 0x6));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1910);
  xmm3 = xmm6;
  r8 = (u32)((rsi - 0x5));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (rdi + 0x1484);
  r14 = (u32)((r12 + 0x3));
L_180274630:;
  rdx = (u32)((rbp - 0x9));
  M32((rsi + 0x4)) = (u32)((u32)0x3f0ccccdu);
  rcx = rdi;
  M32((rsi)) = (u32)((u32)0x3f4ccccdu);
  M32((rsi + 0x8)) = (u32)((u32)0x40490fdbu);
  M32((rsi + 0x10)) = (u32)((u32)0x3fc90fdbu);
  M32((rsi + 0x1e4)) = (u32)((u32)0x3f0ccccdu);
  M32((rsi + 0x1e0)) = (u32)((u32)0x3e99999au);
  M32((rsi + 0x1e8)) = (u32)((u32)0x40490fdbu);
  M32((rsi + 0x1f0)) = (u32)((u32)0x3fc90fdbu);
  M32((rsi + 0x3c4)) = (u32)((u32)0x3f0ccccdu);
  M32((rsi + 0x3c0)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x3c8)) = (u32)((u32)0x40490fdbu);
  M32((rsi + 0x3d0)) = (u32)((u32)0x3fc90fdbu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0x9));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbp);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbp);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x3));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x3));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp + 1);
  rsi = (rsi + 0xa0);
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 a_ = r14, b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_180274630;
  rdx = (u64)ext::DAT_18079fa28;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x10000u);
  rdx = (u32)((r14 + 0xe));
  rcx = rdi;
  M16((rdi + 0xd7b)) = (u16)((u16)0x96u);
  M8((rdi + 0xd7d)) = (u8)((u8)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x11e8);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)r13);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1eu);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rdi + 0x1228)) = (u64)((u64)0x7ull);
  rdx = (u32)((u32)r15);
  rcx = (rdi + 0x11e8);
  { u64 v_ = LIFT_CALL(ext::FUN_180166fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1228)) = (u64)(M64((rdi + 0x1228)) | (u64)0x1000000ull);
  rdx = (u32)((r14 + 0x6));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x1250);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)r12);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rdi + 0x1290)) = (u64)((u64)0x7ull);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x20)) = (u64)(r12);
  r8 = (u32)((r14 + 0x14));
  rcx = (rdi + 0x1250);
  { u64 v_ = LIFT_CALL(ext::FUN_180167240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x1250);
  rdx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180166fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x1250);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x1d));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x12b8);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)r12);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(r12);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x12b8);
  r8 = (u32)((u32)0x1f4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x12b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0xe));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  M16((rsp + 0x28)) = (u16)((u16)r13);
  rcx = (rdi + 0x1320);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x1320);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x1320);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  r8 = (u32)((u8)r15);
  rcx = rcx + (u64)0xd18ull;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0xe88)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x78u);
  rcx = rdi;
  M16((rdi + 0x10c2)) = (u16)((u16)rax);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x22bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027494a;
  { u32 a_ = M32((rdi + 0xe38)), b_ = (u32)0xf000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027494a;
  M8((rdi + 0x19b2)) = (u8)((u8)0x2u);
  goto L_180274951;
L_18027494a:;
  M8((rdi + 0x19b2)) = (u8)((u8)0x3u);
L_180274951:;
  r9 = (u32)(M32((rdi + 0xe38)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274b1e;
  rax = (u32)(M32((rdi + 0xe88)));
  { u32 a_ = (u32)rax, b_ = (u32)0x20bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180274983;
  rcx = (u32)((rax + 0x1));
  r14 = (u32)((rax - 0x1));
  r15 = (u32)((rax + 0x2));
  goto L_1802749b8;
L_180274983:;
  { u32 a_ = (u32)rax, b_ = (u32)0x28du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180274997;
  rcx = (u32)((rax + 0x1));
  r14 = (u32)((rax - 0x3e));
  r15 = (u32)((rax + 0x3));
  goto L_1802749b8;
L_180274997:;
  { u32 a_ = (u32)rax, b_ = (u32)0x292u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802749ab;
  rcx = (u32)((rax + 0x1));
  r14 = (u32)((rax - 0x1));
  r15 = (u32)((rax + 0x2));
  goto L_1802749b8;
L_1802749ab:;
  rcx = (u32)((u32)0x22cu);
  r14 = (u32)((rcx - 0x15));
  r15 = (u32)((rcx + 0xb));
L_1802749b8:;
  rdx = M64((rdi + 0xa8));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(r12);
  r13 = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)r12);
  M16((rsp + 0x60)) = (u16)((u16)r13);
  M8((rsp + 0x58)) = (u8)((u8)r12);
  M8((rsp + 0x50)) = (u8)((u8)r12);
  M8((rsp + 0x48)) = (u8)((u8)r12);
  M8((rsp + 0x40)) = (u8)((u8)r12);
  M8((rsp + 0x38)) = (u8)((u8)r12);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274a1f;
  M64((rax + 0x1090)) = (u64)(rdi);
  M64((rdi + 0x13a8)) = (u64)(rax);
L_180274a1f:;
  rbx = (u32)((u32)r12);
  rsi = (rdi + 0x13b0);
L_180274a30:;
  rdx = M64((rdi + 0xa8));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(r12);
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x68)) = (u32)((u32)r12);
  rcx = (u32)((u32)r14);
  M16((rsp + 0x60)) = (u16)((u16)r13);
  M8((rsp + 0x58)) = (u8)((u8)r12);
  M8((rsp + 0x50)) = (u8)((u8)r12);
  M8((rsp + 0x48)) = (u8)((u8)r12);
  M8((rsp + 0x40)) = (u8)((u8)r12);
  M8((rsp + 0x38)) = (u8)((u8)r12);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274a93;
  M64((rax + 0x1090)) = (u64)(rdi);
  M64((rsi)) = (u64)(rax);
L_180274a93:;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0x8ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180274a30;
  rbx = (u32)((u32)r12);
  rsi = (rdi + 0x13d0);
L_180274ab0:;
  rdx = M64((rdi + 0xa8));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(r12);
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x68)) = (u32)((u32)r12);
  rcx = (u32)((u32)r15);
  M16((rsp + 0x60)) = (u16)((u16)r13);
  M8((rsp + 0x58)) = (u8)((u8)r12);
  M8((rsp + 0x50)) = (u8)((u8)r12);
  M8((rsp + 0x48)) = (u8)((u8)r12);
  M8((rsp + 0x40)) = (u8)((u8)r12);
  M8((rsp + 0x38)) = (u8)((u8)r12);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274b13;
  M64((rax + 0x1090)) = (u64)(rdi);
  M64((rsi)) = (u64)(rax);
L_180274b13:;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0x8ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180274ab0;
L_180274b1e:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180680910));
  rcx = (rsp + 0x80);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806808f4));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18068090c));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806808f0));
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rcx = (u64)ext::DAT_180b661e0;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180481050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xa0);
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  rbx = M64((r11 + 0x30));
  rbp = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802743e0)

// FUNCTION: MAIN 0x180274c30
extern "C" __declspec(safebuffers) void FUN_180274c30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)((u32)0x106u);
  rbx = rcx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180274c81;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x800000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180274e9b;
  rcx = (u32)((u32)0x48u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0xc0u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180274c81:;
  rcx = (u32)(M8((rcx + 0xe36)));
  M64((rsp + 0x58)) = (u64)(rsi);
  M64((rsp + 0x60)) = (u64)(rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274ea1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180274ff3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180274cb3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180274e91;
  goto L_180274d09;
L_180274cb3:;
  rcx = M64((rbx + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rbx + 0xe50)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rdx = (u32)((r8 + 0x15));
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((rdx - 0x14));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x201u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180274d09:;
  xmm0 = _mm_load_ss(MF((rbx + 0x115c)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180672a40))));   // F6 (enemy): fade * s
  rax = M64((rbx + 0x13a8));
  M64((rsp + 0x68)) = (u64)(r14);
  _mm_store_ss(MF((rbx + 0x115c)), xmm0);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274d3a;
  _mm_store_ss(MF((rax + 0x115c)), xmm0);
L_180274d3a:;
  r14 = (rbx + 0x13b0);
  rcx = M64((r14));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274d55;
  rax = (u32)(M32((rbx + 0x115c)));
  M32((rcx + 0x115c)) = (u32)((u32)rax);
L_180274d55:;
  rcx = M64((rbx + 0x13b8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274d6d;
  rax = (u32)(M32((rbx + 0x115c)));
  M32((rcx + 0x115c)) = (u32)((u32)rax);
L_180274d6d:;
  rcx = M64((rbx + 0x13c0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274d85;
  rax = (u32)(M32((rbx + 0x115c)));
  M32((rcx + 0x115c)) = (u32)((u32)rax);
L_180274d85:;
  rcx = M64((rbx + 0x13c8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274d9d;
  rax = (u32)(M32((rbx + 0x115c)));
  M32((rcx + 0x115c)) = (u32)((u32)rax);
L_180274d9d:;
  rsi = (rbx + 0x13d0);
  rcx = M64((rsi));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274db8;
  rax = (u32)(M32((rbx + 0x115c)));
  M32((rcx + 0x115c)) = (u32)((u32)rax);
L_180274db8:;
  rcx = M64((rbx + 0x13d8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274dd0;
  rax = (u32)(M32((rbx + 0x115c)));
  M32((rcx + 0x115c)) = (u32)((u32)rax);
L_180274dd0:;
  rcx = M64((rbx + 0x13e0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274de8;
  rax = (u32)(M32((rbx + 0x115c)));
  M32((rcx + 0x115c)) = (u32)((u32)rax);
L_180274de8:;
  rcx = M64((rbx + 0x13e8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274e00;
  rax = (u32)(M32((rbx + 0x115c)));
  M32((rcx + 0x115c)) = (u32)((u32)rax);
L_180274e00:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x115c))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180274e8c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802397c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x13a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274e2a;
  { u64 v_ = LIFT_CALL(ext::FUN_1802397c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180274e2a:;
  rdi = (u32)((u32)0x4u);
  rbx = (u32)((u32)rdi);
L_180274e31:;
  rcx = M64((r14));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274e3e;
  { u64 v_ = LIFT_CALL(ext::FUN_1802397c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180274e3e:;
  r14 = r14 + (u64)0x8ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_180274e31;
L_180274e48:;
  rcx = M64((rsi));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274e55;
  { u64 v_ = LIFT_CALL(ext::FUN_1802397c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180274e55:;
  rsi = rsi + (u64)0x8ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_180274e48;
  r8 = M64((u64)ext::DAT_180b205c0);
L_180274e70:;
  rdx = (u32)(M32((r8 + 0x364)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x364)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180274e70;
L_180274e8c:;
  r14 = M64((rsp + 0x68));
L_180274e91:;
  rsi = M64((rsp + 0x58));
  rdi = M64((rsp + 0x60));
L_180274e9b:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180274ea1:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  M64((rsp + 0x50)) = (u64)(rbp);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x298));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((r9 + 0x24));
  r9 = (u32)((rdx - 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x13f8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274efd;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_180274efd:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804817a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_18047f800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffeffu);
  rcx = (rbx + 0x11e8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1250);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x12b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1320);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x13a8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274f6d;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffeffu);
L_180274f6d:;
  rdi = (u32)((u32)0x4u);
  rsi = (rbx + 0x13b0);
  rbp = (u32)((u32)rdi);
L_180274f80:;
  rax = M64((rsi));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274fa3;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffeffu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rsi));
  rcx = rcx + (u64)0x11c8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180274fa3:;
  rsi = rsi + (u64)0x8ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_180274f80;
  rbp = M64((rsp + 0x50));
  rsi = (rbx + 0x13d0);
L_180274fc0:;
  rax = M64((rsi));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274fe3;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffeffu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rsi));
  rcx = rcx + (u64)0x11c8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180274fe3:;
  rsi = rsi + (u64)0x8ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_180274fc0;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180274ff3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180274e91;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rsi = M64((rsp + 0x58));
  rdi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180274c30)

// FUNCTION: MAIN 0x180275020
extern "C" __declspec(safebuffers) void FUN_180275020_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M8((rcx + 0xe35)));
  rbx = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027503f;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180275044;
  { u64 v_ = LIFT_CALL(ext::FUN_180276cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180275044;
L_18027503f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802762a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180275044:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802750f4;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x275140 + ((u64)ext::DAT_180275140 - (u64)&__ImageBase - 0x275140))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x275067: goto L_180275067; case 0x275074: goto L_180275074; case 0x27507e: goto L_18027507e; case 0x275088: goto L_180275088; case 0x275092: goto L_180275092; case 0x27509c: goto L_18027509c; case 0x2750a6: goto L_1802750a6; case 0x2750b0: goto L_1802750b0; case 0x2750ba: goto L_1802750ba; case 0x2750c4: goto L_1802750c4; case 0x2750ce: goto L_1802750ce; case 0x2750d8: goto L_1802750d8; case 0x2750e2: goto L_1802750e2; case 0x2750ec: goto L_1802750ec; default: LIFT_TRAP(); return; }
L_180275067:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180276160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802750f4;
L_180275074:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180276400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802750f4;
L_18027507e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180276740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802750f4;
L_180275088:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802768c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802750f4;
L_180275092:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180276de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802750f4;
L_18027509c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802771b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802750f4;
L_1802750a6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802774e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802750f4;
L_1802750b0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180277720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802750f4;
L_1802750ba:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802779a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802750f4;
L_1802750c4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180277f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802750f4;
L_1802750ce:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802780f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802750f4;
L_1802750d8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180278250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802750f4;
L_1802750e2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180278590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802750f4;
L_1802750ec:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180278900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802750f4:;
  rax = (u32)(M16((rbx + 0x13a0)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18027513a;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): em2b 30 Hz countdown +0x13a0
  M16((rbx + 0x13a0)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18027513a;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rbx + 0x13a0)) = (u16)((u16)rax);
L_180275120:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180275120;
L_18027513a:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180275020)

// FUNCTION: MAIN 0x180275a80
extern "C" __declspec(safebuffers) void FUN_180275a80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  M8((rcx + 0xe76)) = (u8)((u8)0xau);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180275d05;
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x275d0c + ((u64)ext::DAT_180275d0c - (u64)&__ImageBase - 0x275d0c))));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x275abb: goto L_180275abb; case 0x275bb2: goto L_180275bb2; case 0x275bd3: goto L_180275bd3; case 0x275c12: goto L_180275c12; case 0x275c76: goto L_180275c76; case 0x275cc0: goto L_180275cc0; default: LIFT_TRAP(); return; }
L_180275abb:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = (u32)((rax + 0x4));
  rdx = (u32)((rax + 0x2f));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x13f8));
  M16((rbx + 0x11c2)) = (u16)(M16((rbx + 0x11c2)) | (u16)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180275b00;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
L_180275b00:;
  rcx = (rbx + 0x11e8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1320);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x96u);
  rcx = (u64)ext::DAT_180b661e0;
  M16((rbx + 0x13a0)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804817a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rcx = (u64)ext::DAT_180b661e0;
  xmm3 = xmm6;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180481050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x13a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180275b69;
  { u64 v_ = LIFT_CALL(ext::FUN_180279180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180275b69:;
  rax = M64((rbx));
  rcx = rbx;
  M8((rbx + 0x1399)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x22bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180275b91;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xf000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x5au);
  if (zf) goto L_180275b96;
L_180275b91:;
  rax = (u32)((u32)0x3cu);
L_180275b96:;
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x40u);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M16((rbx + 0x138e)) = (u16)((u16)rax);
  M8((rbx + 0x139b)) = (u8)((u8)0x1u);
L_180275bb2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180275d00;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180275bd3:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = (u32)((rax + 0x2));
  rdx = (u32)((rax + 0x2c));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfffeu);
  M16((rbx + 0x11c2)) = (u16)(M16((rbx + 0x11c2)) & (u16)rax);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180275c12:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180275c43;
  { u8 a_ = M8((rbx + 0x1399)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180275c50;
  rax = (u32)(M8((rbx + 0x1398)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180275c3b;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  goto L_180275c43;
L_180275c3b:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0x1398)) = (u8)((u8)rax);
L_180275c43:;
  { u8 a_ = M8((rbx + 0x1399)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180275cea;
L_180275c50:;
  xmm0 = _mm_load_ss(MF((rbx + 0x139c)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x139c)), xmm0);
  if (cf) goto L_180275cea;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  goto L_180275cea;
L_180275c76:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rax + 0x2));
  rdx = (u32)((rax + 0x2d));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180275cc0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0x138e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180275ce0;
  M32((rbx + 0xe34)) = (u32)((u32)0x802u);
  goto L_180275cea;
L_180275ce0:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6 (enemy): countdown in 30 Hz frames
  M16((rbx + 0x138e)) = (u16)((u16)rax);
L_180275cea:;
  rax = M64((rbx + 0x13a8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180275d00;
  M32((rax + 0xe58)) = (u32)(M32((rax + 0xe58)) | (u32)0x2000u);
L_180275d00:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_180275d05:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180275a80)

// FUNCTION: MAIN 0x180275dc0
extern "C" __declspec(safebuffers) void FUN_180275dc0_lbody(LiftRegs *io_, const u64 *q_)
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
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180275df0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180275e7e;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180275df0:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((rdi + 0x6));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x258));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((rdi + 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x30)) = (u8)((u8)0x1u);
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x178));
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x40u);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rdi = M64((rsp + 0x60));
L_180275e7e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180275ec6;
  rax = (u32)((u32)0xffbfu);
  M32((rbx + 0xe34)) = (u32)((u32)0x80102u);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804817a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (u64)ext::DAT_180b661e0;
  xmm3 = xmm6;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180481050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180275ec6:;
  rcx = rbx;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180275dc0)

// FUNCTION: MAIN 0x180275fe0
extern "C" __declspec(safebuffers) void FUN_180275fe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027601b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802760c2;
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18027601b:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((r9 + 0x2c));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11e8);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1320);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfffeu);
  M16((rbx + 0x11da)) = (u16)(M16((rbx + 0x11da)) & (u16)rax);
  rax = M64((rbx + 0x13f8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180276087;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_180276087:;
  rax = (u32)((u32)0xffbfu);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  rax = M64((rbx + 0x13a8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802760b0;
  M32((rax + 0xe58)) = (u32)(M32((rax + 0xe58)) & (u32)0xffffdfffu);
L_1802760b0:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rax = (u32)((u32)0x4bu);
  M16((rbx + 0x13a0)) = (u16)((u16)rax);
L_1802760c2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180276107;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rcx = (u64)ext::DAT_180b661e0;
  xmm3 = xmm6;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180481050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802760fd;
  M32((rbx + 0xe34)) = (u32)((u32)0x602u);
  goto L_180276107;
L_1802760fd:;
  M32((rbx + 0xe34)) = (u32)((u32)0x80102u);
L_180276107:;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027614a;
  r8 = M64((rbx + 0xe80));
  rcx = (u64)ext::DAT_180b661e0;
  M8((rsp + 0x30)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rax * 4)));
  rdx = M64((rdx + r8 + 0x178));
  rdx = rdx + r8;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027614a:;
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180275fe0)

// FUNCTION: MAIN 0x1802762a0
extern "C" __declspec(safebuffers) void FUN_1802762a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ca0));
  xmm2 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c6c));
  if (!cf) goto L_180276301;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180276301;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180680900));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802762ec;
  M32((rbx + 0xe34)) = (u32)((u32)0x1000201u);
  goto L_18027630b;
L_1802762ec:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806808e0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18027630b;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  goto L_18027630b;
L_180276301:;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_18027630b:;
  rax = (u32)(M16((rbx + 0x10c2)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027632b;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): em2b 30 Hz countdown +0x10c2
  M16((rbx + 0x10c2)) = (u16)((u16)rax);
  rax = (u32)(s32)(s16)rax;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_1802763eb;
L_18027632b:;
  rax = (u32)((u32)0x78u);
  M16((rbx + 0x10c2)) = (u16)((u16)rax);
  rax = (u32)(M8((rbx + 0x1390)));
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180276352;
  M32((rbx + 0xe34)) = (u32)((u32)0x801u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180276352:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180276366;
L_180276356:;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180276366:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1802763c8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1802763c8;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675acc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x10a4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802763a7;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806808f8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1802763b8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806808dc)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1802763b8;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802763a7:;
  rcx = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802763b8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802763e1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180276356;
L_1802763b8:;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802763c8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802763e1;
  M32((rbx + 0xe34)) = (u32)((u32)0xd01u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802763e1:;
  M32((rbx + 0xe34)) = (u32)((u32)0xc01u);
L_1802763eb:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802762a0)

// FUNCTION: MAIN 0x180276400
extern "C" __declspec(safebuffers) void FUN_180276400_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = (u32)(M8((rcx + 0xe36)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027642a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180276535;
  goto L_18027667c;
L_18027642a:;
  rdx = M64((rdi + 0xe80));
  M64((rsp + 0x68)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((rsi + 0x4));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c0));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((rsi + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)((u8)rsi);
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027650e;
  r8 = M64((rdi + 0xa8));
  rcx = (rdi + 0x1070);
  rdx = (rsp + 0x40);
  rbx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_load_ss(MF((rbx)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  rdx = rbx;
  rcx = rbx;
  _mm_store_ss(MF((rdi + 0xe28)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe28)));
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xe18))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx))));
  _mm_store_ss(MF((rdi + 0xe18)), xmm1);
  _mm_store_ss(MF((rbx)), xmm0);
  goto L_180276518;
L_18027650e:;
  M32((rdi + 0xe14)) = (u32)((u32)0x40400000u);
L_180276518:;
  M16((rdi + 0xe3c)) = (u16)((u16)rsi);
  rsi = M64((rsp + 0x68));
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M32((rdi + 0xe54)) = (u32)((u32)0x3dccccccu);
L_180276535:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180276631;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180276631;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e78)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180276631;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x3u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)0x0u);
  M32((u64)ext::DAT_180b663c8) = (u32)((u32)0x41a00000u);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x1eu);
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
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x7));
  rcx = (u32)((rdx + 0x7c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_180276631:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027664e;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  M8((rdi + 0x19b0)) = (u8)((u8)0x4u);
L_18027664e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e78)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027667c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806799c8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027667c;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180273ab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027667c:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067832c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbx = M64((rsp + 0x60));
  if ((cf | zf)) goto L_18027672d;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806808e8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027672d;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802766e2;
  rax = M64((rdi + 0xa8));
  xmm0 = F6K(_mm_load_ss(MF((rdi + 0xe10))));   // F6 (enemy): speed * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = F6K(_mm_load_ss(MF((rdi + 0xe18))));   // F6 (enemy): speed * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  goto L_1802766fa;
L_1802766e2:;
  xmm1 = _mm_load_ss(MF((rdi + 0xe14)));
  rcx = rdi;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802766fa:;
  xmm0 = F6K(_mm_load_ss(MF((rdi + 0x1080))));   // F6 (enemy): turn speed grows per 30 Hz frame
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe14))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a84)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  if ((cf | zf)) goto L_18027672d;
  M32((rdi + 0xe14)) = (u32)((u32)0x41400000u);
L_18027672d:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180276400)

// FUNCTION: MAIN 0x180276740
extern "C" __declspec(safebuffers) void FUN_180276740_lbody(LiftRegs *io_, const u64 *q_)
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
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180276761;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802767cf;
  goto L_18027688e;
L_180276761:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x6u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (!zf) goto L_1802767aa;
  r8 = M64((rcx + rdx + 0x200));
  r8 = r8 + rdx;
  rdx = (u32)((r9 + 0x8));
  goto L_1802767ba;
L_1802767aa:;
  r8 = M64((rcx + rdx + 0x208));
  r8 = r8 + rdx;
  rdx = (u32)((u32)0xfu);
L_1802767ba:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1802767cf:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027688e;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c1c)))); cf = (u8)(c_ & 1); }
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)0x0u);
  M32((u64)ext::DAT_180b663cc) = (u32)((u32)0x3fc90fdbu);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x1eu);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm1);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm2);
  if (!cf) goto L_180276884;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180680908));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180276884;
  xmm0 = _mm_load_ss(MF((rbx + 0x10a4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a158)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180276878;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027686c;
  M32((rbx + 0xe34)) = (u32)((u32)0xd01u);
  goto L_18027688e;
L_18027686c:;
  M32((rbx + 0xe34)) = (u32)((u32)0xc01u);
  goto L_18027688e;
L_180276878:;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  goto L_18027688e;
L_180276884:;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_18027688e:;
  xmm0 = _mm_load_ss(MF((rbx + 0xef4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180276740)

// FUNCTION: MAIN 0x1802768c0
extern "C" __declspec(safebuffers) void FUN_1802768c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  xmm6 = xmm0;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180276c8f;
  rcx = ((u64)&__ImageBase);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = (u32)(M32((rcx + rax * 4 + 0x276ca4 + ((u64)ext::DAT_180276ca4 - (u64)&__ImageBase - 0x276ca4))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x276904: goto L_180276904; case 0x27694e: goto L_18027694e; case 0x2769ce: goto L_1802769ce; case 0x276a18: goto L_180276a18; case 0x276ab9: goto L_180276ab9; case 0x276b06: goto L_180276b06; case 0x276b83: goto L_180276b83; case 0x276ba4: goto L_180276ba4; case 0x276bee: goto L_180276bee; case 0x276c8f: goto L_180276c8f; default: LIFT_TRAP(); return; }
L_180276904:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1d8));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((r9 + 0x9));
  r9 = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18027694e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180276c8f;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c1c)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180276c85;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180680908));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180276c85;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180680900));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802769a8;
  rcx = rbx;
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802769a8:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806808e0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180276c8f;
  rcx = rbx;
  M8((rbx + 0xe36)) = (u8)((u8)0x7u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802769ce:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c8));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((r9 + 0x7));
  r9 = (u32)((rdx + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180276a18:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180276a88;
  rax = (u32)(M8((rbx + 0xe37)));
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180276a38;
  M8((rbx + 0xe36)) = (u8)((u8)0x9u);
  goto L_180276a40;
L_180276a38:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rbx + 0xe37)) = (u8)((u8)rax);
L_180276a40:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c1c)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180276a7e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180680908));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180276a7e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180680900));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180276a6c;
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
  goto L_180276a88;
L_180276a6c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806808e0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180276a88;
  M8((rbx + 0xe36)) = (u8)((u8)0x7u);
  goto L_180276a88;
L_180276a7e:;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_180276a88:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675acc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x10a4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180276c8f;
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180276ab9:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1b8));
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x5u);
L_180276ad5:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0xcu);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180276b06:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180276b54;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)0x0u);
  M32((u64)ext::DAT_180b663cc) = (u32)((u32)0x3fc90fdbu);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x1eu);
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_180276b54:;
  xmm0 = _mm_load_ss(MF((rbx + 0xef4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180276b83:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1b0));
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x4u);
  goto L_180276ad5;
L_180276ba4:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e0));
  rcx = rbx;
  r8 = r8 + rdx;
  rdx = (u32)((r9 + 0xa));
  r9 = (u32)((rdx - 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180276bee:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180276c8f;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c1c)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180276c85;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180680908));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180276c85;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180680904));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180276c3d;
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x1000201u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180276c3d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806808e4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180276c62;
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180276c62:;
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M8((rbx + 0x19b0)) = (u8)((u8)0x4u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180276c85:;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_180276c8f:;
  rcx = rbx;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802768c0)

// FUNCTION: MAIN 0x180276cd0
extern "C" __declspec(safebuffers) void FUN_180276cd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0x10c2)));
  xmm1 = xmm0;
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180276d09;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6 (enemy): countdown in 30 Hz frames
  M16((rbx + 0x10c2)) = (u16)((u16)rax);
  rax = (u32)(s32)(s16)rax;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_180276dd5;
L_180276d09:;
  rax = (u32)((u32)0x78u);
  M16((rbx + 0x10c2)) = (u16)((u16)rax);
  rax = (u32)(M8((rbx + 0x1390)));
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180276d30;
  M32((rbx + 0xe34)) = (u32)((u32)0x801u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180276d30:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180276d44;
L_180276d34:;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180276d44:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679ca0)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180276db2;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c6c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180276db2;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675acc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x10a4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180276d91;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806808f8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180276da2;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806808dc)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180276da2;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180276d91:;
  rcx = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180276da2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180276dcb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180276d34;
L_180276da2:;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180276db2:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180276dcb;
  M32((rbx + 0xe34)) = (u32)((u32)0xd01u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180276dcb:;
  M32((rbx + 0xe34)) = (u32)((u32)0xc01u);
L_180276dd5:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180276cd0)

// FUNCTION: MAIN 0x1802771b0
extern "C" __declspec(safebuffers) void FUN_1802771b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  rdi = rcx;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802771eb;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180277232;
  goto L_180277495;
L_1802771eb:;
  rdx = M64((rcx + 0xe80));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1d0));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x8u);
  r9 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3c)) = (u16)((u16)rsi);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
L_180277232:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  M64((rsp + 0xa8)) = (u64)(rbp);
  rbp = (u32)((u32)0x1u);
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180277346;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180277346;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e18)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180277346;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  M64((rsp + 0xa0)) = (u64)(rbx);
  rbx = (u32)((u32)0x3u);
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)rsi);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x1eu);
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
  rdx = (u32)((rbp + 0x6));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rdi;
  rcx = (u32)((rdx + 0x7c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xa0));
  M16((rdi + 0xe3c)) = (u16)((u16)rbp);
L_180277346:;
  rcx = rdi;
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802773a9;
  rcx = M64((rdi + 0x13f0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180277390;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x36au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180277390;
  rax = M64((rdi + 0x13f0));
  M64((rax + 0x1070)) = (u64)(rsi);
  rax = M64((rdi + 0x13f0));
  M32((rax + 0xe34)) = (u32)((u32)0x3u);
L_180277390:;
  M64((rdi + 0x13f0)) = (u64)(rsi);
  M32((rdi + 0xe34)) = (u32)((u32)rbp);
  M8((rdi + 0x19b0)) = (u8)((u8)0x4u);
  goto L_18027748d;
L_1802773a9:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18027748d;
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180277486;
  rcx = M64((rdi + 0x13a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802773dc;
  { u64 v_ = LIFT_CALL(ext::FUN_180279180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802773dc:;
  rax = M64((rdi + 0x13f0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802773ef;
  M64((rax + 0x1070)) = (u64)(rsi);
L_1802773ef:;
  rdx = M64((rdi + 0xa8));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rax = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rbp);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  rcx = (u32)((rax - 0x7e));
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x13f0)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180277460;
  M64((rax + 0x1070)) = (u64)(rdi);
L_180277460:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180277460;
  rax = (u32)((u32)0x4bu);
  M16((rdi + 0x13a0)) = (u16)((u16)rax);
L_180277486:;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_18027748d:;
  rbp = M64((rsp + 0xa8));
L_180277495:;
  xmm0 = _mm_load_ss(MF((rdi + 0xef4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  rsi = M64((rsp + 0xb0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802771b0)

// FUNCTION: MAIN 0x1802774e0
extern "C" __declspec(safebuffers) void FUN_1802774e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180277516;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180277598;
  rcx = rdi;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180277516:;
  rdx = M64((rdi + 0xe80));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x210));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((rbx + 0x10));
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180277563;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((u32)rdx);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  goto L_18027757d;
L_180277563:;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x6u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
L_18027757d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1390)) = (u8)(M8((rdi + 0x1390)) + 1);
  M16((rdi + 0xe3c)) = (u16)((u16)rbx);
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
L_180277598:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802775ed;
  rdx = (u32)((u32)0x2u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  r8 = (u32)((u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c8c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x10a4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802775d7;
  M32((rdi + 0xe34)) = (u32)((u32)0x1000101u);
  goto L_1802776a9;
L_1802775d7:;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  M8((rdi + 0x19b0)) = (u8)((u8)0x4u);
  goto L_1802776a9;
L_1802775ed:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679cac)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180277685;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180277685;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  rdx = (u32)((r9 + 0x14));
  rcx = (u32)((rdx + 0x6f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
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
  rbx = (u32)((u32)0x1eu);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_180277685:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799d0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802776a9;
  rdx = (u32)((u32)0x2u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  r8 = (u32)((u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802776a9:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027770e;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027770e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d5c));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)0x0u);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x78u);
  M8((rdi + 0xe37)) = (u8)((u8)0x1u);
L_18027770e:;
  rcx = rdi;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802774e0)

// FUNCTION: MAIN 0x1802779a0
extern "C" __declspec(safebuffers) void FUN_1802779a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180277ed7;
  M64((r11 + 0x8)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((r11 + 0x10)) = (u64)(rsi);
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x277ee0 + ((u64)ext::DAT_180277ee0 - (u64)&__ImageBase - 0x277ee0))));
  rdx = rdx + rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2779e0: goto L_1802779e0; case 0x277a96: goto L_180277a96; case 0x277afd: goto L_180277afd; case 0x277bc2: goto L_180277bc2; case 0x277bdd: goto L_180277bdd; case 0x277cb5: goto L_180277cb5; case 0x277db7: goto L_180277db7; case 0x277ea9: goto L_180277ea9; default: LIFT_TRAP(); return; }
L_1802779e0:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x220));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x12u);
  r9 = (u32)((rdx - 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rax = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x605u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M8((rdi + 0x1390)) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180277a90;
  M64((rax + 0x1080)) = (u64)(rdi);
L_180277a90:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180277a96:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180277aa8;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180277aa8:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679cc8)))); cf = (u8)(c_ & 1); }
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  if (cf) goto L_180277aea;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180277aea;
  rcx = (rdi + 0x12b8);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180277ebf;
L_180277aea:;
  rcx = (rdi + 0x12b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180277ebf;
L_180277afd:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x228));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((r9 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x13f0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180277b52;
  M64((rax + 0x1070)) = (u64)(rsi);
L_180277b52:;
  rdx = M64((rdi + 0xa8));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rax = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  rcx = (u32)((rax - 0x7e));
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x13f0)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180277bbc;
  M64((rax + 0x1070)) = (u64)(rdi);
L_180277bbc:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180277bc2:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180277ebf;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_180277ebf;
L_180277bdd:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (u32)((r9 + 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x12b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0xe3c)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x80);
  rbx = (rdi + 0xe10);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_load_ss(MF((rbx)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675c30)));
  rdx = rbx;
  rcx = rbx;
  _mm_store_ss(MF((rdi + 0xe28)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe28)));
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xe18))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx))));
  _mm_store_ss(MF((rdi + 0xe18)), xmm1);
  _mm_store_ss(MF((rbx)), xmm0);
L_180277cb5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180277ccd;
  M16((rdi + 0xe3c)) = (u16)((u16)rbx);
L_180277ccd:;
  M8((rdi + 0x1137)) = (u8)((u8)rbx);
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180277d24;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806808d8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180273ab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180277d24:;
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180277ebf;
  rcx = M64((rdi + 0x13f0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180277d81;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x36au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180277d81;
  rax = M64((rdi + 0x13f0));
  M64((rax + 0x1070)) = (u64)(rsi);
  rax = M64((rdi + 0x13f0));
  M32((rax + 0xe34)) = (u32)((u32)0x3u);
L_180277d81:;
  rcx = M64((rdi + 0xa8));
  rax = (u32)(M32((rdi + 0xe50)));
  M64((rdi + 0x13f0)) = (u64)(rsi);
  M32((rcx + 0x4)) = (u32)((u32)rax);
  M16((rdi + 0xe3e)) = (u16)((u16)rbx);
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180277ebf;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_180277ebf;
L_180277db7:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x240));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((r9 + 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  r8 = rdi;
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  rdx = (u32)((r9 + 0x7));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((rdx + 0x7c));
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)rsi);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x3cu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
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
  rbx = (u32)((u32)0x8u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180277ea9:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180277ebf;
  M32((rdi + 0xe34)) = (u32)((u32)0x1000101u);
L_180277ebf:;
  rsi = M64((rsp + 0xb8));
  rbx = M64((rsp + 0xb0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
L_180277ed7:;
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802779a0)

// FUNCTION: MAIN 0x180277f00
extern "C" __declspec(safebuffers) void FUN_180277f00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180277f2a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027801b;
  rcx = rdi;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180277f2a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rcx = rdi;
  M8((rdi + 0x1397)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180277f84;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067b6a4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180277f64;
  M8((rdi + 0x1397)) = (u8)((u8)0x7u);
  goto L_180277fc4;
L_180277f64:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067c084)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180277f76;
  M8((rdi + 0x1397)) = (u8)((u8)0x6u);
  goto L_180277fc4;
L_180277f76:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067fd38)))); cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)(!cf));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x4u);
  goto L_180277fbe;
L_180277f84:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c0a8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180277f9a;
  M8((rdi + 0x1397)) = (u8)((u8)0x3u);
  goto L_180277fc4;
L_180277f9a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ef28));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180277fb0;
  M8((rdi + 0x1397)) = (u8)((u8)0x2u);
  goto L_180277fc4;
L_180277fb0:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067fd50));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)(!cf));
L_180277fbe:;
  M8((rdi + 0x1397)) = (u8)((u8)rax);
L_180277fc4:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm2);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x2a8));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((r9 + 0x26));
  r9 = (u32)((rdx - 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1390)) = (u8)(M8((rdi + 0x1390)) + 1);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
L_18027801b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027806d;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c8c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x10a4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18027804f;
  rcx = rdi;
  M32((rdi + 0xe34)) = (u32)((u32)0x1000101u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18027804f:;
  rcx = rdi;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  M8((rdi + 0x19b0)) = (u8)((u8)0x4u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18027806d:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f8b0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802780e2;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802780e2;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  M64((rsp + 0x50)) = (u64)(rbx);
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
  rbx = M64((rsp + 0x50));
  M8((rdi + 0xe37)) = (u8)((u8)0x1u);
L_1802780e2:;
  rcx = rdi;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180277f00)

// FUNCTION: MAIN 0x180278250
extern "C" __declspec(safebuffers) void FUN_180278250_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802783a9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18027843c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18027829b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027830b;
  goto L_180278541;
L_18027829b:;
  rdx = M64((rdi + 0xe80));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x250));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x1au);
  r9 = (u32)((rdx - 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804817a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rcx = (u64)ext::DAT_180b661e0;
  xmm3 = xmm6;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180481050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18027830b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180278541;
  { u8 a_ = M8((rdi + 0x1392)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  M8((rdi + 0x19b0)) = (u8)((u8)0x4u);
  if (zf) goto L_180278541;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dacb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180278385;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675acc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x10a4))))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_18027839a;
  M32((rdi + 0xe34)) = (u32)((u32)0x601u);
  goto L_180278541;
L_180278385:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x10a4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180278541;
L_18027839a:;
  M32((rdi + 0xe34)) = (u32)((u32)0x901u);
  goto L_180278541;
L_1802783a9:;
  rdx = M64((rdi + 0xe80));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x248));
  rcx = rdi;
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x19u);
  r9 = (u32)((rdx - 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x5));
  rcx = (u32)((rdx + 0x7e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1390)) = (u8)(M8((rdi + 0x1390)) + 1);
  rcx = (u64)ext::DAT_180b661e0;
  M8((rdi + 0x1392)) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804817a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = xmm6;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180481050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18027843c:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  rax = (u32)((u32)rax + (u32)0xffffffb6u);
  { u32 a_ = (u32)rax, b_ = (u32)0x15u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18027852f;
  M64((rsp + 0xb0)) = (u64)(rbx);
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0xb8)) = (u64)(rbp);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rdx + rax + 0x278570 + ((u64)ext::DAT_180278570 - (u64)&__ImageBase - 0x278570))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x278564 + ((u64)ext::DAT_180278564 - (u64)&__ImageBase - 0x278564))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x27847d: goto L_18027847d; case 0x2784a1: goto L_1802784a1; case 0x27851f: goto L_18027851f; default: LIFT_TRAP(); return; }
L_18027847d:;
  { u8 a_ = M8((rdi + 0x1392)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027851f;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  rbp = (u32)((u32)0x3e8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  goto L_1802784c2;
L_1802784a1:;
  { u8 a_ = M8((rdi + 0x1392)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027851f;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  rbp = (u32)((u32)0x3e8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x1u);
L_1802784c2:;
  rdx = M64((rax + 0xa8));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rcx = (u32)((u32)0x606u);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  M16((rsp + 0x60)) = (u16)((u16)rbp);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027851f;
  M64((rax + 0x1070)) = (u64)(rdi);
L_18027851f:;
  rbx = M64((rsp + 0xb0));
  rbp = M64((rsp + 0xb8));
L_18027852f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180278541;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_180278541:;
  rcx = rdi;
  r11 = (rsp + 0xa0);
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180278250)

// FUNCTION: MAIN 0x180278590
extern "C" __declspec(safebuffers) void FUN_180278590_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802788d6;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rbp);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2788e4 + ((u64)ext::DAT_1802788e4 - (u64)&__ImageBase - 0x2788e4))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2785c1: goto L_1802785c1; case 0x27860b: goto L_18027860b; case 0x278633: goto L_180278633; case 0x27871a: goto L_18027871a; case 0x27882d: goto L_18027882d; case 0x27888e: goto L_18027888e; default: LIFT_TRAP(); return; }
L_1802785c1:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x8));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e8));
  rcx = rsi;
  r8 = r8 + rdx;
  rdx = (u32)((rbp + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_18027860b:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802788d1;
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rcx = rsi;
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180278633:;
  rdx = M64((rsi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbp + 0x2));
  M64((rsp + 0x60)) = (u64)(rbx);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  M64((rsp + 0x70)) = (u64)(rdi);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1f0));
  rcx = rsi;
  r8 = r8 + rdx;
  rdx = (u32)((rbp + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rdi = (u32)((u32)0x1eu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rbx = (u32)((u32)rdi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678894));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)rbp);
  M32((u64)ext::DAT_180b663cc) = (u32)((u32)0x3fc90fdbu);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x78u);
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
  rdx = (u32)((u32)0x2000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
  rax = (u32)((u32)0x12cu);
  rdi = M64((rsp + 0x70));
  rbx = M64((rsp + 0x60));
  M32((rsi + 0xe3c)) = (u32)((u32)rax);
L_18027871a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  rcx = rsi;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c1c)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180278788;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180680908));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180278788;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067ec6c));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e24));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x10a4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180278798;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806808fc)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_18027877f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180278798;
L_18027877f:;
  M8((rsi + 0xe36)) = (u8)((u8)0x4u);
  goto L_180278798;
L_180278788:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180278798:;
  rax = (u32)(M16((rsi + 0xe3c)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802787b2;
  M8((rsi + 0xe36)) = (u8)((u8)0x4u);
  goto L_1802787bc;
L_1802787b2:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
L_1802787bc:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rsi + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180278811;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x10));
  rcx = (u32)((rdx + 0x73));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x68));
  rax = (u32)((u32)0x1u);
  rcx = rsi;
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180278811:;
  rbp = M64((rsp + 0x68));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  rcx = rsi;
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18027882d:;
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
  r8 = M64((rcx + rdx + 0x1f8));
  rcx = rsi;
  r8 = r8 + rdx;
  rdx = (u32)((rbp + 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1802789f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm0);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x1eu);
  M8((rsi + 0xe36)) = (u8)(M8((rsi + 0xe36)) + 1);
L_18027888e:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802788d1;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675acc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x10a4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802788c7;
  rbp = M64((rsp + 0x68));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x901u);
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802788c7:;
  M32((rsi + 0xe34)) = (u32)((u32)0x601u);
L_1802788d1:;
  rbp = M64((rsp + 0x68));
L_1802788d6:;
  rcx = rsi;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180278590)

// FUNCTION: MAIN 0x180278d60
extern "C" __declspec(safebuffers) void FUN_180278d60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rbx = M64((rcx + 0x1090));
  rdi = (u32)((u32)r8);
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180278e22;
  r8 = (s64)(s16)(u16)rdx;
  rax = (u32)(M32((rcx + r8 * 4 + 0x1960)));
  rax = (u32)((u32)rax - (u32)rdi);
  M32((rcx + r8 * 4 + 0x1960)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180278e10;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  rdi = (u32)((u32)rdi + (u32)rax);
  rax = (u32)((s32)(s16)(u16)rdx);
  rdx = (u32)((u32)0xbu);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  M32((rcx + r8 * 4 + 0x1960)) = (u32)((u32)0x0u);
  r8 = rcx;
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  r9 = (u32)((rax + 0x8));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  r9 = (u32)((rax + r9 * 2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)((rdx + 0x78));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180278e06;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180278e06;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180278e10;
L_180278e06:;
  M32((rbx + 0xe34)) = (u32)((u32)0x502u);
L_180278e10:;
  rax = M64((rbx));
  rcx = rbx;
  M32((rbx + 0xe44)) = (u32)(M32((rbx + 0xe44)) - (u32)rdi);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180278e22:;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180278d60)

// FUNCTION: MAIN 0x180279210
extern "C" __declspec(safebuffers) void FUN_180279210_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x88ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  rdi = M64((rcx + 0x1090));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180279574;
  M64((r11 + 0x10)) = (u64)(rbp);
  M64((r11 + 0x18)) = (u64)(rsi);
  M64((r11 - 0x18)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027932b;
  M64((rsp + 0xb8)) = (u64)(r14);
  rsi = (rbx + 0x15a0);
  r14 = rbx;
  rbp = (u32)((u32)r15);
  r14 = r14 - rsi;
L_180279280:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180496230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M8((rdi + 0x1395)));
  if (zf) goto L_180279300;
  rdx = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rbp) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  rcx = rdi;
  M8((rdi + 0x1395)) = (u8)((u8)rax);
  r9 = (u32)((rdx + 0x1));
  r8 = (u32)((rdx + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180279db0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802792ca;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180496260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802792ca:;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = rdi;
  rdx = (u32)((r9 + 0x3));
  r8 = (u32)((r9 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180279db0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180279309;
  rcx = (r14 + 0x15a0);
  rdx = (u32)((u32)0x1u);
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180496260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180279309;
L_180279300:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rbp) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  M8((rdi + 0x1395)) = (u8)((u8)rax);
L_180279309:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180495e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp + 1);
  rsi = rsi + (u64)0xc0ull;
  { u32 a_ = (u32)rbp, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180279280;
  r14 = M64((rsp + 0xb8));
L_18027932b:;
  M32((rbx + 0x1088)) = (u32)((u32)r15);
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802793d2;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfffdu);
  M16((rbx + 0x11aa)) = (u16)(M16((rbx + 0x11aa)) & (u16)rax);
  M16((rbx + 0x11c2)) = (u16)(M16((rbx + 0x11c2)) & (u16)rax);
  M16((rbx + 0x11da)) = (u16)(M16((rbx + 0x11da)) & (u16)rax);
  M16((rbx + 0x11f2)) = (u16)(M16((rbx + 0x11f2)) & (u16)rax);
  M16((rbx + 0x120a)) = (u16)(M16((rbx + 0x120a)) & (u16)rax);
  M16((rbx + 0x1222)) = (u16)(M16((rbx + 0x1222)) & (u16)rax);
  M16((rbx + 0x123a)) = (u16)(M16((rbx + 0x123a)) & (u16)rax);
  M16((rbx + 0x1252)) = (u16)(M16((rbx + 0x1252)) & (u16)rax);
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802793c6;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802793b8;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802793aa;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802793d2;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802793d2;
L_1802793aa:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802793d2;
L_1802793b8:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802793d2;
L_1802793c6:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802793d2:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802793ff;
  rdx = M64((rdi + 0xa8));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xb0);
  rcx = (rbx + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802793ff:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)((u8)r15);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180279554;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180279554;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180279554;
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180279554;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180279554;
  rsi = (u32)((u32)0x2u);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rbp = (u32)((rsi + 0x1c));
L_180279470:;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180680b00));
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r15);
  rdx = (rsp + 0x50);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0x2u);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm2 = xmm6;
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
  rsi = (u32)((u32)rsi + (u32)0x2u);
  { u32 a_ = (u32)rsi, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180279470;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180279554;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xe80));
  rcx = rdi;
  rdx = (u32)(M32((r9)));
  r8 = (u32)(M32((r9 + rdx * 4)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  r8 = M64((r8 + r9 + 0x1d8));
  r8 = r8 + r9;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rax + 0x1448)) = (u64)(r8);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddb80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x10c1)));
  M8((rdi + 0x10c1)) = (u8)((u8)rax);
L_180279554:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x80));
  rsi = M64((rsp + 0xb0));
  rbp = M64((rsp + 0xa8));
L_180279574:;
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x88ull;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180279210)

// FUNCTION: MAIN 0x180279590
extern "C" __declspec(safebuffers) void FUN_180279590_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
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
  rsp = rsp - (u64)0x60ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x4e20u);
  rdi = (rsi + 0x15a0);
  r13 = (u32)((u32)r13 ^ (u32)r13);
  M16((rsi + 0xd72)) = (u16)((u16)rax);
  rbx = (u32)((u32)r13);
L_1802795d0:;
  M32((rsp + 0x50)) = (u32)((u32)r13);
  rdx = (u32)((rbx + 0x26));
  M64((rsp + 0x48)) = (u64)(r13);
  r9 = (u32)((u32)0x19u);
  M32((rsp + 0x40)) = (u32)((u32)0x2u);
  r8 = rsi;
  M32((rsp + 0x38)) = (u32)((u32)0x1u);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)r13);
  M16((rsp + 0x28)) = (u16)((u16)r13);
  M16((rsp + 0x20)) = (u16)((u16)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_180496360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  rdi = rdi + (u64)0xc0ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802795d0;
  r14 = (u32)((u32)r13);
  r15 = (rsi + 0x1960);
  rbp = (rsi + 0x1260);
  r12 = (rsi + 0x11a0);
L_180279640:;
  rax = (u32)((u16)r14);
  rdi = (u32)((r14 + 0x10));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rax);
  rcx = rsi;
  rdi = (rdi & ~0xffffull) | (u16)((u16)rdi + (u16)rax);
  rbx = (u32)((s32)(s16)(u16)rdi);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)r13);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xdu);
  M16((rsp + 0x40)) = (u16)((u16)r13);
  r8 = (u32)((u8)rdi);
  M16((rsp + 0x38)) = (u16)((u16)r13);
  rdx = rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x400u);
  rcx = r12;
  rax = (u32)((u32)0x9u);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  M8((rsp + 0x20)) = (u8)((u8)0xeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)r13);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  M16((rsp + 0x20)) = (u16)((u16)r13);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x40)) = (u64)(M64((rbp + 0x40)) | (u64)0x101bff7ull);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x1020)));
  r15 = (r15 + 0x4);
  rdx = (u32)((s32)rax >> 31);
  r14 = (u32)((u32)r14 + 1);
  rdx = (u32)((u32)rdx & (u32)0x7u);
  r12 = r12 + (u64)0x18ull;
  rax = (u32)((u32)rax + (u32)rdx);
  rbp = rbp + (u64)0x68ull;
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((r15 - 0x4)) = (u32)((u32)rax);
  { u32 a_ = (u32)r14, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180279640;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x22cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180279801;
  rax = (u32)(M32((rsi + 0xe38)));
  rax = (u32)((u32)rax & (u32)0xf000000u);
  M32((rsi + 0x10e8)) = (u32)((u32)0x3f800000u);
  M64((rsi + 0x10ec)) = (u64)((u64)0x3f800000ull);
  M32((rsi + 0x10f4)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x10f8)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x10fc)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x1100)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x1104)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x1108)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x110c)) = (u32)((u32)0x3f800000u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802797ca;
  M32((rsi + 0x10d4)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x10d8)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x10dc)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x10e0)) = (u32)((u32)0x40a00000u);
  M32((rsi + 0x10e4)) = (u32)((u32)0x40200000u);
  goto L_18027988e;
L_1802797ca:;
  M32((rsi + 0x10d4)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0x10d8)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0x10dc)) = (u32)((u32)0x3e4ccccdu);
  M32((rsi + 0x10e0)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x10e4)) = (u32)((u32)0x3f000000u);
  goto L_18027988e;
L_180279801:;
  M32((rsi + 0x10d4)) = (u32)((u32)0x3ecccccdu);
  M32((rsi + 0x10d8)) = (u32)((u32)0x3ecccccdu);
  M32((rsi + 0x10dc)) = (u32)((u32)0x3ecccccdu);
  M32((rsi + 0x10e0)) = (u32)((u32)0x40000000u);
  M32((rsi + 0x10e4)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x10e8)) = (u32)((u32)0x3f800000u);
  M64((rsi + 0x10ec)) = (u64)((u64)0x3f800000ull);
  M32((rsi + 0x10f4)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x10f8)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x10fc)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x1100)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x1104)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x1108)) = (u32)((u32)0x3f800000u);
  M32((rsi + 0x110c)) = (u32)((u32)0x3f800000u);
L_18027988e:;
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)0x10340u);
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x30));
  rbp = M64((r11 + 0x38));
  M16((rsi + 0xd7b)) = (u16)((u16)0x96u);
  M8((rsi + 0xd7d)) = (u8)((u8)r13);
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
  rsi = M64((r11 + 0x40));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180279590)

// FUNCTION: MAIN 0x1802798d0
extern "C" __declspec(safebuffers) void FUN_1802798d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x70ull;
  r15 = M64((rcx + 0x1090));
  rbp = (u32)((u32)0x2u);
  rdi = (u32)((u32)0x1u);
  r8 = (u32)((u32)rbp);
  rdx = (u32)((u32)rdi);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe37)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027999a;
  { u32 a_ = (u32)rcx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180279a41;
  { u32 a_ = (u32)rcx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18027995e;
  { u32 a_ = (u32)rcx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180279ab0;
  r8 = (u32)(M16((r15 + 0x138a)));
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (u32)(M16((r15 + 0x1388)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rbx;
  M16((rsp + 0x28)) = (u16)((u16)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180279e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)rdi);
  goto L_180279ab0;
L_18027995e:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1984)));
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (u32)(M16((r15 + 0x1388)));
  rcx = rbx;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((rax + 0xc));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180279e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)rdi);
  goto L_180279ab0;
L_18027999a:;
  M64((rsp + 0x90)) = (u64)(r14);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax ^ (u32)rax);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rdx = (u32)((u32)0x8cu);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rdi);
  r14 = (u32)((u32)0x10u);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
L_1802799e0:;
  { u8 a_ = M8((rbx + 0x1988)), b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180279a1c;
  M32((rsp + 0x40)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0xbu);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  r9 = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rcx = (u32)((rdx + 0x78));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180279a1c:;
  r14 = (u32)((u32)r14 + (u32)0x3u);
  { u32 a_ = (u32)rsi; u8 c_ = 1; u32 r_ = _rotl(a_, c_); rsi = (u32)(r_); }
  { u32 a_ = (u32)r14, b_ = (u32)0x28u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802799e0;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r14 = M64((rsp + 0x90));
  M8((rbx + 0xe37)) = (u8)((u8)rbp);
L_180279a41:;
  { u16 a_ = M16((r15 + 0x1388)), b_ = (u16)0x2cu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180279a53;
  M8((rbx + 0xe37)) = (u8)((u8)0x3u);
L_180279a53:;
  { u32 a_ = M32((r15 + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180279a63;
  M32((rbx + 0xe34)) = (u32)((u32)rdi);
L_180279a63:;
  rsi = (u32)((u32)0x8u);
L_180279a70:;
  { u8 a_ = M8((rbx + 0x1988)), b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180279aa6;
  rdx = (u32)((u32)rbp);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbp);
  M32((rax + 0x50)) = (u32)((u32)0x40000000u);
  rcx = rbx;
  r8 = (rax + 0x50);
  M32((rax + 0x54)) = (u32)((u32)0x3f000000u);
  M32((rax + 0x58)) = (u32)((u32)0x3f000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180279aa6:;
  rbp = (u32)((u32)rbp + 1);
  { u32 a_ = (u32)rdi; u8 c_ = 1; u32 r_ = _rotl(a_, c_); rdi = (u32)(r_); }
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180279a70;
L_180279ab0:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x28));
  rbp = M64((r11 + 0x30));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802798d0)

// FUNCTION: MAIN 0x180279ae0
extern "C" __declspec(safebuffers) void FUN_180279ae0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r13;
  rsp = rsp - (u64)0xa8ull;
  r13 = M64((rcx + 0x1090));
  rbx = rcx;
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180279d7a;
  M64((rax + 0x8)) = (u64)(rbp);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  M64((rax - 0x18)) = (u64)(r12);
  M64((rax - 0x20)) = (u64)(r14);
  r14 = (u32)((u32)0xfff7u);
  M64((rax - 0x28)) = (u64)(r15);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180680af8));
L_180279b54:;
  rdx = (u32)((rbp + 0x2));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  xmm0 = _mm_load_ss(MF((rax + 0x54)));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  M32((rax + 0x50)) = (u32)((u32)0x3f800000u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x54)), xmm0);
  if (cf) goto L_180279b84;
  M32((rax + 0x54)) = (u32)((u32)0x3f800000u);
L_180279b84:;
  xmm0 = _mm_load_ss(MF((rax + 0x58)));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x58)), xmm0);
  if (cf) goto L_180279b9f;
  M32((rax + 0x58)) = (u32)((u32)0x3f800000u);
L_180279b9f:;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = r13;
  rdx = (u32)((r9 + 0x3));
  r8 = (u32)((r9 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180279db0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180279bfc;
  rsi = (s64)(s32)(u32)rbp;
  { u32 a_ = M32((rbx + rsi * 4 + 0x1960)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180279bfc;
  rax = (rsi + rsi * 2);
  rdx = (u32)((u32)0x1u);
  M16((rbx + rax * 8 + 0x11aa)) = (u16)(M16((rbx + rax * 8 + 0x11aa)) & (u16)r14);
  rcx = (rbx + 0x1260);
  rax = rsi * (u64)0x68ull;
  rcx = rcx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x1));
  goto L_180279c26;
L_180279bfc:;
  rsi = (s64)(s32)(u32)rbp;
  rcx = (rbx + 0x1260);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = (rsi + rsi * 2);
  M16((rbx + rax * 8 + 0x11aa)) = (u16)(M16((rbx + rax * 8 + 0x11aa)) | (u16)0x8u);
  rax = rsi * (u64)0x68ull;
  rcx = rcx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_180279c26:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + rsi * 4 + 0x1960)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  if ((zf | (sf != of))) goto L_180279c80;
  xmm3 = xmm6;
  rcx = (rsp + 0x30);
  xmm2 = xmm6;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rbp);
  rcx = (u32)((rbp + 0x10));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rax);
  rdx = (u32)((s32)(s16)(u16)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rax + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180279d17;
L_180279c80:;
  xmm3 = xmm9;
  rcx = (rsp + 0x40);
  xmm2 = xmm9;
  xmm1 = xmm9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rbp);
  rcx = (u32)((rbp + 0x10));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rax);
  rdx = (u32)((s32)(s16)(u16)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rsi = rax;
  rcx = (rax + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xc0))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180279cd6;
  M32((rsi + 0xc0)) = (u32)((u32)0x3c23d70au);
L_180279cd6:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xc4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180279ce9;
  M32((rsi + 0xc4)) = (u32)((u32)0x3c23d70au);
L_180279ce9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xc8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180279cfc;
  M32((rsi + 0xc8)) = (u32)((u32)0x3c23d70au);
L_180279cfc:;
  M32((rdi + 0x50)) = (u32)((u32)0x3f800000u);
  r14 = (u32)((u32)0xfff7u);
  M32((rdi + 0x54)) = (u32)((u32)0x3f000000u);
  M32((rdi + 0x58)) = (u32)((u32)0x3f000000u);
L_180279d17:;
  r8 = (rdi + 0x50);
  rcx = rbx;
  rdx = (u32)((rbp + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180239da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp + 1);
  { u32 a_ = (u32)rbp, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180279b54;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  r15 = M64((rsp + 0x90));
  r14 = M64((rsp + 0x98));
  r12 = M64((rsp + 0xa0));
  rdi = M64((rsp + 0xd0));
  rsi = M64((rsp + 0xc8));
  rbp = M64((rsp + 0xc0));
L_180279d7a:;
  rcx = rbx;
  rsp = rsp + (u64)0xa8ull;
  r13 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180279ae0)

// FUNCTION: MAIN 0x18027a300
extern "C" __declspec(safebuffers) void FUN_18027a300_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180680bb8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027a330;
  rdx = (u32)((u32)0x11a0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027a330:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18027a300)

// FUNCTION: MAIN 0x18027a3f0
extern "C" __declspec(safebuffers) void FUN_18027a3f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x60ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027aac7;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027aac7;
  M64((rsp + 0x70)) = (u64)(rbx);
  rdx = (rsi + 0x11c0);
  rbx = (rsi + 0x11a0);
  M64((rsp + 0x88)) = (u64)(r14);
  rcx = rbx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802d9d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r14 = (u32)((u32)0xff7fu);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027a80f;
  { u8 a_ = M8((rsi + 0x24ec)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027a5e6;
  rcx = rbx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802d9ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027a4c0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r9 = M64((rax + 0xa8));
  rdx = (u32)((r8 + 0x1d));
  rcx = (u32)((rdx - 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x24e8)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  M8((rsi + 0x24d3)) = (u8)((u8)0x14u);
  _mm_store_ss(MF((rsi + 0x24e8)), xmm0);
L_18027a4c0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802d9eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027a50a;
  xmm0 = _mm_load_ss(MF((rsi + 0x24e8)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x21));
  rcx = (u32)((rdx + 0x64));
  _mm_store_ss(MF((rsi + 0x24e8)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x24d3)) = (u8)((u8)0x14u);
L_18027a50a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802d9ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027a554;
  xmm0 = _mm_load_ss(MF((rsi + 0x24e8)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x20));
  rcx = (u32)((rdx + 0x65));
  _mm_store_ss(MF((rsi + 0x24e8)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x24d3)) = (u8)((u8)0x14u);
L_18027a554:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802d9ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027a5b8;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rsi + 0x24e8)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsi + 0x24e8)), xmm0);
  if (!zf) goto L_18027a58b;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x14u);
  if (zf) goto L_18027a590;
L_18027a58b:;
  rdx = (u32)((u32)0x22u);
L_18027a590:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x85u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x24d3)) = (u8)((u8)0x14u);
L_18027a5b8:;
  xmm0 = _mm_load_ss(MF((rsi + 0x24e8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  if (cf) goto L_18027a803;
  rdx = rsi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802d9f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180283d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027a803;
L_18027a5e6:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027a63e;
  rcx = M64((u64)ext::DAT_1807a9040);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rcx + (u64)0xd18ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r9 = M64((rax + 0xa8));
  rdx = (u32)((r8 + 0x1e));
  rcx = (u32)((rdx - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027a80f;
L_18027a63e:;
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)r14);
  rcx = rbx;
  M32((rsi + 0xe68)) = (u32)((u32)0x0u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802d9f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802d9ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027a6bf;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r9 = M64((rax + 0xa8));
  rdx = (u32)((r8 + 0x1d));
  rcx = (u32)((rdx - 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027a6b5;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027a6b5;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180283d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027a6bf;
L_18027a6b5:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180283c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027a6bf:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802d9eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027a714;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027a6e7;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027a6e7;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180283d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027a6f1;
L_18027a6e7:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180283c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027a6f1:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x21));
  rcx = (u32)((rdx + 0x64));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027a714:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802d9ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027a769;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027a73c;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027a73c;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180283d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027a746;
L_18027a73c:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180283c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027a746:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x20));
  rcx = (u32)((rdx + 0x65));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027a769:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802d9ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027a803;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027a795;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027a795;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180283d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027a79f;
L_18027a795:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180283c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027a79f:;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027a7e0;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027a7e0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xbu);
  rdx = (u32)((r9 + 0x14));
  rcx = (u32)((rdx + 0x71));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180283c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027a803;
L_18027a7e0:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x22));
  rcx = (u32)((rdx + 0x63));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027a803:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027a80f:;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027a830;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027a830;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
  goto L_18027aab5;
L_18027a830:;
  rax = (u32)(M32((rsi + 0x1210)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18027a933;
  M64((rsp + 0x78)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)(M8((rsi + 0x11d3)));
  rcx = (u64)ext::DAT_1808909c0;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027a8bc;
  rax = M64((rsi + 0xa8));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = (u32)((r8 + 0x1e));
  rcx = (u32)((rdx - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027a92e;
L_18027a8bc:;
  M64((rsp + 0x80)) = (u64)(rdi);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027a8da;
L_18027a8c8:;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_18027a8f4;
L_18027a8da:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027a8c8;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027a910;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
L_18027a8f4:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax * (u32)rbp);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027a910:;
  M32((rsi + 0xe68)) = (u32)(M32((rsi + 0xe68)) | (u32)0x400u);
  rax = (u32)((u32)0x80u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) | (u16)rax);
  rdi = M64((rsp + 0x80));
L_18027a92e:;
  rbp = M64((rsp + 0x78));
L_18027a933:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_18027aab5;
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r14);
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  if (!zf) goto L_18027a963;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027a963:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x38u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027a979;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027a979:;
  rax = (u32)((u32)0x304u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027aa53;
  rax = (u32)(M32((rsi + 0xe68)));
  { u8 a_ = (u8)rax, b_ = (u8)0x36u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027aa53;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18027aa28;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xbu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18027a9c0;
  rdx = (u32)((u32)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)0x8u);
L_18027a9c0:;
  { u32 a_ = M32((rsi + 0xe68)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027a9f0;
  rdx = (u32)((u32)0xau);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_180283ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027aaa8;
L_18027a9f0:;
  rax = (u32)(M8((rsi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027aa08;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027aaa8;
L_18027aa08:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027aa19;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027aaa8;
L_18027aa19:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180283c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027aaa8;
L_18027aa28:;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027aa44;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027aa44;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180283c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027aa44:;
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027aaa8;
L_18027aa53:;
  rax = (u32)(M32((rsi + 0xe68)));
  { u8 a_ = (u8)rax, b_ = (u8)0x36u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027aa8a;
  rcx = rsi;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027aa77;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x32));
  goto L_18027aaad;
L_18027aa77:;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0xa));
  goto L_18027aaad;
L_18027aa8a:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18027aaa8;
  rcx = rsi;
  rdx = (u32)((u32)0xau);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18027aaa3;
  rdx = (u32)((u32)0x2u);
L_18027aaa3:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027aaa8:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_18027aaad:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180283da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027aab5:;
  r14 = M64((rsp + 0x88));
  rbx = M64((rsp + 0x70));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
L_18027aac7:;
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18027a3f0)

// FUNCTION: MAIN 0x18027acc0
extern "C" __declspec(safebuffers) void FUN_18027acc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027acdf;
  rdx = M64((rcx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d6f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18027acdf:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_18027acc0)

// FUNCTION: MAIN 0x18027ad50
extern "C" __declspec(safebuffers) void FUN_18027ad50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rbp = (rsp - 0x38);
  rsp = rsp - (u64)0x138ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  _mm_storeu_ps(MF((rsp + 0x110)), xmm6);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027ae7b;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027ada8;
  { u8 a_ = M8((rcx + 0x24ec)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027ada8;
  rax = (u32)(M32((rcx + 0x24e4)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18027ada8;
  rax = (u32)((u32)rax - F6LN30());   // F6 (R4 Q4): em2d 30 Hz countdown +0x24e4
  M32((rcx + 0x24e4)) = (u32)((u32)rax);
  goto L_18027ae85;
L_18027ada8:;
  { u8 a_ = M8((rcx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027c130;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020f830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679f08));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  r9 = (rbx + 0xc0);
  r8 = (rsp + 0x40);
  M32((rsp + 0x40)) = (u32)((u32)0x0u);
  rcx = (rbp - 0x60);
  M32((rsp + 0x48)) = (u32)((u32)0x0u);
  M8((rsp + 0x20)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  r9 = (rbx + 0xfe0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  rax = (u32)((s32)(s16)M16((rbx + 0xd70)));
  rcx = (rbx + 0x1228);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  r8 = (rsp + 0x50);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (rbp - 0x60);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
  rsp = rsp + (u64)0x138ull;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18027ae7b:;
  M32((rcx + 0x24e4)) = (u32)((u32)0x46u);
L_18027ae85:;
  M64((rsp + 0x150)) = (u64)(rsi);
  M64((rsp + 0x158)) = (u64)(rdi);
  M64((rsp + 0x160)) = (u64)(r12);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x130)) = (u64)(r13);
  r13 = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (zf) goto L_18027bd8e;
  M64((rsp + 0x128)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0xe34)));
  r14 = rax;
  r9 = M64((u64)ext::DAT_1809c4778);
  rdx = M64((u64)ext::DAT_1809c4770);
  { u8 a_ = (u8)r8, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027b68f;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x22eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b66f;
  { u64 a_ = rbx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rcx = rdx;
  rcx = zf ? r9 : rcx;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027b66f;
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rsp + 0x70);
  rcx = (u64)ext::DAT_180b66370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1809c4770);
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp - 0x80);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1809c4778);
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rsp + 0x50);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671398), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671398), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ae5a));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x40u);
  { u8 a_ = (u8)rax, b_ = (u8)0x80u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18027b047;
  { u8 a_ = M8((rbx + 0x2515)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b03e;
  M16((rbx + 0x2515)) = (u16)((u16)0x100u);
  M32((rbx + 0x2520)) = (u32)((u32)r12);
  goto L_18027b050;
L_18027b03e:;
  M8((rbx + 0x2516)) = (u8)((u8)r12);
  goto L_18027b050;
L_18027b047:;
  M16((rbx + 0x2515)) = (u16)((u16)0x1u);
L_18027b050:;
  rax = (u32)(M32((rbx + 0x2520)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18027b067;
  rax = (u32)((u32)rax - F6LN30());   // F6 (R4 Q4): em2d 30 Hz countdown +0x2520
  M32((rbx + 0x2520)) = (u32)((u32)rax);
  goto L_18027b263;
L_18027b067:;
  { u8 a_ = M8((rbx + 0x2516)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b0b4;
  rax = M64((rbx + 0x2518));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_1809c4770); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027b093;
  M32((rbx + 0x2520)) = (u32)((u32)0x3cu);
  rax = M64((u64)ext::DAT_1809c4770);
  goto L_18027b0ad;
L_18027b093:;
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_1809c4778); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027b0b4;
  M32((rbx + 0x2520)) = (u32)((u32)0x3cu);
  rax = M64((u64)ext::DAT_1809c4778);
L_18027b0ad:;
  M64((rbx + 0x2518)) = (u64)(rax);
L_18027b0b4:;
  rcx = M64((u64)ext::DAT_1809c4770);
  rdx = (rsp + 0x40);
  r8 = M64((rbx + 0xa8));
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rcx = zf ? M64((u64)ext::DAT_1809c4778) : rcx;
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  xmm6 = xmm0;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x60);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671398), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x2524)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18079fb68));
  xmm0 = _mm_div_ss(xmm0, xmm6);
  if (zf) goto L_18027b187;
  xmm1 = xmm9;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027b187;
  rax = M64((u64)ext::DAT_1809c4770);
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = zf ? M64((u64)ext::DAT_1809c4778) : rax;
  M64((rbx + 0x2518)) = (u64)(rax);
  M32((rbx + 0x2524)) = (u32)((u32)0x1u);
  M32((rbx + 0x2520)) = (u32)((u32)0x1eu);
L_18027b187:;
  { u32 a_ = M32((rbx + 0x2524)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027b1b5;
  xmm2 = _mm_add_ss(xmm2, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027b1b5;
  M64((rbx + 0x2518)) = (u64)(rbx);
  M32((rbx + 0x2520)) = (u32)((u32)0x1eu);
  M32((rbx + 0x2524)) = (u32)((u32)0x2u);
L_18027b1b5:;
  rdi = M64((u64)ext::DAT_1809c4770);
  rsi = M64((u64)ext::DAT_1809c4778);
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027b23c;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  rcx = (u32)(M8((rax + 0xe34)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b1f0;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027b20c;
L_18027b1f0:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b1fe;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027b20c;
L_18027b1fe:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b23c;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b23c;
L_18027b20c:;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0x2524)) = (u32)((u32)0x1u);
  M32((rbx + 0x2520)) = (u32)((u32)0x5au);
  rdi = zf ? rsi : rdi;
  M64((rbx + 0x2518)) = (u64)(rdi);
  rsi = M64((u64)ext::DAT_1809c4778);
  rdi = M64((u64)ext::DAT_1809c4770);
L_18027b23c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180281a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027b271;
  M64((rbx + 0x2518)) = (u64)(rbx);
  M32((rbx + 0x2520)) = (u32)((u32)0x5au);
  M32((rbx + 0x2524)) = (u32)((u32)0x2u);
L_18027b263:;
  rdi = M64((u64)ext::DAT_1809c4770);
  rsi = M64((u64)ext::DAT_1809c4778);
L_18027b271:;
  rcx = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b352;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b323;
  rdx = (u32)(M8((rbx + 0xe36)));
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027b2a6;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18027b323;
L_18027b2a6:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18027b323;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b304;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b304;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe36)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b2f1;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18027b304;
L_18027b2f1:;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe36)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18027b323;
L_18027b304:;
  M32((rbx + 0x2520)) = (u32)((u32)0x1eu);
  M64((rbx + 0x2518)) = (u64)(rbx);
  rsi = M64((u64)ext::DAT_1809c4778);
  rdi = M64((u64)ext::DAT_1809c4770);
L_18027b323:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b352;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b352;
  rdx = (u32)(M8((rbx + 0xe36)));
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027b349;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18027b352;
L_18027b349:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18027b3dc;
L_18027b352:;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b3dc;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b3dc;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe36)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b398;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18027b3dc;
L_18027b398:;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe36)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18027b3dc;
  M32((rbx + 0x2520)) = (u32)((u32)0x1eu);
  rax = M64((u64)ext::DAT_1809c4770);
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = zf ? M64((u64)ext::DAT_1809c4778) : rax;
  M64((rbx + 0x2518)) = (u64)(rax);
  rsi = M64((u64)ext::DAT_1809c4778);
  rdi = M64((u64)ext::DAT_1809c4770);
L_18027b3dc:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b409;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b409;
  M32((rbx + 0x2520)) = (u32)((u32)0x1eu);
  M64((rbx + 0x2518)) = (u64)(rbx);
  rsi = M64((u64)ext::DAT_1809c4778);
  rdi = M64((u64)ext::DAT_1809c4770);
L_18027b409:;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b460;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b460;
  M32((rbx + 0x2520)) = (u32)((u32)0x1eu);
  rax = M64((u64)ext::DAT_1809c4770);
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = zf ? M64((u64)ext::DAT_1809c4778) : rax;
  M64((rbx + 0x2518)) = (u64)(rax);
  rsi = M64((u64)ext::DAT_1809c4778);
  rdi = M64((u64)ext::DAT_1809c4770);
L_18027b460:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b48d;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b48d;
  M32((rbx + 0x2520)) = (u32)((u32)0x1eu);
  M64((rbx + 0x2518)) = (u64)(rbx);
  rsi = M64((u64)ext::DAT_1809c4778);
  rdi = M64((u64)ext::DAT_1809c4770);
L_18027b48d:;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b4e4;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b4e4;
  M32((rbx + 0x2520)) = (u32)((u32)0x1eu);
  rax = M64((u64)ext::DAT_1809c4770);
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = zf ? M64((u64)ext::DAT_1809c4778) : rax;
  M64((rbx + 0x2518)) = (u64)(rax);
  rsi = M64((u64)ext::DAT_1809c4778);
  rdi = M64((u64)ext::DAT_1809c4770);
L_18027b4e4:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b511;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b511;
  M32((rbx + 0x2520)) = (u32)((u32)0x1eu);
  M64((rbx + 0x2518)) = (u64)(rbx);
  rsi = M64((u64)ext::DAT_1809c4778);
  rdi = M64((u64)ext::DAT_1809c4770);
L_18027b511:;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b568;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b568;
  M32((rbx + 0x2520)) = (u32)((u32)0x1eu);
  rax = M64((u64)ext::DAT_1809c4770);
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = zf ? M64((u64)ext::DAT_1809c4778) : rax;
  M64((rbx + 0x2518)) = (u64)(rax);
  rsi = M64((u64)ext::DAT_1809c4778);
  rdi = M64((u64)ext::DAT_1809c4770);
L_18027b568:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b595;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b595;
  M32((rbx + 0x2520)) = (u32)((u32)0x1eu);
  M64((rbx + 0x2518)) = (u64)(rbx);
  rsi = M64((u64)ext::DAT_1809c4778);
  rdi = M64((u64)ext::DAT_1809c4770);
L_18027b595:;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b5ec;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b5ec;
  M32((rbx + 0x2520)) = (u32)((u32)0x1eu);
  rax = M64((u64)ext::DAT_1809c4770);
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = zf ? M64((u64)ext::DAT_1809c4778) : rax;
  M64((rbx + 0x2518)) = (u64)(rax);
  rsi = M64((u64)ext::DAT_1809c4778);
  rdi = M64((u64)ext::DAT_1809c4770);
L_18027b5ec:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b619;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xbu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b619;
  M32((rbx + 0x2520)) = (u32)((u32)0x1eu);
  M64((rbx + 0x2518)) = (u64)(rbx);
  rsi = M64((u64)ext::DAT_1809c4778);
  rdi = M64((u64)ext::DAT_1809c4770);
L_18027b619:;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b65f;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdi = zf ? rsi : rdi;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0xbu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b65f;
  M32((rbx + 0x2520)) = (u32)((u32)0x1eu);
  rax = M64((u64)ext::DAT_1809c4770);
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = zf ? M64((u64)ext::DAT_1809c4778) : rax;
  M64((rbx + 0x2518)) = (u64)(rax);
L_18027b65f:;
  rax = M64((rbx + 0x2518));
  M64((r14 + 0x1120)) = (u64)(rax);
  goto L_18027b68f;
L_18027b66f:;
  { u8 a_ = (u8)r8, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027b68f;
  { u64 a_ = rbx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdx = zf ? r9 : rdx;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027b68f;
  M64((rax + 0x1120)) = (u64)(rbx);
  M64((rbx + 0x2518)) = (u64)(rbx);
L_18027b68f:;
  xmm1 = _mm_load_ss(MF((rbx + 0x1080)));
  rax = (u32)(M32((rbx + 0xe88)));
  xmm0 = xmm1;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  M64((rsp + 0x120)) = (u64)(r15);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x2480))));
  _mm_store_ss(MF((rbx + 0x2480)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0x22eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027b6f3;
  { u32 a_ = (u32)rax, b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027bc36;
  rdi = M64((u64)ext::DAT_1809c4770);
  rsi = M64((u64)ext::DAT_1809c4778);
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027bc44;
L_18027b6f3:;
  xmm0 = _mm_load_ss(MF((rbx + 0x248c)));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  xmm3 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  r8 = (u32)((u8)rax);
  r14 = (u32)((u8)rax);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbx + 0x248c)), xmm0);
  rcx = M64((u64)ext::DAT_1809c4770);
  xmm2 = xmm1;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c18)));
  rax = rcx;
  rdx = M64((u64)ext::DAT_1809c4778);
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r14 = (u32)(!(cf | zf) ? (u32)r12 : (u32)r14);
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = zf ? rdx : rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027b776;
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  r14 = (u32)((u8)r14);
  rax = rcx;
  rax = zf ? rdx : rax;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rax + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r14 = (u32)(!(cf | zf) ? (u32)r12 : (u32)r14);
L_18027b776:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c84)));
  rax = rcx;
  r15 = (u32)((u8)r8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r15 = (u32)(!(cf | zf) ? (u32)r12 : (u32)r15);
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = zf ? rdx : rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027b7b5;
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  r15 = (u32)((u8)r15);
  rcx = zf ? rdx : rcx;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r15 = (u32)(!(cf | zf) ? (u32)r12 : (u32)r15);
L_18027b7b5:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rdi = rax;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027b7f7;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18027bc36;
L_18027b7f7:;
  rdi = M64((u64)ext::DAT_1809c4770);
  rsi = M64((u64)ext::DAT_1809c4778);
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027b886;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027b85d;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  rcx = (u32)(M8((rax + 0xe34)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b841;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027b869;
L_18027b841:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b84f;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027b869;
L_18027b84f:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b85d;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027b869;
L_18027b85d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180281a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027b886;
L_18027b869:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x248c))));
  _mm_store_ss(MF((rbx + 0x248c)), xmm0);
  goto L_18027bc36;
L_18027b886:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rax = (u32)((u32)0x304u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027b8ec;
  xmm0 = _mm_load_ss(MF((rbx + 0x248c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027b8c3;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0x248c)), xmm0);
  rsi = M64((u64)ext::DAT_1809c4778);
  rdi = M64((u64)ext::DAT_1809c4770);
L_18027b8c3:;
  xmm0 = _mm_load_ss(MF((rbx + 0x248c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027b8ec;
  M32((rbx + 0x248c)) = (u32)((u32)0x42200000u);
  rsi = M64((u64)ext::DAT_1809c4778);
  rdi = M64((u64)ext::DAT_1809c4770);
L_18027b8ec:;
  { u32 a_ = M32((rbx + 0x2484)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18027ba6f;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x248c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027ba6f;
  rax = (u32)(M32((rbx + 0x2488)));
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027b937;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180680ebc));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x248c)), xmm0);
  goto L_18027b97c;
L_18027b937:;
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027b961;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067f3fc));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x248c)), xmm0);
  goto L_18027b97c;
L_18027b961:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0x248c)), xmm1);
L_18027b97c:;
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18027ba4b;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r13 + rax * 4 + 0x27c144 + ((u64)ext::DAT_18027c144 - (u64)&__ImageBase - 0x27c144))));
  rcx = rcx + r13;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x27b994: goto L_18027b994; case 0x27b9a3: goto L_18027b9a3; case 0x27b9dc: goto L_18027b9dc; case 0x27ba31: goto L_18027ba31; case 0x27baf8: goto L_18027baf8; default: LIFT_TRAP(); return; }
L_18027b994:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802844e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027ba45;
L_18027b9a3:;
  rcx = M64((u64)ext::DAT_1809c4770);
  rdx = M64((u64)ext::DAT_1809c4778);
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rcx;
  rax = zf ? rdx : rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027b9d0;
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rcx = zf ? rdx : rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802844e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027ba45;
L_18027b9d0:;
  rcx = rbx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802844e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027ba45;
L_18027b9dc:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802844e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1809c4770);
  rdx = M64((u64)ext::DAT_1809c4778);
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rcx;
  rax = zf ? rdx : rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027ba11;
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rcx = zf ? rdx : rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802844e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027ba11:;
  M32((rbx + 0x2488)) = (u32)(M32((rbx + 0x2488)) + 1);
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027ba4b;
  { u32 a_ = M32((rbx + 0x2488)), b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027ba4b;
  M32((rbx + 0x2488)) = (u32)((u32)0xbu);
  goto L_18027ba4b;
L_18027ba31:;
  M32((rbx + 0x248c)) = (u32)((u32)0x42700000u);
L_18027ba3b:;
  rcx = rbx;
L_18027ba3e:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802846b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027ba45:;
  M32((rbx + 0x2488)) = (u32)(M32((rbx + 0x2488)) + 1);
L_18027ba4b:;
  { u32 a_ = M32((rbx + 0x2488)), b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18027ba61;
  M32((rbx + 0x2484)) = (u32)(M32((rbx + 0x2484)) + 1);
  M32((rbx + 0x2488)) = (u32)((u32)r12);
L_18027ba61:;
  rdi = M64((u64)ext::DAT_1809c4770);
  rsi = M64((u64)ext::DAT_1809c4778);
L_18027ba6f:;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027bc1c;
  { u32 a_ = M32((rbx + 0x2484)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027bacc;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802819e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027bacc;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rcx = rdi;
  rcx = zf ? rsi : rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802819e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027bacc;
  M32((rbx + 0x248c)) = (u32)((u32)0x44160000u);
  M32((rbx + 0x2484)) = (u32)((u32)0x3u);
  rsi = M64((u64)ext::DAT_1809c4778);
  rdi = M64((u64)ext::DAT_1809c4770);
L_18027bacc:;
  { u32 a_ = M32((rbx + 0x2484)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027bbb7;
  rdx = (u64)ext::DAT_1809c47a0;
  rcx = (rbp - 0x70);
  { u32 a_ = M32((rbx + 0x2490)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027bb2f;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  goto L_18027bb3f;
L_18027baf8:;
  M32((rbx + 0x248c)) = (u32)((u32)0x42dc0000u);
  rcx = M64((u64)ext::DAT_1809c4770);
  rdx = M64((u64)ext::DAT_1809c4778);
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rcx;
  rax = zf ? rdx : rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027ba3b;
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rcx = zf ? rdx : rcx;
  goto L_18027ba3e;
L_18027bb2f:;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdi = zf ? rsi : rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
L_18027bb3f:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180284310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x2490)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027bb66;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027bb66;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027bb9f;
L_18027bb66:;
  rdi = M64((u64)ext::DAT_1809c4770);
  rsi = M64((u64)ext::DAT_1809c4778);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027bbb7;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027bbb7;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027bbb7;
L_18027bb9f:;
  M32((rbx + 0x2484)) = (u32)((u32)0x4u);
  rsi = M64((u64)ext::DAT_1809c4778);
  rdi = M64((u64)ext::DAT_1809c4770);
L_18027bbb7:;
  { u32 a_ = M32((rbx + 0x2484)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027bc44;
  rcx = (u32)(M32((rbx + 0x2490)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027bbe0;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027bc0a;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027bc0a;
L_18027bbe0:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027bc44;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027bc0a;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027bc44;
L_18027bc0a:;
  rax = (u32)((rcx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(zf ? (u32)r12 : (u32)rax);
  M32((rbx + 0x2490)) = (u32)((u32)rax);
  goto L_18027bc25;
L_18027bc1c:;
  { u32 a_ = M32((rbx + 0x2484)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18027bc44;
L_18027bc25:;
  M32((rbx + 0x248c)) = (u32)((u32)0x43160000u);
  M32((rbx + 0x2484)) = (u32)((u32)r12);
L_18027bc36:;
  rdi = M64((u64)ext::DAT_1809c4770);
  rsi = M64((u64)ext::DAT_1809c4778);
L_18027bc44:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm7 = xmm9;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  r15 = M64((rsp + 0x120));
  r14 = M64((rsp + 0x128));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027bcbe;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rax = zf ? rsi : rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027bcbe;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = rdi;
  rcx = rdi;
  rax = zf ? rsi : rax;
  rcx = zf ? rsi : rcx;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rax + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027bcbe;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
L_18027bcbe:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2480)))));
  rax = (u32)((u32)0x5d9f7391u);
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180679ef0)));
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  xmm6 = xmm7;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679ef0)));
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x2bcu);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180680ec8)));
  xmm0 = _mm_add_ss(xmm0, xmm0);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xe88)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
  { u32 a_ = (u32)rax, b_ = (u32)0x22eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027bd5d;
  { u32 a_ = (u32)rax, b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027bd4f;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdi = zf ? rsi : rdi;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027bd5d;
L_18027bd4f:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c4780));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  goto L_18027bd86;
L_18027bd5d:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fb6c));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1809c4780)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_1809c4780), xmm0);
  xmm0 = _mm_sub_ss(xmm0, xmm6);
L_18027bd86:;
  _mm_store_ss(MF((rbx + 0x2460)), xmm0);
L_18027bd8e:;
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  if (!zf) goto L_18027be7d;
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0xfff7u);
  M8((rbx + 0x1137)) = (u8)((u8)r12);
  M16((rbx + 0x1242)) = (u16)(M16((rbx + 0x1242)) & (u16)rdi);
  rcx = rbx;
  M16((rbx + 0x24d0)) = (u16)((u16)0x1u);
  M16((rbx + 0x24ed)) = (u16)((u16)r12);
  M8((rbx + 0x24ec)) = (u8)((u8)r12);
  M32((rbx + 0xf54)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027bdf9;
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rdi);
  goto L_18027be01;
L_18027bdf9:;
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x8u);
L_18027be01:;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18027be3f;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027be31;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027be23;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027be4b;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027be4b;
L_18027be23:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027be4b;
L_18027be31:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027be4b;
L_18027be3f:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027be4b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x2434)));
  _mm_store_ss(MF((rbx + 0x2438)), xmm0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  _mm_store_ss(MF((rbx + 0x2434)), xmm0);
  goto L_18027be82;
L_18027be7d:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027be82:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027bec8;
  rcx = rbx;
  r9 = (u32)(M8((rbx + 0x1137)));
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  M8((rsp + 0x28)) = (u8)((u8)r12);
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  { u8 a_ = M8((rbx + 0x24ed)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027bebf;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  goto L_18027bec3;
L_18027bebf:;
  xmm1 = xmm8;
L_18027bec3:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027bec8:;
  rcx = rbx;
  M32((rbx + 0x1088)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180280cb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x2530));
  r12 = M64((rsp + 0x160));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027bf22;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x800u);
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2530));
  rax = rax + (u64)0x50ull;
  rcx = rcx + (u64)0x50ull;
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027bf22:;
  rax = (u32)(M8((rbx + 0x24d3)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027c012;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  rdi = (u32)((u32)0x9u);
  M8((rbx + 0x24d3)) = (u8)((u8)rax);
L_18027bf40:;
  rax = (u32)(M8((rbx + 0x24d3)));
  rcx = (u32)((u32)0x13u);
  rcx = (u32)((u32)rcx - (u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rax = (s64)(s32)(u32)rcx;
  xmm3 = xmm8;
  xmm1 = xmm8;
  rcx = (rsp + 0x50);
  xmm2 = _mm_load_ss(MF((r13 + rax * 4 + 0x79fb10 + ((u64)ext::DAT_18079fb10 - (u64)&__ImageBase - 0x79fb10))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rcx = (rsp + 0x50);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0x80)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0x84)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  rdi = (u32)((u32)rdi + 1);
  _mm_store_ss(MF((rax + 0x88)), xmm0);
  { u32 a_ = (u32)rdi, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18027bf40;
L_18027c012:;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r13 = M64((rsp + 0x130));
  if (!zf) goto L_18027c0da;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679f08));
  rcx = (rsp + 0x60);
  xmm2 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb0);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  r9 = (rbx + 0xc0);
  r8 = (rsp + 0x50);
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  rcx = (rbp - 0x60);
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  M8((rsp + 0x20)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  r9 = (rbx + 0xfe0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  rax = (u32)((s32)(s16)M16((rbx + 0xd70)));
  rcx = (rbx + 0x1228);
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  r8 = (rsp + 0x60);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (rbp - 0x60);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027c0da:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0xe0)));
  rdi = (rbx + 0x1260);
  xmm8 = _mm_loadu_ps(MF((rsp + 0xf0)));
  rsi = (u32)((u32)0xfu);
L_18027c100:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180281ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x130ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_18027c100;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x158));
  rsi = M64((rsp + 0x150));
L_18027c130:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
  rsp = rsp + (u64)0x138ull;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18027ad50)

// FUNCTION: MAIN 0x18027c240
extern "C" __declspec(safebuffers) void FUN_18027c240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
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
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rcx = (rdi + 0x1228);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rax = (u32)((u32)0x4e20u);
  r9 = (u32)((u32)0x80808080u);
  M16((rdi + 0xd72)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)0x1u);
  rcx = rdi;
  rdx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x11c0);
  rax = rax + (u64)0x50ull;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x28u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1200)) = (u64)(M64((rdi + 0x1200)) | (u64)0x101bf80ull);
  rdx = (rdi + 0x10d8);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  r8 = (u64)ext::DAT_18079faf1;
  rcx = (u32)((u32)rsi);
L_18027c300:;
  rax = (u32)(M8((rcx + r8 - 0x1)));
  rdx = (rdx + 0x24);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rdx - 0x28)), xmm0);
  rax = (u32)(M8((rcx + r8)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rdx - 0x24)), xmm1);
  rax = (u32)(M8((rcx + r8 + 0x1)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rdx - 0x20)), xmm0);
  rax = (u32)(M8((rcx + r8 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rdx - 0x1c)), xmm1);
  rax = (u32)(M8((rcx + r8 + 0x3)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rdx - 0x18)), xmm0);
  rax = (u32)(M8((rcx + r8 + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rdx - 0x14)), xmm1);
  rax = (u32)(M8((rcx + r8 + 0x5)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rdx - 0x10)), xmm0);
  rax = (u32)(M8((rcx + r8 + 0x6)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rdx - 0xc)), xmm1);
  rax = (u32)(M8((rcx + r8 + 0x7)));
  rcx = rcx + (u64)0x9ull;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rdx - 0x8)), xmm0);
  { u64 a_ = rcx, b_ = (u64)0x12ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18027c300;
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  rcx = (rdi + 0x1238);
  rax = (u32)((u32)0xfffffff4u);
  M32((rdi + 0xf80)) = (u32)((u32)0x41b00000u);
  M16((rsp + 0x40)) = (u16)((u16)rax);
  rdx = (u32)((u32)0xfffffff1u);
  M16((rsp + 0x38)) = (u16)((u16)rdx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x2bu);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = rdi;
  M8((rsp + 0x20)) = (u8)((u8)0x2bu);
  M32((rdi + 0xf88)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xf84)) = (u32)((u32)0x41200000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xd40)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xcu) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rax | (u32)0x10340u);
  M32((rdi + 0xe34)) = (u32)((u32)rbp);
  M32((rdi + 0xd40)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rbp, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027c683;
  rdx = (u32)((u32)0x22fu);
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_180189be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x2528)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027c49c;
  rdx = (u32)((u32)0x22fu);
  rcx = (u64)ext::DAT_180799b00;
  { u64 v_ = LIFT_CALL(ext::FUN_180189be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x2528)) = (u64)(rax);
L_18027c49c:;
  { u64 a_ = M64((rdi + 0x2528)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027c59b;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x80);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rsi);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  rdx = (rsp + 0x80);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x22fu);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x2530)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027c59b;
  rcx = M64((rdi + 0x2528));
  rdx = (u64)ext::DAT_18067a298;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x2528));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = rax;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027c563;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18027c565;
L_18027c563:;
  rdx = (u32)((u32)rbp);
L_18027c565:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b17f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x2530));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x2530));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x2530));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
L_18027c59b:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x22eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027c5c9;
  rdx = (u64)ext::DAT_18079fa70;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x2530));
  rdx = (u64)ext::DAT_18079fac8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027c5c9:;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x80);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x2440);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rdi + 0xe88)));
  rcx = (rdi + 0x1260);
  { u64 v_ = LIFT_CALL(ext::FUN_180281850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027c61e;
  M64((u64)ext::DAT_1809c4770) = (u64)(rdi);
  goto L_18027c625;
L_18027c61e:;
  M64((u64)ext::DAT_1809c4778) = (u64)(rdi);
L_18027c625:;
  { u8 a_ = M8((u64)ext::DAT_18079fb64), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rdi + 0x24d2)) = (u8)((u8)0xffu);
  if (zf) goto L_18027c654;
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x2000u);
  rcx = (u64)ext::DAT_180b661e0;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180480e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027c654:;
  rax = (u32)((u32)0x96u);
  M64((rdi + 0x2518)) = (u64)(rdi);
  M16((rdi + 0x101e)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1250)) = (u64)(rax);
  M32((rdi + 0x248c)) = (u32)((u32)0x42b40000u);
  M32((rdi + 0x24e8)) = (u32)((u32)rsi);
L_18027c683:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027c699;
  M32((rdi + 0xe6c)) = (u32)((u32)0x22eu);
L_18027c699:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180281470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x80);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  rdx = rax;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x80);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679040));
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  _mm_store_ss(MF((u64)ext::DAT_1809c4780), xmm0);
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18027c240)

// FUNCTION: MAIN 0x18027c930
extern "C" __declspec(safebuffers) void FUN_18027c930_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x22eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  M64((rsp + 0x70)) = (u64)(rbx);
  if (!zf) goto L_18027c96b;
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x100)) = (u64)(rax);
L_18027c96b:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = (rsp + 0x40);
  rcx = rdi;
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe35)));
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  _mm_store_ss(MF((rdi + 0xe50)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18027ca84;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x27cb04 + ((u64)ext::DAT_18027cb04 - (u64)&__ImageBase - 0x27cb04))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x27c9e4: goto L_18027c9e4; case 0x27c9f1: goto L_18027c9f1; case 0x27c9fe: goto L_18027c9fe; case 0x27ca0b: goto L_18027ca0b; case 0x27ca18: goto L_18027ca18; case 0x27ca25: goto L_18027ca25; case 0x27ca32: goto L_18027ca32; case 0x27ca3f: goto L_18027ca3f; case 0x27ca4c: goto L_18027ca4c; case 0x27ca59: goto L_18027ca59; case 0x27ca66: goto L_18027ca66; case 0x27ca70: goto L_18027ca70; case 0x27ca7a: goto L_18027ca7a; case 0x27ca84: goto L_18027ca84; default: LIFT_TRAP(); return; }
L_18027c9e4:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180280610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027cae6;
L_18027c9f1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18027fe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027cae6;
L_18027c9fe:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180280100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027cae6;
L_18027ca0b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18027ebd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027cae6;
L_18027ca18:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18027fa80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027cae6;
L_18027ca25:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18027e5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027cae6;
L_18027ca32:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180280400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027cae6;
L_18027ca3f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802807a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027cae6;
L_18027ca4c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180280950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027cae6;
L_18027ca59:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18027dd50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027cae6;
L_18027ca66:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18027e000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027cae6;
L_18027ca70:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180280260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027cae6;
L_18027ca7a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18027f4b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027cae6;
L_18027ca84:;
  rax = M64((rdi + 0x11a8));
  rbx = (u32)((u32)0xfff7u);
  M16((rdi + 0x1242)) = (u16)(M16((rdi + 0x1242)) & (u16)rbx);
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027cacf;
  rcx = (s64)(s32)M32((rdi + 0x11b0));
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x50)) = (u64)((u64)0x0ull);
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  xmm0 = _mm_loadu_ps(MF((rsp + 0x50)));
  _mm_storeu_ps(MF((rdi + 0x11a8)), xmm0);
L_18027cacf:;
  M16((rdi + 0x1242)) = (u16)(M16((rdi + 0x1242)) & (u16)rbx);
  M16((rdi + 0xe35)) = (u16)((u16)0x0u);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
L_18027cae6:;
  { u8 a_ = M8((rdi + 0x24d0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = M64((rsp + 0x70));
  if (!zf) goto L_18027cafc;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027cafc:;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18027c930)

// FUNCTION: MAIN 0x18027cb40
extern "C" __declspec(safebuffers) void FUN_18027cb40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x90ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  M8((rcx + 0x24ed)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18027d0c4;
  M64((r11 + 0x8)) = (u64)(rsi);
  rcx = ((u64)&__ImageBase);
  M64((r11 + 0x10)) = (u64)(rdi);
  rsi = (u32)((u32)0x2u);
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rdx = (u32)(M32((rcx + rax * 4 + 0x27d0d0 + ((u64)ext::DAT_18027d0d0 - (u64)&__ImageBase - 0x27d0d0))));
  rdx = rdx + rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x27cb9c: goto L_18027cb9c; case 0x27cc59: goto L_18027cc59; case 0x27cd6f: goto L_18027cd6f; case 0x27ce11: goto L_18027ce11; case 0x27cf80: goto L_18027cf80; case 0x27d06d: goto L_18027d06d; default: LIFT_TRAP(); return; }
L_18027cb9c:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  r8 = (u32)(M32((rdx + rax * 4)));
  r8 = r8 + rdx;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027cbc1;
  rcx = M64((r8 + 0x2d0));
  goto L_18027cbc8;
L_18027cbc1:;
  rcx = M64((r8 + 0x3b8));
L_18027cbc8:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rdx = rdx + M64((r8 + 0x1c8));
  r9 = (u32)((u32)0x5u);
  r8 = rcx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1d0));
  rcx = M64((rbx + 0x2530));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x2434)) = (u64)(rdi);
  _mm_store_ss(MF((rbx + 0x24d4)), xmm0);
L_18027cc59:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2438)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027ccae;
  { u32 a_ = (u32)rcx, b_ = (u32)0x30u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027ccae;
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M32((rsp + 0x44)) = (u32)((u32)0x0u);
  rdx = (u32)((r8 + 0x29));
  rcx = (u32)((rdx + 0x5c));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027ccae:;
  M8((rbx + 0x24d1)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M32((rsp + 0x44)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ab0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027cd35;
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027cd35:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18027c1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027d0a7;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x2434)) = (u64)((u64)0x0ull);
  goto L_18027d0a7;
L_18027cd6f:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  r8 = (u32)(M32((rdx + rax * 4)));
  r8 = r8 + rdx;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027cd94;
  rcx = M64((r8 + 0x2b8));
  goto L_18027cd9b;
L_18027cd94:;
  rcx = M64((r8 + 0x3a0));
L_18027cd9b:;
  rcx = rcx + rdx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rdx + M64((r8 + 0x198));
  r9 = (u32)((u32)0x5u);
  r8 = rcx;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1a0));
  rcx = M64((rbx + 0x2530));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x2434)) = (u64)(rdi);
L_18027ce11:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18027c1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027cedd;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027cedd;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  r8 = (u32)(M32((rdx + rax * 4)));
  r8 = r8 + rdx;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027ce70;
  rcx = M64((r8 + 0x2b8));
  goto L_18027ce77;
L_18027ce70:;
  rcx = M64((r8 + 0x3a0));
L_18027ce77:;
  rcx = rcx + rdx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rdx + M64((r8 + 0x198));
  r9 = (u32)((u32)0x5u);
  r8 = rcx;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1a0));
  rcx = M64((rbx + 0x2530));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027cedd:;
  rax = (u32)((u32)0x304u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027cefa;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xd2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  goto L_18027cf26;
L_18027cefa:;
  rcx = (u32)(M8((rbx + 0x24e0)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027cf14;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xd2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18027cf28;
L_18027cf14:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027cf38;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x168u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
L_18027cf26:;
  if ((zf | (sf != of))) goto L_18027cf38;
L_18027cf28:;
  M64((rbx + 0x2434)) = (u64)(rdi);
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
L_18027cf38:;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x24d4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027d0a7;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x2434)) = (u64)(rdi);
  goto L_18027d0a7;
L_18027cf80:;
  rdx = M64((rbx + 0xe80));
  M8((rbx + 0xe76)) = (u8)((u8)0xau);
  rax = (u32)(M32((rdx)));
  r8 = (u32)(M32((rdx + rax * 4)));
  r8 = r8 + rdx;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027cfac;
  rcx = M64((r8 + 0x2a0));
  goto L_18027cfb3;
L_18027cfac:;
  rcx = M64((r8 + 0x388));
L_18027cfb3:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rdx = rdx + M64((r8 + 0x168));
  r9 = (u32)((u32)0x5u);
  r8 = rcx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x170));
  rcx = M64((rbx + 0x2530));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x24e0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x2434)) = (u64)(rdi);
  if (!zf) goto L_18027d06d;
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0xbu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xbu);
  rdx = (u32)((r9 + 0x1a));
  rcx = (u32)((rdx + 0x6b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027d06d:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  M8((rbx + 0x24d1)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18027d091;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180281470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027d091:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18027c1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027d0a7;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180284ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027d0a7:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  rdi = M64((rsp + 0xa8));
  rsi = M64((rsp + 0xa0));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
L_18027d0c4:;
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18027cb40)

// FUNCTION: MAIN 0x18027e000
extern "C" __declspec(safebuffers) void FUN_18027e000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0xc0ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x1250)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbp = rax;
  M16((rbx + 0x24ed)) = (u16)((u16)0x101u);
  if (!zf) goto L_18027e037;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1250)) = (u64)(rax);
L_18027e037:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067c078)));
  rdx = M64((rbx + 0x1250));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0xe88)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027e083;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fb60));
  _mm_store_ss(MF((rbx + 0xf54)), xmm0);
L_18027e083:;
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18027e5ab;
  M64((rsp + 0xd0)) = (u64)(rsi);
  r8 = ((u64)&__ImageBase);
  M64((rsp + 0xd8)) = (u64)(rdi);
  rsi = (u32)((u32)0x2u);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm8);
  rcx = (u32)(M32((r8 + rax * 4 + 0x27e5bc + ((u64)ext::DAT_18027e5bc - (u64)&__ImageBase - 0x27e5bc))));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + r8;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x27e0e3: goto L_18027e0e3; case 0x27e1b2: goto L_18027e1b2; case 0x27e1db: goto L_18027e1db; case 0x27e27e: goto L_18027e27e; case 0x27e4c0: goto L_18027e4c0; case 0x27e56c: goto L_18027e56c; default: LIFT_TRAP(); return; }
L_18027e0e3:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  r8 = (u32)(M32((rdx + rax * 4)));
  if (!zf) goto L_18027e104;
  r8 = r8 + rdx;
  rcx = M64((r8 + 0x270));
  goto L_18027e10e;
L_18027e104:;
  r8 = r8 + rdx;
  rcx = M64((r8 + 0x358));
L_18027e10e:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rdx = rdx + M64((r8 + 0x108));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  r8 = rcx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x110));
  rcx = M64((rbx + 0x2530));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xau);
  rdx = (u32)((r9 + 0x18));
  rcx = (u32)((rdx + 0x6d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x2434)) = (u64)(rdi);
L_18027e1b2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18027c1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027e582;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x2434)) = (u64)((u64)0x0ull);
  goto L_18027e582;
L_18027e1db:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  r8 = (u32)(M32((rdx + rax * 4)));
  if (!zf) goto L_18027e1fc;
  r8 = r8 + rdx;
  rcx = M64((r8 + 0x278));
  goto L_18027e206;
L_18027e1fc:;
  r8 = r8 + rdx;
  rcx = M64((r8 + 0x360));
L_18027e206:;
  rcx = rcx + rdx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rdx + M64((r8 + 0x118));
  r9 = (u32)((u32)0x5u);
  r8 = rcx;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x120));
  rcx = M64((rbx + 0x2530));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x2434)) = (u64)(rdi);
L_18027e27e:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rax = (u32)((u32)rcx);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  _mm_storeu_ps(MF((rsp + 0x80)), xmm9);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027e2d8;
  rdx = M64((rbx + 0xa8));
  rax = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  xmm2 = xmm7;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
L_18027e2d8:;
  { u32 a_ = (u32)rcx; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  xmm9 = xmm8;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027e332;
  xmm1 = _mm_load_ss(MF((rbx + 0x1080)));
  r8 = (u32)((u32)rsi);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x2434))));
  rdx = (u32)((u32)0x1u);
  M32((rbx + 0xf54)) = (u32)((u32)0x3f800000u);
  rcx = rbx;
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0x2438)), xmm0);
  _mm_store_ss(MF((rbx + 0x2434)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027e332:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1eu);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18027e415;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027e388;
  rdx = M64((rbp + 0xa8));
  goto L_18027e3a6;
L_18027e388:;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm6;
  rcx = (rsp + 0x60);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
L_18027e3a6:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180680ecc));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x70);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0x24c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027e487;
L_18027e415:;
  r8 = M64((rbx + 0xa8));
  rcx = (rbx + 0x24c0);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm9;
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027e487:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18027c1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x80)));
  { u32 a_ = (u32)rax, b_ = (u32)0xf0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18027e582;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x2434)) = (u64)(rdi);
  goto L_18027e582;
L_18027e4c0:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  r8 = (u32)(M32((rdx + rax * 4)));
  if (!zf) goto L_18027e4e1;
  r8 = r8 + rdx;
  rcx = M64((r8 + 0x280));
  goto L_18027e4eb;
L_18027e4e1:;
  r8 = r8 + rdx;
  rcx = M64((r8 + 0x368));
L_18027e4eb:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rdx = rdx + M64((r8 + 0x128));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  r8 = rcx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x130));
  rcx = M64((rbx + 0x2530));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x2434)) = (u64)(rdi);
L_18027e56c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18027c1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027e582;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180284a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027e582:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  rdi = M64((rsp + 0xd8));
  rsi = M64((rsp + 0xd0));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
L_18027e5ab:;
  rbx = M64((rsp + 0xe0));
  rsp = rsp + (u64)0xc0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18027e000)

// FUNCTION: MAIN 0x18027e5e0
extern "C" __declspec(safebuffers) void FUN_18027e5e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xb0ull;
  rax = M64((u64)ext::DAT_1809c4770);
  rbx = rcx;
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = zf ? M64((u64)ext::DAT_1809c4778) : rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027e622;
  { u64 v_ = LIFT_CALL(ext::FUN_180284860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xd0));
  rsp = rsp + (u64)0xb0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18027e622:;
  rcx = (rbp + 0x7);
  M64((rsp + 0xc8)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x1250)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027e64a;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1250)) = (u64)(rax);
L_18027e64a:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067c078)));
  rdx = M64((rbx + 0x1250));
  M64((rsp + 0xc0)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  rdx = M64((rdx + 0xa8));
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027e965;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18027e98a;
  rsi = (u32)((rdi + 0x2));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18027e6c0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027eb96;
  goto L_18027e76d;
L_18027e6c0:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  r8 = (u32)(M32((rdx + rax * 4)));
  r8 = r8 + rdx;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027e6e5;
  rcx = M64((r8 + 0x230));
  goto L_18027e6ec;
L_18027e6e5:;
  rcx = M64((r8 + 0x318));
L_18027e6ec:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rdx = rdx + M64((r8 + 0x88));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  r8 = rcx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x90));
  rcx = M64((rbx + 0x2530));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x2434)) = (u64)(rdi);
L_18027e76d:;
  r8 = M64((rbx + 0xa8));
  rcx = (rbx + 0x24a0);
  rdx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027e7dd;
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rdx = (rbp + 0x17);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027e7dd:;
  rcx = M64((rbx + 0xa8));
  rdx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xf54))));
  rax = M64((rbx + 0x2530));
  _mm_store_ss(MF((rax + 0xf54)), xmm0);
  rcx = M64((rbx + 0x2530));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2438)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027e8cd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x78u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027e8cd;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0xau);
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x22eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x85u);
  if (!zf) goto L_18027e894;
  rdx = (u32)((rcx - 0x6f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x50u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1aau);
  goto L_18027e8be;
L_18027e894:;
  rdx = (u32)((u32)0x17u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x55u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1a5u);
L_18027e8be:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027e8cd:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x78u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18027e8fc;
  { u32 a_ = (u32)rax, b_ = (u32)0x10eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18027e915;
  rcx = M64((u64)ext::DAT_1809c4770);
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rcx = zf ? M64((u64)ext::DAT_1809c4778) : rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180284d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027e915;
L_18027e8fc:;
  rax = M64((u64)ext::DAT_1809c4770);
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = zf ? M64((u64)ext::DAT_1809c4778) : rax;
  M8((rax + 0x24ef)) = (u8)((u8)0x1u);
L_18027e915:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x546u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18027e931;
  { u8 a_ = M8((u64)ext::DAT_1809c4786), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027eb96;
L_18027e931:;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x23u);
  M8((u64)ext::DAT_1809c4784) = (u8)((u8)rdi);
  r8 = (u32)((u32)rsi);
  M8((u64)ext::DAT_1809c4785) = (u8)((u8)rdi);
  rdx = (u32)((u32)0xau);
  M8((u64)ext::DAT_1809c4786) = (u8)((u8)rdi);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180284860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18027eb96;
L_18027e965:;
  M8((u64)ext::DAT_1809c4784) = (u8)((u8)0x1u);
  M8((u64)ext::DAT_1809c4785) = (u8)((u8)rdi);
  M8((u64)ext::DAT_1809c4786) = (u8)((u8)rdi);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x2434)) = (u64)(rdi);
L_18027e98a:;
  r8 = M64((rbx + 0xa8));
  rdx = (rbp + 0x17);
  rcx = (rbx + 0x24a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  rdx = (rbp - 0x19);
  rcx = rax;
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027ea01;
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rdx = (rbp - 0x9);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027ea01:;
  rcx = M64((rbx + 0xa8));
  rdx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1809c4790;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_1809c4770);
  rdx = (rbp + 0x17);
  { u64 a_ = rbx, b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rcx = (rbp + 0x7);
  r8 = zf ? M64((u64)ext::DAT_1809c4778) : r8;
  r8 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x9);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027ea99;
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rdx = (rbp + 0x27);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027ea99:;
  rcx = M64((u64)ext::DAT_1809c4770);
  rdx = (rbp - 0x9);
  { u64 a_ = rbx, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rcx = zf ? M64((u64)ext::DAT_1809c4778) : rcx;
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1809c4770);
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = zf ? M64((u64)ext::DAT_1809c4778) : rax;
  M8((rax + 0x24ef)) = (u8)((u8)0x1u);
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xf54))));
  rax = M64((rbx + 0x2530));
  _mm_store_ss(MF((rax + 0xf54)), xmm0);
  rcx = M64((rbx + 0x2530));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027eb3a;
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r8);
  { u32 a_ = (u32)rdx; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x3cu);
  r8 = (u32)((u32)r8 - (u32)rax);
  r8 = (u32)((u32)r8 - (u32)0xfu);
  { u32 a_ = (u32)r8, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18027eb96;
L_18027eb3a:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x24a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_1809c4770);
  rcx = (rbp + 0x7);
  { u64 a_ = rbx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  xmm6 = xmm0;
  rdx = zf ? M64((u64)ext::DAT_1809c4778) : rdx;
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027eb96;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027eb96;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x2434)) = (u64)(rdi);
L_18027eb96:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsi = M64((rsp + 0xc0));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  rdi = M64((rsp + 0xc8));
  rbx = M64((rsp + 0xd0));
  rsp = rsp + (u64)0xb0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18027e5e0)

// FUNCTION: MAIN 0x18027ebd0
extern "C" __declspec(safebuffers) void FUN_18027ebd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x28);
  rsp = rsp - (u64)0x120ull;
  { u64 a_ = M64((rcx + 0x1250)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  if (!zf) goto L_18027ec0e;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1250)) = (u64)(rax);
L_18027ec0e:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180680e80)));
  rdi = M64((rbx + 0x1250));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  rdx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679cd0));
  rcx = rbx;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_180281470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x304u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027ec68;
  xmm1 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180281470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027ec68:;
  rcx = (u32)(M8((rbx + 0xe36)));
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027ec8e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027ed4f;
  goto L_18027f47e;
L_18027ec8e:;
  rdx = M64((rbx + 0xe80));
  M64((rsp + 0x130)) = (u64)(rsi);
  rax = (u32)(M32((rdx)));
  r8 = (u32)(M32((rdx + rax * 4)));
  r8 = r8 + rdx;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027ecbb;
  rcx = M64((r8 + 0x238));
  goto L_18027ecc2;
L_18027ecbb:;
  rcx = M64((r8 + 0x320));
L_18027ecc2:;
  rcx = rcx + rdx;
  rsi = (u32)((u32)0x2u);
  rdx = rdx + M64((r8 + 0x98));
  r8 = rcx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  r9 = (u32)((rsi + 0x3));
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((rsi + 0x3));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xa0));
  rcx = M64((rbx + 0x2530));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180283820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x130));
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbx + 0x2434)) = (u64)(rax);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
L_18027ed4f:;
  rcx = (u32)((s32)(s8)M8((rbx + 0x24d2)));
  _mm_storeu_ps(MF((rsp + 0x100)), xmm7);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm8);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027f0d5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18027eec0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027f42e;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2438)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027f42e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027f42e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm8 = xmm0;
  xmm8 = _mm_mul_ss(xmm8, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180679c88)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rcx = (rsp + 0x40);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm7;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2530));
  rdx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rcx = (rsp + 0x70);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067cac8)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067a160));
  xmm3 = xmm9;
  xmm1 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x80);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180680e68));
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rbp - 0x70);
  M32((rsp + 0x64)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  goto L_18027f3f0;
L_18027eec0:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x22eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2438)))));
  if (!zf) goto L_18027f013;
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027f42e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027f42e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180679c88)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rcx = (rsp + 0x40);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm7;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2530));
  rdx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rcx = (rsp + 0x70);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067cac8)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067a160));
  xmm3 = xmm9;
  xmm1 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x80);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180680e64));
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rbp - 0x70);
  M32((rsp + 0x64)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  goto L_18027f3f0;
L_18027f013:;
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027f42e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027f42e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fb80));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rsp + 0x60);
  xmm1 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rcx = (rsp + 0x70);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm9;
  xmm1 = xmm9;
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806777cc));
  rax = (rsp + 0x70);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  r8 = (u32)((u32)0x96u);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  rdx = (u32)((u32)0x8u);
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (rsp + 0x60);
  goto L_18027f418;
L_18027f0d5:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x22eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2438)))));
  if (!zf) goto L_18027f2ba;
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027f42e;
  { u32 a_ = (u32)r8, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18027f42e;
  rax = (u32)((u32)0x2aaaaaabu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rcx = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rcx; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)r8, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027f42e;
  { u32 a_ = (u32)r8, b_ = (u32)0x55u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18027f42e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_1806800e8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c88)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180680ea8)));
  rcx = (rsp + 0x40);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm6;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  rax = (u32)((u32)rax - (u32)0x18u);
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18027f1c4;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027f1d4;
L_18027f1c4:;
  M32((rsp + 0x48)) = (u32)((u32)0x0u);
  M32((rsp + 0x40)) = (u32)((u32)0x0u);
L_18027f1d4:;
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rcx = (rsp + 0x70);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067cac8)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067a160));
  xmm3 = xmm9;
  xmm1 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x80);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rbp - 0x70);
  M32((rsp + 0x64)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18027f2a0;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_18027f2a0:;
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  goto L_18027f3f0;
L_18027f2ba:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027f42e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027f42e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180679c88)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rcx = (rsp + 0x40);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm7;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2530));
  rdx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rcx = (rsp + 0x70);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067cac8)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067a160));
  xmm3 = xmm9;
  xmm1 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x80);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180680e64));
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rbp - 0x70);
  M32((rsp + 0x64)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
L_18027f3f0:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806777cc));
  rax = (rsp + 0x70);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  r8 = (u32)((u32)0x3e8u);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (rsp + 0x40);
L_18027f418:;
  r9 = (rsp + 0x50);
  M64((rsp + 0x20)) = (u64)(rax);
  rcx = (rbx + 0x1260);
  { u64 v_ = LIFT_CALL(ext::FUN_1802839a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027f42e:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xf54))));
  rax = M64((rbx + 0x2530));
  _mm_store_ss(MF((rax + 0xf54)), xmm0);
  rcx = M64((rbx + 0x2530));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x100)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027f47e;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180284860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027f47e:;
  r11 = (rsp + 0x120);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18027ebd0)

// FUNCTION: MAIN 0x18027fa80
extern "C" __declspec(safebuffers) void FUN_18027fa80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0xa0ull;
  { u64 a_ = M64((rcx + 0x1250)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm8);
  _mm_storeu_ps(MF((rax - 0x38)), xmm9);
  if (!zf) goto L_18027fab6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1250)) = (u64)(rax);
L_18027fab6:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180680e80)));
  rdx = M64((rbx + 0x1250));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679cd0));
  rcx = rbx;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_180281470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)0x304u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027fb10;
  xmm1 = xmm6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180281470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027fb10:;
  rcx = (u32)(M8((rbx + 0xe36)));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027fb36;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027fbf7;
  goto L_18027fdd9;
L_18027fb36:;
  rdx = M64((rbx + 0xe80));
  M64((rsp + 0xb0)) = (u64)(rdi);
  rax = (u32)(M32((rdx)));
  r8 = (u32)(M32((rdx + rax * 4)));
  r8 = r8 + rdx;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x22du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18027fb63;
  rcx = M64((r8 + 0x240));
  goto L_18027fb6a;
L_18027fb63:;
  rcx = M64((r8 + 0x328));
L_18027fb6a:;
  rcx = rcx + rdx;
  rdi = (u32)((u32)0x2u);
  rdx = rdx + M64((r8 + 0xa8));
  r8 = rcx;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  r9 = (u32)((rdi + 0x3));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((rdi + 0x3));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xb0));
  rcx = M64((rbx + 0x2530));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180283820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xb0));
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbx + 0x2434)) = (u64)(rax);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
L_18027fbf7:;
  r9 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2434)))));
  rdx = (u32)((r9 - 0x14));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18027fd9a;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0xau);
  r8 = (u32)((rax - 0x7));
  if (!zf) goto L_18027fc28;
  rax = (u32)((r8 + 0x1));
  r8 = (u32)((rax + 0x3));
  goto L_18027fc51;
L_18027fc28:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  rcx = (u32)((u32)0x6u);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (u32)(!(cf | zf) ? (u32)rcx : (u32)rax);
L_18027fc51:;
  rax = (u32)((u32)rax * (u32)r8);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18027fd9a;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x2438)))));
  { u32 a_ = (u32)r9, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18027fd9a;
  rax = (u32)((u32)rdx);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18027fd9a;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c47d0));
  rax = (u32)((u32)r9);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0xb4))));
  r8 = (u32)((rax - 0x1));
  rax = (u32)((u32)0xcccccccdu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((rdx + rdx * 4));
  { u32 a_ = (u32)rcx; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  r8 = (u32)((u32)r8 - (u32)rcx);
  rcx = (u64)ext::DAT_18079fb90;
  xmm0 = _mm_load_ss(MF((rcx + r8 * 4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180680e70)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fb84));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  rcx = (rsp + 0x60);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = (rsp + 0x50);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm8;
  xmm1 = xmm8;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806777cc));
  rax = (rsp + 0x50);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  rcx = (rbx + 0x1260);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r9 = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (u32)((u32)0x64u);
  rax = (rsp + 0x60);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)((r8 - 0x63));
  { u64 v_ = LIFT_CALL(ext::FUN_1802839a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027fd9a:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xf54))));
  rax = M64((rbx + 0x2530));
  _mm_store_ss(MF((rax + 0xf54)), xmm0);
  rcx = M64((rbx + 0x2530));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18027fdd9;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180284860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18027fdd9:;
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18027fa80)
