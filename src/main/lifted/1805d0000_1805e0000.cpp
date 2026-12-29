#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1805d04f8[]; extern u8 DAT_1805d07b8[]; extern u8 DAT_1805d0d40[]; extern u8 DAT_1805d17ec[]; extern u8 DAT_1805d2020[]; extern u8 DAT_1805d2fcc[]; extern u8 DAT_1805d32c4[]; extern u8 DAT_1805d6a4c[]; extern u8 DAT_1805d8ca8[]; extern u8 DAT_1805d8cc0[]; extern u8 DAT_1805d9290[]; extern u8 DAT_1805d9630[]; extern u8 DAT_1805d9c00[]; extern u8 DAT_1805da614[]; extern u8 DAT_1805dd850[]; extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_180670680[]; extern u8 DAT_1806706a8[]; extern u8 DAT_180670700[]; extern u8 DAT_1806707e0[]; extern u8 DAT_1806707f8[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670d98[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670da8[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670dc8[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180670e08[]; extern u8 DAT_1806710e0[]; extern u8 DAT_180671178[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671398[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c0c[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672934[]; extern u8 DAT_180672938[]; extern u8 DAT_180672940[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672c1c[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f5c[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806753d4[]; extern u8 DAT_180675410[]; extern u8 DAT_1806757f4[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a38[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a50[]; extern u8 DAT_180675a58[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ac8[]; extern u8 DAT_180675acc[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b34[]; extern u8 DAT_180675c34[]; extern u8 DAT_180675d58[]; extern u8 DAT_180675d5c[]; extern u8 DAT_1806775e4[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806777cc[]; extern u8 DAT_180678020[]; extern u8 DAT_180678024[]; extern u8 DAT_180678080[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784c8[]; extern u8 DAT_1806785ac[]; extern u8 DAT_18067868c[]; extern u8 DAT_18067877c[]; extern u8 DAT_180678890[]; extern u8 DAT_180678990[]; extern u8 DAT_180679040[]; extern u8 DAT_180679058[]; extern u8 DAT_180679960[]; extern u8 DAT_180679968[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799c4[]; extern u8 DAT_180679c04[]; extern u8 DAT_180679c08[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c18[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c3c[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c54[]; extern u8 DAT_180679c60[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c88[]; extern u8 DAT_180679c8c[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679c9c[]; extern u8 DAT_180679ca8[]; extern u8 DAT_180679cc8[]; extern u8 DAT_180679cd0[]; extern u8 DAT_180679cd4[]; extern u8 DAT_180679ef0[]; extern u8 DAT_180679f08[]; extern u8 DAT_18067a154[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067a160[]; extern u8 DAT_18067a164[]; extern u8 DAT_18067a780[]; extern u8 DAT_18067ae2c[]; extern u8 DAT_18067c080[]; extern u8 DAT_18067d0a8[]; extern u8 DAT_18067d284[]; extern u8 DAT_18067d368[]; extern u8 DAT_18067d5a0[]; extern u8 DAT_18067d5a8[]; extern u8 DAT_18067d688[]; extern u8 DAT_18067d690[]; extern u8 DAT_18067e268[]; extern u8 DAT_18067ec94[]; extern u8 DAT_18067f8b4[]; extern u8 DAT_18067f8bc[]; extern u8 DAT_18067f8c8[]; extern u8 DAT_1806800c8[]; extern u8 DAT_1806800cc[]; extern u8 DAT_1806800e4[]; extern u8 DAT_1806800e8[]; extern u8 DAT_1806800f4[]; extern u8 DAT_1806808ec[]; extern u8 DAT_180680e50[]; extern u8 DAT_180680e78[]; extern u8 DAT_180680e80[]; extern u8 DAT_180680e8c[]; extern u8 DAT_180680e98[]; extern u8 DAT_1806816f8[]; extern u8 DAT_180681e00[]; extern u8 DAT_180681e0c[]; extern u8 DAT_180681e10[]; extern u8 DAT_180681e20[]; extern u8 DAT_1806821dc[]; extern u8 DAT_1806827a4[]; extern u8 DAT_1806827c8[]; extern u8 DAT_1806827f4[]; extern u8 DAT_180683178[]; extern u8 DAT_1806831c4[]; extern u8 DAT_180685b70[]; extern u8 DAT_180687710[]; extern u8 DAT_180687738[]; extern u8 DAT_1806878cc[]; extern u8 DAT_18068795c[]; extern u8 DAT_1806b3704[]; extern u8 DAT_1806b3878[]; extern u8 DAT_1806b5a30[]; extern u8 DAT_1806b8e04[]; extern u8 DAT_1806bb268[]; extern u8 DAT_1806bb6b0[]; extern u8 DAT_1806bc470[]; extern u8 DAT_1806bc488[]; extern u8 DAT_1806bc678[]; extern u8 DAT_1806bc67c[]; extern u8 DAT_1806bc680[]; extern u8 DAT_1806bc684[]; extern u8 DAT_1806bc850[]; extern u8 DAT_1806bc854[]; extern u8 DAT_1806bc858[]; extern u8 DAT_1806bc85c[]; extern u8 DAT_1806bc860[]; extern u8 DAT_1806bc864[]; extern u8 DAT_1806bc868[]; extern u8 DAT_1806bc86c[]; extern u8 DAT_1806bc870[]; extern u8 DAT_1806bc874[]; extern u8 DAT_1806bc878[]; extern u8 DAT_1806bca9c[]; extern u8 DAT_1806bcab0[]; extern u8 DAT_1806bcab4[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807cdab4[]; extern u8 DAT_1807cdab8[]; extern u8 DAT_1807cdabc[]; extern u8 DAT_1807cdac0[]; extern u8 DAT_1807cdac4[]; extern u8 DAT_1807cdac8[]; extern u8 DAT_1807cdacc[]; extern u8 DAT_1807cdad0[]; extern u8 DAT_1807cdad4[]; extern u8 DAT_1807cdad8[]; extern u8 DAT_1807cdadc[]; extern u8 DAT_1807cdae0[]; extern u8 DAT_1807cdb08[]; extern u8 DAT_1807cdb0c[]; extern u8 DAT_1807cdb10[]; extern u8 DAT_1807cdb14[]; extern u8 DAT_1807cdb18[]; extern u8 DAT_1807cdb1c[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c8724[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b664ca[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2be[]; extern u8 DAT_180b6b2c0[]; extern u8 DAT_180b74270[]; extern u8 DAT_180b74280[]; extern u8 DAT_180b74290[]; extern u8 DAT_180b74294[]; extern u8 DAT_180b742b0[]; extern u8 DAT_180b742c0[]; extern u8 DAT_180b742d0[]; extern u8 DAT_180b742e0[]; extern u8 DAT_180b742f0[]; extern u8 DAT_180b74300[]; extern u8 DAT_180b74310[]; extern u8 DAT_180b74320[]; extern u8 DAT_180e68920[]; void FUN_18013f2e0(); void FUN_180166ef0(); void FUN_180166f40(); void FUN_1801670b0(); void FUN_180167110(); void FUN_1801674c0(); void FUN_180168f50(); void FUN_1801690c0(); void FUN_1801695a0(); void FUN_180169ec0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c730(); void FUN_1801bcdd0(); void FUN_1801bce70(); void FUN_1801bcfa0(); void FUN_1801bd200(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801bde90(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020e210(); void FUN_18020e320(); void FUN_18020ea30(); void FUN_18020f830(); void FUN_180238800(); void FUN_180238840(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238df0(); void FUN_180238f20(); void FUN_180238fd0(); void FUN_180239010(); void FUN_180239080(); void FUN_180239420(); void FUN_180239590(); void FUN_180239e70(); void FUN_18023a1a0(); void FUN_18023c3e0(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802da3f0(); void FUN_1802dae60(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802dd1a0(); void FUN_1803ce0d0(); void FUN_1803ce890(); void FUN_1803de5b0(); void FUN_1803e7e70(); void FUN_1803eb7a0(); void FUN_1803fc240(); void FUN_18044e470(); void FUN_18044ea00(); void FUN_18044ea60(); void FUN_1804638b0(); void FUN_1804643b0(); void FUN_18047f800(); void FUN_180480b00(); void FUN_180480be0(); void FUN_1804971c0(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1805d4440(); void FUN_1805d4620(); void FUN_1805d4650(); void FUN_1805d46e0(); void FUN_1805d4990(); void FUN_1805d65f0(); void FUN_1805d66d0(); void FUN_1805d67d0(); void FUN_1805d6930(); void FUN_1805dac90(); void FUN_1805db3a0(); void FUN_1805db470(); void FUN_1805db8e0(); void FUN_1805dba90(); void FUN_1805dd890(); void FUN_1805dd910(); void FUN_1805dda40(); void FUN_1805ddb80(); void FUN_1805ddc00(); void FUN_1805ddd30(); void FUN_1805ddd60(); void FUN_1805de530(); void FUN_1805de6e0(); void FUN_1805e90e0(); void FUN_1805e9480(); void FUN_1805ea3b0(); void FUN_1805eab80(); void FUN_1805eb020(); void FUN_1805f59a0(); void FUN_1805f5a00(); void FUN_1805f5ae0(); void FUN_1805f9c50(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065d730(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x1805d0120
extern "C" __declspec(safebuffers) void FUN_1805d0120_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = rax;
  M16((rbx + 0x1442)) = (u16)(M16((rbx + 0x1442)) | (u16)0x8u);
  M8((rbx + 0x5440)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d04e8;
  M64((rsp + 0x80)) = (u64)(rdi);
  rax = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  r8 = (u32)(M32((rax + rcx * 4 + 0x5d04f8 + ((u64)ext::DAT_1805d04f8 - (u64)&__ImageBase - 0x5d04f8))));
  r8 = r8 + rax;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x5d017b: goto L_1805d017b; case 0x5d0252: goto L_1805d0252; case 0x5d02c1: goto L_1805d02c1; case 0x5d033c: goto L_1805d033c; case 0x5d0404: goto L_1805d0404; case 0x5d048e: goto L_1805d048e; case 0x5d04db: goto L_1805d04db; default: LIFT_TRAP(); return; }
L_1805d017b:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x250));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x158));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x54a8));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f5a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1805d4650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfff7u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M16((rbx + 0x1472)) = (u16)(M16((rbx + 0x1472)) & (u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rbx + 0x148a)) = (u16)(M16((rbx + 0x148a)) & (u16)rax);
  r8 = rbx;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffdffu);
  rcx = (u32)((u32)0xdeu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x5490)) = (u32)((u32)rdi);
  M32((rbx + 0x5498)) = (u32)((u32)0x3d23d70au);
  M8((rbx + 0x54a4)) = (u8)((u8)0x1u);
  M8((rbx + 0x54a6)) = (u8)((u8)0x2u);
  M32((rbx + 0x54a0)) = (u32)((u32)0x3f800000u);
L_1805d0252:;
  rax = M64((rbx + 0x54a8));
  rcx = (rbx + 0x1220);
  rdx = (u32)((u32)0x1u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x200u);
  rax = M64((rbx + 0x54a8));
  M64((rsi + 0x1110)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d4650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d04db;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x53a4)) = (u64)((u64)0x0ull);
  goto L_1805d04db;
L_1805d02c1:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x260));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x168));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  rcx = (u32)((u32)0xdeu);
  M64((rbx + 0x53a4)) = (u64)(rdi);
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  rdx = (u32)((r9 + 0x29));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d033c:;
  rax = M64((rbx + 0x54a8));
  rcx = (rbx + 0x1220);
  rdx = (u32)((u32)0x1u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x200u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x54a8));
  rcx = (rsp + 0x40);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  M32((rsp + 0x44)) = (u32)((u32)rdi);
  rcx = (rsp + 0x50);
  M32((rsp + 0x54)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rcx = (u64)ext::DAT_180b661e0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d03ca;
  { u64 v_ = LIFT_CALL(ext::FUN_18047f800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d03d8;
L_1805d03ca:;
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180480b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d03d8:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x10eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805d03f7;
  M16((rbx + 0xe36)) = (u16)((u16)0x6u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
L_1805d03f7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d04db;
L_1805d0404:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x268));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x170));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x54a8));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f5ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x7u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
  M32((rbx + 0x5490)) = (u32)((u32)rdi);
  M32((rbx + 0x5498)) = (u32)((u32)0x3d23d70au);
  M8((rbx + 0x54a4)) = (u8)((u8)0x2u);
  M8((rbx + 0x54a6)) = (u8)((u8)0x1u);
  M32((rbx + 0x54a0)) = (u32)((u32)0x3f800000u);
L_1805d048e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d04db;
  xmm3 = xmm6;
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = xmm6;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180480b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d4440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x1472)) = (u16)(M16((rbx + 0x1472)) | (u16)0x8u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M16((rbx + 0x148a)) = (u16)(M16((rbx + 0x148a)) | (u16)0x8u);
  rcx = rbx;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x200u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805d4990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d04db:;
  rdi = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1805d04e8:;
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x70ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d0120)

// FUNCTION: MAIN 0x1805d07d0
extern "C" __declspec(safebuffers) void FUN_1805d07d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x50ull;
  M8((rcx + 0x5440)) = (u8)((u8)0x1u);
  rbx = rcx;
  rax = M64((rcx + 0x14c8));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = M64((rcx + 0x14d0));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = M64((rcx + 0x14d8));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = M64((rcx + 0x14e0));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = M64((rcx + 0x14e8));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = M64((rcx + 0x14f0));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = M64((rcx + 0x14f8));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = M64((rcx + 0x1500));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = M64((rcx + 0x1508));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = M64((rcx + 0x1510));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = M64((rcx + 0x1510));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  M16((rcx + 0x1442)) = (u16)(M16((rcx + 0x1442)) | (u16)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d0d29;
  M64((rsp + 0x60)) = (u64)(rdi);
  rcx = (u32)((u32)rax);
  rax = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rdx = (u32)(M32((rax + rcx * 4 + 0x5d0d40 + ((u64)ext::DAT_1805d0d40 - (u64)&__ImageBase - 0x5d0d40))));
  rdx = rdx + rax;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x5d08a1: goto L_1805d08a1; case 0x5d0a5b: goto L_1805d0a5b; case 0x5d0a84: goto L_1805d0a84; case 0x5d0add: goto L_1805d0add; case 0x5d0b3d: goto L_1805d0b3d; case 0x5d0bc7: goto L_1805d0bc7; default: LIFT_TRAP(); return; }
L_1805d08a1:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x238));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x140));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x54a8));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f5a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18047f800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  rdx = M64((rsi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d098d;
  M32((rbx + 0x5484)) = (u32)((u32)0xau);
  goto L_1805d0a33;
L_1805d098d:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d09ac;
  M32((rbx + 0x5484)) = (u32)((u32)0xbu);
  goto L_1805d0a33;
L_1805d09ac:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d09c8;
  M32((rbx + 0x5484)) = (u32)((u32)0x9u);
  goto L_1805d0a33;
L_1805d09c8:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d09e4;
  M32((rbx + 0x5484)) = (u32)((u32)0x3u);
  goto L_1805d0a33;
L_1805d09e4:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d0a00;
  M32((rbx + 0x5484)) = (u32)((u32)0x4u);
  goto L_1805d0a33;
L_1805d0a00:;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d0a1c;
  M32((rbx + 0x5484)) = (u32)((u32)0x5u);
  goto L_1805d0a33;
L_1805d0a1c:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d0a33;
  M32((rbx + 0x5484)) = (u32)((u32)0x6u);
L_1805d0a33:;
  M32((rbx + 0x5490)) = (u32)((u32)rdi);
  M32((rbx + 0x5498)) = (u32)((u32)0x3d23d70au);
  M8((rbx + 0x54a4)) = (u8)((u8)0x1u);
  M8((rbx + 0x54a6)) = (u8)((u8)0x2u);
  M32((rbx + 0x54a0)) = (u32)((u32)0x3f800000u);
L_1805d0a5b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d0d1f;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x53a4)) = (u64)((u64)0x0ull);
  goto L_1805d0d1f;
L_1805d0a84:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x240));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x148));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
L_1805d0add:;
  rax = M64((rbx + 0x54a8));
  rcx = (rbx + 0x1220);
  rdx = (u32)((u32)0x1u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x200u);
  rax = M64((rbx + 0x54a8));
  M64((rsi + 0x1110)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x12cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805d0b30;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x53a4)) = (u64)((u64)0x0ull);
L_1805d0b30:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d0d1f;
L_1805d0b3d:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x248));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x150));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x54a8));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f5ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
  M32((rbx + 0x5490)) = (u32)((u32)rdi);
  M32((rbx + 0x5498)) = (u32)((u32)0x3d23d70au);
  M8((rbx + 0x54a4)) = (u8)((u8)0x2u);
  M8((rbx + 0x54a6)) = (u8)((u8)0x1u);
  M32((rbx + 0x54a0)) = (u32)((u32)0x3f800000u);
L_1805d0bc7:;
  rax = M64((rbx + 0x54a8));
  rcx = (rbx + 0x1220);
  rdx = (u32)((u32)0x1u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x200u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xf38));
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671c0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d0c34;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d0c34;
  xmm0 = _mm_load_ss(MF((rsi + 0xe54)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rsi + 0xe54)), xmm0);
L_1805d0c34:;
  rax = M64((rbx + 0xf38));
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679cd4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d0ca2;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  rcx = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(rdi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rcx - 0x30));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d0ca2:;
  rax = M64((rbx + 0xf38));
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a90)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d0cd5;
  rax = (u32)((u32)0xfff7u);
  M16((rbx + 0x1442)) = (u16)(M16((rbx + 0x1442)) & (u16)rax);
L_1805d0cd5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d0d1f;
  xmm3 = xmm6;
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = xmm6;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180480b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d4990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d0d1f:;
  rdi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1805d0d29:;
  rax = (u32)(M32((rbx + 0x5484)));
  M32((rbx + 0x5480)) = (u32)((u32)rax);
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d07d0)

// FUNCTION: MAIN 0x1805d0d60
extern "C" __declspec(safebuffers) void FUN_1805d0d60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rbx = rcx;
  M8((rcx + 0x5443)) = (u8)((u8)0x1u);
  rdx = rcx;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = (u64)ext::DAT_180b661e0;
  xmm3 = xmm6;
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_180480b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d0e35;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805d0f5e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805d0dc0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d0dd0;
  goto L_1805d101f;
L_1805d0dc0:;
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
L_1805d0dd0:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a8)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d101f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d101f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((rcx - 0x24));
  rcx = (u32)((rdx - 0x16));
  M32((rsp + 0x28)) = (u32)((u32)0x2u);
  r9 = (u64)ext::DAT_180b74270;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe35)) = (u16)((u16)rdi);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  M8((rbx + 0xe37)) = (u8)((u8)rdi);
  goto L_1805d101f;
L_1805d0e35:;
  M64((rsp + 0xa8)) = (u64)(rsi);
L_1805d0e40:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d0e40;
  rdx = (u32)((u32)0x4u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rbx;
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xfu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x190));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x78));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x44u);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rbx + 0x53a4)) = (u64)(rdi);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi | (u64)0xffffffffffffffffull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x17));
  rcx = (u32)((rsi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x46));
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rdx = (u32)((rsi + 0x4));
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  r8 = (u32)((u32)0x1c3u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x2e));
  rcx = (u32)((rsi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0xa8));
L_1805d0f5e:;
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_180b74270;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d0fd4;
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d0fd4:;
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (u64)ext::DAT_180b74270;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d1017;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
L_1805d1017:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d101f:;
  rbx = M64((rsp + 0xb0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d0d60)

// FUNCTION: MAIN 0x1805d1080
extern "C" __declspec(safebuffers) void FUN_1805d1080_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xf0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  M64((rax + 0x8)) = (u64)(rsi);
  M64((rax + 0x10)) = (u64)(r14);
  M8((rcx + 0x5440)) = (u8)((u8)0x1u);
  M8((rcx + 0x548d)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = rax;
  rax = (u32)(M8((rbx + 0xe36)));
  r14 = (r14 & ~0xffull) | (u8)((u8)0x1u);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d1542;
  rcx = (u32)((u32)rax);
  rax = ((u64)&__ImageBase);
  rdx = (u32)(M32((rax + rcx * 4 + 0x5d17ec + ((u64)ext::DAT_1805d17ec - (u64)&__ImageBase - 0x5d17ec))));
  rdx = rdx + rax;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x5d10f9: goto L_1805d10f9; case 0x5d1166: goto L_1805d1166; case 0x5d11c7: goto L_1805d11c7; case 0x5d1237: goto L_1805d1237; case 0x5d14bc: goto L_1805d14bc; case 0x5d1507: goto L_1805d1507; default: LIFT_TRAP(); return; }
L_1805d10f9:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x198));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x80));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  rdx = (u32)((u32)0x5u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d1166:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c04)));
  rdx = M64((rsi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1220);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d1542;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x53a4)) = (u64)((u64)0x0ull);
  goto L_1805d1542;
L_1805d11c7:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  rcx = (u32)((u32)0xdeu);
  M64((rbx + 0x53a4)) = (u64)(rdi);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  rdx = (u32)((r9 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d1237:;
  rcx = (rbx + 0x11b8);
  M64((rsp + 0x120)) = (u64)(r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1220);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  r15 = (u32)((u32)0x32u);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679cc8));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d12f6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d12f6;
  rax = M64((rsi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d12e5;
  rdx = (u32)((r15 - 0x27));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((u32)0x2002u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  xmm2 = xmm9;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d12e5:;
  rcx = (rbx + 0x1288);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d12f6:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e78)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d137b;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d137b;
  rax = M64((rsi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d136a;
  rdx = (u32)((u32)0xau);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((u32)0x2002u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  xmm2 = xmm9;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d136a:;
  rcx = (rbx + 0x12f0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d137b:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067ec94)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d1404;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180685b70));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d1404;
  rax = M64((rsi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d13f3;
  rdx = (u32)((u32)0xcu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799c4));
  r9 = (u32)((u32)0x2002u);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)r15);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d13f3:;
  rcx = (rbx + 0x1358);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d1404:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c40)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d1475;
  rdx = (u32)((u32)0xdu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  r9 = (u32)((u32)0x2002u);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)r15);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x13c0);
  rdx = (u32)((u32)0x1u);
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 ^ (u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d1475:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x120));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d149d;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x53a4)) = (u64)((u64)0x0ull);
L_1805d149d:;
  { u8 a_ = (u8)r14, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d1542;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180683178)));
  goto L_1805d1552;
L_1805d14bc:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x90));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
L_1805d1507:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d1542;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0x53f4)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d4990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d1542:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
L_1805d1552:;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  rcx = rbx;
  rdx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c8c));
  rcx = (rbp - 0x49);
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm6;
  xmm1 = xmm6;
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806b5a30)));
  xmm3 = _mm_xor_ps(xmm3, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf54)));
  rdx = (rbp - 0x59);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x59);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670700), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbp - 0x59);
  xmm9 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675adc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r14 = M64((rsp + 0x118));
  rsi = M64((rsp + 0x110));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  if ((cf | zf)) goto L_1805d1777;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm7;
  rcx = (rbp - 0x39);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  r8 = (rbp - 0x39);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x29);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671398), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d16aa;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d16aa:;
  xmm9 = _mm_sub_ss(xmm9, _mm_load_ss(MF((u64)ext::DAT_180675adc)));
  rdx = (rbp - 0x29);
  M32((rbp - 0x65)) = (u32)((u32)0x0u);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm9;
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rdx = (rbp - 0x9);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rbx + 0x5410);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180680e80)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm9;
  M32((rbp - 0x65)) = (u32)((u32)0x0u);
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  rdx = (rbp - 0x19);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d1777:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807cdabc));
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  r11 = (rsp + 0xf0);
  xmm1 = _mm_load_ss(MF((rbp - 0x59)));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x51)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d1080)

// FUNCTION: MAIN 0x1805d1810
extern "C" __declspec(safebuffers) void FUN_1805d1810_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xf0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = rax;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm6 = xmm7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d1d40;
  rax = ((u64)&__ImageBase);
  rcx = (u32)(M32((rax + rcx * 4 + 0x5d2020 + ((u64)ext::DAT_1805d2020 - (u64)&__ImageBase - 0x5d2020))));
  rcx = rcx + rax;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5d1885: goto L_1805d1885; case 0x5d18dc: goto L_1805d18dc; case 0x5d194a: goto L_1805d194a; case 0x5d1996: goto L_1805d1996; case 0x5d19f6: goto L_1805d19f6; case 0x5d1a59: goto L_1805d1a59; case 0x5d1b83: goto L_1805d1b83; case 0x5d1bf4: goto L_1805d1bf4; case 0x5d1ca1: goto L_1805d1ca1; case 0x5d1ced: goto L_1805d1ced; default: LIFT_TRAP(); return; }
L_1805d1885:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x98));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1805d46e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d18dc:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  rdx = M64((rsi + 0xa8));
  rcx = rbx;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = xmm7;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c08)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  xmm6 = _mm_min_ss(xmm6, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d1d40;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x53a4)) = (u64)((u64)0x0ull);
  goto L_1805d1d40;
L_1805d194a:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1b8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
L_1805d1996:;
  rcx = rbx;
  M32((rbx + 0xf54)) = (u32)((u32)0x3fb33333u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805d19d7;
  rax = M64((rbx + 0xf38));
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d1d40;
L_1805d19d7:;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x53a4)) = (u64)((u64)0x0ull);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  goto L_1805d1d40;
L_1805d19f6:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x5430);
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d1a59:;
  { u32 a_ = M32((rbx + 0x11a0)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805d1a6c;
  M32((rbx + 0xf54)) = (u32)((u32)0x3fc00000u);
L_1805d1a6c:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  { u32 a_ = (u32)rcx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805d1a7d;
  xmm6 = xmm9;
L_1805d1a7d:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a8)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d1ab2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x21u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d1ab2;
  rdx = (u32)((rcx - 0x19));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xdeu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d1ab2:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  rax = (u32)((u32)rax - (u32)0x1au);
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d1b09;
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rcx = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(rdi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rcx - 0x30));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d1b09:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805d1b4d;
  { u32 a_ = M32((rbx + 0x11a0)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805d1d40;
  rax = M64((rbx + 0xf38));
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d1d40;
L_1805d1b4d:;
  M32((rbx + 0x11a0)) = (u32)(M32((rbx + 0x11a0)) + 1);
  { u32 a_ = M32((rbx + 0x11a0)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  M64((rbx + 0x53a4)) = (u64)((u64)0x0ull);
  if ((sf != of)) goto L_1805d1b75;
  M16((rbx + 0xe36)) = (u16)((u16)0x6u);
  goto L_1805d1d40;
L_1805d1b75:;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  goto L_1805d1d40;
L_1805d1b83:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1f0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x7u);
  rcx = (u32)((u32)0xdeu);
  M64((rbx + 0x53a4)) = (u64)(rdi);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d1bf4:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805d1c05;
  xmm6 = xmm9;
L_1805d1c05:;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805d1c78;
  rax = M64((rbx + 0xf38));
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805d1c78;
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rcx = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(rdi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rcx - 0x30));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d1c78:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d1d40;
  M16((rbx + 0xe36)) = (u16)((u16)0x8u);
  M64((rbx + 0x53a4)) = (u64)((u64)0x0ull);
  goto L_1805d1d40;
L_1805d1ca1:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x9u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
L_1805d1ced:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  xmm6 = xmm8;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  rcx = rbx;
  xmm2 = xmm1;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm2 = _mm_div_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm9);
  xmm6 = _mm_max_ss(xmm6, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d1d40;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d4620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0x53f4)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d4990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d1d40:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x5430);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d1d81;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_div_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm6 = xmm1;
  xmm6 = _mm_min_ss(xmm6, xmm0);
L_1805d1d81:;
  rdx = M64((rsi + 0xa8));
  xmm2 = xmm6;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x1080))));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  rcx = (rbp - 0x39);
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm8;
  xmm1 = xmm8;
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806bc67c)));
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  xmm3 = _mm_xor_ps(xmm3, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf54)));
  rdx = (rbp - 0x49);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x49);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670700), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbp - 0x49);
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675adc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d1fa4;
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm7;
  rcx = (rbp - 0x29);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  r8 = (rbp - 0x29);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x19);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671398), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d1eda;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d1eda:;
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675adc)));
  rdx = (rbp - 0x19);
  M32((rbp - 0x55)) = (u32)((u32)0x0u);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x9);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm9;
  rdx = (rbp + 0x7);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rbx + 0x5410);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180680e80)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  M32((rbp - 0x55)) = (u32)((u32)0x0u);
  rdx = (rbp + 0x7);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  rdx = (rbp - 0x9);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d1fa4:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807cdac0));
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  r11 = (rsp + 0xf0);
  xmm1 = _mm_load_ss(MF((rbp - 0x49)));
  rsi = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x41)));
  rbx = M64((r11 + 0x10));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d1810)

// FUNCTION: MAIN 0x1805d2050
extern "C" __declspec(safebuffers) void FUN_1805d2050_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = rax;
  M8((rbx + 0x548d)) = (u8)((u8)0x0u);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  M8((rbx + 0x5440)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d20a8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d210f;
  goto L_1805d24ca;
L_1805d20a8:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xfu);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x190));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x78));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4bu);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rbx + 0x53a4)) = (u64)(rbp);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d210f:;
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  M64((rsp + 0xb0)) = (u64)(rdi);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a8)))));
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d2170;
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r8);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1eu);
  r8 = (u32)((u32)r8 - (u32)rax);
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d2170;
  rdx = (u32)((r8 + 0x4b));
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r8 = rbx;
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d2170:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1c2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805d2195;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0x544c)) = (u32)((u32)rbp);
  rcx = rbx;
  M32((rbx + 0x53f4)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1805d4990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d2195:;
  rdi = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  rax = (u32)((u32)0x94f2095u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rdi; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rcx = (u32)((u32)rdi);
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x37u);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679cc8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  xmm0 = _mm_add_ss(xmm0, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  { u32 a_ = (u32)rdi, b_ = (u32)0x186u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805d223e;
  rdx = (u32)((u32)0x1u);
  rax = (u32)((u32)0xfff7u);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  M8((rbx + 0x5440)) = (u8)((u8)rbp);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  goto L_1805d22b3;
L_1805d223e:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a8)))));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d2279;
  { u32 a_ = (u32)rdi, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d2279;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((rdi - 0x18));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  r8 = rbx;
  rcx = (u32)((u32)0xdeu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x5424)) = (u32)((u32)rbp);
L_1805d2279:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805d2295;
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x8u);
  M8((rbx + 0x548c)) = (u8)((u8)0x1u);
L_1805d2295:;
  rax = M64((rbx + 0xa8));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rax + 0x4))));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm6);
L_1805d22b3:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  rdi = M64((rsp + 0xb0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  rax = (u32)((u32)rax - (u32)0x3du);
  { u32 a_ = (u32)rax, b_ = (u32)0x148u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d245e;
  xmm0 = _mm_load_ss(MF((rbx + 0x544c)));
  rcx = rbx;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806878cc)));
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067d688)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bc678)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  _mm_store_ss(MF((rbx + 0x544c)), xmm0);
  rdx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807cdab4));
  rcx = (rsp + 0x50);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0x544c))));
  xmm2 = xmm8;
  xmm1 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf54)));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067d284));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((r9 + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d2415;
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a8)))));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d23fe;
  rax = (u32)((u32)0x55555556u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d23fe;
  rdx = r9;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x40);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = (u32)((u32)0x7u);
  M32((rsp + 0x44)) = (u32)((u32)rbp);
  rcx = (u32)((u32)0xdeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d23fe:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180687710));
  goto L_1805d242a;
L_1805d2415:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
L_1805d242a:;
  rdx = M64((rax + 0xa8));
  rcx = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((u32)0x2002u);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d245e:;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d2471;
  M32((rbx + 0x5424)) = (u32)((u32)0xfu);
L_1805d2471:;
  rax = (u32)(M32((rbx + 0x5424)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d24c2;
  xmm0 = _mm_load_ss(MF((rbx + 0x544c)));
  rax = (u32)((u32)rax - 1);
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c0c)));
  M32((rbx + 0x5424)) = (u32)((u32)rax);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  _mm_store_ss(MF((rbx + 0x544c)), xmm0);
  rdx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d24c2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d24ca:;
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x18));
  rbp = M64((r11 + 0x20));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d2050)

// FUNCTION: MAIN 0x1805d24f0
extern "C" __declspec(safebuffers) void FUN_1805d24f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x20);
  rsp = rsp - (u64)0x120ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x5440)) = (u8)((u8)0x1u);
  r15 = rax;
  M8((rdi + 0x5443)) = (u8)((u8)0x1u);
  rdx = M64((rdi + 0x14c8));
  M32((rdx + 0x64)) = (u32)(M32((rdx + 0x64)) | (u32)0x1u);
  rdx = M64((rdi + 0x14d0));
  M32((rdx + 0x64)) = (u32)(M32((rdx + 0x64)) | (u32)0x1u);
  rdx = M64((rdi + 0x14d8));
  M32((rdx + 0x64)) = (u32)(M32((rdx + 0x64)) | (u32)0x1u);
  rcx = M64((rdi + 0x14e0));
  M32((rcx + 0x64)) = (u32)(M32((rcx + 0x64)) | (u32)0x1u);
  rax = M64((rdi + 0x14e8));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = M64((rdi + 0x14f0));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = M64((rdi + 0x14f8));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = M64((rdi + 0x1500));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = M64((rdi + 0x1508));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = M64((rdi + 0x1510));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rax = M64((rdi + 0x1510));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  M16((rdi + 0x1442)) = (u16)(M16((rdi + 0x1442)) | (u16)0x8u);
  rax = M64((rdi + 0xa8));
  M8((rdi + 0x548d)) = (u8)((u8)0x0u);
  xmm1 = _mm_load_ss(MF((rax)));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d2fbf;
  M64((rsp + 0x140)) = (u64)(rbx);
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x148)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x100)), xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  rcx = (u32)(M32((rdx + rax * 4 + 0x5d2fcc + ((u64)ext::DAT_1805d2fcc - (u64)&__ImageBase - 0x5d2fcc))));
  rcx = rcx + rdx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5d2632: goto L_1805d2632; case 0x5d2693: goto L_1805d2693; case 0x5d26e3: goto L_1805d26e3; case 0x5d2739: goto L_1805d2739; case 0x5d2762: goto L_1805d2762; case 0x5d285c: goto L_1805d285c; case 0x5d2d6a: goto L_1805d2d6a; case 0x5d2dd6: goto L_1805d2dd6; case 0x5d2e21: goto L_1805d2e21; case 0x5d2e75: goto L_1805d2e75; case 0x5d2f9e: goto L_1805d2f9e; default: LIFT_TRAP(); return; }
L_1805d2632:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x198));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x80));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x53a4)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1805d46e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d2693:;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c08)));
  rdx = M64((r15 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d2f9e;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x53a4)) = (u64)((u64)0x0ull);
  goto L_1805d2f9e;
L_1805d26e3:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x200));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
  M64((rdi + 0x53a4)) = (u64)(rsi);
L_1805d2739:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d2f9e;
  M16((rdi + 0xe36)) = (u16)((u16)0x6u);
  M64((rdi + 0x53a4)) = (u64)((u64)0x0ull);
  goto L_1805d2f9e;
L_1805d2762:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x208));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M16((rdi + 0xe36)) = (u16)((u16)0x7u);
  rcx = (u32)((u32)0xdeu);
  M64((rdi + 0x53a4)) = (u64)(rsi);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x5460);
  rdx = M64((rax + 0xa8));
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = (rsp + 0x50);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x5470);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x5470);
  rdx = (rbp - 0x60);
  rcx = (rdi + 0x5470);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x53fc)) = (u32)((u32)rsi);
L_1805d285c:;
  M64((rsp + 0x158)) = (u64)(r14);
  rdx = (u32)((u32)0xdu);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm9);
  rcx = rdi;
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1220);
  rdx = (u32)((u32)0x1u);
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  rax = M64((rdi + 0x54a8));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x200u);
  rax = M64((rdi + 0x54a8));
  M64((r15 + 0x1110)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x11b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x13c0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x53a4)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x53a8)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d2a93;
  rax = (u32)((u32)0xaaaaaaabu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((rdx + rdx * 2));
  rax = (u32)((u32)rax + (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d2a93;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679f08));
  rcx = (rsp + 0x60);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc684));
  rcx = (rsp + 0x50);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x17a0);
  rax = (u32)((u32)rsi);
  rcx = rdx;
L_1805d2975:;
  { u8 a_ = M8((rcx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d298d;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xc0ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x50u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805d2975;
  goto L_1805d2a51;
L_1805d298d:;
  r14 = (rax + rax * 2);
  M64((rsp + 0x150)) = (u64)(r12);
  { u64 a_ = r14; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); r14 = r_; }
  r14 = r14 + rdx;
  rdx = (rsp + 0x40);
  rcx = (r14 + 0x10);
  M32((r14 + 0x50)) = (u32)((u32)0x4u);
  M32((r14)) = (u32)((u32)0x1u);
  M64((r14 + 0x8)) = (u64)((u64)0x42dc0000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x20);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x30);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((r14 + 0x40)) = (u32)((u32)0x3f7d70a4u);
  rcx = (r14 + 0x58);
  M8((r14 + 0x4)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7fffffffu);
  rcx = (r14 + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffdffffu);
  rcx = (r14 + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffeffffu);
  rcx = (r14 + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d2a49;
  rcx = M64((rcx + 0xa8));
  rdx = (r14 + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d2a49:;
  r12 = M64((rsp + 0x150));
L_1805d2a51:;
  rdx = (u32)((u32)0x5au);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r8 = rdi;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5bu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r8 = rdi;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d2a93:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d2ab3;
  M16((rdi + 0xe36)) = (u16)((u16)0x8u);
  M64((rdi + 0x53a4)) = (u64)((u64)0x0ull);
L_1805d2ab3:;
  rax = M64((r15 + 0xa8));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d2af4;
  M32((rdi + 0x53fc)) = (u32)(M32((rdi + 0x53fc)) + F6LN30());   // F6 (R4 Q4): em86 180f 30 Hz timer +0x53fc
  { u32 a_ = M32((rdi + 0x53fc)), b_ = (u32)0xb4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805d2af4;
  M16((rdi + 0xe36)) = (u16)((u16)0x8u);
  M64((rdi + 0x53a4)) = (u64)((u64)0x0ull);
L_1805d2af4:;
  rdx = (u32)((u32)0xdu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r15 + 0xa8));
  rcx = (rsp + 0x40);
  r14 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r15 + 0xa8));
  rax = (u32)((u32)0xb60b60b7u);
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x53a4)))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab8)));
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679040)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r14 + 0xa8));
  rdx = (rsp + 0x50);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (rsp + 0x40);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm10 = _mm_cvtpd_ps(PD(xmm1));
  xmm10 = _mm_mul_ss(xmm10, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  xmm10 = _mm_add_ss(xmm10, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807cdac4));
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x5470);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807cdac8));
  rcx = (rdi + 0x5470);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r15 + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e78)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d2c0b;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806784c8));
L_1805d2c0b:;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x1020))));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0xe44))));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d2c3f;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  goto L_1805d2c6a;
L_1805d2c3f:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d2c59;
  xmm7 = _mm_mul_ss(xmm7, xmm3);
  goto L_1805d2c6a;
L_1805d2c59:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d2c6a;
  xmm7 = _mm_mul_ss(xmm7, xmm4);
L_1805d2c6a:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807cdacc));
  rdx = (rsp + 0x50);
  rcx = (rdi + 0x5470);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm10;
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rbp - 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x5460);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x5460);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x50);
  rdx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r15 + 0xa8));
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x54a8));
  rcx = (rsp + 0x70);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  M32((rsp + 0x74)) = (u32)((u32)0x0u);
  rcx = (rbp - 0x80);
  M32((rbp - 0x7c)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_loadu_ps(MF((rsp + 0xe0)));
  r14 = M64((rsp + 0x158));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm9 = _mm_loadu_ps(MF((rsp + 0xf0)));
  if ((cf | zf)) goto L_1805d2f87;
  rax = M64((r15 + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e78)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d2f87;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_18047f800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d2f9e;
L_1805d2d6a:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x14u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x210));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x100));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  M16((rdi + 0xe36)) = (u16)((u16)0x9u);
  r8 = (u32)((u32)rdx);
  M64((rdi + 0x53a4)) = (u64)(rsi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x19u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d2dd6:;
  rax = M64((rdi + 0x54a8));
  rcx = (rdi + 0x1220);
  rdx = (u32)((u32)0x1u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x200u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d2f9e;
  M16((rdi + 0xe36)) = (u16)((u16)0xau);
  M64((rdi + 0x53a4)) = (u64)((u64)0x0ull);
  goto L_1805d2f9e;
L_1805d2e21:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x90));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0xbu);
  M64((rdi + 0x53a4)) = (u64)(rsi);
L_1805d2e75:;
  rax = M64((rdi + 0xf38));
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671c0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d2ec2;
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d2ec2;
  xmm0 = _mm_load_ss(MF((r15 + 0xe54)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((r15 + 0xe54)), xmm0);
L_1805d2ec2:;
  rax = M64((rdi + 0xf38));
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679cd4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d2f30;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  rcx = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rcx - 0x30));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x384u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d2f30:;
  rax = M64((rdi + 0xf38));
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a90)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d2f63;
  rax = (u32)((u32)0xfff7u);
  M16((rdi + 0x1442)) = (u16)(M16((rdi + 0x1442)) & (u16)rax);
L_1805d2f63:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d2f9e;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d4620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rdi + 0x53f4)) = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d4990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d2f87:;
  xmm3 = xmm8;
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = xmm8;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180480b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d2f9e:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x110)));
  rsi = M64((rsp + 0x148));
  rbx = M64((rsp + 0x140));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x100)));
L_1805d2fbf:;
  rsp = rsp + (u64)0x120ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d24f0)

// FUNCTION: MAIN 0x1805d3020
extern "C" __declspec(safebuffers) void FUN_1805d3020_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  M8((rcx + 0x5440)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d32bd;
  M64((rsp + 0x60)) = (u64)(rdi);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x5d32c4 + ((u64)ext::DAT_1805d32c4 - (u64)&__ImageBase - 0x5d32c4))));
  rdx = rdx + rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x5d3062: goto L_1805d3062; case 0x5d30d7: goto L_1805d30d7; case 0x5d3172: goto L_1805d3172; case 0x5d31cb: goto L_1805d31cb; case 0x5d31f6: goto L_1805d31f6; case 0x5d324f: goto L_1805d324f; default: LIFT_TRAP(); return; }
L_1805d3062:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  rdx = (u32)((u32)0x5u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d30d7:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a8)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d3110;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d3110;
  rcx = (u32)((u32)0x36u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x53f8)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)rcx + (u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f9c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x53f8)) = (u32)(M32((rbx + 0x53f8)) + 1);
L_1805d3110:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a8)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d313e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d313e;
  xmm3 = xmm6;
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = xmm6;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180480b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d313e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d32b3;
  rdi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x53a4)) = (u64)((u64)0x0ull);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d3172:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1f8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
L_1805d31cb:;
  rcx = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x53a4)) = (u64)((u64)0x0ull);
  rdi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805d31f6:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x53a4)) = (u64)(rdi);
L_1805d324f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d32b3;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x53f8)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  if (!zf) goto L_1805d32a3;
  rdi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  M32((rbx + 0xe34)) = (u32)((u32)0x601u);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d32a3:;
  M32((rbx + 0x11a8)) = (u32)((u32)rdi);
  M32((rbx + 0xe34)) = (u32)((u32)0x202u);
L_1805d32b3:;
  rdi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1805d32bd:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d3020)

// FUNCTION: MAIN 0x1805d3600
extern "C" __declspec(safebuffers) void FUN_1805d3600_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rdi = (u32)((u8)rdx);
  M8((rcx + 0x5442)) = (u8)((u8)0x1u);
  rdx = M64((rcx + 0xa8));
  rbx = rcx;
  rcx = rcx + (u64)0x53b0ull;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a4)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x53a8)))));
  xmm6 = xmm0;
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d368e;
  rax = (u32)((u32)0xb60b60b7u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x2du);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d368e;
  rdx = (u32)((rcx + 0x7c));
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d368e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d374c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d36b0;
  M32((rbx + 0x5448)) = (u32)((u32)0x3e4ccccdu);
  goto L_1805d372f;
L_1805d36b0:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d36c9;
  M32((rbx + 0x5448)) = (u32)((u32)0x3f000000u);
  goto L_1805d372f;
L_1805d36c9:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec94));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d36e2;
  M32((rbx + 0x5448)) = (u32)((u32)0x3f800000u);
  goto L_1805d372f;
L_1805d36e2:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d36fb;
  M32((rbx + 0x5448)) = (u32)((u32)0x3fc00000u);
  goto L_1805d372f;
L_1805d36fb:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a158)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d3710;
  M32((rbx + 0x5448)) = (u32)((u32)0x4019999au);
  goto L_1805d372f;
L_1805d3710:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806757f4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d3725;
  M32((rbx + 0x5448)) = (u32)((u32)0x40400000u);
  goto L_1805d372f;
L_1805d3725:;
  M32((rbx + 0x5448)) = (u32)((u32)0x40200000u);
L_1805d372f:;
  xmm0 = _mm_load_ss(MF((rbx + 0x544c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bc680)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc470));
  goto L_1805d37f4;
L_1805d374c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d375d;
  M32((rbx + 0x5448)) = (u32)((u32)0x3dcccccdu);
  goto L_1805d37dc;
L_1805d375d:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d3776;
  M32((rbx + 0x5448)) = (u32)((u32)0x3dcccccdu);
  goto L_1805d37dc;
L_1805d3776:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec94));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d378f;
  M32((rbx + 0x5448)) = (u32)((u32)0x3e99999au);
  goto L_1805d37dc;
L_1805d378f:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d37a8;
  M32((rbx + 0x5448)) = (u32)((u32)0x3ecccccdu);
  goto L_1805d37dc;
L_1805d37a8:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a158)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d37bd;
  M32((rbx + 0x5448)) = (u32)((u32)0x3f99999au);
  goto L_1805d37dc;
L_1805d37bd:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806757f4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d37d2;
  M32((rbx + 0x5448)) = (u32)((u32)0x3fc00000u);
  goto L_1805d37dc;
L_1805d37d2:;
  M32((rbx + 0x5448)) = (u32)((u32)0x3f800000u);
L_1805d37dc:;
  xmm0 = _mm_load_ss(MF((rbx + 0x544c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180681e0c)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067d5a0));
L_1805d37f4:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807cdab8));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x5448))));
  _mm_store_ss(MF((rbx + 0x544c)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d381d;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbx + 0x544c)), xmm0);
L_1805d381d:;
  xmm0 = _mm_load_ss(MF((rbx + 0x544c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d3836;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbx + 0x544c)), xmm0);
L_1805d3836:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x53b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d389a;
  rax = (u32)(M32((rbx + 0x53e4)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180680e78));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805d386f;
  rax = (u32)((u32)rax - 1);
  M32((rbx + 0x53e4)) = (u32)((u32)rax);
  goto L_1805d38a2;
L_1805d386f:;
  rdx = (u32)((u32)0x82u);
  M32((rbx + 0x53e4)) = (u32)((u32)0x5au);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = rbx;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d38a2;
L_1805d389a:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679cd0));
L_1805d38a2:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d38bb;
  xmm0 = _mm_load_ss(MF((rbx + 0x5448)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm7 = _mm_add_ss(xmm7, xmm0);
L_1805d38bb:;
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x30);
  rcx = (rbx + 0x53b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm6 = _mm_load_ss(MF((rbx + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807cdab4));
  rcx = (rsp + 0x40);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0x544c))));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf54)));
  rdx = (rsp + 0x30);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x5450)));
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d3600)

// FUNCTION: MAIN 0x1805d4090
extern "C" __declspec(safebuffers) void FUN_1805d4090_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xd0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rbx = (rcx + 0x20);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)0x50u);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  rsi = rdx;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  r15 = (u32)((rbp - 0x1e));
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675b34));
  _mm_storeu_ps(MF((rax - 0x68)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806799c4));
  _mm_storeu_ps(MF((rax - 0x78)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  M64((rax + 0x8)) = (u64)(rdi);
L_1805d4110:;
  { u8 a_ = M8((rbx - 0x20)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d43b2;
  r8 = M64((rbx + 0x28));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d43b2;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d413a;
  rax = (u32)(M32((rbx - 0x18)));
  M32((rbx - 0x14)) = (u32)((u32)rax);
L_1805d413a:;
  xmm0 = _mm_load_ss(MF((rbx - 0x14)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1080))));
  xmm1 = _mm_load_ss(MF((rbx - 0x18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx - 0x14)), xmm0);
  if ((cf | zf)) goto L_1805d415a;
  M8((rbx - 0x20)) = (u8)((u8)r14);
L_1805d415a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(_mm_load_ss(MF((rbx - 0xc))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d4166;
  _mm_store_ss(MF((rbx - 0x14)), xmm1);
L_1805d4166:;
  rax = (u32)(M32((rbx + 0x30)));
  rax = (u32)((u32)rax + (u32)0xfffffffcu);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d43b2;
  xmm0 = _mm_load_ss(MF((rbx - 0x14)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805d41a3;
  if (!zf) goto L_1805d41a3;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xdeu);
  M32((rsp + 0x20)) = (u32)((u32)0x3u);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d41a3:;
  { u8 a_ = M8((rbx - 0x20)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d41c3;
  rcx = M64((rbx + 0x28));
  rdx = (u32)((u32)0x3u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d43b2;
L_1805d41c3:;
  rax = (u32)(M32((rbx + 0x30)));
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d4306;
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = (rbx + 0x10);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x20)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x28));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d423d;
  rcx = M64((rcx + 0xa8));
  rdx = (rbx - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d423d:;
  M64((rsp + 0x38)) = (u64)(r14);
  rdx = (rbx - 0x10);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  r9 = (u32)((u32)0x2000u);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm2 = xmm11;
  rcx = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx - 0x10);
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
  if (!zf) goto L_1805d43b2;
  xmm0 = _mm_load_ss(MF((rbx - 0xc)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d43b2;
  rcx = M64((rbx + 0x28));
  rdx = (u32)((rax + 0x2));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  _mm_store_ss(MF((rbx - 0xc)), xmm1);
  r8 = (u32)((rax + 0x1));
  M32((rbx + 0x30)) = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x28));
  rdx = (u32)((u32)0x4u);
  M32((rsp + 0x28)) = (u32)((u32)0x3u);
  rcx = (u32)((u32)0xdeu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d43b2;
L_1805d4306:;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d43b2;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d436e;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d436e;
  M64((rsp + 0x38)) = (u64)(r14);
  rdx = (rbx - 0x10);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  r9 = (u32)((u32)0x2000u);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm2 = xmm10;
  rcx = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d4398;
  rax = (u32)(M32((rbx - 0x18)));
  M32((rbx - 0x14)) = (u32)((u32)rax);
  goto L_1805d4398;
L_1805d436e:;
  xmm0 = _mm_load_ss(MF((rbx - 0x18)));
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx - 0x14))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d4398;
  rcx = M64((rbx + 0x28));
  rdx = (u32)((u32)0x3u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  _mm_store_ss(MF((rbx - 0x14)), xmm0);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d4398:;
  rcx = M64((rbx + 0x28));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d43b2;
  rcx = M64((rcx + 0xa8));
  rdx = (rbx - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d43b2:;
  rbx = rbx + (u64)0xc0ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_1805d4110;
  rdi = M64((rsp + 0xf0));
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x28));
  rbp = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d4090)

// FUNCTION: MAIN 0x1805d4990
extern "C" __declspec(safebuffers) void FUN_1805d4990_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805d49d9;
  rax = (u32)(M8((rcx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d4a91;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d49d9;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d4a91;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d49d9;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d4a91;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d4a91;
L_1805d49d9:;
  rdx = (u32)(M32((rcx + 0x53f8)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d4a6a;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d49fd;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bb6b0));
L_1805d49fd:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805d4a15;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (u32)((rdx + 0x1));
  xmm2 = _mm_cvtsi64_ss(xmm2, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rcx)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180680e8c)));
L_1805d4a15:;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  { u32 a_ = M32((rbx + 0xe44)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805d4a6a;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x11a0)) = (u32)((u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805d4a5a;
  M32((rbx + 0x11a8)) = (u32)((u32)rax);
  M32((rbx + 0xe34)) = (u32)((u32)0x202u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d4a5a:;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d4a6a:;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180480b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rax);
L_1805d4a91:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d4990)

// FUNCTION: MAIN 0x1805d5110
extern "C" __declspec(safebuffers) void FUN_1805d5110_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp = rsp - (u64)0x58ull;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  rsi = rcx;
  M16((rcx + 0x5391)) = (u16)((u16)r12);
  M8((rcx + 0x5393)) = (u8)((u8)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805d56e6;
  rcx = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805d56e6;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d5169;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (sf) goto L_1805d5169;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
  rsp = rsp + (u64)0x58ull;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d5169:;
  M64((rsp + 0x70)) = (u64)(rbx);
  M64((rsp + 0x78)) = (u64)(rbp);
  M64((rsp + 0x80)) = (u64)(rdi);
  M64((rsp + 0x88)) = (u64)(r14);
  r14 = (rsi + 0x4e08);
  rax = (u32)(M32((r14)));
  M64((rsp + 0x50)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805d51d1;
  rax = (u32)(M32((rsi + 0x4e70)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805d51d1;
  rax = (u32)(M32((rsi + 0x4ed8)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805d51d1;
  rax = (u32)(M32((rsi + 0x4f40)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805d52e2;
L_1805d51d1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0x4e9b)));
  rbp = rax;
  r15 = (u32)(M8((rsi + 0x4f03)));
  r15 = (u32)((u32)r15 + (u32)rcx);
  rcx = (u32)(M8((rsi + 0x4e33)));
  r15 = (u32)((u32)r15 + (u32)rcx);
  rcx = (u32)(M8((rsi + 0x4dcb)));
  r15 = (u32)((u32)r15 + (u32)rcx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r15 + r15));
  rcx = rsi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d5281;
  rcx = (u32)(M32((rsi + 0x4f40)));
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805d5281;
  rax = M64((rsi + 0xa8));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((r8 + 0x1e));
  rcx = (u32)((rdx - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d52e2;
L_1805d5281:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805d5297;
L_1805d5285:;
  rdi = M64((rsi));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_1805d52af;
L_1805d5297:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d5285;
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d52cc;
  rdi = M64((rsi));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0xf));
L_1805d52af:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax * (u32)r15);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d52cc:;
  M32((rsi + 0xe68)) = (u32)(M32((rsi + 0xe68)) | (u32)0x400u);
  rax = (u32)((u32)0x80u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) | (u16)rax);
L_1805d52e2:;
  rcx = M64((rsi + 0x53b8));
  r15 = (u32)((u32)0xff7fu);
  rax = (u32)(M8((rcx + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d5310;
  { u8 a_ = M8((rcx + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805d5310;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rcx + 0xe76)) = (u8)((u8)rax);
  goto L_1805d54e6;
L_1805d5310:;
  rcx = (rsi + 0x4ef0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d53ae;
  rax = M64((rsi));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)r15);
  rdx = (u32)((u32)0x1450u);
  rcx = rsi;
  M32((rsi + 0xe68)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi + 0x53b8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = M64((r9 + 0xa8));
  rdx = (u32)((r8 + 0x1d));
  rcx = (u32)((rdx - 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  M8((rsi + 0x5395)) = (u8)((u8)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x50u);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d53ae:;
  rax = (u32)(M32((rsi + 0x4f40)));
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d544b;
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  rcx = (u32)((u32)0xdfu);
  M32((rsi + 0xe68)) = (u32)((u32)r12);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x2d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x28a0u);
  M8((rsi + 0x5396)) = (u8)((u8)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  M8((rsi + 0x5395)) = (u8)((u8)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x50u);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d544b:;
  rax = M64((rsi + 0x4db0));
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d5486;
L_1805d545a:;
  rdx = (u32)((u32)0xcu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805db3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((r9 + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d56b6;
L_1805d5486:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (sf) goto L_1805d545a;
  rcx = M64((rsi + 0x53b8));
  rax = (u32)(M16((rcx + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1805d54e6;
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r15);
  M16((rcx + 0xe72)) = (u16)((u16)rax);
  rax = M64((rsi + 0x53b8));
  rcx = (u32)(M32((rax + 0xe68)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805d54d2;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rdx = (u32)((u32)0xau);
  rcx = rsi;
  if (cf) goto L_1805d54cd;
  rdx = (u32)((u32)0x2u);
L_1805d54cd:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d54d2:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ddb80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d54e6:;
  M64((rsi + 0x4db0)) = (u64)(r12);
  rbx = (rsi + 0x4db8);
  rdi = (u32)((u32)0x3u);
L_1805d5500:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d5519;
  rax = (u32)(M32((r14)));
  rax = (u32)((u32)rax & (u32)0x7u);
  M64((rsi + 0x4db0)) = (u64)(M64((rsi + 0x4db0)) | rax);
L_1805d5519:;
  rax = M64((r14));
  { u32 a_ = (u32)rax, b_ = (u32)0x18000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805d552a;
  M64((rsi + 0x4db0)) = (u64)(M64((rsi + 0x4db0)) | rax);
L_1805d552a:;
  rax = M64((r14));
  { u32 a_ = (u32)rax, b_ = (u32)0x3000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805d553b;
  M64((rsi + 0x4db0)) = (u64)(M64((rsi + 0x4db0)) | rax);
L_1805d553b:;
  rax = M64((r14));
  { u32 a_ = (u32)rax, b_ = (u32)0xc00u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805d554c;
  M64((rsi + 0x4db0)) = (u64)(M64((rsi + 0x4db0)) | rax);
L_1805d554c:;
  rax = M64((r14));
  { u32 a_ = (u32)rax, b_ = (u32)0x300u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805d555d;
  M64((rsi + 0x4db0)) = (u64)(M64((rsi + 0x4db0)) | rax);
L_1805d555d:;
  rax = M64((r14));
  { u32 a_ = (u32)rax, b_ = (u32)0xf0u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805d556e;
  M64((rsi + 0x4db0)) = (u64)(M64((rsi + 0x4db0)) | rax);
L_1805d556e:;
  rbx = rbx + (u64)0x68ull;
  r14 = r14 + (u64)0x68ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1805d5500;
  { u64 a_ = M64((rsi + 0x4db0)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d56b6;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d5667;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d5667;
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  rbx = (u32)((u32)r12);
  rdi = r12;
L_1805d55b0:;
  rax = (s64)(s32)(u32)rbx;
  rcx = rax * (u64)0x68ull;
  rcx = rcx + (u64)0x4db8ull;
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d5654;
  { u8 a_ = M8((rdi + rsi + 0x5380)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d563a;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805d55ec;
  rdx = (u32)((rbx + 0x5));
  goto L_1805d55fe;
L_1805d55ec:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d55f6;
  rdx = (u32)((rbx + 0x9));
  goto L_1805d55fe;
L_1805d55f6:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d5618;
  rdx = (u32)((rbx + 0x7));
L_1805d55fe:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d5618:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((r8 + 0x1d));
  rcx = (u32)((rdx - 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d563a:;
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)r15);
  rbp = (rbp & ~0xffull) | (u8)((u8)0x1u);
  M32((rsi + 0xe68)) = (u32)((u32)r12);
  M8((rdi + rsi + 0x5391)) = (u8)((u8)0x1u);
L_1805d5654:;
  rbx = (u32)((u32)rbx + 1);
  rdi = rdi + 1;
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805d55b0;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805d56b6;
L_1805d5667:;
  rax = M64((rsi + 0xa8));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675abc)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r8 + 0x51));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d56b6:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x50));
  r14 = M64((rsp + 0x88));
  rdi = M64((rsp + 0x80));
  rbp = M64((rsp + 0x78));
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1805d56e6:;
  rsp = rsp + (u64)0x58ull;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d5110)

// FUNCTION: MAIN 0x1805d5780
extern "C" __declspec(safebuffers) void FUN_1805d5780_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  _mm_storeu_ps(MF((r11 - 0x28)), xmm6);
  rsi = (u32)((u32)0x2u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  _mm_storeu_ps(MF((r11 - 0x38)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  _mm_storeu_ps(MF((r11 - 0x48)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d58d9;
  rdx = (u32)((u32)rsi);
  M64((r11 + 0x8)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1190)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d5837;
  xmm0 = _mm_load_ss(MF((rbx + 0x53a8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x53a0))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x53a0)), xmm0);
  if (cf) goto L_1805d580a;
  M32((rbx + 0x53a0)) = (u32)((u32)0x3f800000u);
L_1805d580a:;
  xmm0 = _mm_load_ss(MF((rbx + 0x53a0)));
  rdx = (u32)((u32)0x1u);
  r9 = (u32)(M8((rbx + 0x53b2)));
  rcx = rax;
  r8 = (u32)(M8((rbx + 0x53b0)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d583e;
L_1805d5837:;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4000000u);
L_1805d583e:;
  M32((rsp + 0x108)) = (u32)((u32)rsi);
  rdi = (rsp + 0x108);
  M32((rsp + 0x10c)) = (u32)((u32)0x3u);
  rbp = rsi;
L_1805d5860:;
  rdx = (u32)(M32((rdi)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_1805d5886;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1805d5886:;
  rdi = rdi + (u64)0x4ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_1805d5860;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbp = M64((rsp + 0x100));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d5e08;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d5e08;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d5e08;
  { u8 a_ = M8((rbx + 0x539c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d58d9;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d5e08;
L_1805d58d9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805dac90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1190)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d595d;
  xmm0 = _mm_load_ss(MF((rbx + 0x53a8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x53a0))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x53a0)), xmm0);
  if (cf) goto L_1805d5930;
  M32((rbx + 0x53a0)) = (u32)((u32)0x3f800000u);
L_1805d5930:;
  xmm0 = _mm_load_ss(MF((rbx + 0x53a0)));
  rdx = (u32)((u32)0x1u);
  r9 = (u32)(M8((rbx + 0x53b2)));
  rcx = rax;
  r8 = (u32)(M8((rbx + 0x53b0)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d5964;
L_1805d595d:;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4000000u);
L_1805d5964:;
  M32((rsp + 0x110)) = (u32)((u32)rsi);
  rdi = (rsp + 0x110);
  M32((rsp + 0x114)) = (u32)((u32)0x3u);
L_1805d5980:;
  rdx = (u32)(M32((rdi)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_1805d59a6;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1805d59a6:;
  rdi = rdi + (u64)0x4ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1805d5980;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805d59e8;
  rdi = (rbx + 0x11b0);
  rsi = (u32)((u32)0x50u);
L_1805d59d0:;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805dba90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0xc0ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1805d59d0;
L_1805d59e8:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (rbx + 0x4ef0);
  M64((rbx + 0x4db0)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d5a11;
  rax = (u32)(M32((rbx + 0x4f40)));
  rax = (u32)((u32)rax & (u32)0x7u);
  M64((rbx + 0x4db0)) = (u64)(M64((rbx + 0x4db0)) | rax);
L_1805d5a11:;
  rax = M64((rbx + 0x4f40));
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x18000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805d5a2a;
  M64((rbx + 0x4db0)) = (u64)(M64((rbx + 0x4db0)) | rcx);
L_1805d5a2a:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805d5a3c;
  M64((rbx + 0x4db0)) = (u64)(M64((rbx + 0x4db0)) | rcx);
L_1805d5a3c:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0xc00u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805d5a4e;
  M64((rbx + 0x4db0)) = (u64)(M64((rbx + 0x4db0)) | rcx);
L_1805d5a4e:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x300u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805d5a60;
  M64((rbx + 0x4db0)) = (u64)(M64((rbx + 0x4db0)) | rcx);
L_1805d5a60:;
  { u32 a_ = (u32)rax, b_ = (u32)0xf0u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805d5a6e;
  M64((rbx + 0x4db0)) = (u64)(M64((rbx + 0x4db0)) | rax);
L_1805d5a6e:;
  { u64 a_ = M64((rbx + 0x4db0)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d5a7f;
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)rdi);
  goto L_1805d5a8b;
L_1805d5a7f:;
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d5bc2;
L_1805d5a8b:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x340u);
  rcx = (rbx + 0x4ef0);
  rax = (u32)((u32)0xfff7u);
  M8((rbx + 0x1137)) = (u8)((u8)rdi);
  M16((rbx + 0x4f72)) = (u16)(M16((rbx + 0x4f72)) & (u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = M64((rbx + 0x53b8));
  M8((rbx + 0x5335)) = (u8)((u8)0x1u);
  M8((rbx + 0x5350)) = (u8)((u8)rdi);
  M8((rbx + 0x5353)) = (u8)((u8)rdi);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffdffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x53b8));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rax = M64((rbx + 0x53b8));
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) | (u32)0x2000u);
  M32((rax + 0xe58)) = (u32)(M32((rax + 0xe58)) & (u32)0xffffdfffu);
L_1805d5b20:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d5b20;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805d5b78;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d5b6a;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d5b5c;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d5b84;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d5b84;
L_1805d5b5c:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d5b84;
L_1805d5b6a:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d5b84;
L_1805d5b78:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d5b84:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x52dc)));
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xf54))));
  _mm_store_ss(MF((rbx + 0x52e0)), xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x52dc)), xmm0);
  goto L_1805d5bca;
L_1805d5bc2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d5bca:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805d5c0a;
  { u8 a_ = M8((rbx + 0x5353)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d5c0a;
  r9 = (u32)(M8((rbx + 0x1137)));
  rcx = rbx;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  M8((rsp + 0x28)) = (u8)((u8)rdi);
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d5c0a:;
  rdx = (u32)((u32)0x5u);
  M32((rbx + 0x1088)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x5368)));
  rdx = (u32)((u32)0xau);
  M32((rax + 0xb0)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x536c)));
  rdx = (u32)((u32)0x9u);
  M32((rax + 0xb0)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x5370)));
  M32((rax + 0xb0)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (rbx + 0x5050);
L_1805d5c70:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x3));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rsi;
  xmm0 = _mm_load_ss(MF((rax + 0x80)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x84)));
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  xmm0 = _mm_load_ss(MF((rax + 0x88)));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  M32((rsp + 0x4c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x40ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805d5c70;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805d5d97;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679f08));
  rcx = (rsp + 0x60);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb0);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  r9 = (rbx + 0xc0);
  r8 = (rsp + 0x50);
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  rcx = (rsp + 0x70);
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  M8((rsp + 0x20)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xe50)));
  r9 = (rbx + 0xfe0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rcx = (rbx + 0x4f58);
  rax = (u32)((s32)(s16)M16((rbx + 0xd70)));
  r8 = (rsp + 0x60);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  rdx = (rsp + 0x70);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d5d97:;
  rax = M64((rbx + 0x53b8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d5de7;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x800u);
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x53b8));
  rcx = rcx + (u64)0x50ull;
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x53b8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x53b8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804643b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d5de7:;
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d5e00;
  { u8 a_ = M8((rbx + 0x5395)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d5e00;
  M8((rbx + 0x5395)) = (u8)((u8)0x0u);
L_1805d5e00:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d5e08:;
  r11 = (rsp + 0xe0);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d5780)

// FUNCTION: MAIN 0x1805d5e30
extern "C" __declspec(safebuffers) void FUN_1805d5e30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xc0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rbp = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f9c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rcx = (rbp + 0x4f58);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r15 = (u32)((u32)0x4e20u);
  r9 = (u32)((u32)0x80808080u);
  M16((rbp + 0xd72)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  rcx = (rbp + 0x4db8);
  rax = rax + (u64)0x50ull;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)r12);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1eu);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)0xau);
  rcx = rbp;
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  rcx = (rbp + 0x4e20);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)r12);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1eu);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 + 0x9));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  rcx = (rbp + 0x4e88);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)r12);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1eu);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x4df8)) = (u64)(M64((rbp + 0x4df8)) | (u64)0x1000000ull);
  rax = (u32)((r12 + 0x50));
  M64((rbp + 0x4e60)) = (u64)(M64((rbp + 0x4e60)) | (u64)0x101bf80ull);
  rcx = (rbp + 0x4f68);
  M64((rbp + 0x4ec8)) = (u64)(M64((rbp + 0x4ec8)) | (u64)0x1000000ull);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x3cu);
  M8((rsp + 0x48)) = (u8)((u8)r12);
  rdi = (u32)((rax - 0x4f));
  M16((rsp + 0x40)) = (u16)((u16)r12);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  rdx = rbp;
  M16((rsp + 0x30)) = (u16)((u16)r12);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  M8((rsp + 0x20)) = (u8)((u8)0x3cu);
  M32((rbp + 0xf80)) = (u32)((u32)0x428c0000u);
  M32((rbp + 0xf88)) = (u32)((u32)0x3f800000u);
  M32((rbp + 0xf84)) = (u32)((u32)0x41200000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)r12);
  rax = (u32)((rdi + 0x1d));
  M16((rsp + 0x40)) = (u16)((u16)r12);
  rcx = (rbp + 0x4f98);
  M16((rsp + 0x38)) = (u16)((u16)r12);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  M8((rsp + 0x20)) = (u8)((u8)0x46u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x46u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)r12);
  rax = (u32)((rdi - 0x1f));
  M16((rsp + 0x40)) = (u16)((u16)r12);
  rcx = (rbp + 0x4fb0);
  M16((rsp + 0x38)) = (u16)((u16)r12);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x46u);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x7u);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rdx = rbp;
  M8((rsp + 0x20)) = (u8)((u8)0x46u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbp + 0xd40)));
  r8 = (rbp + 0xb0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xcu) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  rdx = M64((rbp + 0xa8));
  rax = (u32)((u32)rax | (u32)0x10340u);
  M32((rbp + 0xe58)) = (u32)(M32((rbp + 0xe58)) | (u32)0x2000u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rbp + 0xe72)) = (u16)(M16((rbp + 0xe72)) | (u16)0x8u);
  rcx = (u32)((u32)0x28au);
  M64((rsp + 0x70)) = (u64)(r12);
  M32((rsp + 0x68)) = (u32)((u32)r12);
  M32((rbp + 0xd40)) = (u32)((u32)rax);
  rax = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)r12);
  M8((rsp + 0x50)) = (u8)((u8)r12);
  M8((rsp + 0x48)) = (u8)((u8)r12);
  M8((rsp + 0x40)) = (u8)((u8)r12);
  M8((rsp + 0x38)) = (u8)((u8)r12);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M8((rbp + 0x5335)) = (u8)((u8)rdi);
  M8((rbp + 0x5350)) = (u8)((u8)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = M64((rbp + 0xe80));
  M64((rbp + 0x53b8)) = (u64)(rax);
  rcx = (u32)(M32((r11)));
  rdx = (u32)(M32((r11 + rcx * 4)));
  rcx = rax;
  r10 = M64((rdx + r11 + 0x40));
  r9 = M64((rdx + r11 + 0x38));
  r10 = r10 + r11;
  r8 = M64((rdx + r11 + 0x30));
  r9 = r9 + r11;
  rdx = M64((rdx + r11 + 0x28));
  r8 = r8 + r11;
  rdx = rdx + r11;
  M64((rsp + 0x20)) = (u64)(r10);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f59a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbp + 0x53b8));
  rcx = (rbp + 0x4f80);
  M8((rsp + 0x48)) = (u8)((u8)r12);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x19u);
  M16((rsp + 0x40)) = (u16)((u16)r12);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x38)) = (u16)((u16)r12);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  M8((rsp + 0x20)) = (u8)((u8)0x19u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x53b8));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x340u);
  rax = M64((rbp + 0x53b8));
  M32((rax + 0xe30)) = (u32)(M32((rax + 0xe30)) | (u32)0x40u);
  rax = M64((rbp + 0x53b8));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xffffefffu);
  rax = M64((rbp + 0x53b8));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x10000u);
  rax = M64((rbp + 0x53b8));
  M16((rax + 0xd72)) = (u16)((u16)r15);
  rax = M64((rbp + 0x53b8));
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rbp);
  rcx = (rbp + 0x4ef0);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)r12);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x23u);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x4f30)) = (u64)(M64((rbp + 0x4f30)) | (u64)0x101bf80ull);
  rcx = (rbp + 0x4ef0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0x53b8));
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rdx = rbp;
  M64((rax + 0x11a0)) = (u64)(rbp);
  rax = M64((rbp + 0x53b8));
  M32((rax + 0xe58)) = (u32)(M32((rax + 0xe58)) | (u32)0x2000u);
  M8((rbp + 0xd77)) = (u8)((u8)0x78u);
  { u64 v_ = LIFT_CALL(ext::FUN_180480be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rax = (u32)((u32)0xfau);
  rcx = rcx + (u64)0xd18ull;
  M16((u64)ext::DAT_180b664ca) = (u16)((u16)rax);
  r8 = (u32)((u8)rdi);
  rdx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x53a0)) = (u64)(r12);
  rcx = (rbp + 0x11b0);
  M32((rbp + 0x53a8)) = (u32)((u32)0x3d23d70au);
  M32((rbp + 0x53b0)) = (u32)((u32)0x1010202u);
  M32((rbp + 0x53ac)) = (u32)((u32)0x3ca3d70au);
  rdx = (u32)(M16((rbp + 0xe88)));
  { u64 v_ = LIFT_CALL(ext::FUN_1805db8e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067a780));
  rcx = (rsp + 0x80);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x80);
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0xe34)));
  { u8 a_ = (u8)rdx, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d6339;
  rcx = (u32)(M8((rbp + 0xe35)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d62f8;
  { u8 a_ = (u8)rdx, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d6339;
  { u8 a_ = (u8)rcx, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d630e;
  { u8 a_ = (u8)rdx, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d6339;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d6339;
L_1805d62f8:;
  { u8 a_ = (u8)rcx, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d630e;
  M32((rbp + 0xe34)) = (u32)((u32)0x101u);
  M32((rbp + 0x11a0)) = (u32)((u32)r12);
L_1805d630e:;
  rdx = rax;
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x52f0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x5300)) = (u32)((u32)0x3e0efa35u);
L_1805d6339:;
  rcx = M64((rbp + 0xa8));
  rdx = (u64)ext::DAT_180b74280;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbp;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rdi);
  rdx = (u32)((r9 + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  r8 = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  M8((rbp + 0x5390)) = (u8)((u8)r12);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rbp;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rbp;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbp;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x20));
  rbp = M64((r11 + 0x28));
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)rdi);
  rdi = M64((r11 + 0x38));
  rsi = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d5e30)

// FUNCTION: MAIN 0x1805d66d0
extern "C" __declspec(safebuffers) void FUN_1805d66d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d675c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805d676c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805d6704;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d6735;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d6704:;
  xmm0 = _mm_load_ss(MF((rbx + 0x11a8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ad0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x52dc)) = (u64)(rdi);
  if ((cf | zf)) goto L_1805d6735;
  M32((rbx + 0xe34)) = (u32)((u32)0x202u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_1805d6735:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d67bf;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d675c:;
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x52dc)) = (u64)(rdi);
L_1805d676c:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805d67a3;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805d67a3;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x52dc)) = (u64)(rdi);
L_1805d67a3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d67bf;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x52dc)) = (u64)(rdi);
L_1805d67bf:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d66d0)

// FUNCTION: MAIN 0x1805d6a70
extern "C" __declspec(safebuffers) void FUN_1805d6a70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rbx = rcx;
  M8((rcx + 0x5353)) = (u8)((u8)0x1u);
  rcx = (u32)(M8((rcx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d6b3d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805d6ca1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805d6abc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d6acc;
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d6abc:;
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x52dc)) = (u64)(rdi);
L_1805d6acc:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d6d63;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d6d63;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((rcx - 0x24));
  rcx = (u32)((rdx - 0x16));
  M32((rsp + 0x28)) = (u32)((u32)0x2u);
  r9 = (u64)ext::DAT_180b74280;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe35)) = (u16)((u16)rdi);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  M8((rbx + 0xe37)) = (u8)((u8)rdi);
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d6b3d:;
  M64((rsp + 0x98)) = (u64)(rsi);
L_1805d6b50:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d6b50;
  rdx = (u32)((u32)0x6u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rbx;
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rbx;
  r8 = (u32)((rdx - 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xfu);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x110));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x44u);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rbx + 0x52dc)) = (u64)(rdi);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi | (u64)0xffffffffffffffffull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = rbx;
  rcx = (u32)((u32)0xdfu);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x17));
  rcx = (u32)((rsi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x46));
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rdx = (u32)((rsi + 0x4));
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  r8 = (u32)((u32)0x1c3u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x2e));
  rcx = (u32)((rsi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x98));
L_1805d6ca1:;
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_180b74280;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d6d18;
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rdx = (rsp + 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d6d18:;
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (u64)ext::DAT_180b74280;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d6d5b;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x52dc)) = (u64)(rdi);
L_1805d6d5b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d6d63:;
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d6a70)

// FUNCTION: MAIN 0x1805d6dc0
extern "C" __declspec(safebuffers) void FUN_1805d6dc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[784];
  u64 rsp = (u64)frame + 536;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0xc8);
  rsp = rsp - (u64)0x1a0ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  _mm_storeu_ps(MF((rax - 0x88)), xmm11);
  _mm_storeu_ps(MF((rax - 0x98)), xmm12);
  _mm_storeu_ps(MF((rax - 0xa8)), xmm13);
  _mm_storeu_ps(MF((rax - 0xb8)), xmm14);
  _mm_storeu_ps(MF((rax - 0xc8)), xmm15);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x52d0)));
  rcx = rbx;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  r14 = rax;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806b8e04)));
  rsi = (u32)(M8((rbx + 0x52d4)));
  M32((rbx + 0xf54)) = (u32)((u32)0x3f800000u);
  M8((rbx + 0x5350)) = (u8)((u8)0x1u);
  M8((rbx + 0x5353)) = (u8)((u8)0x1u);
  r12 = (u32)(M32((rbx + rdx * 4 + 0x5384)));
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  rax = (u32)((u32)0x78u);
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  r13 = (u32)((u32)0x96u);
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = xmm3;
  xmm4 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675d5c)));
  xmm5 = xmm3;
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_180672934)));
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a38)));
  xmm7 = xmm3;
  xmm5 = _mm_mul_ss(xmm5, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  xmm6 = xmm3;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180678020)));
  xmm10 = xmm3;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  xmm11 = xmm3;
  xmm10 = _mm_mul_ss(xmm10, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  xmm11 = _mm_mul_ss(xmm11, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r13 = (u32)(!(cf | zf) ? (u32)rax : (u32)r13);
  rax = (u32)((u32)0x6eu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r13 = (u32)(!(cf | zf) ? (u32)rax : (u32)r13);
  rax = (u32)((u32)0x64u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r13 = (u32)(!(cf | zf) ? (u32)rax : (u32)r13);
  rax = (u32)((u32)0x5fu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r13 = (u32)(!(cf | zf) ? (u32)rax : (u32)r13);
  rax = (u32)((u32)0x5au);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r13 = (u32)(!(cf | zf) ? (u32)rax : (u32)r13);
  rax = (u32)((u32)0x55u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c18)));
  r13 = (u32)(!(cf | zf) ? (u32)rax : (u32)r13);
  rax = (u32)((u32)0x50u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r13 = (u32)(!(cf | zf) ? (u32)rax : (u32)r13);
  rax = (u32)((u32)0x46u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  r13 = (u32)(!(cf | zf) ? (u32)rax : (u32)r13);
  rax = (u32)((u32)0x41u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r13 = (u32)(!(cf | zf) ? (u32)rax : (u32)r13);
  rax = (u32)((u32)0x3cu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180680e98)));
  r13 = (u32)(!(cf | zf) ? (u32)rax : (u32)r13);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
  rax = (u32)((u32)0x37u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r13 = (u32)(!(cf | zf) ? (u32)rax : (u32)r13);
  rax = (u32)((u32)0x55555556u);
  rcx = (u32)((r13 - 0x37));
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  r15 = (u32)((u32)rdx);
  { u32 a_ = (u32)r15; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); r15 = (u32)(r_); }
  r15 = (u32)((u32)r15 + (u32)rdx);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d6fc3;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
L_1805d6fc3:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  if ((cf | zf)) goto L_1805d6fd5;
  xmm8 = xmm15;
L_1805d6fd5:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  if ((cf | zf)) goto L_1805d6fe7;
  xmm8 = xmm13;
L_1805d6fe7:;
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bc86c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d7000;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806753d4));
L_1805d7000:;
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bc868)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d701d;
  xmm8 = xmm12;
L_1805d701d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d702b;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180687738));
L_1805d702b:;
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bc864)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d7044;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
L_1805d7044:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d7052;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679c9c));
L_1805d7052:;
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_180679c3c));
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827c8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d706e;
  xmm8 = xmm5;
L_1805d706e:;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_18067d0a8));
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bc860)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d708a;
  xmm8 = xmm4;
L_1805d708a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if ((cf | zf)) goto L_1805d709d;
  xmm8 = xmm9;
L_1805d709d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = xmm9;
  if ((cf | zf)) goto L_1805d70a9;
  xmm1 = xmm4;
L_1805d70a9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d70b7;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679ca8));
L_1805d70b7:;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  xmm0 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, xmm14);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d70d0;
  xmm1 = xmm5;
L_1805d70d0:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d70e9;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c54));
L_1805d70e9:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r14 + 0xe48))));
  rcx = (rbp - 0x70);
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm10;
  xmm3 = xmm1;
  xmm1 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (r14 + 0x50);
  r8 = (rbp - 0x70);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d8c51;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x1d0)) = (u64)(rdi);
  rcx = (u32)(M32((rdx + rax * 4 + 0x5d8ca8 + ((u64)ext::DAT_1805d8ca8 - (u64)&__ImageBase - 0x5d8ca8))));
  rcx = rcx + rdx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5d7151: goto L_1805d7151; case 0x5d71bd: goto L_1805d71bd; case 0x5d728b: goto L_1805d728b; case 0x5d72fe: goto L_1805d72fe; case 0x5d8acd: goto L_1805d8acd; case 0x5d8ba4: goto L_1805d8ba4; default: LIFT_TRAP(); return; }
L_1805d7151:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d7191;
  r8 = M64((rcx + rdx + 0x160));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x98));
  goto L_1805d71a1;
L_1805d7191:;
  r8 = M64((rcx + rdx + 0x130));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x68));
L_1805d71a1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x52dc)) = (u64)((u64)0x0ull);
L_1805d71bd:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806831c4));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805db470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x5395)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d7231;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d7216;
  r8 = M64((rcx + rdx + 0x1a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd8));
  goto L_1805d7229;
L_1805d7216:;
  r8 = M64((rcx + rdx + 0x198));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd0));
L_1805d7229:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d7231:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c34)));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M32((rbx + 0xf54)) = (u32)((u32)0x40400000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d8c49;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x52dc)) = (u64)((u64)0x0ull);
  goto L_1805d8c49;
L_1805d728b:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d72cb;
  r8 = M64((rcx + rdx + 0x168));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa0));
  goto L_1805d72db;
L_1805d72cb:;
  r8 = M64((rcx + rdx + 0x138));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x70));
L_1805d72db:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x52dc)) = (u64)((u64)0x0ull);
  M8((rbx + 0x5364)) = (u8)((u8)0x0u);
L_1805d72fe:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805d731b;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806831c4));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805db470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d731b:;
  rdx = M64((rbx + 0xa8));
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d7344;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805db470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d7344:;
  { u8 a_ = M8((rbx + 0x5395)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d73a8;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d738d;
  r8 = M64((rcx + rdx + 0x1a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd8));
  goto L_1805d73a0;
L_1805d738d:;
  r8 = M64((rcx + rdx + 0x198));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd0));
L_1805d73a0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d73a8:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, xmm11);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x5350)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)r12, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d89e6;
  r9 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r9 + r12 * 4 + 0x5d8cc0 + ((u64)ext::DAT_1805d8cc0 - (u64)&__ImageBase - 0x5d8cc0))));
  rdx = rdx + r9;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x5d7402: goto L_1805d7402; case 0x5d759d: goto L_1805d759d; case 0x5d7900: goto L_1805d7900; case 0x5d7c14: goto L_1805d7c14; case 0x5d80f3: goto L_1805d80f3; case 0x5d841a: goto L_1805d841a; case 0x5d8847: goto L_1805d8847; case 0x5d89e6: goto L_1805d89e6; default: LIFT_TRAP(); return; }
L_1805d7402:;
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d74df;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)r8, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d89e6;
  rax = (u32)((u32)0x55555556u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rcx = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)r8, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d89e6;
  rax = (u32)((r8 - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d89e6;
  rdx = (u32)((u32)0xcu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a9c)));
  xmm6 = _mm_mul_ss(xmm6, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rbx + 0xb4))));
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180674f5c)));
  xmm0 = xmm6;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm13);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  r8 = (rsp + 0x50);
  rdx = (u32)((u32)0x1u);
  goto L_1805d89cb;
L_1805d74df:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d89e6;
  rax = (u32)((u32)0x55555556u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rcx = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)r8, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d89e6;
  rax = (u32)((r8 - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d89e6;
  rdx = (u32)((u32)0xbu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  xmm6 = _mm_mul_ss(xmm6, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rbx + 0xb4))));
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  xmm0 = xmm6;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180672938)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (u32)((u32)0x1u);
  goto L_1805d89cb;
L_1805d759d:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d7757;
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  r8 = (u32)((u32)_mm_cvttss_si32(xmm8));
  { u32 a_ = (u32)rax, b_ = (u32)0x3du; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805d89e6;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d89e6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d89e6;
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
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm7;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067a160));
  rcx = (rsp + 0x70);
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rdx = (rbp - 0x50);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  rdx = (rbp - 0x60);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x80);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067877c));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rbp - 0x40);
  M32((rsp + 0x54)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806777cc));
  rax = (rsp + 0x70);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  rcx = (rbx + 0x11b0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r9 = (rsp + 0x60);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (u32)((u32)0x3e8u);
  rax = (rsp + 0x40);
  rdx = (u32)((u32)0xeu);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1805dda40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d89e6;
L_1805d7757:;
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm8 = _mm_mul_ss(xmm8, xmm11);
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180678024)));
  r8 = (u32)((u32)_mm_cvttss_si32(xmm8));
  { u32 a_ = (u32)rax, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805d89e6;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d89e6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d89e6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm8 = xmm0;
  xmm8 = _mm_mul_ss(xmm8, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rcx = (rsp + 0x40);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm7;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067ae2c));
  rcx = (rsp + 0x60);
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm11;
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  rdx = (rbp - 0x60);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rbp - 0x40);
  M32((rsp + 0x54)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806777cc));
  rax = (rsp + 0x60);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  rcx = (rbx + 0x11b0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r9 = (rsp + 0x70);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (u32)((u32)0x3e8u);
  rax = (rsp + 0x40);
  rdx = (u32)((u32)0xeu);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1805dda40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d89e6;
L_1805d7900:;
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d7a73;
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  r8 = (u32)((u32)_mm_cvttss_si32(xmm8));
  rcx = (u32)((u32)r8 * (u32)0xeu);
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805d89e6;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d89e6;
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  r8 = (u32)((u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d89e6;
  rcx = (u32)(M32((rbx + 0x1020)));
  { u32 a_ = M32((rbx + 0xe44)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d7964;
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1805d89e6;
L_1805d7964:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b74290));
  rax = (u32)((u32)0xcccccccdu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  xmm1 = _mm_mul_ss(xmm1, xmm11);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0xb4))));
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((rdx + rdx * 4));
  rax = (u32)((u32)rax + (u32)rax);
  r8 = (u32)((u32)r8 - (u32)rax);
  xmm0 = _mm_load_ss(MF((r9 + r8 * 4 + 0x7cdae0 + ((u64)ext::DAT_1807cdae0 - (u64)&__ImageBase - 0x7cdae0))));
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807cdadc));
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm10;
  rcx = (rsp + 0x70);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rcx = (rsp + 0x60);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm10;
  xmm1 = xmm10;
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806777cc));
  rax = (rsp + 0x60);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  rcx = (rbx + 0x11b0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r9 = (rsp + 0x50);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (u32)((u32)0x96u);
  rax = (rsp + 0x70);
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1805dda40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x82u);
  goto L_1805d7bf9;
L_1805d7a73:;
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  { u32 a_ = (u32)r8, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805d89e6;
  rax = (u32)((r15 + 0x3c));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805d89e6;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d89e6;
  rax = (u32)((u32)0xaaaaaaabu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((rdx + rdx * 2));
  rcx = (u32)((u32)rcx + (u32)rcx);
  rax = (u32)((u32)rax - (u32)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d89e6;
  rax = (u32)((r15 + 0x19));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805d89e6;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b3878));
  rcx = (rsp + 0x40);
  r8 = (u32)((u32)r8 - (u32)r15);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm10;
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  xmm3 = _mm_add_ss(xmm3, xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180681e20));
  rcx = (rsp + 0x60);
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x80);
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc850));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rbp - 0x40);
  M32((rsp + 0x54)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806777cc));
  rax = (rsp + 0x60);
  M8((rsp + 0x38)) = (u8)((u8)0x1u);
  rcx = (rbx + 0x11b0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r9 = (rsp + 0x70);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (u32)((u32)0x258u);
  rax = (rsp + 0x40);
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1805dda40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x87u);
L_1805d7bf9:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r8 = rbx;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d89e6;
L_1805d7c14:;
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d7e7c;
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180674f5c)));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  xmm8 = _mm_add_ss(xmm8, xmm12);
  rsi = (u32)((u32)_mm_cvttss_si32(xmm8));
  { u32 a_ = (u32)rax, b_ = (u32)0x6eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805d89e6;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d89e6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rsi; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d89e6;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679960)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805d7c93;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805d89e6;
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d89e6;
L_1805d7c93:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm7 = _mm_sub_ss(xmm7, xmm12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c88)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827f4)));
  rcx = (rsp + 0x40);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm6;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067a160));
  rcx = (rsp + 0x60);
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  rdx = (rbp - 0x60);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc850));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x54)) = (u32)((u32)0x0u);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rsi; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d7dc6;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  rcx = (rbp - 0x80);
  xmm2 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d7dc6:;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm14), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d7e1f;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_1805d7e1f:;
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806777cc));
  rax = (rsp + 0x60);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  rcx = (rbx + 0x11b0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r9 = (rsp + 0x70);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (u32)((u32)0x3e8u);
  rax = (rsp + 0x40);
  rdx = (u32)((u32)0xcu);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1805dda40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8cu);
  goto L_1805d7bf9;
L_1805d7e7c:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  rdx = M64((r14 + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180674f5c)));
  rsi = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  xmm8 = _mm_add_ss(xmm8, xmm15);
  r15 = (u32)((u32)_mm_cvttss_si32(xmm8));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d89e6;
  { u32 a_ = (u32)rsi, b_ = (u32)0x5au; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805d89e6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = (u32)((u32)rsi);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)r15; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d89e6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm7 = _mm_mul_ss(xmm7, xmm13);
  rax = (u32)((u32)rsi);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)r15; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rcx = (u32)((u32)rax);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rcx)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm9);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  xmm6 = _mm_sub_ss(xmm6, xmm15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm13);
  rcx = (rsp + 0x40);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm6;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067a160));
  rcx = (rsp + 0x60);
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  rdx = (rbp - 0x60);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rdx = (rbp - 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x54)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d8043;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rcx = (rsp + 0x40);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d8043:;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm14), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d8096;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  xmm1 = _mm_mul_ss(xmm1, xmm12);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_1805d8096:;
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806777cc));
  rax = (rsp + 0x60);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  rcx = (rbx + 0x11b0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r9 = (rsp + 0x70);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (u32)((u32)0x5dcu);
  rax = (rsp + 0x40);
  rdx = (u32)((u32)0xcu);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1805dda40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x91u);
  goto L_1805d7bf9;
L_1805d80f3:;
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d82d0;
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  r8 = (u32)((u32)_mm_cvttss_si32(xmm8));
  { u32 a_ = (u32)rax, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805d89e6;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d89e6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d89e6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c60)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806800e8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm7;
  rcx = (rsp + 0x40);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806785ac));
  rcx = (rsp + 0x60);
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  rdx = (rbp - 0x60);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bb268));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rbp - 0x40);
  M32((rsp + 0x54)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm14), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d8273;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  xmm1 = _mm_mul_ss(xmm1, xmm12);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_1805d8273:;
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806878cc));
  rax = (rsp + 0x60);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  rcx = (rbx + 0x11b0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r9 = (rsp + 0x70);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (u32)((u32)0x1c2u);
  rax = (rsp + 0x40);
  rdx = (u32)((u32)0x9u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1805dda40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x96u);
  goto L_1805d7bf9;
L_1805d82d0:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d89e6;
  { u32 a_ = (u32)rcx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805d89e6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x80000003u; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rcx = (u32)(r_); }
  if ((sf == of)) goto L_1805d8300;
  rcx = (u32)((u32)rcx - 1);
  rcx = (u32)((u32)rcx | (u32)0xfffffffcu);
  rcx = (u32)((u32)rcx + 1);
L_1805d8300:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805d89e6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, xmm15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm15);
  rcx = (rsp + 0x70);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm6;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rcx = (rsp + 0x60);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679058)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180681e20));
  xmm3 = xmm10;
  xmm1 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 ^ (u8)r8);
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)r8; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d83bd;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rbx + 0xe37)) = (u8)((u8)r8);
L_1805d83bd:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806bc878));
  rcx = (rbx + 0x11b0);
  M8((rsp + 0x38)) = (u8)((u8)r8);
  r9 = (rsp + 0x50);
  xmm0 = _mm_div_ss(xmm0, xmm8);
  rdx = (u32)((u32)0xc8u);
  _mm_store_ss(MF((rsp + 0x30)), xmm10);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - (u16)rax);
  rax = (rsp + 0x60);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (u32)((u16)rdx);
  rax = (rsp + 0x70);
  rdx = (u32)((u32)0x8u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1805dda40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9bu);
  goto L_1805d7bf9;
L_1805d841a:;
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d86a6;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  xmm8 = _mm_sub_ss(xmm8, xmm9);
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  xmm8 = _mm_add_ss(xmm8, xmm9);
  xmm8 = _mm_mul_ss(xmm8, xmm13);
  xmm8 = _mm_add_ss(xmm8, xmm9);
  rsi = (u32)((u32)_mm_cvttss_si32(xmm8));
  { u32 a_ = (u32)rax, b_ = (u32)0x46u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805d89e6;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d89e6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rsi; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d89e6;
  rcx = (u32)(M32((rbx + 0x1020)));
  { u32 a_ = M32((rbx + 0xe44)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d848a;
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d89e6;
L_1805d848a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  rcx = (rsp + 0x40);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm7;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180681e20));
  rcx = (rsp + 0x60);
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rsi; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm6 = xmm9;
  rdx = (rbp - 0x80);
  rcx = (u32)((u32)rax);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rcx)));
  rcx = (rbp - 0x70);
  xmm0 = _mm_add_ss(xmm0, xmm0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a9c)));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  rdx = (rbp - 0x60);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x54)) = (u32)((u32)0x0u);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rsi; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d85b6;
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d85f6;
L_1805d85b6:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  rcx = (rbp - 0x80);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  xmm1 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm0 = _mm_add_ss(xmm0, xmm15);
  xmm2 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d85f6:;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm14), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d8649;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, xmm13);
  xmm1 = _mm_mul_ss(xmm1, xmm13);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_1805d8649:;
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806777cc));
  rax = (rsp + 0x60);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  rcx = (rbx + 0x11b0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r9 = (rsp + 0x70);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (u32)((u32)0x226u);
  rax = (rsp + 0x40);
  rdx = (u32)((u32)0x4u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1805dda40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x78u);
  goto L_1805d7bf9;
L_1805d86a6:;
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  { u32 a_ = (u32)r8, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805d89e6;
  rax = (u32)((r15 + 0x16));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805d89e6;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d89e6;
  rax = (u32)((u32)0xaaaaaaabu);
  rcx = (u32)((u32)r8);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((rdx + rdx * 2));
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d89e6;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067e268));
  rcx = (rsp + 0x50);
  r8 = (u32)((u32)r8 - (u32)r15);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm10;
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  xmm3 = _mm_add_ss(xmm3, xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180681e20));
  rcx = (rsp + 0x60);
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  rdx = (rbp - 0x60);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc850));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rbp - 0x40);
  M32((rsp + 0x44)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806777cc));
  rax = (rsp + 0x60);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  rcx = (rbx + 0x11b0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  r9 = (rsp + 0x70);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (u32)((u32)0x2eeu);
  rax = (rsp + 0x50);
  rdx = (u32)((u32)0x4u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1805dda40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7du);
  goto L_1805d7bf9;
L_1805d8847:;
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d891a;
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d89e6;
  rax = (u32)((u32)0x55555556u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rcx = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)r8, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d89e6;
  rax = (u32)((r8 - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d89e6;
  rdx = (u32)((u32)0xcu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a9c)));
  xmm6 = _mm_mul_ss(xmm6, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rbx + 0xb4))));
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180674f5c)));
  xmm0 = xmm6;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm13);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  goto L_1805d89c1;
L_1805d891a:;
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d89e6;
  rax = (u32)((u32)0x55555556u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rcx = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)r8, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d89e6;
  rax = (u32)((r8 - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d89e6;
  rdx = (u32)((u32)0xbu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  xmm6 = _mm_mul_ss(xmm6, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rbx + 0xb4))));
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  xmm0 = xmm6;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180672938)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d89c1:;
  rdx = (u32)((u32)0x7u);
  r8 = (rsp + 0x60);
L_1805d89cb:;
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm0;
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d89e6:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d8a16;
  rax = (u32)((r13 - 0x2d));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d8a16;
  rdx = (u32)((u32)0x6u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rbx;
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d8a16:;
  { u32 a_ = M32((rbx + 0x52d0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d8aa3;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d8aa3;
  rax = (u32)((r13 - 0xa));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d8aa3;
  rdx = (u32)((u32)0x6u);
  M8((rbx + 0x5364)) = (u8)((u8)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rbx;
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x52d0)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  rcx = (u32)((u32)0xdfu);
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  rdx = (u32)((rdx * 2 + 0x19));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x72u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d8aa3:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  { u32 a_ = (u32)rax, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805d8c49;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x52dc)) = (u64)((u64)0x0ull);
  goto L_1805d8c49;
L_1805d8acd:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d8b0d;
  r8 = M64((rcx + rdx + 0x170));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa8));
  goto L_1805d8b1d;
L_1805d8b0d:;
  r8 = M64((rcx + rdx + 0x140));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x78));
L_1805d8b1d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x5364)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d8b94;
  { u32 a_ = M32((rbx + 0x52d0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d8b94;
  rdx = (u32)((u32)0x6u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rbx;
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x52d0)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  rcx = (u32)((u32)0xdfu);
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  rdx = (u32)((rdx * 2 + 0x19));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x72u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d8b94:;
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x52dc)) = (u64)(rdi);
L_1805d8ba4:;
  rdx = M64((rbx + 0xa8));
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d8bcd;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805db470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d8bcd:;
  { u8 a_ = M8((rbx + 0x5395)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d8c16;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x190));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xc8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d8c16:;
  rcx = rbx;
  M32((rbx + 0xf54)) = (u32)((u32)0x40400000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d8c49;
  M32((rbx + 0x52d0)) = (u32)(M32((rbx + 0x52d0)) + 1);
  M32((rbx + 0xe34)) = (u32)((u32)0x50301u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  M64((rbx + 0x52dc)) = (u64)(rdi);
L_1805d8c49:;
  rdi = M64((rsp + 0x1d0));
L_1805d8c51:;
  r11 = (rsp + 0x1a0);
  rbx = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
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
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d6dc0)

// FUNCTION: MAIN 0x1805d8ce0
extern "C" __declspec(safebuffers) void FUN_1805d8ce0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x88ull;
  M64((rax + 0x8)) = (u64)(rbp);
  rbx = rcx;
  M64((rax + 0x18)) = (u64)(rdi);
  M64((rax - 0x18)) = (u64)(r14);
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 ^ (u8)r14);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806b8e04)));
  rbp = rax;
  rdi = (u32)(M8((rbx + 0x52d4)));
  M8((rbx + 0x5350)) = (u8)((u8)0x1u);
  M8((rbx + 0x5353)) = (u8)((u8)0x1u);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x53b8));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d91b2;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0xa8)) = (u64)(rsi);
  rcx = (u32)(M32((rdx + rax * 4 + 0x5d9290 + ((u64)ext::DAT_1805d9290 - (u64)&__ImageBase - 0x5d9290))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5d8d92: goto L_1805d8d92; case 0x5d8e51: goto L_1805d8e51; case 0x5d8ea9: goto L_1805d8ea9; case 0x5d8f5c: goto L_1805d8f5c; case 0x5d9080: goto L_1805d9080; case 0x5d914d: goto L_1805d914d; default: LIFT_TRAP(); return; }
L_1805d8d92:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = (u8)rdi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d8dd1;
  r8 = M64((rcx + rdx + 0x1c0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf8));
  goto L_1805d8de4;
L_1805d8dd1:;
  r8 = M64((rcx + rdx + 0x1a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe0));
L_1805d8de4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = M64((rbx + 0x53b8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x4ef0);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  rdx = (u32)((u32)0x1u);
  M64((rbx + 0x52dc)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x5396)) = (u8)((u8)r15);
L_1805d8e51:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rdx = M64((rbp + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x53b8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d91aa;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x52dc)) = (u64)(r15);
  goto L_1805d91aa;
L_1805d8ea9:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = (u8)rdi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d8ee8;
  r8 = M64((rcx + rdx + 0x1c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x100));
  goto L_1805d8efb;
L_1805d8ee8:;
  r8 = M64((rcx + rdx + 0x1b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe8));
L_1805d8efb:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x53b8));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f5a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = M64((rbx + 0x53b8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x52dc)) = (u64)(r15);
L_1805d8f5c:;
  rax = M64((rbx + 0x53b8));
  rcx = (rbx + 0x4ef0);
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffdffu);
  rdx = (u32)((u32)0x1u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x200u);
  rax = M64((rbx + 0x53b8));
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xffffdfffu);
  M32((rax + 0xe58)) = (u32)(M32((rax + 0xe58)) | (u32)0x2000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805d901b;
  rdx = M64((rbp + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x53b8));
  rcx = (rsp + 0x40);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  M32((rsp + 0x44)) = (u32)((u32)r15);
  rcx = (rsp + 0x50);
  M32((rsp + 0x54)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rcx = (u64)ext::DAT_180b661e0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805d9008;
  { u64 v_ = LIFT_CALL(ext::FUN_18047f800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805d901b;
L_1805d9008:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  xmm3 = xmm6;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180480be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d901b:;
  rcx = M64((rbx + 0x53b8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d905a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d905a;
  rdx = (u32)((rcx - 0x2c));
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  r8 = (u32)((rcx - 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d905a:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x5fu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805d91aa;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x52dc)) = (u64)(r15);
  goto L_1805d91aa;
L_1805d9080:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = (u8)rdi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d90bf;
  r8 = M64((rcx + rdx + 0x1d0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x108));
  goto L_1805d90d2;
L_1805d90bf:;
  r8 = M64((rcx + rdx + 0x1b8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf0));
L_1805d90d2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = M64((rbx + 0x53b8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x53b8));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f5ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rcx = (u64)ext::DAT_180b661e0;
  xmm3 = xmm6;
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  rdx = rbx;
  M64((rbx + 0x52dc)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180480be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d914d:;
  rax = M64((rbx + 0x53b8));
  rcx = (rbx + 0x4ef0);
  rsi = (u32)((u32)0x1u);
  rdx = (u32)((u32)rsi);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x200u);
  rax = M64((rbx + 0x53b8));
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xffffdfffu);
  M32((rax + 0xe58)) = (u32)(M32((rax + 0xe58)) | (u32)0x2000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x53b8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r14 = (u32)((u8)r14);
  r14 = (u32)(!zf ? (u32)rsi : (u32)r14);
L_1805d91aa:;
  rsi = M64((rsp + 0xa8));
L_1805d91b2:;
  { u8 a_ = M8((rbx + 0x5395)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbp = M64((rsp + 0xa0));
  if (!zf) goto L_1805d921d;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  { u8 a_ = (u8)rdi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d9202;
  r8 = M64((rcx + rdx + 0x1a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd8));
  goto L_1805d9215;
L_1805d9202:;
  r8 = M64((rcx + rdx + 0x198));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd0));
L_1805d9215:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d921d:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  { u8 a_ = (u8)r14, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r14 = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rdi = M64((rsp + 0xb0));
  if (!zf) goto L_1805d9283;
  M32((rbx + 0x52d0)) = (u32)(M32((rbx + 0x52d0)) + 1);
  rcx = (rbx + 0x4ef0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx + 0xe34)) = (u32)((u32)0x50301u);
  M32((rbx + 0x11a0)) = (u32)((u32)r15);
  M64((rbx + 0x52dc)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x5396)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d9283;
  M32((rbx + 0xe34)) = (u32)((u32)0x402u);
  M32((rbx + 0x11a0)) = (u32)((u32)r15);
L_1805d9283:;
  rsp = rsp + (u64)0x88ull;
  r15 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d8ce0)

// FUNCTION: MAIN 0x1805d92b0
extern "C" __declspec(safebuffers) void FUN_1805d92b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx + 0x53b8));
  rbx = rcx;
  M8((rcx + 0x5350)) = (u8)((u8)0x1u);
  M8((rcx + 0x5353)) = (u8)((u8)0x1u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  rax = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d962a;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x50)) = (u64)(rdi);
  rcx = (u32)(M32((rdx + rax * 4 + 0x5d9630 + ((u64)ext::DAT_1805d9630 - (u64)&__ImageBase - 0x5d9630))));
  rcx = rcx + rdx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5d92ff: goto L_1805d92ff; case 0x5d9432: goto L_1805d9432; case 0x5d9461: goto L_1805d9461; case 0x5d94f3: goto L_1805d94f3; case 0x5d956a: goto L_1805d956a; case 0x5d9601: goto L_1805d9601; default: LIFT_TRAP(); return; }
L_1805d92ff:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x148));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x80));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x53b8));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f5a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x52dc)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1805ddd60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rbx;
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xdfu);
  rdx = (u32)((r9 + 0x2c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x53a0)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbx + 0x53a8)) = (u32)((u32)0x3d23d70au);
  r8 = rbx;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xdfu);
  M8((rbx + 0x53b0)) = (u8)((u8)0x1u);
  rdx = (u32)((r9 + 0x16));
  M8((rbx + 0x53b2)) = (u8)((u8)0x2u);
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  rcx = (u32)((u32)0xdfu);
  rdx = (u32)((r9 + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  rcx = (u32)((u32)0xdfu);
  rdx = (u32)((r9 + 0x19));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d9432:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d9625;
  rdi = M64((rsp + 0x50));
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x52dc)) = (u64)((u64)0x0ull);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d9461:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x150));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x88));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  rcx = (u32)((u32)0xdfu);
  M64((rbx + 0x52dc)) = (u64)(rdi);
  M32((rsp + 0x20)) = (u32)((u32)0xau);
  rdx = (u32)((r9 + 0x29));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rbx;
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d94f3:;
  rax = M64((rbx + 0x53b8));
  rcx = (rbx + 0x4ef0);
  rdx = (u32)((u32)0x1u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x200u);
  rax = M64((rbx + 0x53b8));
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xffffdfffu);
  M32((rax + 0xe58)) = (u32)(M32((rax + 0xe58)) | (u32)0x2000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x118u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805d9625;
  rdi = M64((rsp + 0x50));
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x52dc)) = (u64)((u64)0x0ull);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d956a:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x158));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x90));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x53b8));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f5ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  rdx = (u32)((u32)0xau);
  M64((rbx + 0x52dc)) = (u64)(rdi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  M32((rbx + 0x53a0)) = (u32)((u32)rdi);
  rcx = rbx;
  M32((rbx + 0x53a8)) = (u32)((u32)0x3d23d70au);
  r8 = (u32)((rdx - 0x8));
  M8((rbx + 0x53b0)) = (u8)((u8)0x2u);
  M8((rbx + 0x53b2)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d9601:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d9625;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ddd30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_1805d9625:;
  rdi = M64((rsp + 0x50));
L_1805d962a:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d92b0)

// FUNCTION: MAIN 0x1805d9650
extern "C" __declspec(safebuffers) void FUN_1805d9650_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x58ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b3704));
  rcx = rbx;
  rsi = rax;
  M8((rbx + 0x5350)) = (u8)((u8)0x1u);
  M8((rbx + 0x5353)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805db470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d9bf7;
  rax = ((u64)&__ImageBase);
  M64((rsp + 0x78)) = (u64)(rdi);
  rdx = (u32)(M32((rax + rcx * 4 + 0x5d9c00 + ((u64)ext::DAT_1805d9c00 - (u64)&__ImageBase - 0x5d9c00))));
  rdx = rdx + rax;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x5d96aa: goto L_1805d96aa; case 0x5d9884: goto L_1805d9884; case 0x5d98ff: goto L_1805d98ff; case 0x5d9962: goto L_1805d9962; case 0x5d999e: goto L_1805d999e; case 0x5d9a50: goto L_1805d9a50; case 0x5d9b64: goto L_1805d9b64; case 0x5d9bce: goto L_1805d9bce; default: LIFT_TRAP(); return; }
L_1805d96aa:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rsp + 0x70)) = (u64)(rbp);
  M64((rsp + 0x80)) = (u64)(r14);
  rax = (u32)(M32((rdx)));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  M64((rsp + 0x50)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = M64((rcx + rdx + 0x118));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x52dc)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1805ddd60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)(M32((rbx + 0x5384)));
  r14 = (u32)(M32((rbx + 0x5388)));
  rbp = (u32)(M32((rbx + 0x538c)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bc870)));
  rax = (u64)_mm_cvttss_si64(xmm0);
  M32((rbx + 0x538c)) = (u32)((u32)rax);
  M32((rbx + 0x5388)) = (u32)((u32)rax);
  M32((rbx + 0x5384)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805d9779;
  M32((rbx + 0x538c)) = (u32)((u32)0x3u);
  M32((rbx + 0x5388)) = (u32)((u32)0x3u);
  M32((rbx + 0x5384)) = (u32)((u32)0x3u);
L_1805d9779:;
  { u32 a_ = M32((rbx + 0x5384)), b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d97a0;
  M32((rbx + 0x538c)) = (u32)((u32)0x4u);
  M32((rbx + 0x5388)) = (u32)((u32)0x4u);
  M32((rbx + 0x5384)) = (u32)((u32)0x4u);
L_1805d97a0:;
  { u32 a_ = M32((rbx + 0x5384)), b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d97c7;
  M32((rbx + 0x538c)) = (u32)((u32)0x5u);
  M32((rbx + 0x5388)) = (u32)((u32)0x5u);
  M32((rbx + 0x5384)) = (u32)((u32)0x5u);
L_1805d97c7:;
  rax = (u32)(M32((rbx + 0x5324)));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d9843;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805d97de;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806bc854));
L_1805d97de:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d97eb;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806bc85c));
L_1805d97eb:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805d9803;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = (u32)((rax + 0x1));
  xmm6 = _mm_cvtsi64_ss(xmm6, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rcx)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806bc858)));
L_1805d9803:;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  { u32 a_ = M32((rbx + 0xe44)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805d9843;
  M32((rbx + 0x538c)) = (u32)((u32)0x6u);
  M32((rbx + 0x5388)) = (u32)((u32)0x6u);
  M32((rbx + 0x5384)) = (u32)((u32)0x6u);
L_1805d9843:;
  { u32 a_ = (u32)r15, b_ = M32((rbx + 0x5384)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r15 = M64((rsp + 0x50));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  if (!zf) goto L_1805d9870;
  { u32 a_ = (u32)r14, b_ = M32((rbx + 0x5388)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d9870;
  { u32 a_ = (u32)rbp, b_ = M32((rbx + 0x538c)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d9870;
  M8((rbx + 0x5394)) = (u8)((u8)rdi);
  goto L_1805d9877;
L_1805d9870:;
  M8((rbx + 0x5394)) = (u8)((u8)0x1u);
L_1805d9877:;
  rbp = M64((rsp + 0x70));
  r14 = M64((rsp + 0x80));
L_1805d9884:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  rdx = M64((rsi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d9bf2;
  { u8 a_ = M8((rbx + 0x5394)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d98df;
  rdx = (u32)((u32)0x6fu);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d98df:;
  rdi = M64((rsp + 0x78));
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x52dc)) = (u64)((u64)0x0ull);
  rsp = rsp + (u64)0x58ull;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d98ff:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x120));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x52dc)) = (u64)(rdi);
  M8((rbx + 0x539c)) = (u8)((u8)0x1u);
  M32((rbx + 0x5398)) = (u32)((u32)rdi);
L_1805d9962:;
  rcx = rbx;
  M8((rbx + 0x5350)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x539c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d9bf2;
  rdi = M64((rsp + 0x78));
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x52dc)) = (u64)((u64)0x0ull);
  rsp = rsp + (u64)0x58ull;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d999e:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x120));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x5384)), b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d9a3a;
  { u32 a_ = M32((rbx + 0x5388)), b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d9a3a;
  { u32 a_ = M32((rbx + 0x538c)), b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d9a3a;
  { u32 a_ = M32((rbx + 0x5324)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  if (!(cf | zf)) goto L_1805d9a24;
  M32((rbx + 0xe34)) = (u32)((u32)0x601u);
  rdi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x58ull;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d9a24:;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  rdi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x58ull;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d9a3a:;
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x52dc)) = (u64)(rdi);
  M32((rbx + 0x52d0)) = (u32)((u32)rdi);
L_1805d9a50:;
  { u32 a_ = M32((rbx + 0x52d0)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d9ab6;
  rdx = (u32)((u32)0x6u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rbx;
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x52d0)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  rcx = (u32)((u32)0xdfu);
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  rdx = (u32)((rdx * 2 + 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x72u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d9ab6:;
  { u32 a_ = M32((rbx + 0x52d0)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805d9aed;
  { u8 a_ = M8((rbx + 0x52d4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d9aed;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xdfu);
  rdx = (u32)((r9 + 0x33));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d9aed:;
  rcx = (u32)(M32((rbx + 0x52d0)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805d9b18;
  rdi = M64((rsp + 0x78));
  M16((rbx + 0xe36)) = (u16)((u16)0x6u);
  M64((rbx + 0x52dc)) = (u64)((u64)0x0ull);
  rsp = rsp + (u64)0x58ull;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d9b18:;
  { u8 a_ = M8((rbx + 0x52d4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M8((rbx + 0x52d4)) = (u8)((u8)rax);
  { u32 a_ = M32((rbx + rcx * 4 + 0x5384)), b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  if (!zf) goto L_1805d9b4e;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  rdi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x58ull;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d9b4e:;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  rdi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x58ull;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805d9b64:;
  rdx = (u32)((u32)0x6u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rbx;
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x128));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x7u);
  M64((rbx + 0x52dc)) = (u64)(rdi);
L_1805d9bce:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805d9bf2;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ddd30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_1805d9bf2:;
  rdi = M64((rsp + 0x78));
L_1805d9bf7:;
  rsp = rsp + (u64)0x58ull;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d9650)

// FUNCTION: MAIN 0x1805d9d50
extern "C" __declspec(safebuffers) void FUN_1805d9d50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[752];
  u64 rsp = (u64)frame + 504;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(r14);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0xa0);
  rsp = rsp - (u64)0x1a0ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  r14 = rax;
  M8((rbx + 0x5350)) = (u8)((u8)0x1u);
  M8((rbx + 0x5353)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805da5fd;
  M64((rsp + 0x1b8)) = (u64)(rdi);
  rax = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x170)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x160)), xmm9);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  _mm_storeu_ps(MF((rsp + 0x140)), xmm11);
  r8 = (u32)(M32((rax + rcx * 4 + 0x5da614 + ((u64)ext::DAT_1805da614 - (u64)&__ImageBase - 0x5da614))));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r8 = r8 + rax;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x5d9de3: goto L_1805d9de3; case 0x5d9f0a: goto L_1805d9f0a; case 0x5d9f68: goto L_1805d9f68; case 0x5d9fd7: goto L_1805d9fd7; case 0x5d9ff0: goto L_1805d9ff0; case 0x5da075: goto L_1805da075; default: LIFT_TRAP(); return; }
L_1805d9de3:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x148));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x80));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x52dc)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1805ddd60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rbx;
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xdfu);
  rdx = (u32)((r9 + 0x2c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x53a0)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbx + 0x53a8)) = (u32)((u32)0x3d23d70au);
  r8 = rbx;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xdfu);
  M8((rbx + 0x53b0)) = (u8)((u8)0x1u);
  rdx = (u32)((r9 + 0x16));
  M8((rbx + 0x53b2)) = (u8)((u8)0x2u);
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  rcx = (u32)((u32)0xdfu);
  rdx = (u32)((r9 + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  rcx = (u32)((u32)0xdfu);
  rdx = (u32)((r9 + 0x19));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d9f0a:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805d9f35;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805d9f35;
  rdx = (u32)((rcx - 0x36));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((rcx - 0x3a));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805d9f35:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805da5da;
  rcx = (u32)((u32)0x36u);
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x52dc)) = (u64)((u64)0x0ull);
  { u64 v_ = LIFT_CALL(ext::FUN_18023c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805da5da;
L_1805d9f68:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x150));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x88));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x5324)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)rcx + (u32)0x6u);
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x52dc)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f9c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x5324)) = (u32)(M32((rbx + 0x5324)) + 1);
L_1805d9fd7:;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x52dc)) = (u64)((u64)0x0ull);
  goto L_1805da5da;
L_1805d9ff0:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x158));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x90));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm9;
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  xmm2 = xmm11;
  M64((rbx + 0x52dc)) = (u64)(rdi);
  rdx = rbx;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180480be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x53a0)) = (u32)((u32)rdi);
  M32((rbx + 0x53a8)) = (u32)((u32)0x3d23d70au);
  M8((rbx + 0x53b0)) = (u8)((u8)0x2u);
  M8((rbx + 0x53b2)) = (u8)((u8)0x1u);
L_1805da075:;
  _mm_storeu_ps(MF((rsp + 0x190)), xmm6);
  rcx = (rbp - 0x80);
  _mm_storeu_ps(MF((rsp + 0x180)), xmm7);
  xmm3 = xmm9;
  _mm_storeu_ps(MF((rsp + 0x150)), xmm10);
  xmm2 = xmm9;
  _mm_storeu_ps(MF((rsp + 0x130)), xmm12);
  xmm1 = xmm9;
  _mm_storeu_ps(MF((rsp + 0x110)), xmm14);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x5324)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180681e20));
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_1806777cc));
  if (!zf) goto L_1805da359;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  { u32 a_ = (u32)rcx, b_ = (u32)0x46u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805da359;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805da359;
  { u8 a_ = (u8)rcx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805da359;
  rax = (u32)(M32((rbx + 0x1020)));
  { u32 a_ = M32((rbx + 0xe44)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805da138;
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1805da359;
L_1805da138:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672938)));
  rcx = (rsp + 0x40);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm6;
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  xmm2 = _mm_load_ss(MF((rsp + 0x40)));
  rax = (u32)((u32)rax & (u32)0x4u);
  { u8 a_ = (u8)rax, b_ = (u8)0xfcu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805da1b0;
  xmm2 = _mm_mul_ss(xmm2, xmm10);
  _mm_store_ss(MF((rsp + 0x40)), xmm2);
L_1805da1b0:;
  xmm0 = DP(_mm_cvtps_pd(xmm2));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806753d4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805da1f0;
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806800e8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805da1f0;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  M32((rsp + 0x48)) = (u32)((u32)0x40b00000u);
  _mm_store_ss(MF((rsp + 0x40)), xmm2);
L_1805da1f0:;
  rdx = (u32)((u32)0xbu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rcx = (rsp + 0x70);
  xmm0 = _mm_add_ss(xmm0, xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm9;
  xmm2 = xmm14;
  xmm1 = xmm9;
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm15;
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  rdx = (rbp - 0x50);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679cc8));
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rbp - 0x40);
  M32((rsp + 0x64)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805da2f2;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
L_1805da2f2:;
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  rax = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x30)), xmm12);
  rcx = (rbx + 0x11b0);
  M64((rsp + 0x28)) = (u64)(rax);
  r9 = (rsp + 0x50);
  rax = (rsp + 0x40);
  r8 = (u32)((u32)0x226u);
  rdx = (u32)((u32)0x4u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1805dda40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x78u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805da359:;
  { u32 a_ = M32((rbx + 0x5324)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805da54c;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18068795c));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067f8c8));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180679968));
  M64((rsp + 0x1b0)) = (u64)(rsi);
  rsi = (u32)((u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x120)), xmm13);
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_1806bc850));
L_1805da3a0:;
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  rax = (u32)((r8 - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x3au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805da530;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805da530;
  rax = (u32)((u32)0xaaaaaaabu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)r8, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805da530;
  { u32 a_ = (u32)r8, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805da530;
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  rcx = (rsp + 0x40);
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  xmm1 = xmm11;
  xmm3 = _mm_add_ss(xmm3, xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805da427;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
L_1805da427:;
  rdx = (u32)((u32)0xbu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rcx = (rsp + 0x70);
  xmm0 = _mm_add_ss(xmm0, xmm15);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm9;
  xmm2 = xmm14;
  xmm1 = xmm9;
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x70);
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm13;
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rbp - 0x40);
  M32((rsp + 0x64)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x38)) = (u8)((u8)0x1u);
  rax = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x30)), xmm12);
  rcx = (rbx + 0x11b0);
  M64((rsp + 0x28)) = (u64)(rax);
  r9 = (rsp + 0x50);
  rax = (rsp + 0x40);
  r8 = (u32)((u32)0x258u);
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1805dda40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x87u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805da530:;
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805da3a0;
  xmm13 = _mm_loadu_ps(MF((rsp + 0x120)));
  rsi = M64((rsp + 0x1b0));
L_1805da54c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm15 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm14 = _mm_loadu_ps(MF((rsp + 0x110)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x150)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x180)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x190)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805da5da;
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  { u32 a_ = M32((rbx + 0x5324)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  if (!zf) goto L_1805da5d0;
  M8((rbx + 0x52d4)) = (u8)((u8)rdi);
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  goto L_1805da5da;
L_1805da5d0:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_1805da5da:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x160)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x170)));
  rdi = M64((rsp + 0x1b8));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x140)));
L_1805da5fd:;
  r11 = (rsp + 0x1a0);
  rbx = M64((r11 + 0x20));
  r14 = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805d9d50)

// FUNCTION: MAIN 0x1805da630
extern "C" __declspec(safebuffers) void FUN_1805da630_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805da66c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805da6c2;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805da66c:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xfu);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x110));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x52dc)) = (u64)(rsi);
L_1805da6c2:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  rax = (u32)((u32)0x50u);
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  rcx = (u32)((u32)0x5au);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rcx = (u32)(!(cf | zf) ? (u32)rax : (u32)rcx);
  rax = (u32)((u32)0x3cu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  rcx = (u32)(!(cf | zf) ? (u32)rax : (u32)rcx);
  rax = (u32)((u32)0x28u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rcx = (u32)(!(cf | zf) ? (u32)rax : (u32)rcx);
  rax = (u32)((u32)0x1eu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rcx = (u32)(!(cf | zf) ? (u32)rax : (u32)rcx);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805da7b1;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805da7b1;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805da79a;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805da7b1;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805da79a;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805da7b1;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805da7b1;
L_1805da79a:;
  M8((rbx + 0x52d4)) = (u8)((u8)rsi);
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
L_1805da7b1:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805da630)

// FUNCTION: MAIN 0x1805da9a0
extern "C" __declspec(safebuffers) void FUN_1805da9a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rbx = (u32)((u8)rdx);
  M8((rcx + 0x5352)) = (u8)((u8)0x1u);
  rdx = M64((rcx + 0xa8));
  rdi = rcx;
  rcx = rcx + (u64)0x52f0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805daa88;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805da9f4;
  M32((rdi + 0x5358)) = (u32)((u32)0x3e4ccccdu);
  goto L_1805daa73;
L_1805da9f4:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805daa0d;
  M32((rdi + 0x5358)) = (u32)((u32)0x3f000000u);
  goto L_1805daa73;
L_1805daa0d:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec94));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805daa26;
  M32((rdi + 0x5358)) = (u32)((u32)0x3f800000u);
  goto L_1805daa73;
L_1805daa26:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805daa3f;
  M32((rdi + 0x5358)) = (u32)((u32)0x3fc00000u);
  goto L_1805daa73;
L_1805daa3f:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a158)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805daa54;
  M32((rdi + 0x5358)) = (u32)((u32)0x4019999au);
  goto L_1805daa73;
L_1805daa54:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806757f4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805daa69;
  M32((rdi + 0x5358)) = (u32)((u32)0x40400000u);
  goto L_1805daa73;
L_1805daa69:;
  M32((rdi + 0x5358)) = (u32)((u32)0x40200000u);
L_1805daa73:;
  xmm0 = _mm_load_ss(MF((rdi + 0x535c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bc680)));
  goto L_1805dab30;
L_1805daa88:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805daaa1;
  M32((rdi + 0x5358)) = (u32)((u32)0x3f19999au);
  goto L_1805dab20;
L_1805daaa1:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805daaba;
  M32((rdi + 0x5358)) = (u32)((u32)0x3f4ccccdu);
  goto L_1805dab20;
L_1805daaba:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec94));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805daad3;
  M32((rdi + 0x5358)) = (u32)((u32)0x3f800000u);
  goto L_1805dab20;
L_1805daad3:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805daaec;
  M32((rdi + 0x5358)) = (u32)((u32)0x400ccccdu);
  goto L_1805dab20;
L_1805daaec:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a158)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dab01;
  M32((rdi + 0x5358)) = (u32)((u32)0x40400000u);
  goto L_1805dab20;
L_1805dab01:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806757f4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dab16;
  M32((rdi + 0x5358)) = (u32)((u32)0x40900000u);
  goto L_1805dab20;
L_1805dab16:;
  M32((rdi + 0x5358)) = (u32)((u32)0x40600000u);
L_1805dab20:;
  xmm0 = _mm_load_ss(MF((rdi + 0x535c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180681e0c)));
L_1805dab30:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807cdad8));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x5358))));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc470));
  _mm_store_ss(MF((rdi + 0x535c)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dab61;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rdi + 0x535c)), xmm0);
L_1805dab61:;
  xmm0 = _mm_load_ss(MF((rdi + 0x535c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dab7a;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rdi + 0x535c)), xmm0);
L_1805dab7a:;
  rcx = M64((rdi + 0xa8));
  rdx = (rsp + 0x30);
  r8 = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rdi + 0x52f0);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807cdad4));
  rcx = (rsp + 0x50);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rdi + 0x535c))));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = _mm_xor_ps(xmm3, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xf54)));
  rdx = (rsp + 0x30);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x5360)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805da9a0)

// FUNCTION: MAIN 0x1805dac90
extern "C" __declspec(safebuffers) void FUN_1805dac90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xf0ull;
  { u8 a_ = M8((rcx + 0x539c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1805db396;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  M64((rax + 0x8)) = (u64)(rbp);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  M64((rax - 0x10)) = (u64)(r12);
  M64((rax - 0x18)) = (u64)(r13);
  M64((rax - 0x20)) = (u64)(r14);
  M64((rax - 0x28)) = (u64)(r15);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm12);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm13);
  { u32 a_ = (u32)rcx; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  _mm_storeu_ps(MF((rsp + 0x40)), xmm14);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm15);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (zf) goto L_1805dad37;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dad33;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  goto L_1805dad37;
L_1805dad33:;
  xmm10 = xmm3;
L_1805dad37:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dad67;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dad6d;
  rax = (u32)((u32)0x30c30c31u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x2au);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dad6d;
L_1805dad67:;
  M32((rbx + 0x5398)) = (u32)(M32((rbx + 0x5398)) + 1);
L_1805dad6d:;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  r14 = (rbx + 0x5380);
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  rdi = (rbx + 0x5384);
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  rax = (u32)((u32)0x24eu);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  rbp = (u32)((u32)0x258u);
  xmm15 = DP(_mm_load_sd(MD((u64)ext::DAT_180678990)));
  r15 = (u64)0xffffffffffffac80ull;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180678020));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806777cc));
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_18067d368));
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  rbp = (u32)(!(cf | zf) ? (u32)rax : (u32)rbp);
  rax = (u32)((u32)0x244u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  rbp = (u32)(!(cf | zf) ? (u32)rax : (u32)rbp);
  rax = (u32)((u32)0x230u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rbp = (u32)(!(cf | zf) ? (u32)rax : (u32)rbp);
  rax = (u32)((u32)0x1feu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  rbp = (u32)(!(cf | zf) ? (u32)rax : (u32)rbp);
  rax = (u32)((u32)0x23au);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbp = (u32)(!(cf | zf) ? (u32)rax : (u32)rbp);
  rax = (u32)((u32)0x226u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbp = (u32)(!(cf | zf) ? (u32)rax : (u32)rbp);
  r13 = (u32)((u32)r13 ^ (u32)r13);
  rsi = (u32)((u32)r13);
  r15 = r15 - rbx;
L_1805dae71:;
  rax = (u32)((rsi + 0x6));
  rcx = (u32)((rax + rax * 4));
  { u32 a_ = M32((rbx + 0x5398)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dae83;
  M8((r14)) = (u8)((u8)0x1u);
L_1805dae83:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805daeac;
  M8((rbx + 0x5390)) = (u8)((u8)0x1u);
  goto L_1805daeb9;
L_1805daeac:;
  { u8 a_ = M8((rbx + 0x5390)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805daf8a;
L_1805daeb9:;
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x5398))));
  rax = (u32)((u32)rsi * (u32)0xfu);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rbp));
  xmm0 = DP(_mm_cvtepi32_pd(PI(xmm0)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = DP(_mm_cvtepi32_pd(PI(xmm1)));
  xmm0 = DP(_mm_mul_sd(PD(xmm0), PD(xmm15)));
  xmm2 = DP(_mm_cvtepi32_pd(PI(xmm2)));
  xmm1 = DP(_mm_add_sd(PD(xmm1), PD(xmm0)));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm2)), _mm_cvtsd_f64(PD(xmm1))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805daf8a;
  if (!zf) goto L_1805daf8a;
  { u8 a_ = M8((r14)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805daf1f;
  rdx = (u32)((rsi * 2 + 0x16));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  r8 = rbx;
  rcx = (u32)((u32)0xdfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805daf1f:;
  rdx = (u32)((rsi + 0x7));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x71u);
  M32((rsp + 0x20)) = (u32)((u32)r13);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  M8((r14)) = (u8)((u8)r13);
L_1805daf5a:;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rdi))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  M32((rdi - 0x10)) = (u32)((u32)r13);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672c1c)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rdi - 0x1c))));
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi - 0x1c))));
  _mm_store_ss(MF((rdi - 0x1c)), xmm1);
  goto L_1805db265;
L_1805daf8a:;
  { u8 a_ = M8((r14)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805daf5a;
  rax = (r15 + r14);
  { u8 a_ = M8((rax + rbx + 0x5391)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805db1c1;
  rdx = (u32)((rsi * 2 + 0x16));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  r8 = rbx;
  rcx = (u32)((u32)0xdfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x7));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x71u);
  M32((rsp + 0x20)) = (u32)((u32)r13);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14)) = (u8)((u8)r13);
  xmm0 = _mm_load_ss(MF((rdi - 0x1c)));
  xmm0 = _mm_div_ss(xmm0, xmm8);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bc874)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805db029;
L_1805db020:;
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805db020;
L_1805db029:;
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M32((rdi)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1805db03a;
L_1805db033:;
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  if (sf) goto L_1805db033;
  M32((rdi)) = (u32)((u32)rax);
L_1805db03a:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805db07a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_180675a58)));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(xmm1))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805db07a;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805db06f;
  M32((rdi)) = (u32)((u32)0x3u);
  goto L_1805db07a;
L_1805db06f:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805db07a;
  M32((rdi)) = (u32)((u32)0x5u);
L_1805db07a:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805db0c1;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805db0a8;
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_180675a50)));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(xmm1))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805db0b6;
  goto L_1805db0c1;
L_1805db0a8:;
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_1806bc488)));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(xmm1))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805db0c1;
L_1805db0b6:;
  { u32 a_ = M32((rdi)), b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805db0c1;
  M32((rdi)) = (u32)((u32)0x5u);
L_1805db0c1:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805db0f7;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805db0f1;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805db0f1;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805db0f7;
L_1805db0f1:;
  M32((rdi)) = (u32)((u32)0x2u);
L_1805db0f7:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805db122;
  { u32 a_ = M32((rdi)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805db122;
  M32((rdi)) = (u32)((u32)0x5u);
L_1805db122:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805db14d;
  { u32 a_ = M32((rdi)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805db14d;
  M32((rdi)) = (u32)((u32)0x2u);
L_1805db14d:;
  rax = (u32)(M32((rbx + 0x5324)));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805db1ac;
  xmm2 = xmm6;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805db163;
  xmm2 = xmm13;
L_1805db163:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805db16c;
  xmm2 = xmm14;
L_1805db16c:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805db184;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (u32)((rax + 0x1));
  xmm2 = _mm_cvtsi64_ss(xmm2, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rcx)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180680e8c)));
L_1805db184:;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  { u32 a_ = M32((rbx + 0xe44)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805db1ac;
  M32((rdi)) = (u32)((u32)0x6u);
L_1805db1ac:;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1805db1b9;
L_1805db1b2:;
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  if (sf) goto L_1805db1b2;
  M32((rdi)) = (u32)((u32)rax);
L_1805db1b9:;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
L_1805db1c1:;
  { u8 a_ = M8((r14)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805daf5a;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067868c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678890)));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi - 0x10))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi - 0x10))));
  _mm_store_ss(MF((rdi - 0x10)), xmm0);
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi - 0x1c))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi - 0x1c)), xmm0);
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52dc)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x52e0)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805db25d;
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0xfu);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805db25d;
  rdx = (u32)((rcx + 0x6f));
  M32((rsp + 0x20)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805db25d:;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
L_1805db265:;
  rsi = (u32)((u32)rsi + 1);
  rdi = rdi + (u64)0x4ull;
  r14 = r14 + 1;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805dae71;
  { u32 a_ = M32((rbx + 0x5398)), b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  xmm15 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm14 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  r15 = M64((rsp + 0xd0));
  r14 = M64((rsp + 0xd8));
  r13 = M64((rsp + 0xe0));
  rdi = M64((rsp + 0x110));
  rsi = M64((rsp + 0x108));
  rbp = M64((rsp + 0x100));
  if ((zf | (sf != of))) goto L_1805db31e;
  { u8 a_ = M8((rbx + 0x5380)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805db31e;
  { u8 a_ = M8((rbx + 0x5381)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805db31e;
  { u8 a_ = M8((rbx + 0x5382)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805db31e;
  M32((rbx + 0x5398)) = (u32)((u32)0xffffffe2u);
L_1805db31e:;
  { u32 a_ = M32((rbx + 0x5398)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r12 = M64((rsp + 0xe8));
  if (!zf) goto L_1805db336;
  M8((rbx + 0x539c)) = (u8)((u8)0x0u);
L_1805db336:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805db396;
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x5368)));
  rdx = (u32)((u32)0xau);
  M32((rax + 0xb0)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x536c)));
  rdx = (u32)((u32)0x9u);
  M32((rax + 0xb0)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x5370)));
  M32((rax + 0xb0)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805db396:;
  rsp = rsp + (u64)0xf0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805dac90)

// FUNCTION: MAIN 0x1805db470
extern "C" __declspec(safebuffers) void FUN_1805db470_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xb0ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rsi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805db4a3;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805db792;
L_1805db4a3:;
  M64((rsp + 0xc0)) = (u64)(rbx);
  rcx = (rbp - 0x29);
  M64((rsp + 0xc8)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670700), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rbp - 0x19);
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675adc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  if ((cf | zf)) goto L_1805db643;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x9);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  r8 = (rbp - 0x9);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rbp + 0x7);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671398), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805db575;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805db575:;
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675adc)));
  rdx = (rbp + 0x7);
  M32((rbp - 0x25)) = (u32)((u32)0x0u);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp + 0x17);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rdx = (rbp + 0x27);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rdx = (rsi + 0x5340);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180680e80)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  M32((rbp - 0x25)) = (u32)((u32)0x0u);
  rdx = (rbp + 0x27);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  rdx = (rbp + 0x17);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805db643:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807cdad0));
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x19)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x11)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x5340);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rbp - 0x19);
  rcx = (rsi + 0x5340);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b3704));
  rdx = (rbp + 0x27);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rbp - 0x9);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067a154));
  rdx = (rbp + 0x27);
  rcx = (rbp - 0x29);
  M32((rbp - 0x25)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rdx = (rsi + 0x5340);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rcx = rsi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rdi = M64((rsp + 0xc8));
  rbx = M64((rsp + 0xc0));
L_1805db792:;
  rsi = M64((rsp + 0xd0));
  rsp = rsp + (u64)0xb0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805db470)

// FUNCTION: MAIN 0x1805dba90
extern "C" __declspec(safebuffers) void FUN_1805dba90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rax - 0x38);
  rsp = rsp - (u64)0x120ull;
  { u8 a_ = M8((rcx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r14 = rdx;
  rsi = rcx;
  if (zf) goto L_1805dd842;
  { u64 a_ = M64((rcx + 0x48)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dd842;
  M64((rax - 0x20)) = (u64)(r13);
  rcx = (rsp + 0x70);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  xmm3 = xmm6;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = xmm6;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180168f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dbb8d;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsi + 0x10);
  r8 = (u32)((u32)0x6u);
  rdx = (rbp - 0x80);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm6;
  rcx = (rsp + 0x60);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp - 0x3c)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dbb8d:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dbba0;
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
L_1805dbba0:;
  xmm0 = _mm_load_ss(MF((r14 + 0x1080)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xc))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
  if ((cf | zf)) goto L_1805dbbc7;
  rcx = (rsi + 0x58);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi)) = (u8)((u8)0x0u);
L_1805dbbc7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b34));
  r13 = rax;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x14))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1807cdb18));
  xmm9 = _mm_add_ss(xmm9, _mm_load_ss(MF((u64)ext::DAT_1807cdb14)));
  if ((cf | zf)) goto L_1805dbbf5;
  rcx = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rcx);
L_1805dbbf5:;
  rcx = (u32)(M32((rsi + 0x50)));
  rcx = (u32)((u32)rcx - 1);
  { u32 a_ = (u32)rcx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805dd821;
  M64((rsp + 0x148)) = (u64)(rbx);
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x150)) = (u64)(rdi);
  M64((rsp + 0x158)) = (u64)(r12);
  rax = (s64)(s32)(u32)rcx;
  M64((rsp + 0x110)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4 + 0x5dd850 + ((u64)ext::DAT_1805dd850 - (u64)&__ImageBase - 0x5dd850))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5dbc42: goto L_1805dbc42; case 0x5dc2c0: goto L_1805dc2c0; case 0x5dc74a: goto L_1805dc74a; case 0x5dca7a: goto L_1805dca7a; case 0x5dcf37: goto L_1805dcf37; case 0x5dd4b9: goto L_1805dd4b9; case 0x5dd7f8: goto L_1805dd7f8; default: LIFT_TRAP(); return; }
L_1805dbc42:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805dbcb7;
  if (!zf) goto L_1805dbcb7;
  rdx = (u32)((u32)0x1u);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x98)) = (u64)(M64((rsi + 0x98)) | (u64)0x3000ull);
  rdx = (rsi + 0x10);
  rcx = M64((rsi + 0x48));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  rdx = (rsi + 0x20);
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xdfu);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dbcb7:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dbce1;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((u32)0x1cu);
  rcx = (u32)((u32)0xdfu);
  goto L_1805dd7e1;
L_1805dbce1:;
  rax = (u32)(M32((rsi + 0xa8)));
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dbd47;
  rdx = (rsi + 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  rcx = (r14 + 0x11b0);
  rdx = rax;
  r9 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805dd890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672940));
  rcx = (r14 + 0x11b0);
  rdx = rax;
  r9 = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805dd890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dbd47:;
  { u8 a_ = M8((rsi + 0x5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dbd5e;
  rcx = (rsi + 0x58);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
L_1805dbd5e:;
  rax = (u32)(M32((rsi + 0x50)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dc0d6;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805dc08a;
  rax = (u32)(M32((rsi + 0xa8)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805dc08a;
  { u8 a_ = M8((rsi + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dbeb4;
  xmm8 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dbde2;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807cdb14));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dbdc3;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  goto L_1805dbe01;
L_1805dbdc3:;
  xmm8 = _mm_sub_ss(xmm8, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807cdb18));
  xmm4 = xmm0;
  xmm4 = _mm_div_ss(xmm4, xmm8);
  xmm8 = xmm6;
  xmm4 = _mm_div_ss(xmm4, xmm0);
  goto L_1805dbe01;
L_1805dbde2:;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1807cdb1c));
  xmm8 = _mm_sub_ss(xmm8, xmm9);
  xmm8 = _mm_div_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180675aa0)));
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
L_1805dbe01:;
  xmm1 = _mm_load_ss(MF((r14 + 0x1080)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807cdb0c));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rdx = M64((r13 + 0xa8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807cdb08));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  rcx = M64((rsi + 0x48));
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1805dd910, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807cdb10));
  rcx = (rsp + 0x60);
  rbx = M64((rsi + 0x48));
  xmm2 = xmm6;
  xmm3 = _mm_mul_ss(xmm3, xmm8);
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r14 + 0x1080))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x50);
  r8 = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x48));
  r15 = (rsi + 0x10);
  rcx = r15;
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dbf29;
L_1805dbeb4:;
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsi + 0x20);
  r15 = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dbf29;
  rcx = M64((rcx + 0xa8));
  rdx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dbf29:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x38)) = (u64)(rdi);
  rbx = (u32)((u32)0x1eu);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)0x80000u);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rdx = r15;
  rcx = r14;
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r15;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dbf9c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x14))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dd7f8;
L_1805dbf9c:;
  xmm0 = _mm_load_ss(MF((rsi + 0x14)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dd7f8;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x23u);
  _mm_store_ss(MF((rsi + 0x14)), xmm1);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x83u);
  r8 = r14;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805dbff4;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dc004;
L_1805dbff4:;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = r15;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dc004:;
  r8 = M64((rsi + 0x48));
  r9 = r15;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x31u);
  rcx = (u32)((u32)0xdfu);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x4)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dd4ae;
  rax = M64((rsi + 0x48));
  M32((rax + 0xb8)) = (u32)((u32)rdi);
  rax = M64((rsi + 0x48));
  M32((rax + 0xb4)) = (u32)((u32)rdi);
  rax = M64((rsi + 0x48));
  M32((rax + 0xb0)) = (u32)((u32)rdi);
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x50)) = (u32)((u32)0x2u);
  r9 = r15;
  M64((rsi + 0x98)) = (u64)(M64((rsi + 0x98)) & (u64)0xfffffffffffffff8ull);
  rdx = (u32)((u32)0x14u);
  r8 = M64((rsi + 0x48));
  rcx = (u32)((u32)0xdfu);
  M8((rsi + 0x69)) = (u8)((u8)0x23u);
  M32((rsp + 0x28)) = (u32)((u32)0x1u);
  goto L_1805dd7ed;
L_1805dc08a:;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dc0ba;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsi + 0x10);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((u32)0xdfu);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dc0ba:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M32((rsi + 0x50)) = (u32)((u32)0x3u);
  goto L_1805dcd4e;
L_1805dc0d6:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dc1a5;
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
  if ((cf | zf)) goto L_1805dc16e;
  rax = M64((r13 + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dc16e;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rdx = (rsi + 0x10);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = (u32)((u32)0x1eu);
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((u32)0x80000u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dc16e;
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
L_1805dc16e:;
  xmm1 = _mm_load_ss(MF((rsi + 0x8)));
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805dd7f8;
  if (!zf) goto L_1805dd7f8;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd7f8;
L_1805dc1a5:;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd7f8;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dc260;
  rdx = (u32)((rax - 0x2));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x10);
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x40);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672934));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dc260:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dc27a;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dc27a:;
  rdx = (u32)((u32)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x10);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dd7f8;
  rdx = (u32)((u32)0xa28u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ddc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  goto L_1805dd48f;
L_1805dc2c0:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805dc30e;
  if (!zf) goto L_1805dc30e;
  rdx = (u32)((u32)0x1u);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xdfu);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  rdx = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x80000000u);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dc30e:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dc32c;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x2u);
  r8 = (u32)((u32)rdx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd7f8;
L_1805dc32c:;
  rax = (u32)(M32((rsi + 0x50)));
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dc538;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805dc4f1;
  rax = (u32)(M32((rsi + 0xa8)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805dc4f1;
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsi + 0x20);
  r15 = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x30);
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dc3e2;
  rcx = M64((rcx + 0xa8));
  rdx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dc3e2:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x38)) = (u64)(rdi);
  rbx = (u32)((u32)0x1eu);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)0x2000u);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rdx = r15;
  rcx = r14;
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r15;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd7f8;
  xmm0 = _mm_load_ss(MF((rsi + 0x14)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dd7f8;
  M64((rsi + 0x98)) = (u64)(M64((rsi + 0x98)) & (u64)0xfffffffffffffff8ull);
  rdx = (u32)((u32)0x2u);
  rcx = M64((rsi + 0x48));
  r8 = (u32)((u32)rdx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  _mm_store_ss(MF((rsi + 0x14)), xmm1);
  M32((rsi + 0x50)) = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((rbx - 0x19));
  M32((rsp + 0x28)) = (u32)((u32)0x2u);
  rcx = (u32)((u32)0xdfu);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r9 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x5b));
  r8 = r14;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805dc4dc;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd7f8;
L_1805dc4dc:;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = r15;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd7f8;
L_1805dc4f1:;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dc521;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsi + 0x10);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((u32)0xdfu);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dc521:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x50)) = (u32)((u32)0x6u);
  goto L_1805dcd49;
L_1805dc538:;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dc62f;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffffau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805dc5c8;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dc5c8;
  rax = M64((r13 + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dc60c;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806821dc));
  rdx = (rsi + 0x10);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r12 = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((u32)0x2000u);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dc60c;
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
  goto L_1805dc60c;
L_1805dc5c8:;
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xc))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dc60c;
  rcx = (rsi + 0x58);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  rdx = (u32)((u32)0x2u);
  rcx = M64((rsi + 0x48));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  r8 = (u32)((u32)rdx);
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dc60c:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dd7f8;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd7f8;
L_1805dc62f:;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd7f8;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dc6ea;
  rdx = (u32)((rax - 0x5));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x10);
  rdx = (rsp + 0x50);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672934));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dc6ea:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dc704;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dc704:;
  rdx = (u32)((u32)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x10);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dd7f8;
  rdx = (u32)((u32)0xa28u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ddc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  goto L_1805dd48f;
L_1805dc74a:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805dc791;
  if (!zf) goto L_1805dc791;
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xdfu);
  M32((rsp + 0x20)) = (u32)((u32)0x3u);
  rdx = (u32)((r9 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x58);
  M32((rsi + 0x40)) = (u32)((u32)0x3f70a3d7u);
  rdx = (u32)((u32)0x10000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dc791:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffffau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805dc7ab;
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
L_1805dc7ab:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dc7ca;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x3u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd7f8;
L_1805dc7ca:;
  { u8 a_ = M8((rsi + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dc7f8;
  r8 = M64((rsi + 0x48));
  rdx = (u32)((u32)0x8u);
  M32((rsp + 0x28)) = (u32)((u32)0x2u);
  rcx = (u32)((u32)0xdfu);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r9 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dc7f8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  r15 = (rsi + 0x10);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab8)));
  r8 = r15;
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180681e00));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rsi + 0x2)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r12 = (u32)((rdi + 0x32));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805dc895;
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x20);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dc981;
L_1805dc895:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rsi + 0x2)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)0x1eu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dc8e0;
  rdx = M64((rsi + 0x48));
  rcx = (rsp + 0x40);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (rsp + 0x40);
  rdx = (u32)((u32)r12);
  M32((rsp + 0x28)) = (u32)((u32)0x2u);
  rcx = (u32)((u32)0xdfu);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  M32((rsp + 0x44)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dc8e0:;
  rax = (u32)(M16((rsi + 0x2)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)0x29u);
  { u16 a_ = (u16)rax, b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805dc981;
  rdx = r15;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rbx = (u32)((u32)0x14u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a780)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  r9 = (u32)((u32)0x2000u);
  M64((rsp + 0x38)) = (u64)(rdi);
  rdx = r15;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r8 = (rsp + 0x40);
  M16((rsp + 0x38)) = (u16)((u16)rbx);
  rdx = r15;
  M32((rsp + 0x30)) = (u32)((u32)0x80u);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x12cu);
  M32((rsp + 0x20)) = (u32)((u32)0x8000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dc981:;
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x24)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180681e10)));
  rax = (u32)(M8((rsi + 0x1)));
  xmm1 = _mm_load_ss(MF((rsi + 0xc)));
  rax = (u32)((u32)rax + 1);
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  _mm_store_ss(MF((rsi + 0x24)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dca58;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rcx = (rsi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsi + 0x1)) = (u8)(M8((rsi + 0x1)) + 1);
  rcx = (u32)((u32)0xdfu);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M16((rsi + 0x2)) = (u16)((u16)r12);
  rdx = (u32)((r9 + 0x7));
  M32((rsp + 0x20)) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x9cu);
  r8 = r14;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805dca48;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dca58;
L_1805dca48:;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = r15;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dca58:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dd7f8;
  rcx = M64((rcx + 0xa8));
  rdx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd7f8;
L_1805dca7a:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805dcaba;
  if (!zf) goto L_1805dcaba;
  rcx = (rsi + 0x58);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xdfu);
  M32((rsp + 0x20)) = (u32)((u32)0x3u);
  rdx = (u32)((r9 + 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dcaba:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dcad9;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x3u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd7f8;
L_1805dcad9:;
  rax = (u32)(M32((rsi + 0x50)));
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dcd87;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805dcd07;
  rax = (u32)(M32((rsi + 0xa8)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805dcd07;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  r15 = (rsi + 0x10);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180680e50)));
  rdx = (rsp + 0x50);
  r8 = r15;
  rcx = M64((r13 + 0xa8));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679c30));
  xmm6 = _mm_min_ss(xmm6, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (rsp + 0x40);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  rcx = r15;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x30);
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dcbf0;
  rcx = M64((rcx + 0xa8));
  rdx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dcbf0:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x38)) = (u64)(rdi);
  rbx = (u32)((u32)0x14u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)0x8000u);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rdx = r15;
  rcx = r14;
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r15;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd7f8;
  xmm0 = _mm_load_ss(MF((rsi + 0x14)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dd7f8;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((rbx - 0x11));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  _mm_store_ss(MF((rsi + 0x14)), xmm1);
  r8 = (u32)((rbx - 0x12));
  M32((rsi + 0x50)) = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((rbx - 0x5));
  M32((rsp + 0x28)) = (u32)((u32)0x3u);
  rcx = (u32)((u32)0xdfu);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r9 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x97u);
  r8 = r14;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805dcce0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dccf0;
L_1805dcce0:;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = r15;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dccf0:;
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
  goto L_1805dd7f8;
L_1805dcd07:;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dcd37;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsi + 0x10);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((u32)0xdfu);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dcd37:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x50)) = (u32)((u32)0xbu);
L_1805dcd49:;
  rcx = (rsp + 0x50);
L_1805dcd4e:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm6;
  M32((rsi + 0xc)) = (u32)((u32)rdi);
  xmm2 = xmm6;
  xmm3 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd7f8;
L_1805dcd87:;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dce1c;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dcdaa;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dcdaa:;
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xc))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dd7f8;
  rax = M64((r13 + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dd7f8;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  rdx = (rsi + 0x10);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r12 = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((u32)0x8000u);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd7f8;
L_1805dce1c:;
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd7f8;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dced7;
  rdx = (u32)((rax - 0xa));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x10);
  rdx = (rsp + 0x50);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672934));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dced7:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dcef1;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dcef1:;
  rdx = (u32)((u32)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x10);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dd7f8;
  rdx = (u32)((u32)0x1e78u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ddc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  goto L_1805dd48f;
L_1805dcf37:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805dcf77;
  if (!zf) goto L_1805dcf77;
  rcx = (rsi + 0x58);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xdfu);
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  rdx = (u32)((r9 + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dcf77:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dcf96;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x4u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd7f8;
L_1805dcf96:;
  rax = (u32)(M32((rsi + 0x50)));
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd379;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = (u32)((u32)0x1eu);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd18f;
  rax = (u32)(M32((rsi + 0xa8)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805dd18f;
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x20);
  r15 = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x30);
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dd05c;
  rcx = M64((rcx + 0xa8));
  rdx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dd05c:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rdi);
  rdx = r15;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r15;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd223;
  xmm0 = _mm_load_ss(MF((rsi + 0x14)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dd223;
  { u8 a_ = M8((rsi + 0x1)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsi + 0x14)), xmm1);
  if (!cf) goto L_1805dd120;
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x8du);
  r8 = r14;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd110;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd120;
L_1805dd110:;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = r15;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dd120:;
  xmm1 = _mm_load_ss(MF((rsi + 0x20)));
  xmm2 = _mm_load_ss(MF((rsi + 0x24)));
  xmm3 = _mm_load_ss(MF((rsi + 0x28)));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_18067a164));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a38)));
  M8((rsi + 0x1)) = (u8)(M8((rsi + 0x1)) + 1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675a38)));
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  _mm_store_ss(MF((rsi + 0x20)), xmm1);
  _mm_store_ss(MF((rsi + 0x28)), xmm3);
  _mm_store_ss(MF((rsi + 0x24)), xmm2);
  { u8 a_ = M8((rsi + 0x4)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dd229;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm2 = _mm_mul_ss(xmm2, xmm4);
  _mm_store_ss(MF((rsi + 0x20)), xmm1);
  _mm_store_ss(MF((rsi + 0x28)), xmm3);
  _mm_store_ss(MF((rsi + 0x24)), xmm2);
  goto L_1805dd223;
L_1805dd18f:;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dd1bf;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsi + 0x10);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((u32)0xdfu);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dd1bf:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x4)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd210;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm6;
  M32((rsi + 0xc)) = (u32)((u32)rdi);
  xmm1 = xmm6;
  M32((rsi + 0x50)) = (u32)((u32)0xdu);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd223;
L_1805dd210:;
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  M8((rsi + 0x4)) = (u8)((u8)0x2u);
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
L_1805dd223:;
  { u8 a_ = M8((rsi + 0x4)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd257;
L_1805dd229:;
  { u8 a_ = M8((rsi + 0x1)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805dd257;
  rdx = M64((r13 + 0xa8));
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806808ec));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805dd253;
  { u8 a_ = M8((rsi + 0x1)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805dd257;
L_1805dd253:;
  M8((rsi + 0x4)) = (u8)((u8)0x1u);
L_1805dd257:;
  { u8 a_ = M8((rsi + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd2ae;
  xmm0 = _mm_load_ss(MF((rsi + 0x8)));
  rdx = (u32)((u32)0x4u);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675abc)));
  rcx = M64((rsi + 0x48));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  M8((rsi + 0x4)) = (u8)((u8)0x2u);
  r8 = (u32)((rdx - 0x2));
  _mm_store_ss(MF((rsi + 0xc)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0xdfu);
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  rdx = (u32)((r9 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dd2ae:;
  { u8 a_ = M8((rsi + 0x4)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd7f8;
  xmm1 = _mm_load_ss(MF((rsi + 0x8)));
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  xmm1 = _mm_sub_ss(xmm1, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dd7f8;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x4u);
  M8((rsi + 0x4)) = (u8)((u8)0x3u);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x48));
  rdx = (u32)((u32)0x11u);
  M32((rsp + 0x28)) = (u32)((u32)0x4u);
  rcx = (u32)((u32)0xdfu);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r9 = M64((r8 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x8eu);
  r8 = r14;
  { u64 a_ = rsi, b_ = (u64)0x10ull; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1805dd331;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd341;
L_1805dd331:;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dd341:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac8));
  r9 = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(rdi);
  rdx = rsi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd7f8;
L_1805dd379:;
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd7f8;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dd434;
  rdx = (u32)((rax - 0xc));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x10);
  rdx = (rsp + 0x50);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672934));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dd434:;
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dd44e;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dd44e:;
  rdx = (u32)((u32)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x10);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dd7f8;
  rdx = (u32)((u32)0x1450u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ddc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
L_1805dd48f:;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsi + 0x10);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((u32)0xdfu);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dd4ae:;
  rax = (u32)(M32((rsi + 0x8)));
  M32((rsi + 0xc)) = (u32)((u32)rax);
  goto L_1805dd7f8;
L_1805dd4b9:;
  xmm0 = _mm_load_ss(MF((rsi + 0xc)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805dd50a;
  if (!zf) goto L_1805dd50a;
  rdx = (u32)((rdi + 0x1));
  M64((rsi + 0x98)) = (u64)(rdi);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x98)) = (u64)(M64((rsi + 0x98)) | (u64)0x3007ull);
  rdx = (u32)((rdi + 0x2e));
  r8 = M64((rsi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)((u32)0xdfu);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dd50a:;
  { u8 a_ = M8((rsi)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd529;
  rcx = M64((rsi + 0x48));
  rdx = (u32)((u32)0x5u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd7f8;
L_1805dd529:;
  { u32 a_ = M32((rsi + 0x50)), b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd7f8;
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd7d7;
  rax = M64((rsi + 0xa8));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805dd7d7;
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dd631;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsi + 0xc)) = (u32)((u32)rax);
  rdx = (u32)((u32)0xa0u);
  r8 = r14;
  { u64 a_ = rsi, b_ = (u64)0x10ull; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1805dd596;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd5a6;
L_1805dd596:;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dd5a6:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = rsi;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((u32)0xdfu);
  rdx = (u32)((r8 + 0x2f));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067f8bc));
  rbx = (u32)((u32)0x14u);
  M64((rsp + 0x38)) = (u64)(rdi);
  rdx = rsi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  r9 = (u32)((rbx - 0x12));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r14 + 0xa8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067d690));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dd7f8;
  rdx = (u32)((u32)0x5140u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ddc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd7f8;
L_1805dd631:;
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rsi + 0x20);
  r15 = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x1080)));
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dd6a6;
  rcx = M64((rcx + 0xa8));
  rdx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dd6a6:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rbx = (u32)((u32)0x14u);
  rcx = M64((rax + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dd6ee;
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((rbx - 0x12));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = r15;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = r14;
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dd6ee:;
  rdx = r15;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd7f8;
  xmm1 = _mm_load_ss(MF((rsi + 0x14)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dd7f8;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x8)));
  rdx = (u32)((u32)0xa0u);
  M32((rsi + 0xc)) = (u32)((u32)rax);
  r8 = r14;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805dd770;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd780;
L_1805dd770:;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = r15;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dd780:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = r15;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((u32)0xdfu);
  rdx = (u32)((r8 + 0x2f));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  r9 = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(rdi);
  rdx = r15;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = r14;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805dd7f8;
L_1805dd7d7:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x1e));
  rcx = (u32)((rdx - 0x1c));
L_1805dd7e1:;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsi + 0x10);
L_1805dd7ed:;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dd7f8:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0xe0)));
  rdi = M64((rsp + 0x150));
  r12 = M64((rsp + 0x158));
  r15 = M64((rsp + 0x110));
  rbx = M64((rsp + 0x148));
L_1805dd821:;
  r13 = M64((rsp + 0x118));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xd0)));
L_1805dd842:;
  rsp = rsp + (u64)0x120ull;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805dba90)

// FUNCTION: MAIN 0x1805de530
extern "C" __declspec(safebuffers) void FUN_1805de530_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rdx = (u32)((u32)0x1au);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rdx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rax + 0xb4)))));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  rdx = (u32)((u32)0xcu);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb0)));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672a40)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805de66b;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rcx = (rsp + 0x30);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = (rax + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rsp + 0x50)));
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0xau);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0xbu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x8u);
  goto L_1805de681;
L_1805de66b:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0xb));
L_1805de681:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x3928));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805de6cd;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x800u);
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3928));
  rcx = rcx + (u64)0x50ull;
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3928));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805de6cd:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805de530)

// FUNCTION: MAIN 0x1805de6e0
extern "C" __declspec(safebuffers) void FUN_1805de6e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805de720;
  rax = (u32)(M32((rcx + 0x3900)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805de70e;
  rax = (u32)((u32)rax - F6LN30());   // F6 (R4 Q4): em88 30 Hz countdown +0x3900
  M32((rcx + 0x3900)) = (u32)((u32)rax);
L_1805de70e:;
  rax = (u32)(M32((rcx + 0x3904)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805de720;
  rax = (u32)((u32)rax - F6LN30());   // F6 (R4 Q4): em88 30 Hz countdown +0x3904
  M32((rcx + 0x3904)) = (u32)((u32)rax);
L_1805de720:;
  xmm0 = _mm_load_ss(MF((rcx + 0x3860)));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M64((rsp + 0x80)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  if ((cf | zf)) goto L_1805dea82;
  rax = M64((rcx + 0x3928));
  rdx = (u32)((u32)0x1u);
  rcx = rcx + (u64)0x13c0ull;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x340u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x3928));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  { u32 a_ = M32((rdi + 0x3900)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1805de7a2;
  { u32 a_ = M32((rdi + 0x3904)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1805de7a2;
  xmm0 = _mm_load_ss(MF((rdi + 0x3860)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0x1080))));
  _mm_store_ss(MF((rdi + 0x3860)), xmm0);
L_1805de7a2:;
  rdx = (u32)((u32)0xcu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x19u);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xb0)));
  rdx = (u32)((u32)0xdu);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((rax + 0xb0)));
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675c34)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0xb0)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c4c));
  rdx = (u32)((u32)0x19u);
  rcx = rdi;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0xb0))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675c34)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb0))));
  _mm_store_ss(MF((rbx + 0xb0)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x19u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  rdx = (u32)((u32)0x1au);
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((rax + 0xb4)));
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rdi;
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rax + 0xb4))));
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rbx + 0xb4))));
  _mm_store_ss(MF((rbx + 0xb4)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rdi;
  rbx = M64((rax + 0xa0));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  xmm0 = xmm8;
  rdx = (u32)((u32)0xcu);
  rcx = M64((rax + 0xa0));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x4))));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rdi;
  rbx = M64((rax + 0xa0));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm8;
  rdx = (u32)((u32)0xdu);
  rcx = M64((rax + 0xa0));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x8))));
  rcx = rdi;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x8))));
  _mm_store_ss(MF((rbx + 0x8)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rcx = rdi;
  rbx = M64((rax + 0xa0));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm8;
  rdx = (u32)((u32)0xdu);
  rcx = M64((rax + 0xa0));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x4))));
  rcx = rdi;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rcx = rdi;
  rbx = M64((rax + 0xa0));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa0));
  xmm8 = _mm_sub_ss(xmm8, _mm_load_ss(MF((rcx + 0x8))));
  xmm8 = _mm_mul_ss(xmm8, xmm6);
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((rbx + 0x8))));
  _mm_store_ss(MF((rbx + 0x8)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x20);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c080));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dea69;
  M16((rdi + 0x1442)) = (u16)(M16((rdi + 0x1442)) | (u16)0x20u);
  goto L_1805dedac;
L_1805dea69:;
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
  rax = (u32)((u32)0xffdfu);
  M16((rdi + 0x1442)) = (u16)(M16((rdi + 0x1442)) & (u16)rax);
  goto L_1805dedac;
L_1805dea82:;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((rsp + 0x30)), xmm9);
  if (!zf) goto L_1805dea9a;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805deaab;
L_1805dea9a:;
  rax = M64((rcx + 0x3928));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffcbfu);
L_1805deaab:;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c3c));
  rax = (u32)((u32)0xffdfu);
  M16((rcx + 0x1442)) = (u16)(M16((rcx + 0x1442)) & (u16)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805dead6;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
L_1805dead6:;
  rdx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm8;
  rdx = (u32)((u32)0xdu);
  rcx = rdi;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0xb0))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb0))));
  _mm_store_ss(MF((rbx + 0xb0)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm8;
  rdx = (u32)((u32)0x19u);
  rcx = rdi;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0xb0))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb0))));
  _mm_store_ss(MF((rbx + 0xb0)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x19u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm8;
  rdx = (u32)((u32)0x1au);
  rcx = rdi;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0xb4))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675c34)));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rdi;
  xmm8 = _mm_sub_ss(xmm8, _mm_load_ss(MF((rax + 0xb4))));
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180675c34)));
  xmm8 = _mm_mul_ss(xmm8, xmm9);
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((rbx + 0xb4))));
  _mm_store_ss(MF((rbx + 0xb4)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rdi;
  rbx = M64((rax + 0xa0));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x4)));
  rdx = (u32)((u32)0xcu);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  rcx = M64((rax + 0xa0));
  xmm1 = _mm_load_ss(MF((rcx + 0x4)));
  rcx = rdi;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rdi;
  rbx = M64((rax + 0xa0));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x8)));
  rcx = M64((rax + 0xa0));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x8)), xmm0);
  rdx = (u32)((u32)0xdu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rcx = rdi;
  rbx = M64((rax + 0xa0));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180678024));
  rdx = (u32)((u32)0xdu);
  xmm0 = xmm6;
  rcx = M64((rax + 0xa0));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x4))));
  rcx = rdi;
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rcx = rdi;
  rbx = M64((rax + 0xa0));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x8)));
  rdx = (u32)((u32)0xcu);
  rcx = M64((rax + 0xa0));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  rcx = rdi;
  xmm1 = _mm_add_ss(xmm1, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x8)), xmm0);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm0 = _mm_load_ss(MF((rax + 0xb0)));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dedac;
  rdx = (u32)((u32)0xcu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x19u);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xfffffffeu);
L_1805dedac:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rbx = M64((rsp + 0x80));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805de6e0)

// FUNCTION: MAIN 0x1805deed0
extern "C" __declspec(safebuffers) void FUN_1805deed0_lbody(LiftRegs *io_, const u64 *q_)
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
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805df07b;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805df07b;
  rax = (u32)(M32((rsi + 0xe68)));
  M64((rsp + 0x70)) = (u64)(rdi);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xeu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805def18;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xeu) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rsi + 0x3860)) = (u32)((u32)0x437a0000u);
  M32((rsi + 0xe68)) = (u32)((u32)rax);
L_1805def18:;
  rcx = M64((rsi + 0x3928));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsi + 0x11b0)) = (u64)(rdi);
  M64((rsp + 0x60)) = (u64)(rbx);
  rax = (u32)(M8((rcx + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805df081;
  { u8 a_ = M8((rcx + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805df081;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rcx + 0xe76)) = (u8)((u8)rax);
L_1805def51:;
  rax = (u32)(M32((rsi + 0x1270)));
  { u64 a_ = rax, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805df57c;
  rax = (u32)(M32((rsi + 0x12d8)));
  { u64 a_ = rax, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805df57c;
  rcx = (rsi + 0x11b8);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805def9a;
  rax = (u32)(M32((rsi + 0x1208)));
  rax = (u32)((u32)rax & (u32)0x7u);
  M64((rsi + 0x11b0)) = (u64)(M64((rsi + 0x11b0)) | rax);
L_1805def9a:;
  rax = M64((rsi + 0x1208));
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x18000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805defb3;
  M64((rsi + 0x11b0)) = (u64)(M64((rsi + 0x11b0)) | rcx);
L_1805defb3:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805defc5;
  M64((rsi + 0x11b0)) = (u64)(M64((rsi + 0x11b0)) | rcx);
L_1805defc5:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0xc00u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805defd7;
  M64((rsi + 0x11b0)) = (u64)(M64((rsi + 0x11b0)) | rcx);
L_1805defd7:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x300u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805defe9;
  M64((rsi + 0x11b0)) = (u64)(M64((rsi + 0x11b0)) | rcx);
L_1805defe9:;
  { u32 a_ = (u32)rax, b_ = (u32)0xf0u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805deff7;
  M64((rsi + 0x11b0)) = (u64)(M64((rsi + 0x11b0)) | rax);
L_1805deff7:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u64 a_ = M64((rsi + 0x11b0)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805df048;
  rdx = (u32)((u32)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r8 + 0x51));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805df048:;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805df3fa;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805df3fa;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
L_1805df06c:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rbx = M64((rsp + 0x60));
  rdi = M64((rsp + 0x70));
L_1805df07b:;
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805df081:;
  rcx = (rsi + 0x13c0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805df0a1;
  rax = (u32)(M32((rsi + 0x1410)));
  rax = (u32)((u32)rax & (u32)0x7u);
  M64((rsi + 0x11b0)) = (u64)(M64((rsi + 0x11b0)) | rax);
L_1805df0a1:;
  rax = M64((rsi + 0x1410));
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x18000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805df0ba;
  M64((rsi + 0x11b0)) = (u64)(M64((rsi + 0x11b0)) | rcx);
L_1805df0ba:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805df0cc;
  M64((rsi + 0x11b0)) = (u64)(M64((rsi + 0x11b0)) | rcx);
L_1805df0cc:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0xc00u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805df0de;
  M64((rsi + 0x11b0)) = (u64)(M64((rsi + 0x11b0)) | rcx);
L_1805df0de:;
  rdx = rax;
  { u32 a_ = (u32)rdx, b_ = (u32)0x300u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1805df0f0;
  M64((rsi + 0x11b0)) = (u64)(M64((rsi + 0x11b0)) | rdx);
L_1805df0f0:;
  { u32 a_ = (u32)rax, b_ = (u32)0xf0u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805df0fe;
  M64((rsi + 0x11b0)) = (u64)(M64((rsi + 0x11b0)) | rax);
L_1805df0fe:;
  rcx = (rsi + 0x13c0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805df180;
  rcx = (u32)((u32)0xff7fu);
  M32((rsi + 0xe68)) = (u32)((u32)rdi);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rcx);
  rdx = (u32)((u32)0x5u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi + 0x3928));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = M64((r9 + 0xa8));
  rdx = (u32)((r8 + 0x1d));
  rcx = (u32)((rdx - 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805df1d7;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805df30b;
  rdx = (u32)((u32)0xc8u);
  goto L_1805df303;
L_1805df180:;
  rax = M64((rsi + 0x11b0));
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805df1e1;
  rdx = (u32)((u32)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xe0u);
  rdx = (u32)((r9 + 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805df1d7;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805df30b;
L_1805df1d7:;
  rdx = (u32)((u32)0xc8u);
  goto L_1805df303;
L_1805df1e1:;
  { u64 a_ = rax, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805df24c;
  rdx = (u32)((u32)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xe0u);
  rdx = (u32)((r9 + 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805df231;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805df30b;
L_1805df231:;
  M32((rsi + 0x38c8)) = (u32)((u32)rdi);
  M32((rsi + 0xe34)) = (u32)((u32)0x402u);
  M32((rsi + 0x11a0)) = (u32)((u32)rdi);
  goto L_1805df30b;
L_1805df24c:;
  { u64 a_ = rax, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805df2e8;
  rdx = (u32)((u32)0xcu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ea3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e90e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((r9 + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0x3900)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1805df2cc;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsi + 0x3900)) = (u32)((u32)0xb4u);
  rcx = (u32)((u32)0xe0u);
  M32((rsp + 0x20)) = (u32)((u32)0x7u);
  rdx = (u32)((r9 + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805df2cc:;
  rax = M64((rsi));
  rcx = rsi;
  rbx = M64((rsp + 0x60));
  rdi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805df2e8:;
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805df2f4;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1805df341;
L_1805df2f4:;
  rdx = (u32)((u32)0xcu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1805df303:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ea3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805df30b:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e90e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((r9 + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  rbx = M64((rsp + 0x60));
  rdi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805df341:;
  rdx = M64((rsi + 0x3928));
  rax = (u32)(M16((rdx + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1805def51;
  rcx = (u32)((u32)0xff7fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rdx + 0xe72)) = (u16)((u16)rax);
  rax = M64((rsi + 0x3928));
  rcx = (u32)(M32((rax + 0xe68)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805df391;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  rdx = (u32)((u32)0xau);
  rcx = rsi;
  if (cf) goto L_1805df38c;
  rdx = (u32)((u32)0x2u);
L_1805df38c:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805df391:;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805df3a7;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805df3a7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1805df3cc;
L_1805df3a7:;
  rax = M64((rsi + 0x3928));
  rdx = (u32)((u32)0x34u);
  rcx = (u32)(M32((rax + 0xe68)));
  rcx = (u32)((u32)rcx & (u32)0x100400u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x100400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805df3cc;
  rdx = (u32)((u32)0x91u);
L_1805df3cc:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ea3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rdi = M64((rsp + 0x70));
  M32((rsi + 0x38b0)) = (u32)((u32)0x5au);
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805df3fa:;
  rax = (u32)(M32((rsi + 0x1208)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805df418;
  rax = (u32)(M32((rsi + 0x1410)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805df529;
L_1805df418:;
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x78)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0x11cb)));
  rbp = rax;
  r14 = (u32)(M8((rsi + 0x13d3)));
  r14 = (u32)((u32)r14 + (u32)rcx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + r14));
  rcx = rsi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805df4be;
  rcx = (u32)(M32((rsi + 0x1410)));
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805df4be;
  rax = M64((rsi + 0xa8));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((r8 + 0x1e));
  rcx = (u32)((rdx - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805df51f;
L_1805df4be:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805df4d4;
L_1805df4c2:;
  rdi = M64((rsi));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_1805df4ec;
L_1805df4d4:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805df4c2;
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805df509;
  rdi = M64((rsi));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0xf));
L_1805df4ec:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax * (u32)r14);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805df509:;
  M32((rsi + 0xe68)) = (u32)(M32((rsi + 0xe68)) | (u32)0x400u);
  rax = (u32)((u32)0x80u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) | (u16)rax);
L_1805df51f:;
  r14 = M64((rsp + 0x78));
  rbp = M64((rsp + 0x68));
L_1805df529:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1805df06c;
  rcx = (u32)((u32)0xff7fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  rax = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805df56b;
  rcx = rsi;
  rdx = (u32)((u32)0xau);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805df566;
  rdx = (u32)((u32)0x2u);
L_1805df566:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805df56b:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805df06c;
L_1805df57c:;
  rbx = M64((rsp + 0x60));
  M32((rsi + 0x38c8)) = (u32)((u32)rdi);
  M32((rsi + 0x11a0)) = (u32)((u32)rdi);
  rdi = M64((rsp + 0x70));
  M32((rsi + 0xe34)) = (u32)((u32)0x402u);
  rsp = rsp + (u64)0x50ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805deed0)

// FUNCTION: MAIN 0x1805df660
extern "C" __declspec(safebuffers) void FUN_1805df660_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1056];
  u64 rsp = (u64)frame + 808;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x1d8);
  rsp = rsp - (u64)0x2b0ull;
  M64((rbp - 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  rbx = rcx;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805df96a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805df7aa;
  { u8 a_ = M8((rcx + 0x390b)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805df79a;
  r8 = (u32)(M8((rcx + 0xe34)));
  { u8 a_ = (u8)r8, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805df6f2;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805df775;
L_1805df6f2:;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0x1020))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805df775;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067f8b4));
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rcx + 0x3854)))));
  rax = (u32)((u32)0x66666667u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 4));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1805df74b;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
L_1805df74b:;
  xmm0 = _mm_load_ss(MF((rbx + 0x3860)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805df775;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  _mm_store_ss(MF((rbx + 0x3860)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805df775;
  _mm_store_ss(MF((rbx + 0x3860)), xmm1);
L_1805df775:;
  { u8 a_ = (u8)r8, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805df784;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805df79a;
L_1805df784:;
  rcx = (rbx + 0x13c0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805de6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805df79a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805de530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805df7aa:;
  { u64 a_ = M64((rbx + 0x3930)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e104d;
  { u64 a_ = M64((rbx + 0x3938)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e104d;
  rcx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rdx = (u32)((u32)0x4u);
  rdi = (u32)((u32)rdx);
  rsi = M64((rax + rcx * 8));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)(M32((rsi + rdx)));
  { u32 a_ = M32((u64)ext::DAT_180b742c0), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805df831;
  rcx = (u64)ext::DAT_180b742c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b742c0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805df831;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b742b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b742c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805df831:;
  rax = (u32)(M32((rsi + rdi)));
  { u32 a_ = M32((u64)ext::DAT_180b742e0), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805df87a;
  rcx = (u64)ext::DAT_180b742e0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b742e0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805df87a;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_180b742d0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b742e0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805df87a:;
  rax = M64((rbx + 0x3930));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x800u);
  rax = M64((rbx + 0x3930));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x40000u);
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rax + 0x50);
  rcx = M64((rbx + 0x3930));
  rcx = rcx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (rcx + 0x50);
  rcx = rcx + (u64)0xd0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcdd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x3938));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x800u);
  rax = M64((rbx + 0x3938));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x40000u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_180b742d0;
  rcx = (rbp + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rax + 0x50);
  rcx = M64((rbx + 0x3938));
  rcx = rcx + (u64)0x50ull;
  r8 = (rbp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (rcx + 0x50);
  rcx = rcx + (u64)0xd0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcdd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e104d;
L_1805df96a:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r14 = (u32)((rdi + 0x1));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e080e;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  { u8 a_ = M8((u64)ext::DAT_180b6b2be), b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ac4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805df9d6;
  M32((rbx + 0x38e0)) = (u32)(M32((rbx + 0x38e0)) + F6LN30());   // F6 (R4 Q4): em88 30 Hz timer +0x38e0
  goto L_1805df9dc;
L_1805df9d6:;
  M32((rbx + 0x38e0)) = (u32)((u32)rdi);
L_1805df9dc:;
  r8 = M64((rbx + 0xa8));
  rdx = (rbp + 0x60);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp - 0x50);
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x38e0)), b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805dfa3b;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (rbp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805dfa3b:;
  rdx = (rbp - 0x50);
  rcx = (rbp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bca9c));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805eb020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rcx);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx ^ (u8)rdx);
  r13 = (u32)((u8)rax);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806800f4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r13 = (u32)(!(cf | zf) ? (u32)r14 : (u32)r13);
  r15 = (u32)((u8)rcx);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675acc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r15 = (u32)(!(cf | zf) ? (u32)r14 : (u32)r15);
  r12 = (u32)((u8)rdx);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067d5a8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r12 = (u32)(!(cf | zf) ? (u32)r14 : (u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x38)));
  xmm0 = _mm_load_ss(MF((rbp - 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  xmm3 = xmm7;
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x30);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x28)));
  xmm0 = _mm_load_ss(MF((rbp - 0x30)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm3 = xmm7;
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r14 = (r14 & ~0xffull) | (u8)((u8)(!zf));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806800e4));
  xmm2 = xmm6;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm10;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x50);
  r8 = (rbp - 0x80);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x10);
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x38c0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dfbe4;
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbx + 0x38c0)), xmm0);
L_1805dfbe4:;
  xmm0 = _mm_load_ss(MF((rbx + 0x38f8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805e0687;
  rax = (u32)(M32((rbx + 0x38c8)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805dfc56;
  rax = (u32)((u32)rax - F6LN30());   // F6 (R4 Q4): em88 30 Hz countdown +0x38c8
  M32((rbx + 0x38c8)) = (u32)((u32)rax);
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dfc56;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dfc35;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dfc56;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dfc35;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dfc56;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dfc56;
L_1805dfc35:;
  M32((rbx + 0xe34)) = (u32)((u32)0xd01u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  M32((rbx + 0x38c0)) = (u32)((u32)0x44610000u);
  M8((rbx + 0x3908)) = (u8)((u8)rdi);
L_1805dfc56:;
  { u32 a_ = M32((rbx + 0x38e0)), b_ = (u32)0x96u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805dfd19;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e0697;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e0697;
L_1805dfcbb:;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dfcf8;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dfcf8;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805dfcf8:;
  xmm0 = _mm_load_ss(MF((rbx + 0x3860)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e0697;
  M32((rbx + 0xe34)) = (u32)((u32)0x1001u);
  goto L_1805e067f;
L_1805dfd19:;
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0292;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0292;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e00ea;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x38c0))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805dfd8c;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dfd8c;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dfd6b;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dfd8c;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dfd6b;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dfd8c;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805dfd8c;
L_1805dfd6b:;
  M32((rbx + 0xe34)) = (u32)((u32)0xd01u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  M32((rbx + 0x38c0)) = (u32)((u32)0x44610000u);
  M8((rbx + 0x3908)) = (u8)((u8)rdi);
L_1805dfd8c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067868c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e00fc;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dfdf8;
L_1805dfdac:;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dfde9;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dfde9;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805dfde9:;
  M32((rbx + 0xe34)) = (u32)((u32)0x601u);
  goto L_1805e0143;
L_1805dfdf8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806775e4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e0172;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679cd0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dfe6c;
L_1805dfe20:;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dfe5d;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dfe5d;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805dfe5d:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1401u);
  goto L_1805e067f;
L_1805dfe6c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067877c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dfeca;
L_1805dfe7e:;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dfebb;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dfebb;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805dfebb:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1201u);
  goto L_1805e067f;
L_1805dfeca:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dff37;
L_1805dfed4:;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dff11;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dff11;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805dff11:;
  M32((rbx + 0xe34)) = (u32)((u32)0xd01u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  M32((rbx + 0x38c0)) = (u32)((u32)0x44610000u);
  M8((rbx + 0x3908)) = (u8)((u8)rdi);
  goto L_1805e0697;
L_1805dff37:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805dffa7;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dff86;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dff86;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805dff86:;
  xmm0 = _mm_load_ss(MF((rbx + 0x3860)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e0697;
  M32((rbx + 0xe34)) = (u32)((u32)0xe01u);
  goto L_1805e067f;
L_1805dffa7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e0010;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dffef;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805dffef;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805dffef:;
  xmm0 = _mm_load_ss(MF((rbx + 0x3860)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e0697;
  M32((rbx + 0xe34)) = (u32)((u32)0xf01u);
  goto L_1805e067f;
L_1805e0010:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805dfcbb;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e0088;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0067;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0067;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805e0067:;
  xmm0 = _mm_load_ss(MF((rbx + 0x3860)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e0697;
  M32((rbx + 0xe34)) = (u32)((u32)0x1101u);
  goto L_1805e067f;
L_1805e0088:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e0697;
L_1805e009e:;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e00db;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e00db;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805e00db:;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  goto L_1805e067f;
L_1805e00ea:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e0167;
L_1805e00fc:;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0139;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0139;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805e0139:;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
L_1805e0143:;
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)(!(cf | zf)));
  M8((rbx + 0x3908)) = (u8)((u8)rax);
  goto L_1805e0697;
L_1805e0167:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e01da;
L_1805e0172:;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e01af;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e01af;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805e01af:;
  xmm0 = _mm_load_ss(MF((rbx + 0x3860)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e0697;
  M32((rbx + 0x3860)) = (u32)((u32)0x438c0000u);
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_1805e067f;
L_1805e01da:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678890));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e0238;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0229;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0229;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805e0229:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1701u);
  goto L_1805e067f;
L_1805e0238:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e0697;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0283;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0283;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805e0283:;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  goto L_1805e067f;
L_1805e0292:;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e0498;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806775e4));
  { u8 a_ = (u8)r13, b_ = (u8)r13; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e0403;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e0314;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679cd0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e0314;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0314;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0304;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0314;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0304;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0314;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0314;
L_1805e0304:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1201u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_1805e0314:;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e0382;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806827a4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e0382;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0382;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0364;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0382;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0364;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0382;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0382;
L_1805e0364:;
  xmm0 = _mm_load_ss(MF((rbx + 0x3860)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e0382;
  M32((rbx + 0xe34)) = (u32)((u32)0x1301u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_1805e0382:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e039b;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805eab80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e0697;
L_1805e039b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e0403;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e03e2;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e03e2;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805e03e2:;
  xmm0 = _mm_load_ss(MF((rbx + 0x3860)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e0697;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
  goto L_1805e067f;
L_1805e0403:;
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0450;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679c30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e00fc;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805dfdac;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e0172;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805dfe20;
L_1805e0450:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067868c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e009e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806800c8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805dfed4;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805dfe7e;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_1805e0638;
L_1805e0498:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e04fc;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e04e7;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e04e7;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805e04e7:;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  goto L_1805e0697;
L_1805e04fc:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e0559;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0544;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0544;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805e0544:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1401u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  goto L_1805e0697;
L_1805e0559:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e05d2;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e05a1;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e05a1;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805e05a1:;
  xmm0 = _mm_load_ss(MF((rbx + 0x3860)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e0697;
  M32((rbx + 0x3860)) = (u32)((u32)0x438c0000u);
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  goto L_1805e0697;
L_1805e05d2:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067868c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e062f;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e061d;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e061d;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805e061d:;
  M32((rbx + 0xe34)) = (u32)((u32)0x1201u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  goto L_1805e0697;
L_1805e062f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_1805e0638:;
  if ((cf | zf)) goto L_1805e0697;
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0667;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0667;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0697;
L_1805e0667:;
  xmm0 = _mm_load_ss(MF((rbx + 0x3860)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805e0697;
  M32((rbx + 0xe34)) = (u32)((u32)0x1301u);
L_1805e067f:;
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  goto L_1805e0697;
L_1805e0687:;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  _mm_store_ss(MF((rbx + 0x38f8)), xmm0);
L_1805e0697:;
  r14 = (u32)((u32)0x2u);
  rdx = (u32)((u32)r14);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1190)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e070a;
  xmm0 = _mm_load_ss(MF((rbx + 0x3914)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x390c))));
  _mm_store_ss(MF((rbx + 0x390c)), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0x391c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805e06dd;
  _mm_store_ss(MF((rbx + 0x390c)), xmm1);
L_1805e06dd:;
  r9 = (u32)(M8((rbx + 0x3922)));
  r8 = (u32)(M8((rbx + 0x3920)));
  xmm0 = _mm_load_ss(MF((rbx + 0x390c)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)0x1u);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e0711;
L_1805e070a:;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4000000u);
L_1805e0711:;
  M32((rbp + 0x1e8)) = (u32)((u32)r14);
  M32((rbp + 0x1ec)) = (u32)((u32)0x3u);
  rsi = (rbp + 0x1e8);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
L_1805e0731:;
  rdx = (u32)(M32((rsi)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e0758;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1805e0758:;
  rsi = rsi + (u64)0x4ull;
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_1805e0731;
  rcx = M64((rbx + 0x3930));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e07cc;
  { u64 a_ = M64((rbx + 0x3938)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e07cc;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806816f8));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e07a2;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1805e07a2:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e07cc;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1805e07cc:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0808;
  rsi = (rbx + 0x17d0);
  r14 = (u32)((u32)0x28u);
L_1805e07f0:;
  rdx = rbx;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805e9480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0xd0ull;
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_1805e07f0;
L_1805e0808:;
  r14 = (u32)((u32)0x1u);
L_1805e080e:;
  M64((rbx + 0x11b0)) = (u64)(rdi);
  rsi = (rbx + 0x13c0);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e0839;
  rax = M64((rbx + 0x1410));
  rax = (u32)((u32)rax & (u32)0x7u);
  M64((rbx + 0x11b0)) = (u64)(M64((rbx + 0x11b0)) | rax);
L_1805e0839:;
  rcx = M64((rbx + 0x1410));
  { u64 a_ = rcx, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e0858;
  rax = rcx;
  rax = (u32)((u32)rax & (u32)0x18000u);
  M64((rbx + 0x11b0)) = (u64)(M64((rbx + 0x11b0)) | rax);
L_1805e0858:;
  { u64 a_ = rcx, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e0870;
  rax = rcx;
  rax = (u32)((u32)rax & (u32)0x3000u);
  M64((rbx + 0x11b0)) = (u64)(M64((rbx + 0x11b0)) | rax);
L_1805e0870:;
  { u64 a_ = rcx, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e0888;
  rax = rcx;
  rax = (u32)((u32)rax & (u32)0xc00u);
  M64((rbx + 0x11b0)) = (u64)(M64((rbx + 0x11b0)) | rax);
L_1805e0888:;
  { u64 a_ = rcx, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e08a0;
  rax = rcx;
  rax = (u32)((u32)rax & (u32)0x300u);
  M64((rbx + 0x11b0)) = (u64)(M64((rbx + 0x11b0)) | rax);
L_1805e08a0:;
  { u8 a_ = (u8)rcx, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e08b2;
  rcx = (u32)((u32)rcx & (u32)0xf0u);
  M64((rbx + 0x11b0)) = (u64)(M64((rbx + 0x11b0)) | rcx);
L_1805e08b2:;
  { u64 a_ = M64((rbx + 0x11b0)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e08c3;
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)rdi);
  goto L_1805e08cf;
L_1805e08c3:;
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0a89;
L_1805e08cf:;
  M8((rbx + 0x390a)) = (u8)((u8)rdi);
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1137)) = (u8)((u8)rdi);
  M8((rbx + 0x38cd)) = (u8)((u8)0x1u);
  M8((rbx + 0x38e4)) = (u8)((u8)rdi);
  M8((rbx + 0x38e7)) = (u8)((u8)rdi);
  rax = (u32)((u32)0xfff7u);
  M16((rbx + 0x1442)) = (u16)(M16((rbx + 0x1442)) & (u16)rax);
  M32((rbx + 0x38a4)) = (u32)((u32)rdi);
  M32((rbx + 0xf54)) = (u32)((u32)0x3f800000u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x4));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x9));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11b8);
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x3928));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffdffu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x3928));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rcx = (rbx + 0x1220);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1288);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e09e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e09e0;
  M8((rbx + 0x390b)) = (u8)((u8)rdi);
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805e0a3f;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0a31;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0a23;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0a4b;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e0a4b;
L_1805e0a23:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e0a4b;
L_1805e0a31:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805e0a4b;
L_1805e0a3f:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e0a4b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x3854)));
  _mm_store_ss(MF((rbx + 0x3858)), xmm1);
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xf54))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x3854)), xmm0);
  goto L_1805e0a91;
L_1805e0a89:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e0a91:;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0b93;
  { u8 a_ = M8((rbx + 0x38e7)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0ad8;
  M8((rsp + 0x28)) = (u8)((u8)rdi);
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  r9 = (u32)(M8((rbx + 0x1137)));
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e0ad8:;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x70);
  rdx = (rsp + 0x40);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x44)) = (u32)((u32)rdi);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806bcab4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805e0b93;
  rdx = (rbp + 0x90);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806bcab0)));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806bcab0)));
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp - 0x70)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rax)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp - 0x68)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsp + 0x48))));
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
L_1805e0b93:;
  M32((rbx + 0x1088)) = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805de6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x38a4)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805e0c50;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0c02;
  rdx = (u32)((rax + 0x10));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x10);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e0c02:;
  { u32 a_ = M32((rbx + 0x38a4)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0c50;
  rdx = (u32)((u32)0x15u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e0c50:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0d54;
  { u32 a_ = M32((rbx + 0x38a4)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e0d54;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x38a4)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0cc6;
  rdx = (u32)((u32)0x11u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x30);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e0cc6:;
  { u32 a_ = M32((rbx + 0x38a4)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0d14;
  rdx = (u32)((u32)0x15u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x40);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e0d14:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x70))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x68)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x78))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e0d54:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805de530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (rbx + 0x1550);
L_1805e0d63:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x3));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x80)));
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x84)));
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
  xmm0 = _mm_load_ss(MF((rax + 0x88)));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  M32((rsp + 0x5c)) = (u32)((u32)0x3f800000u);
  rdx = (rsp + 0x50);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x40ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805e0d63;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0e8a;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679f08));
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0xb0);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp - 0x60)) = (u32)((u32)0x0u);
  M32((rbp - 0x58)) = (u32)((u32)0x0u);
  r9 = (rbx + 0xc0);
  M8((rsp + 0x20)) = (u8)((u8)0x4u);
  r8 = (rbp - 0x60);
  rdx = M64((rbx + 0xa8));
  rcx = (rbp + 0xe0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0xd70)));
  xmm1 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  r9 = (rbx + 0xfe0);
  rcx = (rbx + 0x1428);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r8 = (rbp + 0x50);
  rdx = (rbp + 0xe0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e0e8a:;
  { u64 a_ = M64((rbx + 0x3930)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e1045;
  { u64 a_ = M64((rbx + 0x3938)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805e1045;
  rcx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rdx = (u32)((u32)0x4u);
  rdi = (u32)((u32)rdx);
  rsi = M64((rax + rcx * 8));
  rax = (u32)(M32((rsi + rdx)));
  { u32 a_ = M32((u64)ext::DAT_180b74300), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805e0f0d;
  rcx = (u64)ext::DAT_180b74300;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b74300), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0f0d;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_180b742f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b74300;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e0f0d:;
  rax = (u32)(M32((rsi + rdi)));
  { u32 a_ = M32((u64)ext::DAT_180b74320), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805e0f5a;
  rcx = (u64)ext::DAT_180b74320;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b74320), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805e0f5a;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_180b74310;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b74320;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e0f5a:;
  rax = M64((rbx + 0x3930));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x800u);
  rax = M64((rbx + 0x3930));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x40000u);
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rax + 0x50);
  rcx = M64((rbx + 0x3930));
  rcx = rcx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  rdx = (rcx + 0x50);
  rcx = rcx + (u64)0xd0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcdd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3930));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x3938));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x800u);
  rax = M64((rbx + 0x3938));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x40000u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_180b74310;
  rcx = (rbp + 0x120);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rax + 0x50);
  rcx = M64((rbx + 0x3938));
  rcx = rcx + (u64)0x50ull;
  r8 = (rbp + 0x120);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  rdx = (rcx + 0x50);
  rcx = rcx + (u64)0xd0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcdd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x3938));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e1045:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805e104d:;
  r11 = (rsp + 0x2b0);
  rbx = M64((r11 + 0x30));
  rsi = M64((r11 + 0x40));
  rdi = M64((r11 + 0x48));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805df660)
