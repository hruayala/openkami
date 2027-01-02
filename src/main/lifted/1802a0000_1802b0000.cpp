#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1802a0780[]; extern u8 DAT_1802a0cdc[]; extern u8 DAT_1802a1550[]; extern u8 DAT_1802a1c44[]; extern u8 DAT_1802a43b0[]; extern u8 DAT_1802a4754[]; extern u8 DAT_1802a4b80[]; extern u8 DAT_1802a4f48[]; extern u8 DAT_1802a5174[]; extern u8 DAT_1802a53cc[]; extern u8 DAT_1802a62cc[]; extern u8 DAT_1802a748c[]; extern u8 DAT_1802a7aa8[]; extern u8 DAT_1802a7fac[]; extern u8 DAT_1802ab044[]; extern u8 DAT_1802ab05c[]; extern u8 DAT_1802ab7d8[]; extern u8 DAT_1802ab7f0[]; extern u8 DAT_1802abb54[]; extern u8 DAT_1802adae0[]; extern u8 DAT_1802aee8c[]; extern u8 DAT_1802af228[]; extern u8 DAT_1802af84c[]; extern u8 DAT_1802b0708[]; extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_1806706b0[]; extern u8 DAT_180670700[]; extern u8 DAT_1806707f8[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c0c[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180672110[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_18067293c[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f5c[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806753d4[]; extern u8 DAT_1806753ec[]; extern u8 DAT_180675828[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675aa4[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675acc[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675d58[]; extern u8 DAT_180675d60[]; extern u8 DAT_180675d68[]; extern u8 DAT_180675d70[]; extern u8 DAT_1806775e4[]; extern u8 DAT_180678024[]; extern u8 DAT_180678028[]; extern u8 DAT_18067807c[]; extern u8 DAT_180678080[]; extern u8 DAT_18067832c[]; extern u8 DAT_18067868c[]; extern u8 DAT_180678890[]; extern u8 DAT_180678894[]; extern u8 DAT_180679928[]; extern u8 DAT_18067996c[]; extern u8 DAT_180679974[]; extern u8 DAT_1806799b4[]; extern u8 DAT_180679b88[]; extern u8 DAT_180679c00[]; extern u8 DAT_180679c04[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c10[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c38[]; extern u8 DAT_180679c3c[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c68[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c80[]; extern u8 DAT_180679c88[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679c9c[]; extern u8 DAT_180679ca0[]; extern u8 DAT_180679ca4[]; extern u8 DAT_180679cac[]; extern u8 DAT_180679cb0[]; extern u8 DAT_180679cc0[]; extern u8 DAT_180679cc8[]; extern u8 DAT_180679cd0[]; extern u8 DAT_180679cd4[]; extern u8 DAT_180679ef0[]; extern u8 DAT_180679ef4[]; extern u8 DAT_180679f08[]; extern u8 DAT_18067c080[]; extern u8 DAT_18067c084[]; extern u8 DAT_18067c090[]; extern u8 DAT_18067c0a4[]; extern u8 DAT_18067d284[]; extern u8 DAT_18067d288[]; extern u8 DAT_18067e504[]; extern u8 DAT_18067e900[]; extern u8 DAT_18067f8bc[]; extern u8 DAT_18067f8c0[]; extern u8 DAT_1806800c8[]; extern u8 DAT_1806800cc[]; extern u8 DAT_1806800d0[]; extern u8 DAT_1806800d8[]; extern u8 DAT_1806800e0[]; extern u8 DAT_1806800e4[]; extern u8 DAT_1806800e8[]; extern u8 DAT_1806808e8[]; extern u8 DAT_180680ea8[]; extern u8 DAT_180681e04[]; extern u8 DAT_1806821d4[]; extern u8 DAT_1806821d8[]; extern u8 DAT_1806822a0[]; extern u8 DAT_180682430[]; extern u8 DAT_180682440[]; extern u8 DAT_180682798[]; extern u8 DAT_18068279c[]; extern u8 DAT_1806827a0[]; extern u8 DAT_1806827a4[]; extern u8 DAT_1806827ac[]; extern u8 DAT_1806827b0[]; extern u8 DAT_1806827b4[]; extern u8 DAT_1806827b8[]; extern u8 DAT_1806827c0[]; extern u8 DAT_1806827cc[]; extern u8 DAT_1806827d4[]; extern u8 DAT_1806827d8[]; extern u8 DAT_1806827dc[]; extern u8 DAT_1806827e0[]; extern u8 DAT_1806827e4[]; extern u8 DAT_1806827e8[]; extern u8 DAT_1806827ec[]; extern u8 DAT_1806827f0[]; extern u8 DAT_1806827f4[]; extern u8 DAT_1806827f8[]; extern u8 DAT_180682800[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079fd80[]; extern u8 DAT_18079fdd1[]; extern u8 DAT_18079fe18[]; extern u8 DAT_18079fe1c[]; extern u8 DAT_18079fe20[]; extern u8 DAT_18079fe24[]; extern u8 DAT_18079fe28[]; extern u8 DAT_18079fe2c[]; extern u8 DAT_18079fe30[]; extern u8 DAT_18079fe34[]; extern u8 DAT_18079fe38[]; extern u8 DAT_18079fe3c[]; extern u8 DAT_18079fe40[]; extern u8 DAT_18079fe68[]; extern u8 DAT_18079fe6c[]; extern u8 DAT_18079fe70[]; extern u8 DAT_18079fe74[]; extern u8 DAT_18079fe78[]; extern u8 DAT_18079fe7c[]; extern u8 DAT_18079fe80[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c2180[]; extern u8 DAT_1809c47e0[]; extern u8 DAT_1809c47e4[]; extern u8 DAT_1809c8724[]; extern u8 DAT_180af758c[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2be[]; extern u8 DAT_180b6b2c0[]; extern u8 DAT_180b72f20[]; void FUN_180135400(); void FUN_18013f2e0(); void FUN_180145fc0(); void FUN_18014a360(); void FUN_18014a3b0(); void FUN_180166f40(); void FUN_180167110(); void FUN_1801674c0(); void FUN_180168f50(); void FUN_1801695a0(); void FUN_180170830(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199500(); void FUN_180199e50(); void FUN_18019c620(); void FUN_18019c730(); void FUN_18019db60(); void FUN_1801b16c0(); void FUN_1801b1770(); void FUN_1801ba340(); void FUN_1801ba350(); void FUN_1801baf70(); void FUN_1801bce70(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801be100(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d4b0(); void FUN_18020e210(); void FUN_18020e320(); void FUN_18020ea30(); void FUN_18020f830(); void FUN_180238800(); void FUN_180238840(); void FUN_180238990(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238df0(); void FUN_180238f20(); void FUN_180238f40(); void FUN_180238fd0(); void FUN_180239010(); void FUN_180239080(); void FUN_180239420(); void FUN_180239590(); void FUN_180239810(); void FUN_180239930(); void FUN_180239aa0(); void FUN_180239b40(); void FUN_180239e70(); void FUN_180239ea0(); void FUN_18023a1a0(); void FUN_18023a2e0(); void FUN_18023a6a0(); void FUN_18023a840(); void FUN_18023adb0(); void FUN_18023b110(); void FUN_18023e190(); void FUN_18029d690(); void FUN_18029ec70(); void FUN_18029f180(); void FUN_1802a6310(); void FUN_1802a6a70(); void FUN_1802a6af0(); void FUN_1802a6b10(); void FUN_1802a6ba0(); void FUN_1802a6bf0(); void FUN_1802a6c10(); void FUN_1802a8630(); void FUN_1802ac940(); void FUN_1802accf0(); void FUN_1802adb10(); void FUN_1802ae060(); void FUN_1802ae680(); void FUN_1802aeeb0(); void FUN_1802af240(); void FUN_1802af870(); void FUN_1802afb70(); void FUN_1802aff90(); void FUN_1802b0720(); void FUN_1802b15f0(); void FUN_1802b1910(); void FUN_1802b1ce0(); void FUN_1802b1e50(); void FUN_1802b22f0(); void FUN_1802b2710(); void FUN_1802b2a40(); void FUN_1802b2ba0(); void FUN_1802b2ee0(); void FUN_1802b2fe0(); void FUN_1802b31f0(); void FUN_1802b32d0(); void FUN_1802b33b0(); void FUN_1802b3490(); void FUN_1802b3570(); void FUN_1802b36c0(); void FUN_1802b3810(); void FUN_1802b3960(); void FUN_1802b3b90(); void FUN_1802b3c90(); void FUN_1802b3ef0(); void FUN_1802b40a0(); void FUN_1802b4120(); void FUN_1802b4400(); void FUN_1802b45e0(); void FUN_1802b4770(); void FUN_1802b4800(); void FUN_1802b53c0(); void FUN_1802b5600(); void FUN_1802b5670(); void FUN_1802b56e0(); void FUN_1802b57a0(); void FUN_1802b5890(); void FUN_1802b5b20(); void FUN_1802b5d80(); void FUN_1802b5e40(); void FUN_1802b5fa0(); void FUN_1802b6030(); void FUN_1802b6160(); void FUN_1802b6400(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802da3f0(); void FUN_1802da410(); void FUN_1802da510(); void FUN_1802da570(); void FUN_1802dae60(); void FUN_1802dbac0(); void FUN_1802dc6c0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_1802de0a0(); void FUN_1802df030(); void FUN_1803ce0d0(); void FUN_1803de5b0(); void FUN_1803e7e70(); void FUN_1803eb7a0(); void FUN_1803fc240(); void FUN_180403b10(); void FUN_18043a5d0(); void FUN_18044a160(); void FUN_18044e3c0(); void FUN_18044ea00(); void FUN_18045e610(); void FUN_18045fc40(); void FUN_180481a10(); void FUN_180481b20(); void FUN_1804a6c30(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1804ba4f0(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x1802a0190
extern "C" __declspec(safebuffers) void FUN_1802a0190_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a01c5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a0362;
  rcx = rbx;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802a01c5:;
  r8 = M64((rbx + 0xf68));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a02ed;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = M64((r8 + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  xmm1 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  if (cf) goto L_1802a0239;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a0239;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
  goto L_1802a02ba;
L_1802a0239:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a026c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d60));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a026c;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3b8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc8));
  goto L_1802a02ba;
L_1802a026c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a029b;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675d70)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a029b;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc0));
  goto L_1802a02ba;
L_1802a029b:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
L_1802a02ba:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0xf68)) = (u64)(rdi);
  goto L_1802a0336;
L_1802a02ed:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a0336:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a034a;
  M32((rbx + 0x13d4)) = (u32)((u32)rdi);
  goto L_1802a035c;
L_1802a034a:;
  { u8 a_ = M8((rbx + 0x13c7)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rax = (u32)((u32)rdi);
  rax = (rax & ~0xffull) | (u8)((u8)((zf | (sf != of))));
  M32((rbx + 0x13d4)) = (u32)((u32)rax);
L_1802a035c:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802a0362:;
  rcx = rbx;
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a03e7;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  _mm_store_ss(MF((rbx + 0x1388)), xmm0);
  if (!zf) goto L_1802a03af;
  M32((rbx + 0x13d4)) = (u32)((u32)rdi);
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  goto L_1802a03b9;
L_1802a03af:;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
L_1802a03b9:;
  { u32 a_ = M32((rbx + 0x13d4)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a03dd;
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802a03dd:;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
L_1802a03e7:;
  rcx = rbx;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802a0190)

// FUNCTION: MAIN 0x1802a07b0
extern "C" __declspec(safebuffers) void FUN_1802a07b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a08d2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802a09d4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802a07f3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a085f;
  rcx = rbx;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802a07f3:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x4u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  { u32 a_ = M32((rbx + 0x13d4)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a083e;
  r8 = M64((rcx + rdx + 0x528));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x238));
  goto L_1802a0851;
L_1802a083e:;
  r8 = M64((rcx + rdx + 0x530));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x240));
L_1802a0851:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802a085f:;
  rcx = rbx;
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a0a5e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  _mm_store_ss(MF((rbx + 0x1388)), xmm0);
  { u32 a_ = M32((rbx + 0x13d4)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a08b6;
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802a08b6:;
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802a08d2:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x5f8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x308));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a09a3;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u8 a_ = M8((rbx + 0x13c7)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1802a099b;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  goto L_1802a099e;
L_1802a099b:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_1802a099e:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a09a3:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a09be;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a09be:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1802a09d4:;
  rcx = rbx;
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a0a5e;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u8 a_ = M8((rbx + 0x13c7)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1802a0a0a;
  r8 = (u32)((u8)rdx);
  goto L_1802a0a0d;
L_1802a0a0a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_1802a0a0d:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a0a3c;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a0a3c:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a0a58;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a0a58:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802a0a5e:;
  rcx = rbx;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802a07b0)

// FUNCTION: MAIN 0x1802a1e90
extern "C" __declspec(safebuffers) void FUN_1802a1e90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x60)) = (u64)(rdi);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0xe76)) = (u8)((u8)0x6u);
  rdi = rax;
  M32((rbx + 0xe54)) = (u32)((u32)r9);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a1f8b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802a1ffb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802a1ee2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a1f7e;
  goto L_1802a2057;
L_1802a1ee2:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rax = (u32)(M32((rdx)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x5b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x2c0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  rax = (u32)((u32)0x78u);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1802a1f7e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802a2048;
L_1802a1f8b:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x5a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x2b0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  rcx = (rbx + 0x11d0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  M32((rbx + 0xc4)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a1ffb:;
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
  if (zf) goto L_1802a2048;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_1802a2048:;
  rdx = M64((rdi + 0xa8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a2057:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rdi = M64((rsp + 0x60));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a207b;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xb0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802a207b:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802a1e90)

// FUNCTION: MAIN 0x1802a2dd0
extern "C" __declspec(safebuffers) void FUN_1802a2dd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  xmm0 = _mm_load_ss(MF((rcx + 0x1388)));
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M8((rcx + 0x13c9)) = (u8)((u8)0x0u);
  if ((cf | zf)) goto L_1802a2e05;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rcx + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  _mm_store_ss(MF((rcx + 0x1388)), xmm0);
L_1802a2e05:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x1388))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a2eff;
  { u8 a_ = M8((u64)ext::DAT_1809c2180), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a2ef8;
  xmm1 = _mm_load_ss(MF((rcx + 0x10a4)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a2ea5;
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a2e57;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e1c)));
  goto L_1802a2e6c;
L_1802a2e57:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675acc)));
L_1802a2e6c:;
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rbx + 0x1388)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1802a2eee;
  M32((rbx + 0xe34)) = (u32)((u32)0xa01u);
  goto L_1802a2ef8;
L_1802a2ea5:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e1c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a2ef8;
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a2ed1;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac0)));
  goto L_1802a2ee6;
L_1802a2ed1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e1c)));
L_1802a2ee6:;
  _mm_store_ss(MF((rbx + 0x1388)), xmm0);
L_1802a2eee:;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
L_1802a2ef8:;
  M8((rbx + 0x13c9)) = (u8)((u8)0x1u);
L_1802a2eff:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1394))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a2f1e;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a2f1e;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
L_1802a2f1e:;
  rax = M64((rbx));
  rcx = rbx;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x188)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802a2dd0)

// FUNCTION: MAIN 0x1802a3160
extern "C" __declspec(safebuffers) void FUN_1802a3160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rbx = rcx;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x1390))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a3184;
  M32((rcx + 0xe34)) = (u32)((u32)0x801u);
L_1802a3184:;
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x256u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a31f3;
  rax = (u32)((u32)0x55555556u);
  M32((rcx + 0x1388)) = (u32)((u32)0x40f00000u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)M32((rcx + 0x1020)); rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  { u32 a_ = M32((rcx + 0xe44)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802a31c9;
  M32((rcx + 0xe34)) = (u32)((u32)0x1201u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802a31c9:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x10a4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a33d8;
  M32((rcx + 0xe34)) = (u32)((u32)0x1001u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802a31f3:;
  xmm0 = _mm_load_ss(MF((rcx + 0x138c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a3210;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rcx + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  _mm_store_ss(MF((rcx + 0x138c)), xmm0);
L_1802a3210:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x138c))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a32e5;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  { u64 v_ = LIFT_CALL(ext::FUN_180238f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c68)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a32e5;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c4c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a32e5;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067f8bc));
  if (!zf) goto L_1802a32b9;
  xmm1 = _mm_load_ss(MF((rbx + 0x10a4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a3288;
  M32((rbx + 0x138c)) = (u32)((u32)0x43340000u);
  M32((rbx + 0xe34)) = (u32)((u32)0xc01u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802a3288:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ac4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a32e5;
  { u8 a_ = M8((rbx + 0x13cb)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a32e5;
  M32((rbx + 0x138c)) = (u32)((u32)0x43340000u);
L_1802a32a4:;
  M32((rbx + 0xe34)) = (u32)((u32)0x40d01u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802a32b9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x10a4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a33ce;
  M32((rbx + 0x138c)) = (u32)((u32)0x42960000u);
  M32((rbx + 0xe34)) = (u32)((u32)0xc01u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802a32e5:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a33d8;
  xmm0 = _mm_load_ss(MF((rbx + 0x1388)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a3312;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  _mm_store_ss(MF((rbx + 0x1388)), xmm0);
L_1802a3312:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1388))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a33d8;
  xmm1 = _mm_load_ss(MF((rbx + 0x10a4)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  M32((rbx + 0x1388)) = (u32)((u32)0x41700000u);
  if (cf) goto L_1802a3347;
  { u8 a_ = M8((rbx + 0x13cb)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a33b9;
L_1802a3347:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ad0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a335d;
  { u8 a_ = M8((rbx + 0x13cb)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a32a4;
L_1802a335d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f8c0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a336f;
  { u8 a_ = M8((rbx + 0x13cb)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a33ce;
L_1802a336f:;
  rax = (u32)(M8((rbx + 0x13cb)));
  { u8 a_ = (u8)rax, b_ = (u8)0xcu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a3398;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a33a0;
L_1802a3383:;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802a3398:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a3383;
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a33b5;
L_1802a33a0:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1000701u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802a33b5:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a33ce;
L_1802a33b9:;
  M32((rbx + 0xe34)) = (u32)((u32)0x601u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802a33ce:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1000601u);
L_1802a33d8:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802a3160)

// FUNCTION: MAIN 0x1802a3af0
extern "C" __declspec(safebuffers) void FUN_1802a3af0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802a43a6;
  M64((r11 + 0x8)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((r11 + 0x10)) = (u64)(rbp);
  M64((r11 + 0x18)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2a43b0 + ((u64)ext::DAT_1802a43b0 - (u64)&__ImageBase - 0x2a43b0))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbx = (u32)((rsi + 0x2));
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2a3b47: goto L_1802a3b47; case 0x2a3be1: goto L_1802a3be1; case 0x2a3bf7: goto L_1802a3bf7; case 0x2a3c12: goto L_1802a3c12; case 0x2a3c86: goto L_1802a3c86; case 0x2a3d0e: goto L_1802a3d0e; case 0x2a3d5a: goto L_1802a3d5a; case 0x2a3e49: goto L_1802a3e49; case 0x2a3eb3: goto L_1802a3eb3; case 0x2a4084: goto L_1802a4084; case 0x2a4129: goto L_1802a4129; case 0x2a418a: goto L_1802a418a; case 0x2a41e1: goto L_1802a41e1; case 0x2a42ac: goto L_1802a42ac; case 0x2a42f1: goto L_1802a42f1; case 0x2a4366: goto L_1802a4366; default: LIFT_TRAP(); return; }
L_1802a3b47:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x6u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x4b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1c0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a3ba4;
  M32((rdi + 0x13d4)) = (u32)((u32)rsi);
  goto L_1802a3bb6;
L_1802a3ba4:;
  { u8 a_ = M8((rdi + 0x13c7)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rax = (u32)((u32)rsi);
  rax = (rax & ~0xffull) | (u8)((u8)((zf | (sf != of))));
  M32((rdi + 0x13d4)) = (u32)((u32)rax);
L_1802a3bb6:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1394)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679cb0)));
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  M8((rdi + 0x10c1)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rdi + 0x1394)), xmm0);
L_1802a3be1:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = rdi;
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a3bf7:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a437c;
L_1802a3c07:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_1802a437c;
L_1802a3c12:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x458));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x168));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x256u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a3c6d;
  M16((rdi + 0xe3c)) = (u16)((u16)rbx);
  goto L_1802a3c79;
L_1802a3c6d:;
  rax = (u32)((u32)0x1u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1802a3c79:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M16((rdi + 0xe3e)) = (u16)((u16)rsi);
L_1802a3c86:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = rdi;
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a3cc0;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - F6LN30());   // F6 (enemy): 30 Hz countdown
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802a3cc0;
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
L_1802a3cc0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) - F6LN30());   // F6 (enemy): 30 Hz countdown
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802a4384;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3e)) = (u16)((u16)rbx);
  goto L_1802a4384;
L_1802a3d0e:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x460));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x170));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802a3d5a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = rdi;
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a3d82;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802a3d82:;
  rbp = (u32)((u32)0x1eu);
  rcx = rdi;
  rdx = (u32)((rbp - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806821d4));
  r9 = (u32)((u32)rbx);
  M64((rsp + 0x38)) = (u64)(rsi);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rdi;
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rdx = (u32)((rbp - 0x3));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)rbx);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = (rax + 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a3e30;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
L_1802a3e30:;
  { u8 a_ = M8((rdi + 0x10c1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a437c;
  M8((rdi + 0xe36)) = (u8)((u8)0xcu);
  goto L_1802a437c;
L_1802a3e49:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x468));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x178));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a3e9b;
  M32((rdi + 0x13d4)) = (u32)((u32)rsi);
  goto L_1802a3ea6;
L_1802a3e9b:;
  rax = (u32)((u32)0x1u);
  M32((rdi + 0x13d4)) = (u32)((u32)rax);
L_1802a3ea6:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0x10c1)) = (u8)((u8)rsi);
L_1802a3eb3:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  rcx = rdi;
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x10a4)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a3f02;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rcx = rdi;
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = F6K(xmm1); { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): speed * s
L_1802a3f02:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679b88));
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = F6K(xmm2); xmm3 = F6K(xmm3);   // F6 (enemy): jump speed * s
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xe10);
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  rbp = (u32)((u32)0x1eu);
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  rcx = rdi;
  xmm0 = F6K(_mm_add_ss(xmm0, xmm0));   // F6 (enemy): speed * s
  rdx = (u32)((rbp - 0x5));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0xe18)));
  rax = M64((rdi + 0xa8));
  xmm1 = F6K(_mm_add_ss(xmm1, xmm1));   // F6 (enemy): speed * s
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806821d4));
  r9 = (u32)((u32)rbx);
  M64((rsp + 0x38)) = (u64)(rsi);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rdi;
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rdx = (u32)((rbp - 0x3));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)rbx);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = (rax + 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a405b;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
L_1802a405b:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x257u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a4384;
  { u8 a_ = M8((rdi + 0x10c1)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a4384;
  M8((rdi + 0xe36)) = (u8)((u8)0xcu);
  goto L_1802a4384;
L_1802a4084:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x470));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x180));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x1u);
  if (!zf) goto L_1802a4108;
  M32((rdi + 0x13d4)) = (u32)((u32)rsi);
  goto L_1802a410e;
L_1802a4108:;
  M32((rdi + 0x13d4)) = (u32)((u32)rax);
L_1802a410e:;
  r8 = (u32)((u32)0x3cu);
  rdx = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_1802a3bf7;
L_1802a4129:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x478));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x188));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x256u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rdi + 0xe37)) = (u8)((u8)rax);
L_1802a418a:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  r8 = (u32)((rdx + 0x3b));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a437c;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rdi + 0xe37)) = (u8)(r_); }
  if (!zf) goto L_1802a437c;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a3c07;
  M8((rdi + 0xe36)) = (u8)((u8)0xeu);
  goto L_1802a437c;
L_1802a41e1:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)rbx);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (!zf) goto L_1802a425a;
  r8 = M64((rcx + rdx + 0x488));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x198));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802a427f;
L_1802a425a:;
  r8 = M64((rcx + rdx + 0x480));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x190));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe54)) = (u32)((u32)0x41200000u);
L_1802a427f:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rdi + 0x1388)) = (u32)((u32)0x41f00000u);
  if (zf) goto L_1802a42a0;
  { u8 a_ = M8((rdi + 0x13c7)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rsi = (rsi & ~0xffull) | (u8)((u8)((zf | (sf != of))));
L_1802a42a0:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0x13d4)) = (u32)((u32)rsi);
L_1802a42ac:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a42cc;
  M32((rdi + 0x1388)) = (u32)((u32)0x41f00000u);
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
L_1802a42cc:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a4384;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029ec70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802a4384;
L_1802a42f1:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)rbx);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x490));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1a0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a434b;
  M32((rdi + 0x13d4)) = (u32)((u32)rsi);
  goto L_1802a4356;
L_1802a434b:;
  rax = (u32)((u32)0x1u);
  M32((rdi + 0x13d4)) = (u32)((u32)rax);
L_1802a4356:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0x1390)) = (u32)((u32)0x44e10000u);
L_1802a4366:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a437c;
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
L_1802a437c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a4384:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsi = M64((rsp + 0xa0));
  rbp = M64((rsp + 0x98));
  rbx = M64((rsp + 0x90));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1802a43a6:;
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802a3af0)

// FUNCTION: MAIN 0x1802a4450
extern "C" __declspec(safebuffers) void FUN_1802a4450_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802a4744;
  M64((r11 + 0x8)) = (u64)(rdi);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2a4754 + ((u64)ext::DAT_1802a4754 - (u64)&__ImageBase - 0x2a4754))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2a4494: goto L_1802a4494; case 0x2a4527: goto L_1802a4527; case 0x2a4542: goto L_1802a4542; case 0x2a45a6: goto L_1802a45a6; case 0x2a46cf: goto L_1802a46cf; case 0x2a471e: goto L_1802a471e; default: LIFT_TRAP(); return; }
L_1802a4494:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x10u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x498));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1a8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a44f1;
  M32((rbx + 0x13d4)) = (u32)((u32)rdi);
  goto L_1802a4503;
L_1802a44f1:;
  { u8 a_ = M8((rbx + 0x13c7)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rax = (u32)((u32)rdi);
  rax = (rax & ~0xffull) | (u8)((u8)((zf | (sf != of))));
  M32((rbx + 0x13d4)) = (u32)((u32)rax);
L_1802a4503:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1394)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679cb0)));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  _mm_store_ss(MF((rbx + 0x1394)), xmm0);
L_1802a4527:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a4734;
L_1802a4537:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_1802a4734;
L_1802a4542:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)0x8u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x4a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1b0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675acc)));
  _mm_store_ss(MF((rbx + 0x1388)), xmm0);
L_1802a45a6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a4537;
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (!F6LTick30()) goto L_1802a4734;   // F6 (enemy): what happens at a frame of the animation happens once
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0xf48)))));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802a4655;
  { u32 a_ = (u32)rcx, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802a45e4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802a4655;
  { u32 a_ = (u32)rcx, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a4734;
L_1802a45e4:;
  rdx = (u32)((u32)0xcu);
L_1802a45e9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x90);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x90);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xe88)));
  { u32 a_ = (u32)rax, b_ = (u32)0x256u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a4647;
  rcx = (u32)((u32)0x612u);
  goto L_1802a466c;
L_1802a4647:;
  { u32 a_ = (u32)rax, b_ = (u32)0x257u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a465c;
  rcx = (u32)((u32)0x613u);
  goto L_1802a466c;
L_1802a4655:;
  rdx = (u32)((u32)0xfu);
  goto L_1802a45e9;
L_1802a465c:;
  { u32 a_ = (u32)rax, b_ = (u32)0x258u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a4734;
  rcx = (u32)((u32)0x611u);
L_1802a466c:;
  M64((rsp + 0x70)) = (u64)(rdi);
  r8 = (rbx + 0xb0);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rdx = (rsp + 0x80);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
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
  if (zf) goto L_1802a4734;
  M64((rax + 0x1070)) = (u64)(rbx);
  goto L_1802a4734;
L_1802a46cf:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x4a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1b8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802a471e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a4734;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_1802a4734:;
  rdi = M64((rsp + 0xc0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_1802a4744:;
  rcx = rbx;
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802a4450)

// FUNCTION: MAIN 0x1802a4770
extern "C" __declspec(safebuffers) void FUN_1802a4770_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802a4b52;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x50)) = (u64)(rsi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2a4b80 + ((u64)ext::DAT_1802a4b80 - (u64)&__ImageBase - 0x2a4b80))));
  rsi = (u32)((rdi + 0x1));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2a47ab: goto L_1802a47ab; case 0x2a4866: goto L_1802a4866; case 0x2a48d8: goto L_1802a48d8; case 0x2a4953: goto L_1802a4953; case 0x2a49ac: goto L_1802a49ac; case 0x2a4a27: goto L_1802a4a27; case 0x2a4aa6: goto L_1802a4aa6; case 0x2a4b1a: goto L_1802a4b1a; default: LIFT_TRAP(); return; }
L_1802a47ab:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x4e8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1f8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0x19));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a6b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a4835;
  M32((rbx + 0x13d4)) = (u32)((u32)rdi);
  goto L_1802a483b;
L_1802a4835:;
  M32((rbx + 0x13d4)) = (u32)((u32)rsi);
L_1802a483b:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1390)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d288)));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rbx + 0x1390)), xmm0);
L_1802a4866:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a4878;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802a4878:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679cc8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a4897;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675828));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  rdi = (u32)(!cf ? (u32)rsi : (u32)rdi);
L_1802a4897:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806821d8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a48b7;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067293c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a48b7;
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a6310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a48b7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a6a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x13c6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a4b4d;
  M8((rbx + 0xe36)) = (u8)((u8)0x6u);
  goto L_1802a4b4d;
L_1802a48d8:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x4f0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x200));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
L_1802a4953:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a4965;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802a4965:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067d284)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a4984;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679cac));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  rdi = (u32)(!cf ? (u32)rsi : (u32)rdi);
L_1802a4984:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a4a7c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806808e8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a4a7c;
  rdx = (u32)((u32)0x2u);
  goto L_1802a4a74;
L_1802a49ac:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x4f8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x208));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
L_1802a4a27:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a4a3d;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
L_1802a4a3d:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067d284)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a4a5c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  rdi = (u32)(!cf ? (u32)rsi : (u32)rdi);
L_1802a4a5c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a4a7c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806808e8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a4a7c;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1802a4a74:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a6310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a4a7c:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xf48))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a4b4d;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c38));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802a4b4d;
L_1802a4aa6:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x520));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x230));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802a4b1a:;
  rdx = (u32)((u32)rsi);
  r8 = (u32)((u32)0x3cu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a4b4d;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
L_1802a4b4d:;
  rsi = M64((rsp + 0x50));
L_1802a4b52:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x58));
  if (zf) goto L_1802a4b79;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a4b79;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18029ec70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802a4b79:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802a4770)

// FUNCTION: MAIN 0x1802a53f0
extern "C" __declspec(safebuffers) void FUN_1802a53f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a541a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a558c;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802a541a:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rsp + 0x50)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((rdi + 0x8));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x390));
  rax = M64((rcx + rdx + 0xa0));
  r8 = r8 + rdx;
  rdx = rdx + rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x13cb)));
  { u8 a_ = (u8)rax, b_ = (u8)0xcu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a5481;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a54e3;
  goto L_1802a54b4;
L_1802a5481:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a54b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c0c)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xe14)), xmm1);
  goto L_1802a552b;
L_1802a54b0:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a54df;
L_1802a54b4:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c0c)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xe14)), xmm1);
  goto L_1802a552b;
L_1802a54df:;
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a550e;
L_1802a54e3:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c0c)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xe14)), xmm1);
  goto L_1802a552b;
L_1802a550e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c0c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  _mm_store_ss(MF((rbx + 0xe14)), xmm0);
L_1802a552b:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe14)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  _mm_store_ss(MF((rbx + 0xe14)), xmm0);
  if (!zf) goto L_1802a5554;
  M32((rbx + 0x13d4)) = (u32)((u32)rdi);
  goto L_1802a555e;
L_1802a5554:;
  M32((rbx + 0x13d4)) = (u32)((u32)0x1u);
L_1802a555e:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1390)));
  rax = (u32)((u32)0x5au);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678028)));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rdi = M64((rsp + 0x50));
  M32((rbx + 0xe3c)) = (u32)((u32)rax);
  _mm_store_ss(MF((rbx + 0x1390)), xmm0);
L_1802a558c:;
  xmm0 = _mm_load_ss(MF((rbx + 0x10a4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675abc)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a55dd;
  xmm3 = _mm_load_ss(MF((rbx + 0x1080)));
  r8 = (rbx + 0x1070);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c80)));
  rcx = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): turn limit * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1802a55dd:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_load_ss(MF((rbx + 0xe14)));
  xmm2 = F6LAppr(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): turn rate per 30 Hz frame
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0x14));
  if (F6LTick30() || F6EstHasOneFrame((u32)rcx, (int)(u32)rdx)) { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): effect of every 30 Hz frame
  xmm0 = _mm_load_ss(MF((rbx + 0x10a4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c40)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a5652;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
L_1802a5652:;
  { u8 a_ = M8((rbx + 0x13cb)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a5678;
  M16((rbx + 0xe3e)) = (u16)(M16((rbx + 0xe3e)) + F6LN30());   // F6 (enemy): 30 Hz counter
  { u16 a_ = M16((rbx + 0xe3e)), b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1802a568e;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_1802a568e;
L_1802a5678:;
  rax = (u32)(M16((rbx + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1802a568e;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6 (enemy): 30 Hz countdown
  M16((rbx + 0xe3e)) = (u16)((u16)rax);
L_1802a568e:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a56b1;
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802a56b1:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6 (enemy): 30 Hz countdown
  rcx = rbx;
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802a53f0)

// FUNCTION: MAIN 0x1802a5ca0
extern "C" __declspec(safebuffers) void FUN_1802a5ca0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802a62c0;
  M64((rsp + 0x98)) = (u64)(rsi);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm8);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2a62cc + ((u64)ext::DAT_1802a62cc - (u64)&__ImageBase - 0x2a62cc))));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2a5cf0: goto L_1802a5cf0; case 0x2a5d98: goto L_1802a5d98; case 0x2a5dae: goto L_1802a5dae; case 0x2a5dc9: goto L_1802a5dc9; case 0x2a5e15: goto L_1802a5e15; case 0x2a5e46: goto L_1802a5e46; case 0x2a5ead: goto L_1802a5ead; case 0x2a604d: goto L_1802a604d; case 0x2a60f2: goto L_1802a60f2; case 0x2a6156: goto L_1802a6156; case 0x2a619c: goto L_1802a619c; case 0x2a61eb: goto L_1802a61eb; case 0x2a620a: goto L_1802a620a; case 0x2a627f: goto L_1802a627f; default: LIFT_TRAP(); return; }
L_1802a5cf0:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x6u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x540));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x250));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a5d4d;
  M32((rdi + 0x13d4)) = (u32)((u32)rsi);
  goto L_1802a5d5f;
L_1802a5d4d:;
  { u8 a_ = M8((rdi + 0x13c7)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rax = (u32)((u32)rsi);
  rax = (rax & ~0xffull) | (u8)((u8)((zf | (sf != of))));
  M32((rdi + 0x13d4)) = (u32)((u32)rax);
L_1802a5d5f:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1394)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679cb0)));
  rax = (u32)(M16((rdi + 0x13d0)));
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M16((rdi + 0x13ce)) = (u16)((u16)rax);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  _mm_store_ss(MF((rdi + 0x1394)), xmm0);
  M8((rdi + 0x10c1)) = (u8)((u8)rsi);
L_1802a5d98:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = rdi;
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a5dae:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a62a5;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_1802a62a5;
L_1802a5dc9:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x4b8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1c8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802a5e15:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = rdi;
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a62a5;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_1802a62a5;
L_1802a5e46:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x4c0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1d0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a5e96;
  M32((rdi + 0x13d4)) = (u32)((u32)rsi);
  goto L_1802a5ea0;
L_1802a5e96:;
  M32((rdi + 0x13d4)) = (u32)((u32)0x1u);
L_1802a5ea0:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0x10c1)) = (u8)((u8)rsi);
L_1802a5ead:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  rcx = rdi;
  M64((rsp + 0x90)) = (u64)(rbx);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x10a4)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a5f04;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rcx = rdi;
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a9c)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = F6K(xmm1); { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): speed * s
L_1802a5f04:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679b88));
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = F6K(xmm2); xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): jump speed * s
  rdx = (rsp + 0x40);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xe10);
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  rcx = rdi;
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c88))));   // F6 (enemy): speed * s
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c88))));   // F6 (enemy): speed * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18029ec70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x1eu);
  rcx = rdi;
  rdx = (u32)((rbx - 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  r9 = (u32)((rbx - 0x1c));
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  rbx = M64((rsp + 0x90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a6034;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
L_1802a6034:;
  { u8 a_ = M8((rdi + 0x10c1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a62ad;
  M8((rdi + 0xe36)) = (u8)((u8)0xcu);
  goto L_1802a62ad;
L_1802a604d:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x4c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1d8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a60cc;
  M32((rdi + 0x13d4)) = (u32)((u32)rsi);
  goto L_1802a60d6;
L_1802a60cc:;
  M32((rdi + 0x13d4)) = (u32)((u32)0x1u);
L_1802a60d6:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  r8 = (u32)((rdx + 0x3b));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_1802a5dae;
L_1802a60f2:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x4d0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1e0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x256u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rdi + 0xe37)) = (u8)((u8)rax);
L_1802a6156:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  r8 = (u32)((rdx + 0x3b));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a62a5;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rdi + 0xe37)) = (u8)(r_); }
  if (!zf) goto L_1802a62a5;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_1802a62a5;
L_1802a619c:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x4d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1e8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802a61eb:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a62a5;
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
  goto L_1802a62a5;
L_1802a620a:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x4e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1f0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x259u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a6267;
  M32((rdi + 0x13d4)) = (u32)((u32)rsi);
  goto L_1802a6279;
L_1802a6267:;
  { u8 a_ = M8((rdi + 0x13c7)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rax = (u32)((u32)rsi);
  rax = (rax & ~0xffull) | (u8)((u8)((zf | (sf != of))));
  M32((rdi + 0x13d4)) = (u32)((u32)rax);
L_1802a6279:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802a627f:;
  rcx = rdi;
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a62a5;
  M32((rdi + 0x1388)) = (u32)((u32)0x41f00000u);
  M32((rdi + 0xe34)) = (u32)((u32)0x901u);
L_1802a62a5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a62ad:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsi = M64((rsp + 0x98));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1802a62c0:;
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802a5ca0)

// FUNCTION: MAIN 0x1802a6cf0
extern "C" __declspec(safebuffers) void FUN_1802a6cf0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806822a0;
  rdi = rcx;
  M64((rcx)) = (u64)(rax);
  rbx = (u32)((u32)rdx);
  rcx = rcx + (u64)0x1520ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1480);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x13e0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18029d690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a6d47;
  rdx = (u32)((u32)0x15c0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a6d47:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802a6cf0)

// FUNCTION: MAIN 0x1802a6db0
extern "C" __declspec(safebuffers) void FUN_1802a6db0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029f180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10d4)) = (u32)((u32)0x3fb33333u);
  rdx = (u32)((u32)0x24u);
  M32((rbx + 0x10d8)) = (u32)((u32)0x3fb33333u);
  rcx = rbx;
  M32((rbx + 0x10dc)) = (u32)((u32)0x3fb33333u);
  M32((rbx + 0x10e0)) = (u32)((u32)0x3fb33333u);
  M32((rbx + 0x10e4)) = (u32)((u32)0x3fe66666u);
  M32((rbx + 0x10e8)) = (u32)((u32)0x3f800000u);
  M64((rbx + 0x10ec)) = (u64)((u64)0x3f800000ull);
  M32((rbx + 0x10f4)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x10f8)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x10fc)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x1100)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x1104)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x1108)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x110c)) = (u32)((u32)0x3f800000u);
  M64((rbx + 0x1210)) = (u64)(M64((rbx + 0x1210)) | (u64)0x400000ull);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x24u);
  rcx = rbx;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rbx + 0x13e0);
  r8 = (u32)((u32)0x24u);
  rdx = rbx;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x25u);
  M32((rbx + 0x1458)) = (u32)((u32)0x3e99999au);
  rcx = rbx;
  M32((rbx + 0x1454)) = (u32)((u32)0x3f4ccccdu);
  M32((rbx + 0x145c)) = (u32)((u32)0x40490fdbu);
  M32((rbx + 0x1464)) = (u32)((u32)0x3fc90fdbu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x25u);
  rcx = rbx;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rbx + 0x1480);
  r8 = (u32)((u32)0x25u);
  rdx = rbx;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x26u);
  M32((rbx + 0x14f8)) = (u32)((u32)0x3e99999au);
  rcx = rbx;
  M32((rbx + 0x14f4)) = (u32)((u32)0x3f4ccccdu);
  M32((rbx + 0x14fc)) = (u32)((u32)0x40490fdbu);
  M32((rbx + 0x1504)) = (u32)((u32)0x3fc90fdbu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x26u);
  rcx = rbx;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rbx + 0x1520);
  r8 = (u32)((u32)0x26u);
  rdx = rbx;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1598)) = (u32)((u32)0x3e99999au);
  M32((rbx + 0x1594)) = (u32)((u32)0x3f4ccccdu);
  M32((rbx + 0x159c)) = (u32)((u32)0x40490fdbu);
  M32((rbx + 0x15a4)) = (u32)((u32)0x3fc90fdbu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802a6db0)

// FUNCTION: MAIN 0x1802a75d0
extern "C" __declspec(safebuffers) void FUN_1802a75d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802a7a79;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x50)) = (u64)(rsi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2a7aa8 + ((u64)ext::DAT_1802a7aa8 - (u64)&__ImageBase - 0x2a7aa8))));
  rsi = (u32)((rdi + 0x1));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2a760b: goto L_1802a760b; case 0x2a76b6: goto L_1802a76b6; case 0x2a772b: goto L_1802a772b; case 0x2a77a6: goto L_1802a77a6; case 0x2a77ff: goto L_1802a77ff; case 0x2a787a: goto L_1802a787a; case 0x2a78d3: goto L_1802a78d3; case 0x2a794e: goto L_1802a794e; case 0x2a79cd: goto L_1802a79cd; case 0x2a7a41: goto L_1802a7a41; default: LIFT_TRAP(); return; }
L_1802a760b:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x4e8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1f8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0x19));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a6b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a6c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1390)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d288)));
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rbx + 0x1390)), xmm0);
L_1802a76b6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a76c8;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802a76c8:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679cc8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a76e7;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675828));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  rdi = (u32)(!cf ? (u32)rsi : (u32)rdi);
L_1802a76e7:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806821d8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a7707;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067293c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a7707;
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a6310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a7707:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a6a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a6af0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a7a74;
  M8((rbx + 0xe36)) = (u8)((u8)0x8u);
  goto L_1802a7a74;
L_1802a772b:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x4f0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x200));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
L_1802a77a6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a77b8;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802a77b8:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067d284)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a77d7;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679cac));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  rdi = (u32)(!cf ? (u32)rsi : (u32)rdi);
L_1802a77d7:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a79a3;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806808e8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a79a3;
  rdx = (u32)((u32)0x2u);
  goto L_1802a799b;
L_1802a77ff:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x500));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x210));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
L_1802a787a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a788c;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802a788c:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067d284)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a78ab;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679cac));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  rdi = (u32)(!cf ? (u32)rsi : (u32)rdi);
L_1802a78ab:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a79a3;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806808e8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a79a3;
  rdx = (u32)((u32)0x3u);
  goto L_1802a799b;
L_1802a78d3:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x518));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x228));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
L_1802a794e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a7964;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
L_1802a7964:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679974)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a7983;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c0c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  rdi = (u32)(!cf ? (u32)rsi : (u32)rdi);
L_1802a7983:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679cd4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a79a3;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180682430));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a79a3;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1802a799b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a6310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a79a3:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xf48))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a7a74;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c10));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802a7a74;
L_1802a79cd:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x520));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x230));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802a7a41:;
  rdx = (u32)((u32)rsi);
  r8 = (u32)((u32)0x3cu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a7a74;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
L_1802a7a74:;
  rsi = M64((rsp + 0x50));
L_1802a7a79:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x58));
  if (zf) goto L_1802a7aa0;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a7aa0;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18029ec70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802a7aa0:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802a75d0)

// FUNCTION: MAIN 0x1802a7b10
extern "C" __declspec(safebuffers) void FUN_1802a7b10_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180682440;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18029d690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a7b40;
  rdx = (u32)((u32)0x13e0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a7b40:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802a7b10)

// FUNCTION: MAIN 0x1802a7c00
extern "C" __declspec(safebuffers) void FUN_1802a7c00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  M64((rsp + 0x50)) = (u64)(rbx);
  M64((rsp + 0x58)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802a7f83;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2a7fac + ((u64)ext::DAT_1802a7fac - (u64)&__ImageBase - 0x2a7fac))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2a7c38: goto L_1802a7c38; case 0x2a7caf: goto L_1802a7caf; case 0x2a7d29: goto L_1802a7d29; case 0x2a7d77: goto L_1802a7d77; case 0x2a7def: goto L_1802a7def; case 0x2a7e69: goto L_1802a7e69; case 0x2a7f0f: goto L_1802a7f0f; default: LIFT_TRAP(); return; }
L_1802a7c38:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x668));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x648));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a6c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1394)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d288)));
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  _mm_store_ss(MF((rdi + 0x1394)), xmm0);
L_1802a7ca9:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802a7caf:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a7cd1;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802a7cd1:;
  xmm0 = _mm_load_ss(MF((rdi + 0x139c)));
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0x1080)))));   // F6 (enemy): floating * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rdi + 0x1080))));   // F6 (enemy): angle * s
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x139c))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x139c)), xmm0);
  goto L_1802a7f83;
L_1802a7d29:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x670));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x650));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802a7ca9;
L_1802a7d77:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x678));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x658));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (u32)((u32)0x1eu);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675acc)));
  _mm_store_ss(MF((rdi + 0x1388)), xmm0);
L_1802a7def:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a7e28;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
L_1802a7e28:;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - (u16)F6LN30());   // F6 (R4 Q4): em59 30 Hz countdown +0xe3c
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802a7e3f;
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
L_1802a7e3f:;
  xmm0 = _mm_load_ss(MF((rdi + 0x10a4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e18)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a7f83;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rcx = rdi;
  xmm1 = F6K(xmm1); { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): speed * s
  goto L_1802a7f83;
L_1802a7e69:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x680));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x660));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xafu);
  rdx = (u32)((r9 + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a6c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
L_1802a7f0f:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c80));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a7f3f;
  M32((rdi + 0x1388)) = (u32)((u32)0x41f00000u);
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
L_1802a7f3f:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799b4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a7f63;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rax = (u32)((u32)0x1u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  rsi = (u32)(!cf ? (u32)rax : (u32)rsi);
L_1802a7f63:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a7f83;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180678024));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802a7f83;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a6310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a7f83:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rsi = M64((rsp + 0x58));
  if (zf) goto L_1802a7fa6;
  rcx = rdi;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18029ec70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802a7fa6:;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802a7c00)

// FUNCTION: MAIN 0x1802a8030
extern "C" __declspec(safebuffers) void FUN_1802a8030_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a822d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802a82c8;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802a807e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a80d5;
  goto L_1802a82ea;
L_1802a807e:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x6u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x6a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x690));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067e504));
  rcx = rdi;
  xmm1 = _mm_div_ss(xmm1, F6LS());   // F6 (enemy): a whole turn at once; the callee takes the tick's part of it
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802a80d5:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c00));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x139c)));
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c3c)));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0x1080)))));   // F6 (enemy): floating * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rdi + 0x1080))));   // F6 (enemy): angle * s
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x139c))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0x139c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a816a;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rdi + 0xe37)) = (u8)(r_); }
  M32((rdi + 0x1388)) = (u32)((u32)0x41f00000u);
  if (!zf) goto L_1802a8163;
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  goto L_1802a816a;
L_1802a8163:;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_1802a816a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067996c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802a82ea;
  if (!zf) goto L_1802a82ea;
  rdx = (u32)((u32)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rsi);
  r8 = (rdi + 0xb0);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  rdx = (rsp + 0x80);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x60cu);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a82ea;
  M64((rax + 0x1070)) = (u64)(rdi);
  goto L_1802a82ea;
L_1802a822d:;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0x10));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x698));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x688));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a6c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1394)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d288)));
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  _mm_store_ss(MF((rdi + 0x1394)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0xe37)) = (u8)((u8)0x3u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675acc)));
  _mm_store_ss(MF((rdi + 0x1388)), xmm0);
L_1802a82c8:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a82ea;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802a82ea:;
  xmm0 = _mm_load_ss(MF((rdi + 0x139c)));
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c3c)));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0x1080)))));   // F6 (enemy): floating * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  xmm0 = F6K(_mm_load_ss(MF((rdi + 0x1080))));   // F6 (enemy): angle * s
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x139c))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0x139c)), xmm0);
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802a8030)

// FUNCTION: MAIN 0x1802a8630
extern "C" __declspec(safebuffers) void FUN_1802a8630_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  xmm2 = _mm_load_ss(MF((rcx + 0x1080)));
  rdi = rdx;
  rbx = rcx;
  rdx = (rsp + 0x30);
  rcx = r8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf54)));
  rdx = (rsp + 0x20);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802a8630)

// FUNCTION: MAIN 0x1802a86f0
extern "C" __declspec(safebuffers) void FUN_1802a86f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  { u32 a_ = M32((rcx + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = rcx;
  if ((!zf & (sf == of))) goto L_1802a87e2;
  rax = (u32)(M32((rcx + 0xe88)));
  { u32 a_ = (u32)rax, b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a871a;
  { u32 a_ = (u32)rax, b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a872b;
L_1802a871a:;
  rdx = (u32)((u32)0x8u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  r8 = (u32)((rdx - 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a872b:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x20eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a8748;
  rdx = (u32)((u32)0x9u);
  rcx = rbx;
  r8 = (u32)((rdx - 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a8748:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a87b7;
  { u8 a_ = M8((rbx + 0x15b8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a87c0;
  rcx = M64((rbx + 0x15a8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a878a;
  rax = M64((rcx));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x1869fu);
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x15a8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a878a:;
  rcx = M64((rbx + 0x15b0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a87b7;
  rax = M64((rcx));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x1869fu);
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x15b0));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a87b7:;
  { u8 a_ = M8((rbx + 0x15b8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a87ea;
L_1802a87c0:;
  rcx = (rbx + 0x15e8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0xc01u);
  M32((rbx + 0x11a8)) = (u32)((u32)0x0u);
L_1802a87e2:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802a87ea:;
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x10u);
  rax = (u32)((u32)0x1u);
  M32((rbx + 0xe34)) = (u32)((u32)0x103u);
  M32((rbx + 0x11a8)) = (u32)((u32)0x0u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802a86f0)

// FUNCTION: MAIN 0x1802a8820
extern "C" __declspec(safebuffers) void FUN_1802a8820_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x60ull;
  { u8 a_ = M8((rcx + 0xe72)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rsi = rcx;
  if (zf) goto L_1802a887c;
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x20eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a887c;
  rcx = rcx + (u64)0x15e8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a887c;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rsi + 0xe34)) = (u32)((u32)0x203u);
  M32((rsi + 0x11a8)) = (u32)((u32)rbx);
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802a887c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a8c5e;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a8c5e;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a88c6;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a88c6;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802a88c6:;
  rax = (u32)(M32((rsi + 0x1638)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802a89f7;
  M64((rsp + 0x70)) = (u64)(rbp);
  M64((rsp + 0x80)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)(M8((rsi + 0x15fb)));
  rcx = (u64)ext::DAT_1808909c0;
  rbp = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + r14));
  rcx = rsi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a897f;
  rax = M64((rsi + 0xa8));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_add_ss(xmm2, xmm6);
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = (u32)((r8 + 0x1e));
  rcx = (u32)((rdx - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802a89ea;
L_1802a897f:;
  M64((rsp + 0x78)) = (u64)(rdi);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a899a;
L_1802a8988:;
  rdi = M64((rsi));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_1802a89b2;
L_1802a899a:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a8988;
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a89cf;
  rdi = M64((rsi));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0xf));
L_1802a89b2:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax * (u32)r14);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a89cf:;
  M32((rsi + 0xe68)) = (u32)(M32((rsi + 0xe68)) | (u32)0x400u);
  rax = (u32)((u32)0x80u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) | (u16)rax);
  rdi = M64((rsp + 0x78));
L_1802a89ea:;
  rbp = M64((rsp + 0x70));
  r14 = M64((rsp + 0x80));
L_1802a89f7:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1802a8aa6;
  rcx = (u32)((u32)0xff7fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  if (!zf) goto L_1802a8a2b;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a8a2b:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x38u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a8a41;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a8a41:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b53c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1802a8a6d;
  rcx = rsi;
  rdx = (u32)((u32)0xau);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1802a8a68;
  rdx = (u32)((u32)0x4u);
L_1802a8a68:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a8a6d:;
  { u8 a_ = M8((rsi + 0x15a2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a8a9a;
  rax = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xeu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802a8aed;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_1802a8a84:;
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
L_1802a8a8e:;
  M32((rsi + 0x11a8)) = (u32)((u32)rbx);
  M32((rsi + 0x1530)) = (u32)((u32)rbx);
L_1802a8a9a:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a8aa6:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm1 = _mm_load_ss(MF((rsi + 0x1530)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a8c49;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a8c5e;
  xmm0 = _mm_load_ss(MF((rsi + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678890)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  goto L_1802a8c56;
L_1802a8aed:;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a8aff;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a8a9a;
L_1802a8aff:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802a8b23;
  xmm0 = _mm_load_ss(MF((rsi + 0x1530)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x14u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802a8b1d;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  goto L_1802a8b5b;
L_1802a8b1d:;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  goto L_1802a8b5b;
L_1802a8b23:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x1530)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a8b53;
  { u8 a_ = M8((rsi + 0x1548)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a8b49;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e1c)));
  goto L_1802a8b5b;
L_1802a8b49:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  goto L_1802a8b5b;
L_1802a8b53:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
L_1802a8b5b:;
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0x1530)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a8b81;
  xmm0 = _mm_load_ss(MF((rsi + 0x1530)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675abc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802a8be0;
L_1802a8b81:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a8b9e;
  xmm0 = _mm_load_ss(MF((rsi + 0x1530)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ad0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802a8be0;
L_1802a8b9e:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679928));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a8bbf;
  xmm0 = _mm_load_ss(MF((rsi + 0x1530)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802a8be0;
L_1802a8bbf:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a8a9a;
  xmm0 = _mm_load_ss(MF((rsi + 0x1530)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a8a9a;
L_1802a8be0:;
  xmm6 = _mm_load_ss(MF((rsi + 0x11b0)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm6 = _mm_add_ss(xmm6, xmm7);
  M32((rsi + 0x1530)) = (u32)((u32)rbx);
  rcx = rsi;
  _mm_store_ss(MF((rsi + 0x11b0)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a8c10;
  rax = (u32)((u32)_mm_cvttss_si32(xmm6));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a8c3a;
L_1802a8c10:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a8a84;
  rax = (u32)((u32)_mm_cvttss_si32(xmm6));
  { u32 a_ = (u32)rax, b_ = (u32)0x80000003u; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  if ((sf == of)) goto L_1802a8c32;
  rax = (u32)((u32)rax - 1);
  rax = (u32)((u32)rax | (u32)0xfffffffcu);
  rax = (u32)((u32)rax + 1);
L_1802a8c32:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a8a84;
L_1802a8c3a:;
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  goto L_1802a8a8e;
L_1802a8c49:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a8c5e;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsi + 0x1080))));
L_1802a8c56:;
  _mm_store_ss(MF((rsi + 0x1530)), xmm1);
L_1802a8c5e:;
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802a8820)

// FUNCTION: MAIN 0x1802a8d20
extern "C" __declspec(safebuffers) void FUN_1802a8d20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[704];
  u64 rsp = (u64)frame + 456;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rbp = (rsp - 0x68);
  rsp = rsp - (u64)0x168ull;
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe18));
  _mm_storeu_ps(MF((rsp + 0x120)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  _mm_store_ss(MF((rcx + 0xf54)), xmm0);
  if (!zf) goto L_1802a8dd7;
  { u8 a_ = M8((rcx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a8dd7;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0x1020))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a8d96;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe1c));
  goto L_1802a8dcf;
L_1802a8d96:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a8db0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe20));
  goto L_1802a8dcf;
L_1802a8db0:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a8dc7;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe24));
  goto L_1802a8dcf;
L_1802a8dc7:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe28));
L_1802a8dcf:;
  _mm_store_ss(MF((rcx + 0xf54)), xmm0);
L_1802a8dd7:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ab030;
  M64((rsp + 0x190)) = (u64)(rsi);
  M64((rsp + 0x198)) = (u64)(rdi);
  M64((rsp + 0x150)) = (u64)(r15);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((rsp + 0x140)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x130)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm15);
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (zf) goto L_1802aaa4e;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b2be), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802aaa4e;
  M64((rsp + 0x160)) = (u64)(r12);
  M64((rsp + 0x158)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm10);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm11);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm12);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm14);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  r14 = rax;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a8ed7;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a8eee;
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
  goto L_1802a8eee;
L_1802a8ed7:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rax = (u32)((u32)0x1u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdi = (u32)((u8)rdi);
  rdi = (u32)(!(cf | zf) ? (u32)rax : (u32)rdi);
L_1802a8eee:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm3 = xmm7;
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm3 = xmm7;
  rcx = M64((rbx + 0xa8));
  xmm2 = xmm0;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806800e4));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm2 = xmm6;
  rcx = M64((rbx + 0xa8));
  rsi = (rsi & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x15a3)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a8fcd;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  M8((rbx + 0x15a3)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a8fcd:;
  rcx = (u32)(M32((rbx + 0xe88)));
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm13);
  { u32 a_ = (u32)rcx, b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9026;
  rax = (u32)(M32((rbx + 0x15bc)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802a9186;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9186;
  M8((rbx + 0x15c0)) = (u8)((u8)0x1u);
L_1802a9026:;
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
L_1802a902f:;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806827a0));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  { u32 a_ = (u32)rcx, b_ = (u32)0x20eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9234;
  { u32 a_ = M32((u64)ext::DAT_1809c47e0), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a906b;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a906b;
  M32((rbx + 0x1660)) = (u32)((u32)0x1eu);
L_1802a906b:;
  { u32 a_ = M32((u64)ext::DAT_1809c47e0), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9089;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9089;
  M32((rbx + 0x1664)) = (u32)((u32)0x1eu);
L_1802a9089:;
  rax = (u32)(M32((rbx + 0x1660)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1802a90cd;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rsp + 0x50);
  rax = (u32)((u32)rax - 1);
  _mm_store_ss(MF((rsp + 0x20)), xmm15);
  xmm2 = xmm11;
  M32((rbx + 0x1660)) = (u32)((u32)rax);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a90cd:;
  rax = (u32)(M32((rbx + 0x1664)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1802a9115;
  rax = (u32)((u32)rax - 1);
  rcx = rbx;
  M32((rbx + 0x1664)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9115;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9115;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a9115;
  M32((rbx + 0xe34)) = (u32)((u32)0x1b01u);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
L_1802a9115:;
  rax = (u32)(M32((rbx + 0x1668)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1802a9237;
  rax = (u32)((u32)rax - 1);
  rcx = rbx;
  M32((rbx + 0x1668)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9237;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a915d;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802a9237;
L_1802a915d:;
  { u32 a_ = M32((rbx + 0x1668)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9170;
  M32((rbx + 0x1668)) = (u32)((u32)0x5au);
L_1802a9170:;
  M32((rbx + 0xe34)) = (u32)((u32)0xf01u);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
  goto L_1802a9237;
L_1802a9186:;
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802a91c0;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm13);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a91c0;
  M8((rbx + 0x15c0)) = (u8)((u8)0x1u);
  goto L_1802a902f;
L_1802a91c0:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802a91f4;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a91f4;
  M8((rbx + 0x15c0)) = (u8)((u8)0x1u);
  goto L_1802a902f;
L_1802a91f4:;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802a9228;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9228;
  M8((rbx + 0x15c0)) = (u8)((u8)0x1u);
  goto L_1802a902f;
L_1802a9228:;
  M8((rbx + 0x15c0)) = (u8)((u8)r15);
  goto L_1802a902f;
L_1802a9234:;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
L_1802a9237:;
  rcx = M64((rbx + 0x1098));
  r12 = ((u64)&__ImageBase);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9398;
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18023e190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1098));
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = M64((rax));
  rax = (s64)(s8)M8((rcx + 0x78));
  rcx = M64((rbx + 0xa8));
  xmm6 = _mm_load_ss(MF((r12 + rax * 4 + 0x67e900 + ((u64)ext::DAT_18067e900 - (u64)&__ImageBase - 0x67e900))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, xmm12);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802a92bd;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a92bd;
  M32((rbx + 0x166c)) = (u32)((u32)r15);
  goto L_1802a92c3;
L_1802a92bd:;
  M32((rbx + 0x166c)) = (u32)(M32((rbx + 0x166c)) + F6LN30());   // F6 (R4 Q4): em60 90f 30 Hz timer +0x166c
L_1802a92c3:;
  { u32 a_ = M32((rbx + 0x166c)), b_ = (u32)0x5au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802a9398;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a92f4;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180680ea8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  goto L_1802a9372;
L_1802a92f4:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a930d;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b56e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802a9398;
L_1802a930d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9366;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9398;
  rcx = M64((rbx + 0x1098));
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_18023e190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = rax;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067c084)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806827f4));
  xmm2 = xmm14;
  goto L_1802a9372;
L_1802a9366:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806800e8));
  xmm2 = xmm10;
L_1802a9372:;
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm15);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a9398:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802aa322;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802aa313;
  rax = (u32)((u32)0x107u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9426;
  rax = M64((r14 + 0xa8));
  rcx = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x4))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e78)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9426;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9426;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9426;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a9426;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9415;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802a9426;
L_1802a9415:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1701u);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
L_1802a9426:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a944a;
  { u8 a_ = M8((rbx + 0x15c0)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a944a;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802a94f0;
L_1802a944a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806827a4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9486;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a94f0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a94f0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802aa3bf;
L_1802a9486:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180682798));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a94a6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802a94f0;
L_1802a94a6:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806775e4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9669;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a94f0;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a94df;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802a94f0;
L_1802a94df:;
  M32((rbx + 0xe34)) = (u32)((u32)0xa01u);
L_1802a94e9:;
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
L_1802a94f0:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
L_1802a94f9:;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
L_1802a9502:;
  xmm13 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x100)));
  r14 = M64((rsp + 0x158));
  r12 = M64((rsp + 0x160));
  xmm14 = _mm_loadu_ps(MF((rsp + 0xc0)));
L_1802a953f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9590;
  rax = (u32)(M16((rbx + 0xe72)));
  rcx = (u32)((u32)0x1000u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9590;
  rcx = (u32)((u32)0xefffu);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rbx + 0xe72)) = (u16)((u16)rax);
  r8 = rbx;
  rcx = (u32)((u32)0xb8u);
  rdx = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a9590:;
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = (u32)((u32)0xfff7u);
  rcx = rbx;
  if (!zf) goto L_1802aaac5;
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x11f2)) = (u16)(M16((rbx + 0x11f2)) & (u16)rdi);
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M8((rbx + 0x1137)) = (u8)((u8)r15);
  M16((rbx + 0x15a1)) = (u16)((u16)0x1u);
  M8((rbx + 0x153d)) = (u8)((u8)0x1u);
  if (!zf) goto L_1802a95ef;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a95ef:;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) | (u32)0x2000u);
  rax = (u32)((u32)0xf11u);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rdi);
  M16((rbx + 0x1658)) = (u16)((u16)0x100u);
  M8((rbx + 0x1561)) = (u8)((u8)r15);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9634;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9634;
  rcx = (u32)((u32)0x4e0009u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802a9634:;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802aaa7b;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802aaa6d;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802aaa5f;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aaa87;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802aaa87;
L_1802a9669:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a96c7;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a94f0;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a96b8;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a96b8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802a94f0;
L_1802a96b8:;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  goto L_1802a94e9;
L_1802a96c7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_18067868c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9735;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a94f0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a94f0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a94f0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9726;
  { u8 a_ = M8((rbx + 0x15b8)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a94f0;
L_1802a9726:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1901u);
  goto L_1802a94e9;
L_1802a9735:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a979a;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a94f0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a94f0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a9502;
  M32((rbx + 0xe34)) = (u32)((u32)0x1e01u);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
  goto L_1802a9502;
L_1802a979a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180681e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a97e7;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9502;
  M32((rbx + 0xe34)) = (u32)((u32)0xe01u);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
  goto L_1802a9502;
L_1802a97e7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a983d;
L_1802a97f1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9835;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9824;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9824;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_1802a9822:;
  if (!(cf | zf)) goto L_1802a9835;
L_1802a9824:;
  M32((rbx + 0xe34)) = (u32)((u32)0xd01u);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
L_1802a9835:;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f0;
L_1802a983d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a987e;
L_1802a9847:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rsp + 0x60);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm15);
  xmm1 = xmm7;
  xmm2 = xmm14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b57a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802a94f0;
L_1802a987e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a98c0;
L_1802a9889:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rsp + 0x60);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm15);
  xmm1 = xmm7;
  xmm2 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802a94f0;
L_1802a98c0:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rcx = rbx;
  if (!(cf | zf)) goto L_1802aa542;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a993a;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a993a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a993a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
L_1802a9904:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806753d4));
L_1802a990c:;
  xmm1 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm15);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f0;
L_1802a993a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a997a;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a997a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a997a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827e8)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c88));
  goto L_1802a990c;
L_1802a997a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a99ac;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a99ac;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a99ac;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b56e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f0;
L_1802a99ac:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x221u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9a9a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806827b0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9a09;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9502;
  M32((rbx + 0xe34)) = (u32)((u32)0xe01u);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
  goto L_1802a9502;
L_1802a9a09:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x221u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9a9a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802aa53f;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x221u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9a9a;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9a9a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9a9a;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9502;
  M32((rbx + 0xe34)) = (u32)((u32)0xe01u);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
  goto L_1802a9502;
L_1802a9a9a:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x222u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679cd0));
  if (!zf) goto L_1802a9b8e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802aa53f;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x222u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9b8e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9aed;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b56e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f0;
L_1802a9aed:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x222u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9b8e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9b42;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9502;
  M32((rbx + 0xe34)) = (u32)((u32)0xe01u);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
  goto L_1802a9502;
L_1802a9b42:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x222u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9b8e;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9b97;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806800d0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9b97;
  goto L_1802aa53f;
L_1802a9b8e:;
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
L_1802a9b97:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x222u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  if (!zf) goto L_1802a9be2;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9be2;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802aa53f;
L_1802a9be2:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9e2f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9c38;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9835;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9824;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9824;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_1802a9822;
L_1802a9c38:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9e2f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9c6a;
L_1802a9c53:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  goto L_1802a9904;
L_1802a9c6a:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9e2f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18068279c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9caa;
L_1802a9c8c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c3c)));
  xmm2 = xmm14;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  goto L_1802a990c;
L_1802a9caa:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9e2f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9cea;
L_1802a9cc5:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827e8)));
  xmm3 = xmm2;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c88));
  goto L_1802a990c;
L_1802a9cea:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9e2f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9d47;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9502;
  M32((rbx + 0xe34)) = (u32)((u32)0xe01u);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
  goto L_1802a9502;
L_1802a9d47:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9e2f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9d74;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b56e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f0;
L_1802a9d74:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9e2f;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9dea;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9dea;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9502;
  M32((rbx + 0xe34)) = (u32)((u32)0xe01u);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
  goto L_1802a9502;
L_1802a9dea:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9e2f;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9e38;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9e38;
  goto L_1802a9c8c;
L_1802a9e2f:;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
L_1802a9e38:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9e76;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9e76;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802a9cc5;
L_1802a9e76:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9efd;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9ed9;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9835;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9ec0;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9ec0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_1802a9eba:;
  if (!(cf | zf)) goto L_1802a9835;
L_1802a9ec0:;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
  goto L_1802a94f0;
L_1802a9ed9:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9efd;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9efd;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802a9847;
L_1802a9efd:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806800c8));
  if (!zf) goto L_1802aa0f0;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9f2c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802a9c53;
L_1802a9f2c:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa0f0;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9f53;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802a9c8c;
L_1802a9f53:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa0f0;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9f7a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802a9cc5;
L_1802a9f7a:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa0f0;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9fd8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802a9fd8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9502;
  M32((rbx + 0xe34)) = (u32)((u32)0xe01u);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
  goto L_1802a9502;
L_1802a9fd8:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa0f0;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa00e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa00e;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b56e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f0;
L_1802aa00e:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa0f0;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa08c;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa08c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa08c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9502;
  M32((rbx + 0xe34)) = (u32)((u32)0xe01u);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
  goto L_1802a9502;
L_1802aa08c:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa0f0;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  if (!zf) goto L_1802aa0f8;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa0f8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa0f8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c3c)));
  xmm2 = xmm15;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  goto L_1802a990c;
L_1802aa0f0:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
L_1802aa0f8:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa208;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa163;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa163;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa163;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827e8)));
  xmm3 = xmm2;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  goto L_1802a990c;
L_1802aa163:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa208;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa1b8;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa1b8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa1b8;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f0;
L_1802aa1b8:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa208;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa208;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa208;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa208;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f0;
L_1802aa208:;
  xmm0 = _mm_load_ss(MF((rbx + 0x15d8)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x15d8)), xmm0);
  if ((cf | zf)) goto L_1802a94f0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827f0)));
  rax = (u64)_mm_cvttss_si64(xmm0);
  M32((rbx + 0x15d4)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675abc)));
  rcx = rbx;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0x15d8)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa28a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x15d8))));
  _mm_store_ss(MF((rbx + 0x15d8)), xmm0);
L_1802aa28a:;
  rax = (s64)(s32)M32((rbx + 0x15d4));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802a94f0;
  rcx = (u32)(M32((r12 + rax * 4 + 0x2ab044 + ((u64)ext::DAT_1802ab044 - (u64)&__ImageBase - 0x2ab044))));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2aa2a7: goto L_1802aa2a7; case 0x2aa2dc: goto L_1802aa2dc; case 0x2aa2eb: goto L_1802aa2eb; case 0x2aa981: goto L_1802aa981; default: LIFT_TRAP(); return; }
L_1802aa2a7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a94f0;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa2cd;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a94f0;
L_1802aa2cd:;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  goto L_1802a94e9;
L_1802aa2dc:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802a94f0;
L_1802aa2eb:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  _mm_store_ss(MF((rbx + 0x15d8)), xmm0);
  goto L_1802a94f0;
L_1802aa313:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802a94f0;
L_1802aa322:;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802aaa13;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806800d0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa37f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9835;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9ec0;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802a9ec0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_1802a9eba;
L_1802aa37f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679cd0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa3f0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9835;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a9835;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
L_1802aa3bf:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a9502;
  M32((rbx + 0xe34)) = (u32)((u32)0x1601u);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
  goto L_1802a9502;
L_1802aa3f0:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802a97f1;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806827ac));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa423;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b56e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f0;
L_1802aa423:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa473;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c090));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
L_1802aa445:;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm15);
  xmm1 = xmm7;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802a94f0;
L_1802aa473:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa48b;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm2 = xmm10;
  goto L_1802aa445;
L_1802aa48b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802a9847;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802a9889;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180682798));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa4cc;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f0;
L_1802aa4cc:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806775e4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802aa53f;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x221u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa51d;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa507;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f0;
L_1802aa507:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x221u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa51d;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802aa53f;
L_1802aa51d:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x222u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa5df;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806827b4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa5af;
L_1802aa53f:;
  rcx = rbx;
L_1802aa542:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9835;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9835;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a9835;
  rax = (u32)(M32((rbx + 0xe88)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  rax = (u32)((u32)rax - (u32)0x223u);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802a9502;
  M32((rbx + 0xe34)) = (u32)((u32)0x1301u);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
  goto L_1802a9502;
L_1802aa5af:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x222u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa5df;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806800c8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa5df;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f0;
L_1802aa5df:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa607;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa607;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b56e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f0;
L_1802aa607:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18068279c));
  if (!zf) goto L_1802aa656;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa656;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c3c)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180674f5c)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806753d4));
  xmm3 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  goto L_1802a990c;
L_1802aa656:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067868c));
  if (!zf) goto L_1802aa720;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa6a6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c3c)));
  xmm6 = _mm_add_ss(xmm6, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827e0)));
  xmm3 = xmm6;
  xmm2 = xmm14;
  goto L_1802a990c;
L_1802aa6a6:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa720;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa720;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827e0)));
  rcx = (rsp + 0x60);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c88));
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm15);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aa718:;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f9;
L_1802aa720:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x20eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa79a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa79a;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9835;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9835;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a9502;
  M32((rbx + 0xe34)) = (u32)((u32)0x1b01u);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
  goto L_1802a9502;
L_1802aa79a:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa8f3;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa815;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a9835;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa7f3;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa7f3;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802aa718;
  goto L_1802aa7fc;
L_1802aa7f3:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
L_1802aa7fc:;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  M32((rbx + 0x11a8)) = (u32)((u32)r15);
  goto L_1802a94f9;
L_1802aa815:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa8f3;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa84a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa84a;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f0;
L_1802aa84a:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa8f3;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa89f;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm13);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa89f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa89f;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f0;
L_1802aa89f:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa8f3;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa8f3;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa8f3;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aa8f3;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a94f0;
L_1802aa8f3:;
  xmm0 = _mm_load_ss(MF((rbx + 0x15d8)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x15d8)), xmm0);
  if ((cf | zf)) goto L_1802a94f0;
  { u32 a_ = M32((rbx + 0x15d4)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa92f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806800e0)));
  goto L_1802aa93c;
L_1802aa92f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827f0)));
L_1802aa93c:;
  rax = (u64)_mm_cvttss_si64(xmm0);
  M32((rbx + 0x15d4)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  rax = (s64)(s32)M32((rbx + 0x15d4));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  _mm_store_ss(MF((rbx + 0x15d8)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802a94f0;
  rcx = (u32)(M32((r12 + rax * 4 + 0x2ab05c + ((u64)ext::DAT_1802ab05c - (u64)&__ImageBase - 0x2ab05c))));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2aa2a7: goto L_1802aa2a7; case 0x2aa981: goto L_1802aa981; case 0x2aa9b6: goto L_1802aa9b6; case 0x2aa9de: goto L_1802aa9de; default: LIFT_TRAP(); return; }
L_1802aa981:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a94f0;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aa9a7;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a94f0;
L_1802aa9a7:;
  M32((rbx + 0xe34)) = (u32)((u32)0x601u);
  goto L_1802a94e9;
L_1802aa9b6:;
  rdx = M64((r14 + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c04));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aa9de:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802a94f0;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aaa04;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802a94f0;
L_1802aaa04:;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_1802a94e9;
L_1802aaa13:;
  rdx = M64((r14 + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = rax;
  xmm2 = xmm9;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  goto L_1802a9502;
L_1802aaa4e:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  goto L_1802a953f;
L_1802aaa5f:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802aaa87;
L_1802aaa6d:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802aaa87;
L_1802aaa7b:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aaa87:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x1534)));
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xf54))));
  _mm_store_ss(MF((rbx + 0x1538)), xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x1534)), xmm0);
  goto L_1802aaaca;
L_1802aaac5:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aaaca:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1658)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aab1c;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802aab1c;
  rcx = rbx;
  r9 = (u32)(M8((rbx + 0x1137)));
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  M8((rsp + 0x28)) = (u8)((u8)r15);
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  { u8 a_ = M8((rbx + 0x153d)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802aab14;
  xmm1 = xmm8;
  goto L_1802aab17;
L_1802aab14:;
  xmm1 = xmm7;
L_1802aab17:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aab1c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802aab39;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aabf3;
L_1802aab39:;
  { u8 a_ = M8((rbx + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802aabd0;
  { u8 a_ = M8((rbx + 0x1548)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aabf3;
  rcx = rbx;
  M8((rbx + 0x1548)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aab81;
  rdx = (u32)((rax + 0x71));
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aab81:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802aaba9;
  rdx = (u32)((u32)0xb4u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aaba9:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  rcx = (u32)((u32)0xb8u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802aabf3;
L_1802aabd0:;
  { u8 a_ = M8((rbx + 0x1548)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aabf3;
  rdx = (u32)((u32)0x2u);
  M8((rbx + 0x1548)) = (u8)((u8)r15);
  r8 = (u32)((u32)rdx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aabf3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aac07;
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rdi);
L_1802aac07:;
  { u8 a_ = M8((rbx + 0x1561)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aadc8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdi = rax;
  rdx = (u32)(M8((rax + 0x1019)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802aac52;
  rdx = (rsi + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802aac5f;
L_1802aac52:;
  rdx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aac5f:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = (rax + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rax = (rbp + 0x88);
  xmm2 = _mm_load_ss(MF((rbx + 0xb0)));
  r9 = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rsp + 0x50);
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rbp + 0x80);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  xmm1 = _mm_load_ss(MF((rbp + 0x80)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aacf2;
  M32((rbp + 0x80)) = (u32)((u32)0xbf9c61aau);
  goto L_1802aad05;
L_1802aacf2:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067c080)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aad05;
  M32((rbp + 0x80)) = (u32)((u32)0x3f9c61aau);
L_1802aad05:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  xmm1 = _mm_load_ss(MF((rbp + 0x88)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aad26;
  M32((rbp + 0x88)) = (u32)((u32)0xbf490fdbu);
  goto L_1802aad39;
L_1802aad26:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675d58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aad39;
  M32((rbp + 0x88)) = (u32)((u32)0x3f490fdbu);
L_1802aad39:;
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm3 = xmm9;
  xmm0 = _mm_load_ss(MF((rbp + 0x80)));
  xmm2 = xmm8;
  xmm1 = _mm_load_ss(MF((rax + 0xe4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0xe4)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x88)));
  xmm3 = xmm9;
  xmm2 = xmm8;
  xmm1 = _mm_load_ss(MF((rax + 0xe0)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xe0)), xmm6);
  goto L_1802aadf0;
L_1802aadc8:;
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  M32((rax + 0xe4)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xe0)) = (u32)((u32)r15);
L_1802aadf0:;
  { u8 a_ = M8((rbx + 0x1659)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm9 = _mm_loadu_ps(MF((rsp + 0x110)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x140)));
  M32((rbx + 0x1088)) = (u32)((u32)r15);
  r15 = M64((rsp + 0x150));
  if (zf) goto L_1802aae21;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aae21:;
  rax = (u32)(M32((rbx + 0xe88)));
  { u32 a_ = (u32)rax, b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aae37;
  rcx = (rbx + 0x1210);
  goto L_1802aae56;
L_1802aae37:;
  { u32 a_ = (u32)rax, b_ = (u32)0x20eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aae60;
  rcx = (rbx + 0x1210);
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x12b0);
L_1802aae56:;
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aae60:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802aae79;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aaeac;
L_1802aae79:;
  rcx = (rbx + 0x1350);
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x13f0);
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1490);
  xmm2 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aaeac:;
  rax = M64((rbx + 0x15c8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802aaefc;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x800u);
  rdx = (u32)((u32)0x1eu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x15c8));
  rcx = rcx + (u64)0x50ull;
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x15c8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x15c8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aaefc:;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = M64((rbx + 0x15c8));
  if (!zf) goto L_1802aafd1;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802aaf1c;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
L_1802aaf1c:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679f08));
  rcx = (rsp + 0x50);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm15);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  r9 = (rbx + 0xc0);
  r8 = (rsp + 0x40);
  M32((rsp + 0x40)) = (u32)((u32)0x0u);
  rcx = (rsp + 0x70);
  M32((rsp + 0x48)) = (u32)((u32)0x0u);
  M8((rsp + 0x20)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  r9 = (rbx + 0xfe0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  rax = (u32)((s32)(s16)M16((rbx + 0xd70)));
  rcx = (rbx + 0x11d8);
  _mm_store_ss(MF((rsp + 0x30)), xmm15);
  r8 = (rsp + 0x50);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802aafdd;
L_1802aafd1:;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802aafdd;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
L_1802aafdd:;
  xmm15 = _mm_loadu_ps(MF((rsp + 0xb0)));
  rdi = (rbx + 0x1680);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x130)));
  rsi = (u32)((u32)0x10u);
L_1802ab000:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0xc0ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1802ab000;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x198));
  rsi = M64((rsp + 0x190));
L_1802ab030:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x120)));
  rsp = rsp + (u64)0x168ull;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802a8d20)

// FUNCTION: MAIN 0x1802ab080
extern "C" __declspec(safebuffers) void FUN_1802ab080_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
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
  rsp = rsp - (u64)0x90ull;
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rcx = M64((rcx + 0xe80));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ab0d1;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_180672110;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0xb8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ab0d1:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x4e20u);
  rdx = (u64)ext::DAT_18079fd80;
  rcx = rsi;
  M16((rsi + 0xd72)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ab204;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ab204;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ab2b9;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rsi + 0x1210);
  xmm3 = xmm6;
  r8 = (u32)((rbp + 0x26));
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x12b0);
  M32((rsi + 0x1284)) = (u32)((u32)0x3ecccccdu);
  xmm3 = xmm6;
  M32((rsi + 0x1288)) = (u32)((u32)0x3f4ccccdu);
  r8 = (u32)((rbp + 0x26));
  M32((rsi + 0x128c)) = (u32)((u32)0x3fc90fdbu);
  rdx = rsi;
  M32((rsi + 0x1294)) = (u32)((u32)0x40490fdbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x204u);
  M32((rsi + 0x1324)) = (u32)((u32)0x3ecccccdu);
  M32((rsi + 0x1328)) = (u32)((u32)0x3f4ccccdu);
  M32((rsi + 0x132c)) = (u32)((u32)0x3fc90fdbu);
  M32((rsi + 0x1334)) = (u32)((u32)0x40490fdbu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ab2b9;
  rax = (u32)(M32((u64)ext::DAT_180b72f20));
  rbx = (u32)((u32)rbp);
  M32((rsi + 0x15e0)) = (u32)((u32)rax);
  M32((u64)ext::DAT_180b72f20) = (u32)(M32((u64)ext::DAT_180b72f20) + 1);
L_1802ab1e0:;
  rbx = (u32)((u32)rbx + 1);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802ab1e0;
  rdx = (u32)(M32((rsi + 0x15e0)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx + 1);
  goto L_1802ab2b1;
L_1802ab204:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rsi + 0x1350);
  xmm3 = xmm6;
  r8 = (u32)((u32)0x1au);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x13f0);
  xmm3 = xmm6;
  r8 = (u32)((u32)0x1bu);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1490);
  xmm3 = xmm6;
  r8 = (u32)((u32)0x1cu);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ab2b9;
  rcx = (rsi + 0x1210);
  xmm3 = xmm6;
  r8 = (u32)((rax + 0x26));
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rsi + 0x1288)) = (u32)((u32)0x3f666666u);
  M32((rsi + 0x1284)) = (u32)((u32)0x3dcccccdu);
  M32((rsi + 0x128c)) = (u32)((u32)0x40490fdbu);
  M32((rsi + 0x1294)) = (u32)((u32)0x40060a92u);
  if (!zf) goto L_1802ab2b9;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x4));
L_1802ab2b1:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ab2b9:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rcx = (rsi + 0x11d8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0xe88)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c3c));
  rax = (u32)((u32)rax + (u32)0xfffffddfu);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M32((rsi + 0xf80)) = (u32)((u32)0x41800000u);
  M32((rsi + 0xf88)) = (u32)((u32)0x40a00000u);
  M32((rsi + 0xf84)) = (u32)((u32)0x40e00000u);
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802ab31c;
  xmm0 = xmm6;
L_1802ab31c:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rcx = (rsi + 0x11e8);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  r15 = (u32)((u32)0x2u);
  M16((rsp + 0x40)) = (u16)((u16)r15);
  rdi = (u32)((u32)0x1u);
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rsi;
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  r9 = (u32)((u8)rax);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0xd40)));
  M32((rsi + 0xe58)) = (u32)(M32((rsi + 0xe58)) | (u32)0x2000u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xcu) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  rcx = (u32)(M32((rsi + 0xe88)));
  rax = (u32)((u32)rax | (u32)0x10340u);
  M32((rsi + 0xd40)) = (u32)((u32)rax);
  rax = (u32)(M8((rsi + 0xe3b)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  M8((rsi + 0x1548)) = (u8)((u8)rbp);
  M32((rsi + 0x1544)) = (u32)((u32)rbp);
  M32((rsi + 0x11b8)) = (u32)((u32)0x96u);
  M32((rsi + 0x11bc)) = (u32)((u32)0x32u);
  M8((rsi + 0x1200)) = (u8)((u8)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ab3de;
  { u8 a_ = (u8)rax, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ab3de;
  M32((rsi + 0x11b8)) = (u32)((u32)0x1c2u);
  M32((rsi + 0x11bc)) = (u32)((u32)0x12cu);
L_1802ab3de:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ab3fa;
  M32((rsi + 0x11b8)) = (u32)((u32)0x12cu);
  M32((rsi + 0x11bc)) = (u32)((u32)0x12cu);
L_1802ab3fa:;
  rax = (u32)(M32((rsi + 0x11b8)));
  r14 = ((u64)&__ImageBase);
  M32((rsi + 0x11c0)) = (u32)((u32)rax);
  rax = (u32)((rcx - 0x20e));
  { u32 a_ = (u32)rax, b_ = (u32)0x52u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802ab557;
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((r14 + rax + 0x2ab7f0 + ((u64)ext::DAT_1802ab7f0 - (u64)&__ImageBase - 0x2ab7f0))));
  rcx = (u32)(M32((r14 + rax * 4 + 0x2ab7d8 + ((u64)ext::DAT_1802ab7d8 - (u64)&__ImageBase - 0x2ab7d8))));
  rcx = rcx + r14;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2ab434: goto L_1802ab434; case 0x2ab43c: goto L_1802ab43c; case 0x2ab449: goto L_1802ab449; case 0x2ab51f: goto L_1802ab51f; case 0x2ab542: goto L_1802ab542; case 0x2ab557: goto L_1802ab557; default: LIFT_TRAP(); return; }
L_1802ab434:;
  xmm1 = xmm6;
  goto L_1802ab54a;
L_1802ab43c:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  goto L_1802ab54a;
L_1802ab449:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rdi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ab4f7;
  rdx = M64((rsi + 0xa8));
  r8 = (rsi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rbp);
  rax = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x656u);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x11c8));
  rdx = (u32)((u32)0x43u);
  M64((rsi + 0x15c8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x15c8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802ab4fe;
L_1802ab4f7:;
  M64((rsi + 0x15c8)) = (u64)(rbp);
L_1802ab4fe:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  rcx = (rsi + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x11b0)) = (u32)((u32)0x40000000u);
  goto L_1802ab557;
L_1802ab51f:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)rdi);
  rcx = (u32)((u32)0xb8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ab542:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c9c));
L_1802ab54a:;
  rcx = (rsi + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ab557:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc0)));
  rdx = (u32)((u32)rdi);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678024)));
  rcx = rsi;
  rbx = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = (rsi + 0x15e8);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (u32)((u8)rbx);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x1628)) = (u64)(M64((rsi + 0x1628)) | (u64)0x101bf80ull);
  rcx = rsi;
  rbx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ab5d8;
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1802ab5d3;
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ab5dd;
  { u8 a_ = M8((rsi + 0x1200)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  goto L_1802ab5dd;
L_1802ab5d3:;
  rbx = r15;
  goto L_1802ab5dd;
L_1802ab5d8:;
  rbx = (u32)((u32)0x3u);
L_1802ab5dd:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rax = (rbx + rbx * 8);
  r8 = (r14 + 0x79fdd1 + ((u64)ext::DAT_18079fdd1 - (u64)&__ImageBase - 0x79fdd1));
  rcx = rbp;
  r8 = (r8 + rax * 2);
  rdx = (rsi + 0x10d8);
L_1802ab600:;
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
  if ((sf != of)) goto L_1802ab600;
  rdx = (u32)((u32)0x226u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsi + 0xe88)));
  rcx = (rsi + 0x1680);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b45e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x1f01u);
  M32((rsi + 0x11a8)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ab770;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  rdx = M64((rax + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x107u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  M64((rsi + 0x1534)) = (u64)(rbp);
  if (!zf) goto L_1802ab767;
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)r15);
  M16((rsi + 0xe36)) = (u16)((u16)0x5u);
  goto L_1802ab770;
L_1802ab767:;
  M16((rsi + 0xe36)) = (u16)((u16)0x9u);
L_1802ab770:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ab789;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ab7a8;
L_1802ab789:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rsi + 0x1200)));
  rdx = (u32)((u32)rax);
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ab7a8:;
  r11 = (rsp + 0x90);
  M32((u64)ext::DAT_1809c47e4) = (u32)((u32)rbp);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  M32((u64)ext::DAT_1809c47e0) = (u32)((u32)rbp);
  rbp = M64((r11 + 0x28));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ab080)

// FUNCTION: MAIN 0x1802ab930
extern "C" __declspec(safebuffers) void FUN_1802ab930_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = (rsp + 0x40);
  rcx = rbx;
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe35)));
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  _mm_store_ss(MF((rbx + 0xe50)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802abb31;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2abb54 + ((u64)ext::DAT_1802abb54 - (u64)&__ImageBase - 0x2abb54))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2ab9b5: goto L_1802ab9b5; case 0x2ab9c2: goto L_1802ab9c2; case 0x2ab9cf: goto L_1802ab9cf; case 0x2ab9dc: goto L_1802ab9dc; case 0x2ab9e9: goto L_1802ab9e9; case 0x2ab9f6: goto L_1802ab9f6; case 0x2aba03: goto L_1802aba03; case 0x2aba10: goto L_1802aba10; case 0x2aba1d: goto L_1802aba1d; case 0x2aba2a: goto L_1802aba2a; case 0x2aba37: goto L_1802aba37; case 0x2aba44: goto L_1802aba44; case 0x2aba51: goto L_1802aba51; case 0x2aba5e: goto L_1802aba5e; case 0x2aba6b: goto L_1802aba6b; case 0x2aba78: goto L_1802aba78; case 0x2aba85: goto L_1802aba85; case 0x2aba92: goto L_1802aba92; case 0x2aba9f: goto L_1802aba9f; case 0x2abaac: goto L_1802abaac; case 0x2abab9: goto L_1802abab9; case 0x2abac3: goto L_1802abac3; case 0x2abacd: goto L_1802abacd; case 0x2abad7: goto L_1802abad7; case 0x2abae1: goto L_1802abae1; case 0x2abaeb: goto L_1802abaeb; case 0x2abaf5: goto L_1802abaf5; case 0x2abaff: goto L_1802abaff; case 0x2abb09: goto L_1802abb09; case 0x2abb13: goto L_1802abb13; case 0x2abb1d: goto L_1802abb1d; case 0x2abb27: goto L_1802abb27; default: LIFT_TRAP(); return; }
L_1802ab9b5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b3b90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802ab9c2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b3ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802ab9cf:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b3570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802ab9dc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b2fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802ab9e9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b32d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802ab9f6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802aba03:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b3490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802aba10:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b33b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802aba1d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ac940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802aba2a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b36c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802aba37:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b3810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802aba44:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b3960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802aba51:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b3c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802aba5e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b2ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802aba6b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802aff90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802aba78:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b0720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802aba85:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ae680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802aba92:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b1910, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802aba9f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b1e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802abaac:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b22f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802abab9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802adb10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802abac3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802aeeb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802abacd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802af870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802abad7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802af240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802abae1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b2710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802abaeb:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802afb70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802abaf5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b15f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802abaff:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ae060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802abb09:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b2a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802abb13:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b1ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802abb1d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802accf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802abb27:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b2ee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abb3b;
L_1802abb31:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802abb3b:;
  { u8 a_ = M8((rbx + 0x15a1)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802abb4c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802abb4c:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ab930)

// FUNCTION: MAIN 0x1802abbe0
extern "C" __declspec(safebuffers) void FUN_1802abbe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rdi + 0x15a2)) = (u8)((u8)0x1u);
  rbp = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802abcb3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802abd18;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802abc2f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802abc94;
  goto L_1802abe35;
L_1802abc2f:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x55u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x12u);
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
L_1802abc94:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802abe35;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802abe35;
L_1802abcb3:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x55u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x12u);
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
L_1802abd18:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802abd4c;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c4c)));
  rdx = M64((rbp + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802abd4c:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802abd89;
  { u32 a_ = (u32)rcx, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802abd89;
  rdx = (u32)((rcx + 0x2));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802abd89:;
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802abdca;
  { u32 a_ = (u32)r8, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802abdca;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb8u);
  rdx = (u32)((r9 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802abdca:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802abe35;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802abdf8;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802abe09;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802abe09;
L_1802abdf8:;
  xmm0 = _mm_load_ss(MF((rdi + 0x11b0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799b4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802abe25;
L_1802abe09:;
  M32((rdi + 0xe34)) = (u32)((u32)0x302u);
  M32((rdi + 0x11a8)) = (u32)((u32)rsi);
  M32((rdi + 0x11ac)) = (u32)((u32)0x2u);
  goto L_1802abe35;
L_1802abe25:;
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802abe35:;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802abbe0)

// FUNCTION: MAIN 0x1802abe50
extern "C" __declspec(safebuffers) void FUN_1802abe50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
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
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rdi + 0x15a2)) = (u8)((u8)0x1u);
  rbp = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802abf23;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802abf88;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802abe9f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802abf04;
  goto L_1802ac056;
L_1802abe9f:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x55u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x12u);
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
L_1802abf04:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ac056;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802ac056;
L_1802abf23:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x55u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x12u);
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
L_1802abf88:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802abfbc;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c4c)));
  rdx = M64((rbp + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802abfbc:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802abff9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802abff9;
  rdx = (u32)((rcx + 0x2));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802abff9:;
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ac03a;
  { u32 a_ = (u32)r8, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ac03a;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb8u);
  rdx = (u32)((r9 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ac03a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ac056;
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802ac056:;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802abe50)

// FUNCTION: MAIN 0x1802ac4d0
extern "C" __declspec(safebuffers) void FUN_1802ac4d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  M8((rcx + 0x153d)) = (u8)((u8)0x0u);
  rcx = (u32)(M8((rcx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ac6ea;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802ac7d2;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802ac533;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ac5fc;
L_1802ac51e:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1802ac523:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802ac533:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x58u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x15u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb8u);
  rdx = (u32)((r9 + 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x45u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x112c)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019db60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6c30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802ac5fc:;
  rcx = (rdi + 0x15e8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ac676;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ac676;
  r9 = M64((rdi + 0xa8));
  rdx = (u32)((rax + 0x20));
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)0xb8u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb8u);
  rdx = (u32)((r9 + 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ac676:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x50u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802ac51e;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ac6d1;
  rdx = (u32)((u32)0x43u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r9 + 0x62));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ac6d1:;
  M16((rdi + 0xe35)) = (u16)((u16)rsi);
  M32((rdi + 0x11a8)) = (u32)((u32)rsi);
  M8((rdi + 0xe37)) = (u8)((u8)rsi);
  goto L_1802ac51e;
L_1802ac6ea:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x57u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x14u);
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
  rdx = (u32)((u32)0x44u);
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rdi + 0x1534)) = (u64)(rsi);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1098));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ac7d2;
  rdx = (u32)(M32((u64)ext::DAT_1809c47e4));
  rax = (u32)(M32((rax + 0x14)));
  rdx = (u32)((u32)rdx + 1);
  M32((u64)ext::DAT_1809c47e4) = (u32)((u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ac7a0;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ac7ba;
  { u8 a_ = M8((rdi + 0x15b8)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ac7ba;
L_1802ac7a0:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0xc0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_1809c47e4));
L_1802ac7ba:;
  rax = M64((rdi + 0x1098));
  { u32 a_ = M32((rax + 0x14)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ac7d2;
  rcx = (rdi + 0x1680);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b40a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ac7d2:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ac818;
  { u32 a_ = (u32)rcx, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ac818;
  rax = (u32)((u32)0xf11u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ac818;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ac818;
  { u8 a_ = M8((rdi + 0x15b8)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ac818;
  rcx = (u32)((u32)0x4e0008u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ac818:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ac855;
  { u32 a_ = (u32)rcx, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ac855;
  rdx = (u32)((rcx - 0x1f));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ac855:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ac892;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ac892;
  rdx = (u32)((rcx - 0x3a));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ac892:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ac523;
  rbx = M64((rsp + 0x60));
  M64((rdi + 0x1534)) = (u64)(rsi);
  rsi = M64((rsp + 0x68));
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ac4d0)

// FUNCTION: MAIN 0x1802accf0
extern "C" __declspec(safebuffers) void FUN_1802accf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x47);
  rsp = rsp - (u64)0xd0ull;
  rdi = rcx;
  M32((rcx + 0x11b4)) = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = rax;
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802adad3;
  M64((rsp + 0xf8)) = (u64)(rbx);
  M64((rsp + 0x100)) = (u64)(rsi);
  M64((rsp + 0x108)) = (u64)(r15);
  r15 = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm8);
  r8 = (u32)(M32((r15 + rax * 4 + 0x2adae0 + ((u64)ext::DAT_1802adae0 - (u64)&__ImageBase - 0x2adae0))));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  r8 = r8 + r15;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x2acd7a: goto L_1802acd7a; case 0x2ace99: goto L_1802ace99; case 0x2ad31c: goto L_1802ad31c; case 0x2ad413: goto L_1802ad413; case 0x2ad547: goto L_1802ad547; case 0x2ad65f: goto L_1802ad65f; case 0x2ad821: goto L_1802ad821; case 0x2ad8aa: goto L_1802ad8aa; case 0x2ad936: goto L_1802ad936; case 0x2ad9a6: goto L_1802ad9a6; case 0x2ada83: goto L_1802ada83; default: LIFT_TRAP(); return; }
L_1802acd7a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  rdx = (u32)((u32)0x47u);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x4u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1534)) = (u64)(rsi);
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ace53;
  { u32 a_ = M32((rdi + 0x15e0)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802ace99;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((rax + 0x1e));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x7u);
  r8 = rdi;
  rcx = (u32)((u32)0xb8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  goto L_1802ace99;
L_1802ace53:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ace99;
  rax = M64((rdi + 0x15c8));
  rcx = (u64)ext::DAT_1809c1f50;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  rdx = (u32)((u32)0x209u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1650)) = (u64)(rax);
  M8((rdi + 0x1548)) = (u8)((u8)rsi);
  M32((rdi + 0x1544)) = (u32)((u32)rsi);
L_1802ace99:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ad1ab;
  rax = (u32)((u32)0x204u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ad0b8;
  rcx = M64((rdi + 0x1098));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802adaa2;
  rax = (u32)(M32((rcx + 0x14)));
  rax = (u32)((u32)rax - M32((rcx + 0x10)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802acef0;
  r9 = (u32)((u32)0x1u);
  M32((rdi + 0x1660)) = (u32)((u32)0x96u);
  M32((u64)ext::DAT_1809c47e0) = (u32)((u32)r9);
  goto L_1802acef7;
L_1802acef0:;
  r9 = (u32)(M32((u64)ext::DAT_1809c47e0));
L_1802acef7:;
  rax = (u32)(M32((rcx + 0x14)));
  rax = (u32)((u32)rax - M32((rcx + 0x10)));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802acf18;
  M32((rdi + 0x1664)) = (u32)((u32)0x96u);
  M32((u64)ext::DAT_1809c47e0) = (u32)((u32)0x2u);
  goto L_1802acf3f;
L_1802acf18:;
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802acf28;
  { u32 a_ = M32((rdi + 0x15e0)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802acf3f;
  goto L_1802acf53;
L_1802acf28:;
  { u32 a_ = (u32)r9, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802acf39;
  { u32 a_ = M32((rdi + 0x15e0)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802acf3f;
  goto L_1802acf53;
L_1802acf39:;
  { u32 a_ = (u32)r9, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802acf53;
L_1802acf3f:;
  M16((rdi + 0xe36)) = (u16)((u16)0x4u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
L_1802acf53:;
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) & (u32)0xffffdfffu);
  rdx = (rbp - 0x49);
  M16((rdi + 0x1658)) = (u16)((u16)0x1u);
  M8((rdi + 0x153d)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023e190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1098));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = M64((rax));
  rax = (s64)(s8)M8((rcx + 0x78));
  xmm7 = _mm_load_ss(MF((r15 + rax * 4 + 0x67e900 + ((u64)ext::DAT_18067e900 - (u64)&__ImageBase - 0x67e900))));
  rax = (u32)(M32((u64)ext::DAT_1809c47e0));
  xmm7 = _mm_mul_ss(xmm7, xmm3);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802acfb3;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802acfb7;
L_1802acfb3:;
  xmm2 = xmm8;
L_1802acfb7:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  rax = (u32)(M32((rdi + 0x15e0)));
  xmm1 = _mm_div_ss(xmm1, xmm2);
  rax = (u32)((u32)rax - (u32)0x3u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x49)));
  xmm2 = _mm_load_ss(MF((rbp - 0x45)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x45)), xmm2);
  xmm0 = xmm6;
  _mm_store_ss(MF((rbp - 0x49)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x41)));
  rdx = (rbp - 0x19);
  r8 = M64((rdi + 0xa8));
  rcx = (rbp - 0x49);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x41)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  rdx = (rbp - 0x29);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  rcx = (rdi + 0x15e8);
  xmm1 = _mm_load_ss(MF((rbp - 0x45)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  M8((rdi + 0xe76)) = (u8)((u8)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802adaa2;
L_1802ad0b8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  rdx = M64((rax + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x52u);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0xfu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1au);
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c40)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1bu);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x40u);
  M16((rdi + 0xe36)) = (u16)((u16)0x6u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
  goto L_1802adaa2;
L_1802ad1ab:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c4c)));
  rdx = M64((rax + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ada8b;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rdi + 0x1548)) = (u8)((u8)rax);
  rcx = (rdi + 0x15e8);
  M32((rdi + 0x1544)) = (u32)((u32)rsi);
  M8((rdi + 0xe76)) = (u8)((u8)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x1650));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ad2de;
  rdx = rdx + (u64)0xb0ull;
  rcx = (rdi + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x1650));
  rcx = M64((rdi + 0xa8));
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x1020))));
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ad27c;
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  M32((rdi + 0xe44)) = (u32)((u32)rax);
L_1802ad27c:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802adaa2;
  rax = M64((rdi + 0x15c8));
  rcx = (rdi + 0x15e8);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  rdx = (u32)((u32)0x1u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  M32((rdi + 0x115c)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023adb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
  goto L_1802adaa2;
L_1802ad2de:;
  rax = M64((rdi + 0x15c8));
  rcx = (rdi + 0x15e8);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  rdx = (u32)((u32)0x1u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  M8((rdi + 0x1548)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802ada98;
L_1802ad31c:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x33u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  r8 = rdi;
  M64((rdi + 0x1534)) = (u64)(rsi);
  M8((rsp + 0x30)) = (u8)((u8)0x1u);
  rax = (u32)(M32((rdx)));
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x6u);
  M8((r14 + 0xe76)) = (u8)((u8)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0xd40)) = (u32)(M32((r14 + 0xd40)) | (u32)0x2u);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x1c3u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  rdx = (u32)((u32)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb8u);
  rdx = (u32)((r9 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802adaa2;
L_1802ad413:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rcx, b_ = (u32)0x50u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802ad428;
  M32((rdi + 0x115c)) = (u32)((u32)rsi);
  goto L_1802ad456;
L_1802ad428:;
  rax = (u32)((rcx - 0x51));
  { u32 a_ = (u32)rax, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802ad44c;
  rax = (u32)((rcx - 0x50));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  _mm_store_ss(MF((rdi + 0x115c)), xmm0);
  goto L_1802ad456;
L_1802ad44c:;
  M32((rdi + 0x115c)) = (u32)((u32)0x3f800000u);
L_1802ad456:;
  rcx = M64((rdi + 0x15c8));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = (u32)(M32((rdi + 0x115c)));
  M32((rcx + 0xd2c)) = (u32)((u32)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rcx = (u32)(M32((u64)ext::DAT_18079fe7c));
  M8((rdi + 0xe76)) = (u8)((u8)0x1eu);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802ad4bf;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_18079fe80)));
  rax = (u32)((u32)rax - (u32)rcx);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = rdi;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm1 = _mm_max_ss(xmm1, xmm2);
  xmm6 = _mm_min_ss(xmm6, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  goto L_1802ad4d0;
L_1802ad4bf:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
L_1802ad4d0:;
  rdx = (u32)((u32)0x2u);
  rcx = rax;
  r9 = (u32)((u32)rdx);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M8((r14 + 0xe76)) = (u8)((u8)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802adaa2;
  rcx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0xd40)) = (u32)(M32((r14 + 0xd40)) & (u32)0xfffffffdu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  M8((rdi + 0x1548)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rcx + (u64)0xd18ull;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802adaa2;
L_1802ad547:;
  M8((rdi + 0xe76)) = (u8)((u8)0xau);
  rcx = (rbp - 0x39);
  rdx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x49);
  M32((rbp - 0x45)) = (u32)((u32)rsi);
  rcx = (rbp - 0x39);
  M32((rbp - 0x35)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x15e0)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802ad60c;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802ad60c;
  rdx = M64((r14 + 0xa8));
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806827f8));
  r8 = (rbp - 0x19);
  rdx = (rbp - 0x9);
  _mm_store_ss(MF((rbp - 0x25)), xmm0);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rdx = (rbp + 0x7);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x153d)) = (u8)((u8)rsi);
  goto L_1802adaa2;
L_1802ad60c:;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  r8 = (u32)((rdx - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  rcx = (rdi + 0x15e8);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb8u);
  rdx = (u32)((r9 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802ada98;
L_1802ad65f:;
  rax = (u32)(M32((rdi + 0xe88)));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm7 = xmm8;
  { u32 a_ = (u32)rax, b_ = (u32)0x232u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ad67c;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
L_1802ad67c:;
  { u32 a_ = (u32)rax, b_ = (u32)0x233u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ad68b;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
L_1802ad68b:;
  { u32 a_ = (u32)rax, b_ = (u32)0x234u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ad69a;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806827ec));
L_1802ad69a:;
  { u32 a_ = (u32)rax, b_ = (u32)0x221u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ad6a5;
  xmm7 = xmm8;
L_1802ad6a5:;
  { u32 a_ = (u32)rax, b_ = (u32)0x222u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ad6b4;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806827d4));
L_1802ad6b4:;
  { u32 a_ = (u32)rax, b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ad6c3;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806827e4));
L_1802ad6c3:;
  { u32 a_ = (u32)rax, b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ad6ce;
  xmm7 = xmm8;
L_1802ad6ce:;
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  rdx = M64((rax + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x52u);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0xfu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  rdx = (u32)((u32)0x1au);
  rax = M64((rdi + 0xa8));
  rcx = rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f5c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1bu);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1cu);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x40u);
  M16((rdi + 0xe36)) = (u16)((u16)0x6u);
  M64((rdi + 0x1534)) = (u64)(rsi);
  goto L_1802adaa2;
L_1802ad821:;
  r8 = (rdi + 0x1590);
  rdx = rdi;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802a8630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1594)));
  xmm1 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  rax = M64((rdi + 0xa8));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  _mm_store_ss(MF((rdi + 0x1594)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802ad89d;
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  M16((rdi + 0xe36)) = (u16)((u16)0x7u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802ad89d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802adaa2;
L_1802ad8aa:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x53u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x10u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x1u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x8u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802ad936:;
  rax = (u32)((u32)0x107u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ad981;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ad981;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ad981;
  rdx = (u32)((rcx + 0x12));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ad981:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802adaa2;
  M16((rdi + 0xe36)) = (u16)((u16)0x9u);
  M64((rdi + 0x1534)) = (u64)(rsi);
  goto L_1802adaa2;
L_1802ad9a6:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x47u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x4u);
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
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ada73;
  rax = (u32)((u32)0x107u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ada73;
  rcx = M64((rdi + 0x1098));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ada73;
  rdx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(ext::FUN_18023e190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp - 0x29)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x21)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_1802ada73:;
  M16((rdi + 0xe36)) = (u16)((u16)0xau);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802ada83:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ada8b:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802adaa2;
L_1802ada98:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802adaa2:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  r15 = M64((rsp + 0x108));
  rsi = M64((rsp + 0x100));
  rbx = M64((rsp + 0xf8));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_1802adad3:;
  rsp = rsp + (u64)0xd0ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802accf0)

// FUNCTION: MAIN 0x1802adb10
extern "C" __declspec(safebuffers) void FUN_1802adb10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  M64((rax + 0x20)) = (u64)(r14);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xa0ull;
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  if (!zf) goto L_1802adbbd;
  { u8 a_ = M8((rcx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802adbbd;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0x1020))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802adb7c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe2c));
  goto L_1802adbb5;
L_1802adb7c:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802adb96;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe30));
  goto L_1802adbb5;
L_1802adb96:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802adbad;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe34));
  goto L_1802adbb5;
L_1802adbad:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe38));
L_1802adbb5:;
  _mm_store_ss(MF((rcx + 0xf54)), xmm0);
L_1802adbbd:;
  M64((rsp + 0xb0)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xe36)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = rax;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802adbf5;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802adc9d;
  goto L_1802ae02a;
L_1802adbf5:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x66u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x23u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rbp + 0x17);
  r8 = rcx;
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1534)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rbp + 0x7);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rbp + 0x7);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067c084)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802adc9d:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rcx = M64((rdi + 0xa8));
  rdx = (rbp + 0x17);
  r8 = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802adce4;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rbp + 0x7);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c14)));
  goto L_1802add0e;
L_1802adce4:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rbp + 0x7);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806827b8)));
L_1802add0e:;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  rdx = (rbp + 0x7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb8u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ade2c;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ade2c;
  rdx = M64((rdi + 0xa8));
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  rcx = (rbp + 0x7);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1680);
  rax = (u32)((u32)r14);
  rcx = rdx;
L_1802adda0:;
  { u8 a_ = M8((rcx)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802addb5;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xc0ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802adda0;
  goto L_1802ade2c;
L_1802addb5:;
  rbx = (rax + rax * 2);
  { u64 a_ = rbx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + rdx;
  rdx = (rbp - 0x9);
  rcx = (rbx + 0x10);
  M32((rbx + 0x50)) = (u32)((u32)0x4u);
  M32((rbx)) = (u32)((u32)0x1u);
  M64((rbx + 0x8)) = (u64)((u64)0x44480000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  rdx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x30);
  rdx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x48));
  M32((rbx + 0x40)) = (u32)((u32)0x3f7d70a4u);
  M16((rbx + 0x4)) = (u16)((u16)r14);
  M32((rax + 0xb8)) = (u32)((u32)r14);
  rax = M64((rbx + 0x48));
  M32((rax + 0xb4)) = (u32)((u32)r14);
  rax = M64((rbx + 0x48));
  M32((rax + 0xb0)) = (u32)((u32)r14);
L_1802ade2c:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((rcx - 0x10));
  { u32 a_ = (u32)rax, b_ = (u32)0x26u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802adfbc;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802adfbc;
  rax = (u32)((u32)0x2aaaaaabu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 2));
  rax = (u32)((u32)rax + (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802adfbc;
  rdx = M64((rdi + 0xa8));
  rcx = (rbp - 0x9);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x5)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  rbx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  _mm_store_ss(MF((rbp - 0x5)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679ef0)));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rcx = (rbp + 0x7);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  xmm0 = _mm_add_ss(xmm0, xmm8);
  xmm2 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067807c));
  rcx = (rbp + 0x17);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x50);
  r8 = (rbp + 0x7);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  rdx = (rdi + 0x1680);
  rcx = rdx;
  rax = (u32)((u32)r14);
L_1802adf30:;
  { u8 a_ = M8((rcx)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802adf45;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xc0ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802adf30;
  goto L_1802adfbc;
L_1802adf45:;
  rbx = (rax + rax * 2);
  { u64 a_ = rbx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + rdx;
  rdx = (rbp - 0x9);
  rcx = (rbx + 0x10);
  M32((rbx + 0x50)) = (u32)((u32)0x5u);
  M32((rbx)) = (u32)((u32)0x1u);
  M64((rbx + 0x8)) = (u64)((u64)0x42f00000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  rdx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x30);
  rdx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x48));
  M32((rbx + 0x40)) = (u32)((u32)0x3f7851ecu);
  M16((rbx + 0x4)) = (u16)((u16)r14);
  M32((rax + 0xb8)) = (u32)((u32)r14);
  rax = M64((rbx + 0x48));
  M32((rax + 0xb4)) = (u32)((u32)r14);
  rax = M64((rbx + 0x48));
  M32((rax + 0xb0)) = (u32)((u32)r14);
L_1802adfbc:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ae02a;
  M8((rdi + 0xe37)) = (u8)(M8((rdi + 0xe37)) + 1);
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802ae02a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ae020;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = (rbp + 0x17);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802ae02a;
L_1802ae020:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ae02a:;
  rbx = M64((rsp + 0xb0));
  r11 = (rsp + 0xa0);
  rsi = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  r14 = M64((r11 + 0x28));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802adb10)

// FUNCTION: MAIN 0x1802ae060
extern "C" __declspec(safebuffers) void FUN_1802ae060_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (!zf) goto L_1802ae5bb;
  { u8 a_ = M8((rcx + 0x15b8)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae5bb;
  M64((rax + 0x8)) = (u64)(rbp);
  rbp = (u32)((u32)0x800u);
  M64((rax + 0x10)) = (u64)(rsi);
  rsi = (u32)((u32)0x3e8u);
  M64((rax + 0x18)) = (u64)(r14);
  r14 = (u32)((u32)0xfff7u);
  _mm_storeu_ps(MF((rax - 0x28)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806753ec));
  _mm_storeu_ps(MF((rax - 0x38)), xmm9);
  rax = M64((rcx + 0x15a8));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806753d4));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae235;
  rdx = M64((rcx + 0xa8));
  r8 = (rcx + 0xb0);
  M64((rsp + 0x70)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rcx = (u32)((u32)0x260u);
  M16((rsp + 0x60)) = (u16)((u16)rsi);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x15a8)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ae331;
  rdx = (u32)(M32((u64)ext::DAT_180af758c));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x15a8));
  rcx = (rsp + 0x80);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm3 = xmm8;
  xmm2 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M8((rax + 0x15b8)) = (u8)((u8)0x1u);
  rax = M64((rbx + 0x15a8));
  M8((rax + 0x1548)) = (u8)((u8)rdi);
  M32((rax + 0x1544)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x15a8));
  r8 = (u32)((rdi + 0x1));
  rdx = rax;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x15a8));
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u32)(M32((u64)ext::DAT_18079fe78));
  r9 = (u32)(M32((u64)ext::DAT_18079fe6c));
  r8 = (u32)(M16((u64)ext::DAT_18079fe74));
  M32((rax + 0x1020)) = (u32)((u32)rcx);
  rax = M64((rbx + 0x15a8));
  M32((rax + 0xe44)) = (u32)((u32)rcx);
  rax = (u32)(M32((u64)ext::DAT_18079fe70));
  rcx = M64((rbx + 0x15a8));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a6a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x15a8));
  M8((rax + 0xe76)) = (u8)((u8)0x28u);
  rcx = M64((rbx + 0x15a8));
  rdx = (u32)(M32((u64)ext::DAT_180af758c));
  rcx = M64((rcx + 0x15c8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x15a8));
  M16((rax + 0xe72)) = (u16)(M16((rax + 0xe72)) | (u16)rbp);
  goto L_1802ae331;
L_1802ae235:;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae331;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae331;
  { u8 a_ = M8((rax + 0xe36)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae331;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rcx = (rsp + 0x80);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x15a8));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = rax;
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x15a8));
  rcx = (u32)(M32((u64)ext::DAT_18079fe78));
  M32((rax + 0x1020)) = (u32)((u32)rcx);
  rax = M64((rbx + 0x15a8));
  M32((rax + 0xe44)) = (u32)((u32)rcx);
  rax = M64((rbx + 0x15a8));
  M16((rax + 0x11f2)) = (u16)(M16((rax + 0x11f2)) & (u16)r14);
  rax = M64((rbx + 0x15a8));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  rcx = M64((rbx + 0x15a8));
  rdx = M64((rbx + 0xa8));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x15a8));
  rdx = (rbx + 0xb0);
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x15a8));
  rdx = (u32)((u32)0x1u);
  M8((rax + 0xe76)) = (u8)((u8)0x28u);
  rcx = M64((rbx + 0x15a8));
  rcx = rcx + (u64)0x15e8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ae331:;
  rax = M64((rbx + 0x15b0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae495;
  rdx = M64((rbx + 0xa8));
  r8 = (rbx + 0xb0);
  M64((rsp + 0x70)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rcx = (u32)((u32)0x260u);
  M16((rsp + 0x60)) = (u16)((u16)rsi);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x15b0)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ae591;
  rdx = (u32)(M32((u64)ext::DAT_180af758c));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x15b0));
  rcx = (rsp + 0x80);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180682800));
  xmm3 = xmm8;
  xmm2 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M8((rax + 0x15b8)) = (u8)((u8)0x1u);
  rax = M64((rbx + 0x15b0));
  M8((rax + 0x1548)) = (u8)((u8)rdi);
  M32((rax + 0x1544)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x15b0));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = rax;
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x15b0));
  rdx = (u32)((u32)0x7fffu);
  rcx = (u32)(M32((u64)ext::DAT_18079fe78));
  r9 = (u32)(M32((u64)ext::DAT_18079fe6c));
  r8 = (u32)(M16((u64)ext::DAT_18079fe74));
  M32((rax + 0x1020)) = (u32)((u32)rcx);
  rax = M64((rbx + 0x15b0));
  M32((rax + 0xe44)) = (u32)((u32)rcx);
  rax = (u32)(M32((u64)ext::DAT_18079fe70));
  rcx = M64((rbx + 0x15b0));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a6a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x15b0));
  M8((rax + 0xe76)) = (u8)((u8)0x28u);
  rcx = M64((rbx + 0x15b0));
  rdx = (u32)(M32((u64)ext::DAT_180af758c));
  rcx = M64((rcx + 0x15c8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x15b0));
  M16((rax + 0xe72)) = (u16)(M16((rax + 0xe72)) | (u16)rbp);
  goto L_1802ae591;
L_1802ae495:;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae591;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae591;
  { u8 a_ = M8((rax + 0xe36)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae591;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180682800));
  rcx = (rsp + 0x80);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x15b0));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = rax;
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802b5d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x15b0));
  rcx = (u32)(M32((u64)ext::DAT_18079fe78));
  M32((rax + 0x1020)) = (u32)((u32)rcx);
  rax = M64((rbx + 0x15b0));
  M32((rax + 0xe44)) = (u32)((u32)rcx);
  rax = M64((rbx + 0x15b0));
  M16((rax + 0x11f2)) = (u16)(M16((rax + 0x11f2)) & (u16)r14);
  rax = M64((rbx + 0x15b0));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  rcx = M64((rbx + 0x15b0));
  rdx = M64((rbx + 0xa8));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x15b0));
  rdx = (rbx + 0xb0);
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x15b0));
  rdx = (u32)((u32)0x1u);
  M8((rax + 0xe76)) = (u8)((u8)0x28u);
  rcx = M64((rbx + 0x15b0));
  rcx = rcx + (u64)0x15e8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ae591:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0xa0)));
  r14 = M64((rsp + 0xe0));
  rsi = M64((rsp + 0xd8));
  rbp = M64((rsp + 0xd0));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x90)));
L_1802ae5bb:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180682800));
  rcx = (rsp + 0x80);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806827d8));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xe88)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae642;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ae669;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae642;
  { u8 a_ = M8((rbx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae642;
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  _mm_store_ss(MF((rax + 0x8)), xmm0);
L_1802ae642:;
  rcx = (rbx + 0x1590);
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  rdx = rax;
  M32((rbx + 0x11a8)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x15a0)) = (u8)((u8)0x1u);
L_1802ae669:;
  rbx = M64((rsp + 0xe8));
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ae060)

// FUNCTION: MAIN 0x1802ae680
extern "C" __declspec(safebuffers) void FUN_1802ae680_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x98ull;
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_1802ae713;
  { u8 a_ = M8((rcx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae713;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0x1020))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ae6d2;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe2c));
  goto L_1802ae70b;
L_1802ae6d2:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ae6ec;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe30));
  goto L_1802ae70b;
L_1802ae6ec:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ae703;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe34));
  goto L_1802ae70b;
L_1802ae703:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe38));
L_1802ae70b:;
  _mm_store_ss(MF((rcx + 0xf54)), xmm0);
L_1802ae713:;
  M8((rcx + 0x1561)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rbp = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802aedc9;
  M64((rsp + 0xb0)) = (u64)(rbx);
  rax = ((u64)&__ImageBase);
  M64((rsp + 0xb8)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  rdx = (u32)(M32((rax + rcx * 4 + 0x2aee8c + ((u64)ext::DAT_1802aee8c - (u64)&__ImageBase - 0x2aee8c))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rax;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2ae76f: goto L_1802ae76f; case 0x2ae850: goto L_1802ae850; case 0x2ae9d1: goto L_1802ae9d1; case 0x2aea5c: goto L_1802aea5c; case 0x2aedde: goto L_1802aedde; case 0x2aee43: goto L_1802aee43; default: LIFT_TRAP(); return; }
L_1802ae76f:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x5au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x17u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679ca4)));
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1534)) = (u64)(rsi);
  rdx = M64((rbp + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae829;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb8u);
  rdx = (u32)((r9 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ae829:;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806827dc)));
  rdx = M64((rbp + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ae850:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae865;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
L_1802ae865:;
  { u32 a_ = M32((rdi + 0x15dc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ae87d;
  M32((rdi + 0xf54)) = (u32)((u32)0x40000000u);
  goto L_1802ae910;
L_1802ae87d:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802ae8e9;
  { u32 a_ = (u32)rax, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802ae89b;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f333333u);
  goto L_1802ae8a5;
L_1802ae89b:;
  M32((rdi + 0xf54)) = (u32)((u32)0x3e051eb8u);
L_1802ae8a5:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae910;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ae910;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ae910;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f666666u);
  goto L_1802ae910;
L_1802ae8e9:;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806827c0)));
  rdx = M64((rbp + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ae910:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802ae9a5;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  rcx = (rsp + 0x40);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802ae952;
  xmm1 = xmm7;
  goto L_1802ae95f;
L_1802ae952:;
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802ae96a;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
L_1802ae95f:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ae96a:;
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
L_1802ae9a5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ae9c5;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
L_1802ae9c5:;
  M8((rdi + 0x15a1)) = (u8)((u8)0x0u);
  goto L_1802aedac;
L_1802ae9d1:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x5bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x18u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  M64((rdi + 0x1534)) = (u64)(rsi);
  if (!zf) goto L_1802aea5c;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb8u);
  rdx = (u32)((r9 + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aea5c:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  M64((rsp + 0xc0)) = (u64)(r12);
  M64((rsp + 0xc8)) = (u64)(r14);
  M64((rsp + 0x90)) = (u64)(r15);
  M8((rdi + 0x15a1)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm6;
  xmm1 = xmm6;
  { u32 a_ = (u32)rax, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802aeb06;
  xmm3 = xmm7;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802aeab9;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806827f4));
  goto L_1802aeac6;
L_1802aeab9:;
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802aead1;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067c090));
L_1802aeac6:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aead1:;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xf54)));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  goto L_1802aeb4c;
L_1802aeb06:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xf54)));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
L_1802aeb4c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rcx, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802aeb92;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802aeb92;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xb8u);
  rdx = (u32)((r9 + 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aeb92:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  r15 = (u32)((u32)0x1u);
  r14 = (u32)((r15 + 0x1));
  r12 = (u32)((r15 + 0x2));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802aecdd;
  rbx = (u32)(M32((rdi + 0xe88)));
  { u32 a_ = (u32)rbx, b_ = (u32)0x260u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aebe0;
  rdx = (u32)((r15 + 0x6));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x1000u);
  goto L_1802aeca5;
L_1802aebe0:;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x1020))));
  rcx = (u32)((u32)rsi);
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  rcx = (u32)(!(cf | zf) ? (u32)r15 : (u32)rcx);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rcx = (u32)(!(cf | zf) ? (u32)r14 : (u32)rcx);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rcx = (u32)(!(cf | zf) ? (u32)r12 : (u32)rcx);
  { u32 a_ = (u32)rbx, b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aec56;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aec56;
  rax = (u32)(M32((rdi + 0x15dc)));
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802aec56;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  goto L_1802aeca5;
L_1802aec56:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aec95;
  { u32 a_ = (u32)rbx, b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aec74;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802aec95;
L_1802aec74:;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r14);
  rdx = M64((rax + 0xa8));
  rax = (u32)(M32((rdi + 0x11b8)));
  rax = (u32)((u32)rax + (u32)rax);
  goto L_1802aecb2;
L_1802aec95:;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r14);
L_1802aeca5:;
  rdx = M64((rax + 0xa8));
  rax = (u32)(M32((rdi + 0x11b8)));
L_1802aecb2:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a90));
  rcx = (u32)((u32)0xfu);
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rcx = rdi;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802aecdd:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802aed94;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aedd3;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aedd3;
  M32((rdi + 0x15dc)) = (u32)(M32((rdi + 0x15dc)) + 1);
  rax = (u32)((u32)rsi);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x1020))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  rax = (u32)(!(cf | zf) ? (u32)r15 : (u32)rax);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (u32)(!(cf | zf) ? (u32)r14 : (u32)rax);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (u32)(!(cf | zf) ? (u32)r12 : (u32)rax);
  { u32 a_ = M32((rdi + 0x15dc)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802aedd3;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806827cc)));
  rdx = M64((rbp + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)rsi);
L_1802aed8d:;
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802aed94:;
  r14 = M64((rsp + 0xc8));
  r15 = M64((rsp + 0x90));
  r12 = M64((rsp + 0xc0));
L_1802aedac:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsi = M64((rsp + 0xb8));
  rbx = M64((rsp + 0xb0));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
L_1802aedc9:;
  rsp = rsp + (u64)0x98ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1802aedd3:;
  M16((rdi + 0xe36)) = (u16)((u16)0x4u);
  goto L_1802aed8d;
L_1802aedde:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x5cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x19u);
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
L_1802aee43:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rdi + 0xf54)) = (u32)((u32)0x3f333333u);
  if (!zf) goto L_1802aee6c;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802aee6c;
  M32((rdi + 0xf54)) = (u32)((u32)0x3fb33333u);
L_1802aee6c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802aedac;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802aedac;
}
LIFT_STUB(FUN_1802ae680)

// FUNCTION: MAIN 0x1802aeeb0
extern "C" __declspec(safebuffers) void FUN_1802aeeb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  M8((rcx + 0x1561)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802af21c;
  M64((r11 + 0x8)) = (u64)(rbx);
  M64((r11 + 0x10)) = (u64)(rbp);
  rbp = ((u64)&__ImageBase);
  M64((r11 + 0x18)) = (u64)(rsi);
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  rdx = (u32)(M32((rbp + rax * 4 + 0x2af228 + ((u64)ext::DAT_1802af228 - (u64)&__ImageBase - 0x2af228))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rbp;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2aef0b: goto L_1802aef0b; case 0x2aef65: goto L_1802aef65; case 0x2aef81: goto L_1802aef81; case 0x2aefdb: goto L_1802aefdb; case 0x2aeff7: goto L_1802aeff7; case 0x2af051: goto L_1802af051; default: LIFT_TRAP(); return; }
L_1802aef0b:;
  rcx = M64((rcx + 0x11c8));
  rdx = (u32)((u32)0x70u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x30u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802aef65:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802aef81;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802aef81:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x71u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x31u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802aefdb:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802aeff7;
  M16((rdi + 0xe36)) = (u16)((u16)0x4u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802aeff7:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x72u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x32u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802af051:;
  { u8 a_ = M8((rdi + 0x15b8)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x4u);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  r8 = (u32)(M32((u64)ext::DAT_18079fe68));
  rdx = (u32)((u32)0x6u);
  rcx = (u32)(zf ? (u32)rdx : (u32)rcx);
  rcx = (u32)((u32)rcx * (u32)r8);
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802af1db;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802af1db;
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802af1db;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  rax = (u64)(s64)(s32)rax;
  xmm0 = _mm_load_ss(MF((rbp + rax * 4 + 0x79fe40 + ((u64)ext::DAT_18079fe40 - (u64)&__ImageBase - 0x79fe40))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c00)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079fe3c));
  rcx = (rsp + 0x50);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm2 = xmm0;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = (rsp + 0x60);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm6;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1680);
  rax = (u32)((u32)rsi);
  rcx = rdx;
L_1802af150:;
  { u8 a_ = M8((rcx)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802af165;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xc0ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802af150;
  goto L_1802af1db;
L_1802af165:;
  rbx = (rax + rax * 2);
  { u64 a_ = rbx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + rdx;
  rdx = (rsp + 0x40);
  rcx = (rbx + 0x10);
  M32((rbx + 0x50)) = (u32)((u32)0x1u);
  M32((rbx)) = (u32)((u32)0x1u);
  M64((rbx + 0x8)) = (u64)((u64)0x43160000ull);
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
L_1802af1db:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802af1f7;
  M8((rdi + 0xe37)) = (u8)(M8((rdi + 0xe37)) + 1);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802af1f7:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsi = M64((rsp + 0xb0));
  rbp = M64((rsp + 0xa8));
  rbx = M64((rsp + 0xa0));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
L_1802af21c:;
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802aeeb0)

// FUNCTION: MAIN 0x1802af240
extern "C" __declspec(safebuffers) void FUN_1802af240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x70ull;
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_1802af278;
  { u8 a_ = M8((rcx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802af278;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe2c));
  _mm_store_ss(MF((rcx + 0xf54)), xmm0);
L_1802af278:;
  M64((rsp + 0x80)) = (u64)(rbx);
  rbp = (rbp & ~0xffull) | (u8)((u8)0x1u);
  M64((rsp + 0x88)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  M8((rcx + 0x153d)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = rax;
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802af639;
  rcx = (u32)((u32)rax);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rax = ((u64)&__ImageBase);
  rdx = (u32)(M32((rax + rcx * 4 + 0x2af84c + ((u64)ext::DAT_1802af84c - (u64)&__ImageBase - 0x2af84c))));
  rdx = rdx + rax;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2af2c9: goto L_1802af2c9; case 0x2af32e: goto L_1802af32e; case 0x2af392: goto L_1802af392; case 0x2af3f4: goto L_1802af3f4; case 0x2af430: goto L_1802af430; case 0x2af4c3: goto L_1802af4c3; case 0x2af6c2: goto L_1802af6c2; case 0x2af738: goto L_1802af738; default: LIFT_TRAP(); return; }
L_1802af2c9:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x6cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x2cu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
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
L_1802af32e:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rbp = (rbp & ~0xffull) | (u8)((u8)((sf == of)));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802af369;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c34)));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802af369:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802af634;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
  goto L_1802af634;
L_1802af392:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x6du);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x2du);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802af3f4:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802af40d;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x1594))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802af639;
L_1802af40d:;
  M16((rdi + 0xe36)) = (u16)((u16)0x4u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
  M32((rdi + 0x1594)) = (u32)((u32)0xc0a00000u);
  goto L_1802af69a;
L_1802af430:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x6eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x2eu);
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
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
  r8 = rdi;
  M64((rdi + 0x1534)) = (u64)(rsi);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0x8u);
  rdx = (u32)((r9 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1670)) = (u32)((u32)rsi);
L_1802af4c3:;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1802af4f3;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c38)));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802af4f3:;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1802af535;
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670700), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  _mm_store_ss(MF((rdi + 0x1598)), xmm0);
  goto L_1802af555;
L_1802af535:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xf54))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1670))));
  _mm_store_ss(MF((rdi + 0x1670)), xmm0);
L_1802af555:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802af594;
  M8((rdi + 0xe37)) = (u8)(M8((rdi + 0xe37)) + 1);
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802af594;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802af594;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802af594;
  M8((rdi + 0xe37)) = (u8)(M8((rdi + 0xe37)) + 1);
L_1802af594:;
  rax = M64((rdi + 0xa8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1802af5d2;
  xmm0 = _mm_load_ss(MF((rdi + 0x1670)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a9c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802af5ef;
L_1802af5d2:;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  M16((rdi + 0xe36)) = (u16)((u16)0x6u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
L_1802af5ef:;
  rbx = (u32)((u32)0x1eu);
  rcx = rdi;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = M64((rax + 0xa8));
  rax = (u32)(M32((rdi + 0x11b8)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802af634:;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802af69a;
L_1802af639:;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = (rdi + 0x1590);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xf54)));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1594)));
  xmm1 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0x1594)), xmm0);
L_1802af69a:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r11 = (rsp + 0x70);
  rbp = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsi = M64((rsp + 0x88));
  rbx = M64((rsp + 0x80));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
L_1802af6c2:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x6fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x2fu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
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
  rdx = (u32)((u32)0x8u);
  M16((rdi + 0xe36)) = (u16)((u16)0x7u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x23u);
  M64((rdi + 0x1534)) = (u64)(rsi);
  rcx = rdi;
  r8 = (u32)((rdx - 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802af738:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802af775;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802af775;
  rdx = (u32)((rcx + 0x12));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802af775:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802af7b1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x13u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802af7b1;
  rdx = (u32)((u32)rcx);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802af7b1:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802af803;
  rbx = (u32)((u32)0x1eu);
  rcx = rdi;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = M64((rax + 0xa8));
  rax = (u32)(M32((rdi + 0x11b8)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802af803:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802af69a;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802af835;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802af69a;
L_1802af835:;
  M32((rdi + 0xe34)) = (u32)((u32)0xa01u);
  M32((rdi + 0x11a8)) = (u32)((u32)rsi);
  goto L_1802af69a;
}
LIFT_STUB(FUN_1802af240)

// FUNCTION: MAIN 0x1802af870
extern "C" __declspec(safebuffers) void FUN_1802af870_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  if (!zf) goto L_1802af90d;
  { u8 a_ = M8((rcx + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802af90d;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0x1020))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802af8cc;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe2c));
  goto L_1802af905;
L_1802af8cc:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802af8e6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe30));
  goto L_1802af905;
L_1802af8e6:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802af8fd;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe34));
  goto L_1802af905;
L_1802af8fd:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe38));
L_1802af905:;
  _mm_store_ss(MF((rcx + 0xf54)), xmm0);
L_1802af90d:;
  M64((rsp + 0x80)) = (u64)(rbx);
  M8((rcx + 0x153d)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = rax;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802af9da;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1802afa3c;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1802af950;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802af9b5;
  goto L_1802afb47;
L_1802af950:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x51u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0xeu);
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
L_1802af9b5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802afb47;
  M32((rdi + 0xe34)) = (u32)((u32)0x801u);
  M32((rdi + 0x11a8)) = (u32)((u32)rsi);
  goto L_1802afb47;
L_1802af9da:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x59u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x16u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802afa3c:;
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  M32((rsp + 0x44)) = (u32)((u32)rsi);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)rax - (u32)0xbu);
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802afaf7;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  rax = (u32)((u32)0x1eu);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rax = (u32)(M32((rdi + 0x11b8)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802afaf7:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802afb2b;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  rdx = M64((rbp + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802afb2b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802afb47;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802afb47:;
  rbx = M64((rsp + 0x80));
  r11 = (rsp + 0x70);
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802af870)

// FUNCTION: MAIN 0x1802afb70
extern "C" __declspec(safebuffers) void FUN_1802afb70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rdi = rcx;
  M8((rcx + 0x1561)) = (u8)((u8)0x1u);
  M8((rcx + 0x153d)) = (u8)((u8)0x0u);
  M8((rcx + 0x15a1)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802afdd9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802afe47;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802afbd4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802afd90;
  goto L_1802aff05;
L_1802afbd4:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x68u);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x28u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r9 = (u32)((u32)0x2u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  rcx = rdi;
  M64((rdi + 0x1534)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm7;
  rcx = (rsp + 0x60);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0xa8));
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rdx = (rsp + 0x80);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  rdx = (rdi + 0x1680);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rcx = rdx;
  rax = (u32)((u32)rsi);
L_1802afd05:;
  { u8 a_ = M8((rcx)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802afd1a;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xc0ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802afd05;
  goto L_1802afd90;
L_1802afd1a:;
  rbx = (rax + rax * 2);
  { u64 a_ = rbx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + rdx;
  rdx = (rsp + 0x50);
  rcx = (rbx + 0x10);
  M32((rbx + 0x50)) = (u32)((u32)0x3u);
  M32((rbx)) = (u32)((u32)0x1u);
  M64((rbx + 0x8)) = (u64)((u64)0x43160000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  rdx = (rsp + 0x40);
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
L_1802afd90:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802aff69;
  M32((rdi + 0x11a8)) = (u32)(M32((rdi + 0x11a8)) + 1);
  { u32 a_ = M32((rdi + 0x11a8)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802afdc4;
  M32((rdi + 0xe34)) = (u32)((u32)0x801u);
  M32((rdi + 0x11a8)) = (u32)((u32)rsi);
  goto L_1802aff69;
L_1802afdc4:;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1534)) = (u64)(rsi);
  goto L_1802aff69;
L_1802afdd9:;
  { u8 a_ = M8((rdi + 0x15a0)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802afe37;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x4eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0xbu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x3u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802afe37:;
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802afe47:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  M32((rdi + 0xf54)) = (u32)((u32)0x3ee66666u);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802afe8e;
  { u32 a_ = (u32)rcx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802afe8e;
  rdx = (u32)((rcx + 0x6));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802afe8e:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802afec2;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  rdx = M64((rbp + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802afec2:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802afef5;
  rax = M64((rdi + 0xf38));
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802aff05;
L_1802afef5:;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802aff05:;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = (rdi + 0x1590);
  rdx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xf54)));
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1594)));
  xmm1 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0x1594)), xmm0);
L_1802aff69:;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802afb70)

// FUNCTION: MAIN 0x1802aff90
extern "C" __declspec(safebuffers) void FUN_1802aff90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbp = rax;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  if (!zf) goto L_1802b003a;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b003a;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x1020))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802afffd;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe2c));
  goto L_1802b0032;
L_1802afffd:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b0013;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe30));
  goto L_1802b0032;
L_1802b0013:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b002a;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe34));
  goto L_1802b0032;
L_1802b002a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fe38));
L_1802b0032:;
  _mm_store_ss(MF((rdi + 0xf54)), xmm0);
L_1802b003a:;
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b06ed;
  M64((rsp + 0xb0)) = (u64)(rbx);
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0xb8)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2b0708 + ((u64)ext::DAT_1802b0708 - (u64)&__ImageBase - 0x2b0708))));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2b0089: goto L_1802b0089; case 0x2b00e4: goto L_1802b00e4; case 0x2b02c1: goto L_1802b02c1; case 0x2b0326: goto L_1802b0326; case 0x2b042d: goto L_1802b042d; case 0x2b04b9: goto L_1802b04b9; default: LIFT_TRAP(); return; }
L_1802b0089:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x73u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x34u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r9 = (u32)((u32)0x5u);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1534)) = (u64)(rsi);
L_1802b00e4:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b00f9;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
L_1802b00f9:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b0136;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0136;
  rdx = (u32)((rcx + 0x4));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0136:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b0173;
  { u32 a_ = (u32)rcx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0173;
  rdx = (u32)((rcx - 0x5));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0173:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)rax - (u32)0x23u);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b01cb;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  rax = (u32)((u32)0xfu);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rax = (u32)(M32((rdi + 0x11b8)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b01cb:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b01ff;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  rdx = M64((rbp + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b01ff:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0298;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b0298;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rsp + 0x40);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b025d;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b025d:;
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
L_1802b0298:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b06cf;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
  goto L_1802b06cf;
L_1802b02c1:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x74u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x35u);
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
L_1802b0326:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b033b;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
L_1802b033b:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b0378;
  { u32 a_ = (u32)rcx, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0378;
  rdx = (u32)((rcx + 0x10));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0378:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b03ac;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  rdx = M64((rbp + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b03ac:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)rax - (u32)0xcu);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b0404;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  rax = (u32)((u32)0xfu);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rax = (u32)(M32((rdi + 0x11b8)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0404:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b06cf;
  M16((rdi + 0xe36)) = (u16)((u16)0x4u);
  M64((rdi + 0x1534)) = (u64)((u64)0x0ull);
  goto L_1802b06cf;
L_1802b042d:;
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x75u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x11c8));
  rdx = (u32)((u32)0x36u);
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
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679ca0)));
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
  M64((rdi + 0x1534)) = (u64)(rsi);
  rdx = M64((rbp + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b04b9:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rcx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b04db;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802b04db;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
L_1802b04db:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1538)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802b0510;
  { u32 a_ = (u32)rcx, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b0510;
  rdx = (u32)((rcx + 0x10));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xb8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0510:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802b0544;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  rdx = M64((rbp + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0544:;
  rdx = M64((rbp + 0xa8));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b0588;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  rdx = M64((rbp + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b0588:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1534)))));
  rax = (u32)((u32)rax - (u32)0xbu);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802b05e3;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  rax = (u32)((u32)0xfu);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  rax = (u32)(M32((rdi + 0x11b8)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802b05e3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802b06cf;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b064c;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b061b;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b064c;
L_1802b061b:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b063c;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b063c;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b064c;
L_1802b063c:;
  M32((rdi + 0xe34)) = (u32)((u32)0x901u);
  M32((rdi + 0x11a8)) = (u32)((u32)rsi);
L_1802b064c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802b0688;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b067c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b06cf;
L_1802b067c:;
  M32((rdi + 0xe34)) = (u32)((u32)0xa01u);
  goto L_1802b06c9;
L_1802b0688:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x223u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b069e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802b06cf;
L_1802b069e:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x224u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b06bf;
  { u8 a_ = M8((rdi + 0x1200)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802b06bf;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802b6160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802b06cf;
L_1802b06bf:;
  M32((rdi + 0xe34)) = (u32)((u32)0x901u);
L_1802b06c9:;
  M32((rdi + 0x11a8)) = (u32)((u32)rsi);
L_1802b06cf:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsi = M64((rsp + 0xb8));
  rbx = M64((rsp + 0xb0));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x70)));
L_1802b06ed:;
  rbp = M64((rsp + 0xc0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802aff90)
