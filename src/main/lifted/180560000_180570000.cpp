#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180560664[]; extern u8 DAT_18056077c[]; extern u8 DAT_18056169c[]; extern u8 DAT_18056200c[]; extern u8 DAT_180563324[]; extern u8 DAT_180564c84[]; extern u8 DAT_180566850[]; extern u8 DAT_18056757c[]; extern u8 DAT_180567eb8[]; extern u8 DAT_180568570[]; extern u8 DAT_180568b50[]; extern u8 DAT_18056916c[]; extern u8 DAT_1805695b4[]; extern u8 DAT_18056a624[]; extern u8 DAT_18056ac04[]; extern u8 DAT_18056b268[]; extern u8 DAT_18056b8d8[]; extern u8 DAT_18056dc34[]; extern u8 DAT_18056e7a4[]; extern u8 DAT_180570170[]; extern u8 DAT_180670668[]; extern u8 DAT_1806706f0[]; extern u8 DAT_1806707f8[]; extern u8 DAT_1806708b8[]; extern u8 DAT_1806708c8[]; extern u8 DAT_1806708d0[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180670e08[]; extern u8 DAT_180671180[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c0c[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180672110[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672938[]; extern u8 DAT_18067293c[]; extern u8 DAT_180672950[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f5c[]; extern u8 DAT_1806753ec[]; extern u8 DAT_180675410[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a88[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a94[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675b2c[]; extern u8 DAT_180675b34[]; extern u8 DAT_1806775f0[]; extern u8 DAT_180678024[]; extern u8 DAT_180678028[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784d8[]; extern u8 DAT_180679960[]; extern u8 DAT_180679968[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799c4[]; extern u8 DAT_180679b88[]; extern u8 DAT_180679c04[]; extern u8 DAT_180679c08[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c68[]; extern u8 DAT_180679c70[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c80[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679cb4[]; extern u8 DAT_180679cc8[]; extern u8 DAT_180679d00[]; extern u8 DAT_180679ef0[]; extern u8 DAT_180679f04[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067a15c[]; extern u8 DAT_18067a160[]; extern u8 DAT_18067a168[]; extern u8 DAT_18067a448[]; extern u8 DAT_18067b880[]; extern u8 DAT_18067b884[]; extern u8 DAT_18067c08c[]; extern u8 DAT_18067c098[]; extern u8 DAT_18067c09c[]; extern u8 DAT_18067c0a4[]; extern u8 DAT_18067c0b4[]; extern u8 DAT_18067d368[]; extern u8 DAT_18067dbd8[]; extern u8 DAT_18067e504[]; extern u8 DAT_18067f8bc[]; extern u8 DAT_18067f8c0[]; extern u8 DAT_18067fd38[]; extern u8 DAT_1806800dc[]; extern u8 DAT_1806827c4[]; extern u8 DAT_180683178[]; extern u8 DAT_1806838e0[]; extern u8 DAT_1806838e8[]; extern u8 DAT_1806838ec[]; extern u8 DAT_1806872c4[]; extern u8 DAT_180687744[]; extern u8 DAT_1806ad1e4[]; extern u8 DAT_1806afc90[]; extern u8 DAT_1806b223c[]; extern u8 DAT_1806b3a60[]; extern u8 DAT_1806b41fc[]; extern u8 DAT_1806b4bc8[]; extern u8 DAT_1806b51e8[]; extern u8 DAT_1806b8c40[]; extern u8 DAT_1806b8df8[]; extern u8 DAT_1806b8dfc[]; extern u8 DAT_1806b8e00[]; extern u8 DAT_1806b8e04[]; extern u8 DAT_1806b8ee0[]; extern u8 DAT_1806b8ee4[]; extern u8 DAT_1806b8ee8[]; extern u8 DAT_1806b8eec[]; extern u8 DAT_1806b8ef0[]; extern u8 DAT_1806b8ef4[]; extern u8 DAT_1806b91a8[]; extern u8 DAT_1806b91ac[]; extern u8 DAT_1806b91b0[]; extern u8 DAT_1806b91b4[]; extern u8 DAT_1806b91b8[]; extern u8 DAT_1806b9298[]; extern u8 DAT_1806b929c[]; extern u8 DAT_1806b92a0[]; extern u8 DAT_1806b93a8[]; extern u8 DAT_1806b93b8[]; extern u8 DAT_180799b50[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66384[]; extern u8 DAT_180b66388[]; extern u8 DAT_180b663c8[]; extern u8 DAT_180b663cc[]; extern u8 DAT_180b663d0[]; extern u8 DAT_180b663d4[]; extern u8 DAT_180b663d8[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b13c[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180166f40(); void FUN_180166fb0(); void FUN_180167110(); void FUN_1801674c0(); void FUN_180169370(); void FUN_180169d20(); void FUN_180170830(); void FUN_180182470(); void FUN_180182ce0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199e50(); void FUN_18019c730(); void FUN_18019db60(); void FUN_1801b1760(); void FUN_1801b1770(); void FUN_1801baf70(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801be100(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d6f0(); void FUN_18020e320(); void FUN_18020e580(); void FUN_18020f270(); void FUN_1802da3d0(); void FUN_1802da3f0(); void FUN_1802da410(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_1802dbca0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_1802de0a0(); void FUN_1802de760(); void FUN_1802df660(); void FUN_1802e21e0(); void FUN_1802f0e90(); void FUN_1803cea70(); void FUN_1803e5f50(); void FUN_1803ed200(); void FUN_18043a730(); void FUN_18043b570(); void FUN_18044a160(); void FUN_18044e3c0(); void FUN_18045ae30(); void FUN_18045ae60(); void FUN_18045e610(); void FUN_18045fc40(); void FUN_1804638b0(); void FUN_1804971c0(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1805607a0(); void FUN_180560bd0(); void FUN_180560ff0(); void FUN_180561360(); void FUN_1805616c0(); void FUN_180561a90(); void FUN_180562080(); void FUN_180562d30(); void FUN_180563700(); void FUN_180563de0(); void FUN_180563eb0(); void FUN_180564630(); void FUN_1805646f0(); void FUN_180564b70(); void FUN_180564ca0(); void FUN_180564e60(); void FUN_180565190(); void FUN_180565410(); void FUN_180565750(); void FUN_1805658c0(); void FUN_180566200(); void FUN_1805668e0(); void FUN_1805669b0(); void FUN_180566b60(); void FUN_180566f20(); void FUN_180566fc0(); void FUN_1805672e0(); void FUN_180567350(); void FUN_1805675a0(); void FUN_1805677c0(); void FUN_180567ed0(); void FUN_180568590(); void FUN_180568b70(); void FUN_180569190(); void FUN_1805695d0(); void FUN_1805697a0(); void FUN_180569950(); void FUN_180569d10(); void FUN_18056a110(); void FUN_18056a240(); void FUN_18056a640(); void FUN_18056ac20(); void FUN_18056b280(); void FUN_18056b8f0(); void FUN_18056c280(); void FUN_18056c2f0(); void FUN_18056c8a0(); void FUN_18056e7c0(); void FUN_18056e840(); void FUN_18056e8b0(); void FUN_18056f330(); void FUN_18056f760(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d74e(); }

// FUNCTION: MAIN 0x1805601f0
extern "C" __declspec(safebuffers) void FUN_1805601f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  M64((rax + 0x20)) = (u64)(r12);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xe0ull;
  rdx = (u32)((u32)0x18u);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rdi = rcx;
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x30)) = (u64)(rax);
  rcx = (u32)((u32)0xfffffffbu);
  M16((rsp + 0x28)) = (u16)((u16)rcx);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (rdi + 0x1070);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)0x200000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10b0)) = (u64)(M64((rdi + 0x10b0)) | (u64)0x1000001ull);
  r14 = (u32)((u32)0x4u);
  r12 = (u32)((u32)r14);
  r15 = (u32)((u32)0x3u);
L_180560280:;
  rdx = (u32)((r15 + 0x1e));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)((u32)r15);
  r8 = (u32)((u32)0x200000u);
  rbx = rcx * (u64)0x68ull;
  rcx = (rdi + 0x1360);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rcx = rcx + rbx;
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + rdi + 0x13a0)) = (u64)(M64((rbx + rdi + 0x13a0)) | (u64)0x43f1ull);
  r15 = (u32)((u32)r15 - 1);
  { u64 a_ = r12, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r12 = r_; }
  if (!zf) goto L_180560280;
  rdx = M64((rdi + 0xa8));
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x55)));
  rcx = (rbp - 0x59);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M64((rsp + 0x28)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_store_ss(MF((rbp - 0x55)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x55)));
  _mm_store_ss(MF((rdi + 0xe50)), xmm0);
  M16((rdi + 0x1110)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M8((rdi + 0x1114)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x10f0);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7fu);
  rax = (u32)((u8)rax);
  M16((rdi + 0x1112)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x1100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rcx = (rdi + 0x1120);
  r8 = (u32)((r12 + 0x16));
  rdx = rdi;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm3 = xmm6;
  _mm_store_ss(MF((rdi + 0x111c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x11c0);
  xmm3 = xmm6;
  r8 = (u32)((r12 + 0x17));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 + 0x16));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 + 0x16));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 + 0x17));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 + 0x17));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1260);
  xmm3 = xmm6;
  r8 = (u32)((r12 + 0x18));
  rdx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  M32((rdi + 0x1198)) = (u32)((u32)0x3e99999au);
  M32((rdi + 0x1194)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0x119c)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x11a4)) = (u32)((u32)0x3fc90fdbu);
  M32((rdi + 0x1238)) = (u32)((u32)0x3e99999au);
  M32((rdi + 0x1234)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0x123c)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x1244)) = (u32)((u32)0x3fc90fdbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r12 + 0x18));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  M32((rdi + 0x12d8)) = (u32)((u32)0x3e99999au);
  M32((rdi + 0x12d4)) = (u32)((u32)0x3dcccccdu);
  rdx = (u32)((u32)0xffffu);
  M32((rdi + 0x12dc)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x12e4)) = (u32)((u32)0x3fc90fdbu);
L_1805604d0:;
  rax = (u32)((u16)r14);
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  M8((rdi + rcx + 0x1300)) = (u8)((u8)rsi);
  rax = (rcx + 0x132);
  rax = rax + rax;
  rcx = rcx + rcx;
  M32((rdi + rax * 8)) = (u32)((u32)rsi);
  M64((rdi + rcx * 8 + 0x1324)) = (u64)(rsi);
  { u16 a_ = (u16)r14, b_ = (u16)rdx; u16 r_ = (u16)(a_ + b_); zf = r_ == 0; r14 = (r14 & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_1805604d0;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x49);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  M32((rdi + 0xd20)) = (u32)((u32)0x3fc00000u);
  M32((rdi + 0xd24)) = (u32)((u32)0x3fc00000u);
  M32((rdi + 0xd28)) = (u32)((u32)0x3fc00000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp + 0x17);
  _mm_storeu_ps(MF((rbp - 0x19)), xmm0);
  M64((rbp - 0x9)) = (u64)((u64)0x3f800000ull);
  M32((rbp - 0x1)) = (u32)((u32)rsi);
  M32((rbp + 0x3)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x7)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp - 0x49);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rbp + 0x27)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x2u);
  M8((rbp + 0x2b)) = (u8)((u8)rsi);
  rcx = (u32)((u32)0x2bcu);
  M16((rbp + 0x2d)) = (u16)((u16)rsi);
  M64((rbp + 0x2f)) = (u64)(rsi);
  M32((rbp - 0x1)) = (u32)((u32)0x11u);
  M32((rsp + 0x20)) = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xe38)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180560604;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x560664 + ((u64)ext::DAT_180560664 - (u64)&__ImageBase - 0x560664))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5605d5: goto L_1805605d5; case 0x5605dc: goto L_1805605dc; case 0x5605e3: goto L_1805605e3; case 0x5605ea: goto L_1805605ea; case 0x5605f1: goto L_1805605f1; case 0x5605f8: goto L_1805605f8; case 0x5605ff: goto L_1805605ff; default: LIFT_TRAP(); return; }
L_1805605d5:;
  rsi = (u32)((u32)0x240023u);
  goto L_180560604;
L_1805605dc:;
  rsi = (u32)((u32)0x240024u);
  goto L_180560604;
L_1805605e3:;
  rsi = (u32)((u32)0x240025u);
  goto L_180560604;
L_1805605ea:;
  rsi = (u32)((u32)0x240026u);
  goto L_180560604;
L_1805605f1:;
  rsi = (u32)((u32)0x240027u);
  goto L_180560604;
L_1805605f8:;
  rsi = (u32)((u32)0x240028u);
  goto L_180560604;
L_1805605ff:;
  rsi = (u32)((u32)0x240029u);
L_180560604:;
  rcx = (u32)((u16)rsi);
  rax = (u32)((u32)rcx);
  rdx = (u32)((u32)rsi);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056063c;
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
L_18056063c:;
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rdi = M64((r11 + 0x30));
  r12 = M64((r11 + 0x38));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805601f0)

// FUNCTION: MAIN 0x180560690
extern "C" __declspec(safebuffers) void FUN_180560690_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe35)));
  rdx = rax;
  { u8 a_ = (u8)rcx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180560707;
  { u8 a_ = (u8)rcx, b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180560707;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u8 a_ = M8((rbx + 0x1084)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805606d5;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805606cb;
  M16((rax + 0x11e6)) = (u16)((u16)r8);
L_1805606cb:;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
L_1805606d5:;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180560707;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805606f5;
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180560707;
L_1805606f5:;
  M16((rdx + 0x11e6)) = (u16)((u16)r8);
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
L_180560707:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180560774;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x56077c + ((u64)ext::DAT_18056077c - (u64)&__ImageBase - 0x56077c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x560726: goto L_180560726; case 0x560733: goto L_180560733; case 0x560740: goto L_180560740; case 0x56074d: goto L_18056074d; case 0x56075a: goto L_18056075a; case 0x560767: goto L_180560767; default: LIFT_TRAP(); return; }
L_180560726:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1805607a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180560733:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180560bd0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180560740:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180560ff0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18056074d:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180561360, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18056075a:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1805616c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180560767:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180561a90, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180560774:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180560690)

// FUNCTION: MAIN 0x1805607a0
extern "C" __declspec(safebuffers) void FUN_1805607a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  M64((rax + 0x8)) = (u64)(rbx);
  rdi = rcx;
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x20)) = (u64)(r14);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rbp = rax;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M32((rsp + 0x44)) = (u32)((u32)0x0u);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xe36)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  xmm8 = xmm0;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180560817;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805608ce;
  goto L_180560af5;
L_180560817:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x1eu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  M64((rsp + 0x90)) = (u64)(rsi);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  rcx = (rdi + 0x1070);
  rdx = (u32)((u32)0x1u);
  M16((rdi + 0xe40)) = (u16)((u16)rax);
  M64((rdi + 0xe10)) = (u64)(r14);
  M32((rdi + 0xe18)) = (u32)((u32)r14);
  M32((rdi + 0x1118)) = (u32)((u32)r14);
  M8((rdi + 0xd77)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x4u);
  rsi = (rdi + 0x1498);
L_1805608b0:;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi - (u64)0x68ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_1805608b0;
  rsi = M64((rsp + 0x90));
L_1805608ce:;
  xmm0 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  rax = (u32)(M16((rdi + 0x1110)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6A(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056090c;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rdi + 0x1110)) = (u16)((u16)rax);
L_18056090c:;
  r8 = (u32)((s32)(s16)M16((rdi + 0xe40)));
  rax = (u32)((u32)0xb60b60b7u);
  rbx = M64((rdi + 0xa8));
  rcx = (u32)((u32)r8);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r8);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + F6LN30());
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  M16((rdi + 0xe40)) = (u16)((u16)r8);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((rcx + rcx * 2));
  rax = (u32)((u32)rax + (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c90)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x111c))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  xmm0 = _mm_mul_ss(xmm0, F6A(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  M32((rdi + 0x1118)) = (u32)((u32)r14);
  r8 = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rdi + 0xe40)));
  rax = (u32)((u32)0xb60b60b7u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e08))));
  rdx = (rdi + 0xe10);
  rcx = rdi;
  M32((rdi + 0xe18)) = (u32)((u32)r14);
  _mm_store_ss(MF((rdi + 0xe10)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180560acb;
  rbx = M64((rdi + 0xa8));
  xmm6 = _mm_load_ss(MF((rdi + 0x10f0)));
  xmm1 = _mm_load_ss(MF((rdi + 0x10f8)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rbx))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbx + 0x8))));
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180560acb;
  xmm6 = _mm_mul_ss(xmm6, F6A(_mm_load_ss(MF((u64)ext::DAT_180672a40))));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rbx))));
  _mm_store_ss(MF((rbx)), xmm6);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0x10f8)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, F6A(_mm_load_ss(MF((u64)ext::DAT_180672a40))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_180560acb:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180560af5;
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180560af5;
  M32((rdi + 0xe34)) = (u32)((u32)0x501u);
L_180560af5:;
  { u16 a_ = M16((rdi + 0x1110)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r14 = M64((rsp + 0x98));
  rbx = M64((rsp + 0x80));
  if (!zf) goto L_180560b38;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679cb4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180560b38;
  rax = (u32)((u32)0x1c2u);
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  M16((rbp + 0x11e6)) = (u16)((u16)rax);
L_180560b38:;
  rax = (u32)(M16((rdi + 0x1112)));
  rbp = M64((rsp + 0x88));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180560b56;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rdi + 0x1112)) = (u16)((u16)rax);
L_180560b56:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180560b79;
  rax = (u32)(M16((rdi + 0x1112)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180560b79;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rdi + 0x1112)) = (u16)((u16)rax);
L_180560b79:;
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180560ba9;
  { u16 a_ = M16((rdi + 0x1112)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180560ba9;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806838ec));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180560ba9;
  rax = (u32)((u32)0x96u);
  M16((rdi + 0x1112)) = (u16)((u16)rax);
L_180560ba9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b8c40)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  if ((cf | zf)) goto L_180560bc3;
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
L_180560bc3:;
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805607a0)

// FUNCTION: MAIN 0x180561360
extern "C" __declspec(safebuffers) void FUN_180561360_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M32((rsp + 0x44)) = (u32)((u32)0x0u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180561485;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180561613;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805613c3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805613ca;
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805613c3:;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
L_1805613ca:;
  xmm0 = _mm_load_ss(MF((rdi + 0xd2c)));
  rdx = (rdi + 0xe10);
  rcx = M64((rdi + 0xa8));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679ef0)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067a168)));
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a168)));
  _mm_store_ss(MF((rdi + 0xe10)), xmm1);
  _mm_store_ss(MF((rdi + 0xe18)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806838e0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xd2c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056168f;
  rdx = (u32)((u32)0x80u);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  M32((rdi + 0x1084)) = (u32)(M32((rdi + 0x1084)) & (u32)0xffffffbfu);
  rcx = rdi;
  r8 = (u32)((rdx - 0x7e));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180561485:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M64((rsp + 0x68)) = (u64)(rbp);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rax = (u32)(M32((rdx)));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1070);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1081)) = (u8)((u8)0xau);
  rbx = (u32)((rbp + 0x4));
  rsi = (rdi + 0x1498);
L_1805614f0:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi - (u64)0x68ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_1805614f0;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rdx = (u32)((rbx + 0x3));
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xe0u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = rdi;
  M32((rdi + 0xe10)) = (u32)((u32)0x41000000u);
  M32((rdi + 0xe14)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xe18)) = (u32)((u32)0x41000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xe38)));
  rsi = M64((rsp + 0x70));
  rbp = M64((rsp + 0x68));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805615a1;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x56169c + ((u64)ext::DAT_18056169c - (u64)&__ImageBase - 0x56169c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x56156d: goto L_18056156d; case 0x561574: goto L_180561574; case 0x56157b: goto L_18056157b; case 0x561582: goto L_180561582; case 0x561589: goto L_180561589; case 0x561590: goto L_180561590; case 0x561597: goto L_180561597; default: LIFT_TRAP(); return; }
L_18056156d:;
  rcx = (u32)((u32)0x240023u);
  goto L_18056159c;
L_180561574:;
  rcx = (u32)((u32)0x240024u);
  goto L_18056159c;
L_18056157b:;
  rcx = (u32)((u32)0x240025u);
  goto L_18056159c;
L_180561582:;
  rcx = (u32)((u32)0x240026u);
  goto L_18056159c;
L_180561589:;
  rcx = (u32)((u32)0x240027u);
  goto L_18056159c;
L_180561590:;
  rcx = (u32)((u32)0x240028u);
  goto L_18056159c;
L_180561597:;
  rcx = (u32)((u32)0x240029u);
L_18056159c:;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805615a1:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2bcu);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067e504)));
  rdx = (u32)((u32)0x1fu);
  r8 = M64((rdi + 0xa8));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180561613:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679ef0)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067a168)));
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a168)));
  _mm_store_ss(MF((rdi + 0xe10)), xmm1);
  _mm_store_ss(MF((rdi + 0xe18)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18056168f;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_18056168f:;
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180561360)

// FUNCTION: MAIN 0x1805616c0
extern "C" __declspec(safebuffers) void FUN_1805616c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm8);
  rdi = rcx;
  M64((rax + 0x8)) = (u64)(rbx);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rbp = rax;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M32((rsp + 0x44)) = (u32)((u32)0x0u);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xe36)));
  xmm8 = xmm0;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180561733;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805617f3;
  goto L_1805619c6;
L_180561733:;
  rdx = M64((rdi + 0xe80));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rbx + 0x10));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  M64((rsp + 0x98)) = (u64)(rsi);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  rcx = (rdi + 0x1070);
  rdx = (u32)((rbx + 0x1));
  M16((rdi + 0xe40)) = (u16)((u16)rax);
  M64((rdi + 0xe10)) = (u64)(rbx);
  M32((rdi + 0xe18)) = (u32)((u32)rbx);
  M32((rdi + 0x1118)) = (u32)((u32)rbx);
  M8((rdi + 0xd77)) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x4u);
  rsi = (rdi + 0x1498);
L_1805617c0:;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi - (u64)0x68ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_1805617c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x98));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7fu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x5au);
  M16((rdi + 0xe3e)) = (u16)((u16)rcx);
L_1805617f3:;
  xmm1 = _mm_load_ss(MF((rdi + 0xd2c)));
  rax = (u32)(M16((rdi + 0x1110)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm0 = xmm9;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, F6A(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0xd2c)), xmm0);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056183c;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rdi + 0x1110)) = (u16)((u16)rax);
L_18056183c:;
  r8 = (u32)((s32)(s16)M16((rdi + 0xe40)));
  rax = (u32)((u32)0xb60b60b7u);
  rbx = M64((rdi + 0xa8));
  rcx = (u32)((u32)r8);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r8);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + F6LN30());
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  M16((rdi + 0xe40)) = (u16)((u16)r8);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((rcx + rcx * 2));
  rax = (u32)((u32)rax + (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a8c)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x111c))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  xmm0 = _mm_mul_ss(xmm0, F6A(_mm_load_ss(MF((rdi + 0x1118)))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x1118)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm9 = _mm_loadu_ps(MF((rsp + 0x50)));
  if ((cf | zf)) goto L_1805618f4;
  xmm1 = _mm_add_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));
  _mm_store_ss(MF((rdi + 0x1118)), xmm1);
L_1805618f4:;
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c90)));
  r8 = M64((rbp + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rdi + 0xe40)));
  rax = (u32)((u32)0xb60b60b7u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((rcx + rcx * 2));
  rax = (u32)((u32)rax + (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  rdx = (rdi + 0xe10);
  rcx = rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm0 = F6K(xmm0);
  _mm_store_ss(MF((rdi + 0xe18)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805619c6;
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x10f0);
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805619c6:;
  rcx = (u32)(M16((rdi + 0xe3e)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rbx = M64((rsp + 0x90));
  rax = (u32)((rcx - F6LN30End()));
  M16((rdi + 0xe3e)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_1805619f8;
  M32((rdi + 0xe34)) = (u32)((u32)0x501u);
  goto L_180561a73;
L_1805619f8:;
  { u16 a_ = M16((rdi + 0x1110)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180561a26;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679cb4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180561a26;
  rax = (u32)((u32)0x1c2u);
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  M16((rbp + 0x11e6)) = (u16)((u16)rax);
L_180561a26:;
  rax = (u32)(M16((rdi + 0x1112)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180561a3c;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rdi + 0x1112)) = (u16)((u16)rax);
L_180561a3c:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180561a5f;
  rax = (u32)(M16((rdi + 0x1112)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180561a5f;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rdi + 0x1112)) = (u16)((u16)rax);
L_180561a5f:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806838ec)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180561a73;
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
L_180561a73:;
  rbp = M64((rsp + 0xa0));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805616c0)

// FUNCTION: MAIN 0x180561a90
extern "C" __declspec(safebuffers) void FUN_180561a90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  M64((rsp + 0x70)) = (u64)(r14);
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  r14 = rax;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M32((rsp + 0x44)) = (u32)((u32)0x0u);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  xmm7 = xmm0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180561fb4;
  M64((rsp + 0x98)) = (u64)(rbx);
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0xa0)) = (u64)(rbp);
  rcx = (u32)(M32((rdx + rcx * 4 + 0x56200c + ((u64)ext::DAT_18056200c - (u64)&__ImageBase - 0x56200c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x561b18: goto L_180561b18; case 0x561c01: goto L_180561c01; case 0x561d0e: goto L_180561d0e; case 0x561d4f: goto L_180561d4f; case 0x561e5c: goto L_180561e5c; case 0x561e9d: goto L_180561e9d; default: LIFT_TRAP(); return; }
L_180561b18:;
  rbx = M64((rdi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x78)) = (u64)(rsi);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  rax = (u32)((u8)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  r9 = (u32)((rbp + 0x10));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rdx = M64((rcx + rbx + 0x20));
  rcx = rdi;
  rdx = rdx + rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  rcx = (rdi + 0x1070);
  rdx = (u32)((rbp + 0x1));
  M16((rdi + 0xe40)) = (u16)((u16)rax);
  M64((rdi + 0xe10)) = (u64)(rbp);
  M32((rdi + 0xe18)) = (u32)((u32)rbp);
  M32((rdi + 0x1118)) = (u32)((u32)rbp);
  M8((rdi + 0xd77)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((rbp + 0x4));
  rsi = (rdi + 0x1498);
L_180561bc2:;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi - (u64)0x68ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_180561bc2;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rdx = (u32)((rbx + 0x3));
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xe1u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x78));
L_180561c01:;
  r8 = (u32)((s32)(s16)M16((rdi + 0xe40)));
  rax = (u32)((u32)0xb60b60b7u);
  xmm0 = _mm_load_ss(MF((rdi + 0xd2c)));
  rcx = (u32)((u32)r8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  rbx = M64((rdi + 0xa8));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  rdx = (u32)((u32)rdx + (u32)r8);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + 1);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  xmm1 = _mm_add_ss(xmm1, xmm0);
  M16((rdi + 0xe40)) = (u16)((u16)r8);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  rcx = (u32)((u32)rcx - (u32)rax);
  rcx = (u32)((u32)rcx + (u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x111c))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  r8 = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180561fa4;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_180561fa4;
L_180561d0e:;
  rdx = M64((rdi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180561d4f:;
  r8 = (u32)((s32)(s16)M16((rdi + 0xe40)));
  rax = (u32)((u32)0xb60b60b7u);
  xmm0 = _mm_load_ss(MF((rdi + 0xd2c)));
  rcx = (u32)((u32)r8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  rbx = M64((rdi + 0xa8));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  rdx = (u32)((u32)rdx + (u32)r8);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + 1);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  xmm1 = _mm_add_ss(xmm1, xmm0);
  M16((rdi + 0xe40)) = (u16)((u16)r8);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  rcx = (u32)((u32)rcx - (u32)rax);
  rcx = (u32)((u32)rcx + (u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x111c))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  r8 = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180561fa4;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_180561fa4;
L_180561e5c:;
  rdx = M64((rdi + 0xe80));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180561e9d:;
  r8 = (u32)((s32)(s16)M16((rdi + 0xe40)));
  rax = (u32)((u32)0xb60b60b7u);
  xmm0 = _mm_load_ss(MF((rdi + 0xd2c)));
  rcx = (u32)((u32)r8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  rbx = M64((rdi + 0xa8));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  rdx = (u32)((u32)rdx + (u32)r8);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + 1);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  xmm1 = _mm_add_ss(xmm1, xmm0);
  M16((rdi + 0xe40)) = (u16)((u16)r8);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  rcx = (u32)((u32)rcx - (u32)rax);
  rcx = (u32)((u32)rcx + (u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x111c))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  r8 = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180561fa4;
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
L_180561fa4:;
  rbx = M64((rsp + 0x98));
  rbp = M64((rsp + 0xa0));
L_180561fb4:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r14 = M64((rsp + 0x70));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180561fe9;
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x10f0);
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180561fe9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b8c40)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  if ((cf | zf)) goto L_180562001;
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
L_180562001:;
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180561a90)

// FUNCTION: MAIN 0x1805620f0
extern "C" __declspec(safebuffers) void FUN_1805620f0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180562080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180562116;
  rdx = (u32)((u32)0x10f0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180562116:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805620f0)

// FUNCTION: MAIN 0x180562410
extern "C" __declspec(safebuffers) void FUN_180562410_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x100ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rsi = rax;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xd40)));
  xmm6 = xmm0;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806b41fc));
  rcx = (u32)((u32)rcx & (u32)0xfffffffdu);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M32((rbx + 0xd40)) = (u32)((u32)rcx);
  if ((cf | zf)) goto L_180562487;
L_180562479:;
  rcx = (u32)((u32)rcx | (u32)0x2u);
  M32((rbx + 0xd40)) = (u32)((u32)rcx);
  goto L_1805626cf;
L_180562487:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180562479;
  M64((rsp + 0x118)) = (u64)(rbp);
  rcx = (rsp + 0x50);
  M64((rsp + 0x120)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  rcx = (u32)(M8((rbx + 0xe36)));
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180562623;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180562678;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbp = (u32)((rdi + 0xf));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18056250f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18056257b;
  goto L_1805626a2;
L_18056250f:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xfau);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  M32((rbx + 0xe3c)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056257b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805625a4;
  rcx = (u32)(M16((rbx + 0xe3c)));
  rax = (u32)((rcx - F6LAnimEndN(rbx)));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LAnimEndN(rbx) != 0; }   // F6: counts the animation's ends
  if (!zf) goto L_1805625a4;
  M8((rbx + 0xe36)) = (u8)((u8)rdi);
L_1805625a4:;
  { u8 a_ = M8((rbx + 0xe3e)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!F6LTick30()) goto L_1805625d5;
  if (!zf) goto L_1805625d5;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x50);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x2u);
  rcx = (u32)((u32)0x2bdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805625d5:;
  M16((rbx + 0xe3e)) = (u16)(M16((rbx + 0xe3e)) + F6LN30());
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805626a2;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  rdx = (rsp + 0x70);
  M64((rsp + 0x38)) = (u64)(rdi);
  r9 = (u32)((u32)0x8000u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805626a2;
L_180562623:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)0x1eu);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_180562678:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805626a2;
  rcx = (u32)(M16((rbx + 0xe3c)));
  rax = (u32)((rcx - F6LN30End()));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_1805626a2;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_1805626a2:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xe50))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdi = M64((rsp + 0x120));
  rbp = M64((rsp + 0x118));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xd0)));
  if ((cf | zf)) goto L_1805626cf;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_1805626cf:;
  r11 = (rsp + 0x100);
  rbx = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180562410)

// FUNCTION: MAIN 0x180562d30
extern "C" __declspec(safebuffers) void FUN_180562d30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rdi = rcx;
  M64((rax + 0x18)) = (u64)(rbp);
  M64((rax - 0x10)) = (u64)(rsi);
  M64((rax - 0x18)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r14 = (u32)((rbp + 0xa));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180563028;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0xd8)) = (u64)(rbx);
  rcx = (u32)(M32((rdx + rax * 4 + 0x563324 + ((u64)ext::DAT_180563324 - (u64)&__ImageBase - 0x563324))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x562dd3: goto L_180562dd3; case 0x562de7: goto L_180562de7; case 0x562e8b: goto L_180562e8b; case 0x562efd: goto L_180562efd; case 0x562f19: goto L_180562f19; case 0x56300d: goto L_18056300d; default: LIFT_TRAP(); return; }
L_180562dd3:;
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M64((rdi + 0xe10)) = (u64)(rbp);
  M32((rdi + 0xe3e)) = (u32)((u32)rbp);
L_180562de7:;
  { u8 a_ = M8((rdi + 0x1160)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180563020;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679968));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180563020;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x50);
  rcx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e21e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_180563020;
L_180562e8b:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xe3u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x3u);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x240031u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180562efd:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180563020;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_180563020;
L_180562f19:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rbx = (u32)((u32)0x2u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c08c));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)rbp);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x19u);
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)r14);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xe4u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x3u);
  M8((rdi + 0x1160)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056300d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180563020;
  M8((rdi + 0xe36)) = (u8)((u8)rbp);
L_180563020:;
  rbx = M64((rsp + 0xd8));
L_180563028:;
  rax = M64((rdi + 0x1070));
  { u64 a_ = M64((rsi + 0x1000)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18056310b;
  { u64 a_ = M64((rsi + 0xff0)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18056310b;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18056310b;
  if (!zf) goto L_18056310b;
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1806b8e00));
  if ((cf | zf)) goto L_1805630aa;
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe14))));
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
L_1805630aa:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b2c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805630d3;
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe14))));
  _mm_store_ss(MF((rdi + 0xe14)), xmm1);
L_1805630d3:;
  { u8 a_ = M8((rdi + 0x1182)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180563112;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0x147u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1182)) = (u8)((u8)0x1u);
  goto L_180563112;
L_18056310b:;
  M8((rdi + 0x1182)) = (u8)((u8)rbp);
L_180563112:;
  rax = M64((rdi + 0x1130));
  rax = rax | M64((rdi + 0x10c8));
  rsi = M64((rsp + 0xb8));
  rbp = M64((rsp + 0xe0));
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180563153;
  rcx = (u64)0x1000000000000000ull;
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180563153;
  rcx = (u32)((u32)0x3cu);
  M16((rdi + 0xe3e)) = (u16)((u16)rcx);
L_180563153:;
  { u8 a_ = (u8)rax, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180563163;
  rcx = (u32)((u32)0x28u);
  M16((rdi + 0xe3e)) = (u16)((u16)rcx);
L_180563163:;
  rcx = (u32)(M16((rdi + 0xe3e)));
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180563191;
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b8dfc)));
  M16((rdi + 0xe3e)) = (u16)((u16)rcx);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
L_180563191:;
  { u64 a_ = rax, b_ = (u64)0x4001ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805631b9;
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180683178)));
  M16((rdi + 0xe40)) = (u16)((u16)r14);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
L_1805631b9:;
  rax = (u32)(M16((rdi + 0xe40)));
  r14 = M64((rsp + 0xb0));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805631ef;
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b8e04)));
  M16((rdi + 0xe40)) = (u16)((u16)rax);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
L_1805631ef:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b8df8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806838e8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c04)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  if ((cf | zf)) goto L_180563222;
  M32((rdi + 0xe14)) = (u32)((u32)0x3db2b8c2u);
L_180563222:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180687744));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe14))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056323d;
  M32((rdi + 0xe14)) = (u32)((u32)0xbdb2b8c2u);
L_18056323d:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe14))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  _mm_store_ss(MF((rax + 0xb0)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806753ec));
  xmm0 = _mm_load_ss(MF((rax + 0xb0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c0c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805632c8;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xb0)) = (u32)((u32)0x3e32b8c2u);
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
L_1805632c8:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c68));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0xb0))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180563311;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xb0)) = (u32)((u32)0xbf060a92u);
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
L_180563311:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180562d30)

// FUNCTION: MAIN 0x180563360
extern "C" __declspec(safebuffers) void FUN_180563360_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x47);
  rsp = rsp - (u64)0xd0ull;
  rdx = (u32)((u32)0x3u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0x1160)));
  rsi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805636e0;
  M64((rsp + 0xf8)) = (u64)(rbx);
  M64((rsp + 0x100)) = (u64)(r14);
  M64((rsp + 0x108)) = (u64)(r15);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  r14 = (u32)((r15 + 0x19));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805633f2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805634fd;
L_1805633c7:;
  r15 = M64((rsp + 0x108));
  r14 = M64((rsp + 0x100));
  rbx = M64((rsp + 0xf8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  rsp = rsp + (u64)0xd0ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1805633f2:;
  M8((rdi + 0x1160)) = (u8)((u8)0x3u);
  rdx = (u32)((u32)0x1u);
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1170);
  M32((rdi + 0x1174)) = (u32)((u32)r15);
  r8 = rcx;
  M32((rcx)) = (u32)((u32)r15);
  M32((rdi + 0x1178)) = (u32)((u32)0x41c80000u);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  M16((rdi + 0x1180)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp - 0x49);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x4u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x4u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)r15);
  M32((u64)ext::DAT_180b663cc) = (u32)((u32)0x3fdf66f3u);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0xau);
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
L_1805634fd:;
  rcx = M64((rsi + 0xa8));
  rdx = (rdi + 0x1170);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rdi + 0x1180)));
  rax = (u32)((rcx - 0x1));
  M16((rdi + 0x1180)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18056352e;
  M8((rdi + 0x1160)) = (u8)((u8)r15);
L_18056352e:;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806afc90)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18056354d;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805633c7;
L_18056354d:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x49);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  M8((rdi + 0x1160)) = (u8)((u8)r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp + 0x17);
  _mm_storeu_ps(MF((rbp - 0x19)), xmm0);
  M64((rbp - 0x9)) = (u64)((u64)0x3f800000ull);
  M32((rbp - 0x1)) = (u32)((u32)r15);
  M32((rbp + 0x3)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x7)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rbp - 0x29);
  M32((rbp + 0x27)) = (u32)((u32)r15);
  M8((rbp + 0x2b)) = (u8)((u8)r15);
  M16((rbp + 0x2d)) = (u16)((u16)r15);
  M64((rbp + 0x2f)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x49);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rdi;
  rcx = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180563633;
  rdx = (u32)((u32)0x3u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x49);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rdi;
  rcx = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180563633:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0xau);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)r15);
  M32((u64)ext::DAT_180b663cc) = (u32)((u32)0x3fdf66f3u);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u32 a_ = (u32)r14; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xe2u);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805633c7;
L_1805636e0:;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffefu);
  M8((rdi + 0x1160)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0xd0ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180563360)

// FUNCTION: MAIN 0x1805638a0
extern "C" __declspec(safebuffers) void FUN_1805638a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdx = M64((rcx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805639ec;
  rdx = (u32)((u32)0x3u);
  M64((rsp + 0x40)) = (u64)(rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xd90));
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(rdx);
  r9 = rdi;
  rdx = (rbx + 0x50);
  r8 = (u32)((u32)0x2018u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  M64((rdi + 0x1078)) = (u64)(rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)0x1u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xd90));
  rdx = (rbx + 0x50);
  M64((rsp + 0x20)) = (u64)(r8);
  rcx = rax;
  r8 = (u32)((u32)0x2018u);
  r9 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rdi + 0x1080)) = (u64)(rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)0x2u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xd90));
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(rdx);
  r9 = rdi;
  rdx = (rbx + 0x50);
  r8 = (u32)((u32)0x2018u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_180672110;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rdi + 0x1070)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x2bfu);
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805639ec:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805638a0)

// FUNCTION: MAIN 0x180563a00
extern "C" __declspec(safebuffers) void FUN_180563a00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180563bf5;
  M64((rsp + 0x48)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x1070));
  r8 = (u32)((u32)0x6u);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  rbp = rax;
  M32((rdx + 0x64)) = (u32)(M32((rdx + 0x64)) | (u32)0x1u);
  rcx = M64((rdi + 0x1078));
  M32((rcx + 0x64)) = (u32)(M32((rcx + 0x64)) | (u32)0x1u);
  rcx = M64((rdi + 0x1080));
  M32((rcx + 0x64)) = (u32)(M32((rcx + 0x64)) | (u32)0x1u);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180563a9f;
  rax = M64((rdi + 0x1070));
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  rbp = M64((rsp + 0x48));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rax = M64((rdi + 0x1078));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rax = M64((rdi + 0x1080));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180563a9f:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x50)) = (u64)(rsi);
  if (!zf) goto L_180563aba;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180563de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180563aba:;
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x8b3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xb8)));
  rdx = (u32)((u32)0x3u);
  M32((rax + 0xb8)) = (u32)((u32)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xb8)));
  rdx = (u32)((u32)0x4u);
  M32((rax + 0xb8)) = (u32)((u32)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xb8)));
  M32((rax + 0xb8)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) & (u32)0xffffefffu);
  rdx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xa8));
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_1809cf240;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  _mm_store_ss(MF((rsp + 0x24)), xmm0);
  xmm1 = _mm_load_ss(MF((rax)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)0x5u);
  xmm0 = _mm_load_ss(MF((rsi + 0xd2c)));
  { u16 a_ = (u16)rax, b_ = M16((rbp + 0xd70)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_180563bcb;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  goto L_180563bd3;
L_180563bcb:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_180563bd3:;
  rbp = M64((rsp + 0x48));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6A(_mm_load_ss(MF((u64)ext::DAT_18067292c))));   // F6: approach per 30 Hz frame
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0xd2c)), xmm1);
  rsi = M64((rsp + 0x50));
L_180563bf5:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180563a00)

// FUNCTION: MAIN 0x180563eb0
extern "C" __declspec(safebuffers) void FUN_180563eb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xd0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = (rax + 0x50);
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
  rcx = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180564027;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180564078;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180563f4d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18056401d;
  goto L_180564097;
L_180563f4d:;
  rdx = (u32)((u32)0x2u);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm8);
  rcx = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  xmm6 = _mm_load_ss(MF((rax + 0xb8)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  xmm7 = _mm_load_ss(MF((rax + 0xb8)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm8 = _mm_load_ss(MF((rax + 0xb8)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x2));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x3));
  rcx = rdi;
  _mm_store_ss(MF((rax + 0xb8)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x4));
  rcx = rdi;
  _mm_store_ss(MF((rax + 0xb8)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xb8)), xmm8);
  xmm8 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_18056401d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180564097;
L_180564027:;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0xe10)) = (u64)(rsi);
  M32((rdi + 0xe3e)) = (u32)((u32)rsi);
L_180564078:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x7dc)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180564097;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_180564097:;
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x1u);
  rsi = M64((rsp + 0xe8));
  rcx = rdi;
  { u8 a_ = M8((rax + 0x7dc)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805640cd;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  rax = M64((rdi + 0x1080));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  goto L_1805640e1;
L_1805640cd:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  rax = M64((rdi + 0x1080));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_1805640e1:;
  rax = M64((rdi + 0x1070));
  { u64 a_ = M64((rbx + 0x1000)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180564185;
  { u64 a_ = M64((rbx + 0xff0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180564185;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180564185;
  if (!zf) goto L_180564185;
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  xmm4 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806b8e00)));   // F6: turn speed +0xe14 (30 Hz units) gains this per 30 Hz frame
  if ((cf | zf)) goto L_18056415c;
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe14))));
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
L_18056415c:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679b88));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180564185;
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm4);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe14))));
  _mm_store_ss(MF((rdi + 0xe14)), xmm1);
L_180564185:;
  rax = M64((rdi + 0x1078));
  xmm1 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806b8ee8)));   // F6: per 30 Hz frame
  { u64 a_ = M64((rbx + 0x1000)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805641d2;
  { u64 a_ = M64((rbx + 0xff0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805641d2;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805641d2;
  if (!zf) goto L_1805641d2;
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
L_1805641d2:;
  rax = M64((rdi + 0x1080));
  { u64 a_ = M64((rbx + 0x1000)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180564217;
  { u64 a_ = M64((rbx + 0xff0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180564217;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180564217;
  if (!zf) goto L_180564217;
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
L_180564217:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x7dc)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180564285;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xaau);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  xmm6 = _mm_load_ss(MF((rcx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e18)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180564285;
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm1 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806b8ef4)));
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm1 = _mm_mul_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_1806b8ee4))));   // F6: per 30 Hz frame
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
L_180564285:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x7dc)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180564369;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180564369;
  rax = M64((rdi + 0x10d8));
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805642cf;
  rcx = (u64)0x1000000000000000ull;
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805642cf;
  rcx = (u32)((u32)0x3cu);
  M16((rdi + 0xe3e)) = (u16)((u16)rcx);
L_1805642cf:;
  { u8 a_ = (u8)rax, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805642df;
  rcx = (u32)((u32)0x28u);
  M16((rdi + 0xe3e)) = (u16)((u16)rcx);
L_1805642df:;
  rcx = (u32)(M16((rdi + 0xe3e)));
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056430d;
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - F6LN30());   // F6: counts 30 Hz frames
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806b8dfc))));   // F6: per 30 Hz frame
  M16((rdi + 0xe3e)) = (u16)((u16)rcx);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
L_18056430d:;
  { u64 a_ = rax, b_ = (u64)0x4001ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180564339;
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  rax = (u32)((u32)0xau);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180683178)));
  M16((rdi + 0xe40)) = (u16)((u16)rax);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
L_180564339:;
  rax = (u32)(M16((rdi + 0xe40)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805643c2;
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6: counts 30 Hz frames
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806b8e04))));   // F6: per 30 Hz frame
  M16((rdi + 0xe40)) = (u16)((u16)rax);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  goto L_1805643c2;
L_180564369:;
  xmm1 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm1 = _mm_add_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_1806b8eec))));   // F6: per 30 Hz frame
  rax = M64((rdi + 0x1080));
  _mm_store_ss(MF((rdi + 0xe14)), xmm1);
  { u64 a_ = M64((rbx + 0x1000)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805643c2;
  { u64 a_ = M64((rbx + 0xff0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805643c2;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805643c2;
  if (!zf) goto L_1805643c2;
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_1806b8dfc))));   // F6: per 30 Hz frame
  _mm_store_ss(MF((rdi + 0xe14)), xmm1);
L_1805643c2:;
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x84)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe14)));
  rbx = M64((rsp + 0xe0));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x84))));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806b8ee0))));   // F6: per 30 Hz frame
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_1806b8ef0))));   // F6: damping per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c04)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe14)), xmm1);
  if ((cf | zf)) goto L_18056442e;
  M32((rdi + 0xe14)) = (u32)((u32)0x3db2b8c2u);
L_18056442e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180687744));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe14))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180564449;
  M32((rdi + 0xe14)) = (u32)((u32)0xbdb2b8c2u);
L_180564449:;
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xb8)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0xe14)))));   // F6: the way of one tick
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  _mm_store_ss(MF((rax + 0xb8)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806753ec));
  xmm0 = _mm_load_ss(MF((rax + 0xb8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067fd38)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805644d4;
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xb8)) = (u32)((u32)0x3f1c61aau);
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
L_1805644d4:;
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679f04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0xb8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056451d;
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xb8)) = (u32)((u32)0xbedf66f3u);
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
L_18056451d:;
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  xmm6 = _mm_load_ss(MF((rax + 0xb8)));
  xmm6 = _mm_xor_ps(xmm6, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  _mm_store_ss(MF((rax + 0xb8)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  xmm6 = _mm_load_ss(MF((rax + 0xb8)));
  xmm6 = _mm_xor_ps(xmm6, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  _mm_store_ss(MF((rax + 0xb8)), xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  rsp = rsp + (u64)0xd0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180563eb0)

// FUNCTION: MAIN 0x1805646b0
extern "C" __declspec(safebuffers) void FUN_1805646b0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180564630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805646d6;
  rdx = (u32)((u32)0x1120u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805646d6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805646b0)

// FUNCTION: MAIN 0x180564830
extern "C" __declspec(safebuffers) void FUN_180564830_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180564940;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180564940;
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180564940;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18056487a;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180564b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056487a:;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xfbu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056491f;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = (rsp + 0x30);
  rcx = rbx;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805648df;
  if (zf) goto L_180564902;
L_1805648df:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_180564902:;
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067b884)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180564913;
  if (zf) goto L_18056491f;
L_180564913:;
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_18056491f:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180564940:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180564830)

// FUNCTION: MAIN 0x180564e60
extern "C" __declspec(safebuffers) void FUN_180564e60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x110ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rdi = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M32((rsp + 0x44)) = (u32)((u32)0x0u);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  r8 = (rbx + 0x1100);
  rdx = (rsp + 0x50);
  xmm8 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  M32((rsp + 0x54)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm7 = xmm0;
  r14 = (u32)((rbp + 0x3));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180564f0f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180564fd2;
  goto L_180565164;
L_180564f0f:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x70));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe3c)) = (u32)((u32)0x10096u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)r14);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180564fae;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rbx + 0xe3e)) = (u16)((u16)r14);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x78));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180564fae:;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0xfcu);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180564fd2:;
  rax = (u32)((s32)(s16)M16((rbx + 0xe3e)));
  r8 = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806ad1e4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180565038;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_180565038:;
  rax = (u32)(M16((rbx + 0xe3c)));
  rcx = (u32)((rax - 0x1));
  M16((rbx + 0xe3c)) = (u16)((u16)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180565058;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
L_180565058:;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180565070;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  goto L_180565164;
L_180565070:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a15c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805650f4;
  rcx = (rsp + 0x60);
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x60);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x5u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x1100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x80u);
  M32((rbx + 0xd2c)) = (u32)((u32)rbp);
  rcx = rbx;
  r8 = (u32)((rdx - 0x7e));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180565164;
L_1805650f4:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180565142;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x80u);
  rcx = (u32)((u32)0x2c0u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x80u);
  rdx = (u32)((u32)r14);
  rcx = (u32)((u32)0x2c0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180565142:;
  rax = (u32)((s32)(s16)M16((rbx + 0xe3e)));
  rcx = rbx;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm0);
  _mm_store_ss(MF((rbx + 0xec8)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180565164:;
  r11 = (rsp + 0x110);
  rbx = M64((r11 + 0x28));
  rbp = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180564e60)

// FUNCTION: MAIN 0x1805658c0
extern "C" __declspec(safebuffers) void FUN_1805658c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xf0ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm6);
  r8 = (rcx + 0x1100);
  rcx = M64((rcx + 0xa8));
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm6 = xmm0;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805659fc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180565a42;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180565930;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18056596f;
  goto L_180565bdd;
L_180565930:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056596f:;
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0x1100)));
  xmm2 = F6A(_mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm1 = _mm_mul_ss(xmm1, F6A(_mm_load_ss(MF((u64)ext::DAT_180671e04))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0x1108)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, F6A(_mm_load_ss(MF((u64)ext::DAT_180671e04))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_load_ss(MF((rbx + 0x1110)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180565bdd;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  goto L_180565bdd;
L_1805659fc:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe3c)) = (u16)((u16)rdi);
L_180565a42:;
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c0c)));
  r8 = (rbx + 0x1100);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M32((rsp + 0x44)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806ad1e4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180565acb;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  goto L_180565bdd;
L_180565acb:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180565adf;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_180565adf:;
  rax = (u32)(M16((rbx + 0xe3c)));
  rcx = (u32)((u8)rax);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + F6LN30());
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (!F6LTick30()) goto L_180565b42;
  if (zf) goto L_180565b42;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x80u);
  rcx = (u32)((u32)0x2c0u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x80u);
  rcx = (u32)((u32)0x2c0u);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180565b42:;
  rax = (u32)((u32)0x384u);
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180565bcb;
  rcx = (rsp + 0x60);
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x60);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x5u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x1100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x80u);
  M32((rbx + 0xd2c)) = (u32)((u32)rdi);
  rcx = rbx;
  r8 = (u32)((rdx - 0x7e));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180565bdd;
L_180565bcb:;
  rcx = rbx;
  M32((rbx + 0xec8)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180565bdd:;
  r11 = (rsp + 0xf0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805658c0)

// FUNCTION: MAIN 0x180566160
extern "C" __declspec(safebuffers) void FUN_180566160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  xmm1 = _mm_load_ss(MF((rcx + 0xd20)));
  rax = (u32)((u32)0xcu);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c70));
  rax = (u32)((u32)rax - M32((rcx + 0xe44)));
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = xmm3;
  _mm_store_ss(MF((rcx + 0xd20)), xmm0);
  xmm0 = _mm_load_ss(MF((rcx + 0xd24)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rcx + 0xd28)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  _mm_store_ss(MF((rcx + 0xd24)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  _mm_store_ss(MF((rcx + 0xd28)), xmm3);
  if (zf) { u64 v_ = LIFT_CALL(ext::FUN_180566200, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  LIFT_RET
}
LIFT_STUB(FUN_180566160)

// FUNCTION: MAIN 0x180566200
extern "C" __declspec(safebuffers) void FUN_180566200_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  M64((rax + 0x10)) = (u64)(rbx);
  rdi = rcx;
  M64((rax + 0x18)) = (u64)(rsi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xaau);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rdx = M64((rax + 0xa8));
  xmm7 = _mm_load_ss(MF((rdx + 0x4)));
  if ((sf != of)) goto L_1805662fc;
  rcx = (u32)(M32((rdi + 0x10c0)));
  { u64 a_ = rcx, b_ = (u64)0x4001ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805662fc;
  rcx = (rdi + 0x1070);
  { u64 v_ = LIFT_CALL(ext::FUN_180166fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rbx = (u32)((u32)0x1u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806800dc));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)0x0u);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0xfu);
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0xau);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805662fc:;
  rax = (u32)(M8((rdi + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805667c2;
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4 + 0x566850 + ((u64)ext::DAT_180566850 - (u64)&__ImageBase - 0x566850))));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x566330: goto L_180566330; case 0x56636f: goto L_18056636f; case 0x566520: goto L_180566520; case 0x56655b: goto L_18056655b; case 0x5665fd: goto L_1805665fd; case 0x5666ba: goto L_1805666ba; case 0x566737: goto L_180566737; case 0x566753: goto L_180566753; case 0x566795: goto L_180566795; default: LIFT_TRAP(); return; }
L_180566330:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056636f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  rax = M64((rdi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ad0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  if ((cf | zf)) goto L_1805663c3;
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e14))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067293c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805663ea;
  M32((rax + 0x4)) = (u32)((u32)0x42820000u);
  goto L_1805663ea;
L_1805663c3:;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180675a78))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0x1104)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805663ea;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805663ea:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805664a4;
  rcx = M64((rdi + 0xa8));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rax = M64((rsi + 0xa8));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm2 = _mm_load_ss(MF((rcx + 0x8)));
  xmm1 = xmm2;
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_add_ss(xmm1, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180566430;
  xmm2 = _mm_add_ss(xmm2, F6K(xmm3));
  _mm_store_ss(MF((rcx + 0x8)), xmm2);
L_180566430:;
  rcx = M64((rdi + 0xa8));
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180566459;
  xmm1 = _mm_sub_ss(xmm1, F6K(xmm3));
  _mm_store_ss(MF((rcx + 0x8)), xmm1);
L_180566459:;
  rax = M64((rdi + 0xa8));
  rcx = M64((rsi + 0xa8));
  xmm2 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm1 = xmm2;
  xmm1 = _mm_add_ss(xmm1, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180566483;
  xmm2 = _mm_add_ss(xmm2, F6K(xmm3));
  _mm_store_ss(MF((rax)), xmm2);
L_180566483:;
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax)));
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805664ab;
  xmm1 = _mm_sub_ss(xmm1, F6K(xmm3));
  _mm_store_ss(MF((rax)), xmm1);
  goto L_1805664ab;
L_1805664a4:;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_1805664ab:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067c0b4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805664c7;
  M32((rax + 0x8)) = (u32)((u32)0xc4c80000u);
L_1805664c7:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b223c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805664e3;
  M32((rax + 0x8)) = (u32)((u32)0xc5098000u);
L_1805664e3:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067b880)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805664fd;
  M32((rax)) = (u32)((u32)0x44480000u);
L_1805664fd:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067a158));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805667bc;
  M32((rax)) = (u32)((u32)0x43fa0000u);
  goto L_1805667bc;
L_180566520:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x10u);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056655b:;
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0x1100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180566583;
  M8((rdi + 0xe36)) = (u8)((u8)rbp);
L_180566583:;
  { u32 a_ = M32((rdi + 0xe44)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180566592;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_180566592:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675b34));
  rcx = (rsp + 0x40);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067f8c0));
  rdx = (rsp + 0x40);
  M64((rsp + 0x38)) = (u64)(rbp);
  rax = (u32)((u32)0x1eu);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805667bc;
L_1805665fd:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x40);
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = (rsp + 0x40);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675abc)));
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x240022u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xd0u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x3u);
  M32((rdi + 0xe44)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805666ba:;
  xmm0 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180672a40))));
  M32((rdi + 0xd20)) = (u32)((u32)0x3fcccccdu);
  M32((rdi + 0xd24)) = (u32)((u32)0x3f000000u);
  M32((rdi + 0xd28)) = (u32)((u32)0x3f000000u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd2c)), xmm0);
  if ((cf | zf)) goto L_180566711;
  rdx = (u32)((u32)0x1u);
  M32((rdi + 0xd2c)) = (u32)((u32)rbp);
  rcx = (u32)((u32)0xb1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
L_180566711:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e14))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  goto L_1805667bc;
L_180566737:;
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0x1100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd2c)) = (u32)((u32)rbp);
  goto L_1805667bc;
L_180566753:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x8u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180566795:;
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0x1100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805667bc;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_1805667bc:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
L_1805667c2:;
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsi = M64((rsp + 0xa0));
  rbx = M64((rsp + 0x98));
  if (!(cf | zf)) goto L_18056683f;
  r9 = (u32)((s32)(s16)M16((rdi + 0xe40)));
  rax = (u32)((u32)0x1b4e81b5u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r9; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  r8 = (u32)((u32)r9);
  r9 = (r9 & ~0xffffull) | (u16)((u16)r9 + F6LN30());
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  M16((rdi + 0xe40)) = (u16)((u16)r9);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x96u);
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!F6LTick30()) goto L_18056683f;
  if (!zf) goto L_18056683f;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0xf4u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056683f:;
  rbp = M64((rsp + 0xa8));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180566200)

// FUNCTION: MAIN 0x180566970
extern "C" __declspec(safebuffers) void FUN_180566970_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1805668e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180566996;
  rdx = (u32)((u32)0x1110u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180566996:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180566970)

// FUNCTION: MAIN 0x180566fc0
extern "C" __declspec(safebuffers) void FUN_180566fc0_lbody(LiftRegs *io_, const u64 *q_)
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
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (rsp + 0x20);
  xmm6 = xmm2;
  rsi = rdx;
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_180566ff0:;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056707b;
  rcx = M64((rax + 0x1070));
  { u8 a_ = M8((rcx + 0x64)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056707b;
  r8 = M64((rax + 0xa8));
  rdx = (rsp + 0x30);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x24)));
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm2 = _mm_add_ss(xmm2, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18056707b;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsi + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056707b;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f0e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056707b:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180566ff0;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180566fc0)

// FUNCTION: MAIN 0x1805670a0
extern "C" __declspec(safebuffers) void FUN_1805670a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdi = rcx;
  rdx = (u64)ext::DAT_180672110;
  rcx = M64((rcx + 0xe80));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x2c2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056714c;
  rdx = (u32)((u32)0x2u);
  M64((rsp + 0x40)) = (u64)(rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xd90));
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(rdx);
  r9 = rdi;
  rdx = (rbx + 0x50);
  r8 = (u32)((u32)0x1008u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  M64((rdi + 0x1070)) = (u64)(rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18056714c:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805670a0)

// FUNCTION: MAIN 0x1805674b0
extern "C" __declspec(safebuffers) void FUN_1805674b0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xbu);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805674e3;
  M32((rbx + 0x1104)) = (u32)(M32((rbx + 0x1104)) + F6LN30());   // F6: utaa 90f timer at 30 Hz
  goto L_1805674ed;
L_1805674e3:;
  M32((rbx + 0x1104)) = (u32)((u32)0x5au);
L_1805674ed:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xaau);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  rax = (u32)(M32((rcx + 0x4)));
  M32((rbx + 0xe50)) = (u32)((u32)rax);
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180567576;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x56757c + ((u64)ext::DAT_18056757c - (u64)&__ImageBase - 0x56757c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x567528: goto L_180567528; case 0x567535: goto L_180567535; case 0x567542: goto L_180567542; case 0x56754f: goto L_18056754f; case 0x56755c: goto L_18056755c; case 0x567569: goto L_180567569; case 0x567576: goto L_180567576; default: LIFT_TRAP(); return; }
L_180567528:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1805675a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180567535:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1805677c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180567542:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180567ed0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18056754f:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180568590, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18056755c:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180568b70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180567569:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180569190, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180567576:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805674b0)

// FUNCTION: MAIN 0x1805677c0
extern "C" __declspec(safebuffers) void FUN_1805677c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xe0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_1807a8cb0);
  r14 = rax;
  rax = (u32)(M8((rdi + 0xe36)));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rbp = M64((rdx + 0x1c8));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180567e20;
  rdx = (u32)((u32)rax);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rax = ((u64)&__ImageBase);
  rcx = (u32)(M32((rax + rdx * 4 + 0x567eb8 + ((u64)ext::DAT_180567eb8 - (u64)&__ImageBase - 0x567eb8))));
  rcx = rcx + rax;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x56782b: goto L_18056782b; case 0x56793c: goto L_18056793c; case 0x567c4a: goto L_180567c4a; case 0x567c8c: goto L_180567c8c; case 0x567ce8: goto L_180567ce8; case 0x567d97: goto L_180567d97; default: LIFT_TRAP(); return; }
L_18056782b:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0xa8));
  r8 = (u32)((u32)0x9u);
  xmm0 = _mm_load_ss(MF((rax)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax)), xmm0);
  rax = (u32)(M32((r14 + 0xe50)));
  rcx = M64((rdi + 0xa8));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180af75a0;
  rax = M64((rdi + 0xa8));
  M32((rax + 0x8)) = (u32)((u32)0xc4b40000u);
  M32((rdi + 0xb4)) = (u32)((u32)rsi);
  M8((rdi + 0x1100)) = (u8)((u8)rsi);
  rdx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805678f2;
  rax = M64((rdi + 0xa8));
  rcx = rdi;
  M32((rax + 0x4)) = (u32)((u32)0xc3960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  goto L_180567e96;
L_1805678f2:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x2du);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x6001e64u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x62u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r8 - 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056793c:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805679a2;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  r9 = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  rcx = (u32)((u32)0x2c2u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805679a2:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b91a8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805679dc;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xf7u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805679dc:;
  rdx = M64((r14 + 0xa8));
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180567a5f;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180567a5f;
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax)), xmm0);
  rcx = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3a60));
  xmm1 = _mm_load_ss(MF((rcx)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180567a44;
  M32((rcx)) = (u32)((u32)0x44048000u);
  goto L_180567a5f;
L_180567a44:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b91ac)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180567a55;
  M32((rcx)) = (u32)((u32)0x442c8000u);
  goto L_180567a5f;
L_180567a55:;
  rax = (u32)(M32((r14 + 0xe50)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
L_180567a5f:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180567a9c;
  xmm0 = _mm_load_ss(MF((rbp + 0xd2c)));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp + 0xd2c)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1805672e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180567a9c:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180567be0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rbx = (u32)((u32)0x3u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c08c));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)0x0u);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x19u);
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x7u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_load_ss(MF((r14 + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180567b95;
  { u8 a_ = M8((r14 + 0x1145)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180567b95;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a94)));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  xmm0 = _mm_load_ss(MF((r14 + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  M32((r14 + 0xe54)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((r14 + 0xe48)), xmm0);
L_180567b95:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c2u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xf8u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180567be0:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rax = (u32)((u32)0x1eu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rcx = rdi;
  r8 = (u32)((rax + 0x78));
  { u64 v_ = LIFT_CALL(ext::FUN_1805669b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180567c1d;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f8bc)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180567c1d;
  M8((rdi + 0x1100)) = (u8)((u8)0x1u);
L_180567c1d:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180567c2e;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805695d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180567c2e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180567e20;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_180567e20;
L_180567c4a:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180567c8c:;
  rdx = M64((r14 + 0xa8));
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180567cb3;
  M32((rdi + 0xf54)) = (u32)((u32)0x40a00000u);
L_180567cb3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180567cc6;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_180567cc6:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805672e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180567e20;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805695d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180567e20;
L_180567ce8:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x63u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r8 - 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  r9 = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  rcx = (u32)((u32)0x2c2u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180567d97:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180567dcb;
  xmm0 = _mm_load_ss(MF((rbp + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbp + 0xd2c)), xmm0);
  if ((cf | zf)) goto L_180567dcb;
  M32((rbp + 0xd2c)) = (u32)((u32)rsi);
L_180567dcb:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180566f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r14 + 0xa8));
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180567dfa;
  M32((rdi + 0xf54)) = (u32)((u32)0x40a00000u);
L_180567dfa:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180567e0d;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
L_180567e0d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180567e20;
  M8((rdi + 0xe36)) = (u8)((u8)rsi);
L_180567e20:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rax = (u32)((u32)0xau);
  r8 = (u32)((u32)0x96u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805669b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0xa8));
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xa8));
  M32((rax + 0x8)) = (u32)((u32)0xc4a64000u);
  rax = (u32)(M32((rdi + 0xb4)));
  M32((rbp + 0xb4)) = (u32)((u32)rax);
  M32((rbp + 0xb8)) = (u32)((u32)0xbf0efa35u);
  M32((rbp + 0xc0)) = (u32)((u32)0x3f4ccccdu);
L_180567e96:;
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x28));
  rbp = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805677c0)

// FUNCTION: MAIN 0x180567ed0
extern "C" __declspec(safebuffers) void FUN_180567ed0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xd0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_1807a8cb0);
  rbp = rax;
  rax = (u32)(M8((rdi + 0xe36)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  r15 = (u32)((u32)0xau);
  rsi = M64((rdx + 0x1c8));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805684d6;
  rdx = ((u64)&__ImageBase);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rax = (u32)(M32((rdx + rax * 4 + 0x568570 + ((u64)ext::DAT_180568570 - (u64)&__ImageBase - 0x568570))));
  rax = rax + rdx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x567f37: goto L_180567f37; case 0x568045: goto L_180568045; case 0x56834e: goto L_18056834e; case 0x568391: goto L_180568391; case 0x5683c2: goto L_1805683c2; case 0x56844f: goto L_18056844f; default: LIFT_TRAP(); return; }
L_180567f37:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  r8 = (u32)((u32)r15);
  M32((rax)) = (u32)((u32)0x44048000u);
  rcx = M64((rdi + 0xa8));
  M32((rdi + 0xb4)) = (u32)((u32)0xbfc90fdbu);
  M8((rdi + 0x1100)) = (u8)((u8)r14);
  rax = M64((rbp + 0xa8));
  rax = (u32)(M32((rax + 0x8)));
  M32((rcx + 0x8)) = (u32)((u32)rax);
  rcx = M64((rdi + 0xa8));
  rax = (u32)(M32((rbp + 0xe50)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180567ff8;
  rax = M64((rdi + 0xa8));
  rcx = rdi;
  M32((rax + 0x4)) = (u32)((u32)0xc3960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  goto L_18056854c;
L_180567ff8:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x2du);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x6001e64u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x62u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180568045:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805680ab;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  r9 = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  rcx = (u32)((u32)0x2c2u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805680ab:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b91a8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805680e8;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0xf7u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805680e8:;
  rdx = M64((rbp + 0xa8));
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180568164;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180568164;
  rax = M64((rbp + 0xa8));
  rcx = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b91b8));
  rax = (u32)(M32((rax + 0x8)));
  M32((rcx + 0x8)) = (u32)((u32)rax);
  rcx = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180568149;
  M32((rcx + 0x8)) = (u32)((u32)0xc4de8000u);
  goto L_180568164;
L_180568149:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b91b4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056815b;
  M32((rcx + 0x8)) = (u32)((u32)0xc4b7c000u);
  goto L_180568164;
L_18056815b:;
  rax = (u32)(M32((rbp + 0xe50)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
L_180568164:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805682a3;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rbx = (u32)((u32)0x3u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c08c));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)r14);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x19u);
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x7u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180568255;
  { u8 a_ = M8((rbp + 0x1145)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180568255;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a94)));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  M32((rbp + 0xe54)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((rbp + 0xe48)), xmm0);
L_180568255:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c2u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xf8u);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805682a3:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ab0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805682e4;
  xmm0 = _mm_load_ss(MF((rsi + 0xd2c)));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0xd2c)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180567350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805682e4:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rax = (u32)((u32)0x1eu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rcx = rdi;
  r8 = (u32)((rax + 0x78));
  { u64 v_ = LIFT_CALL(ext::FUN_1805669b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180568321;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f8bc)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180568321;
  M8((rdi + 0x1100)) = (u8)((u8)0x1u);
L_180568321:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180568332;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805695d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180568332:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805684d6;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_1805684d6;
L_18056834e:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180568391:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805683a4;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_1805683a4:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805683b5;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805695d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805683b5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180567350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805684d6;
L_1805683c2:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c2u);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x63u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056844f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180566f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056848c;
  xmm0 = _mm_load_ss(MF((rsi + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd2c)), xmm0);
  if ((cf | zf)) goto L_18056848c;
  M32((rsi + 0xd2c)) = (u32)((u32)r14);
L_18056848c:;
  rdx = M64((rbp + 0xa8));
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805684b0;
  M32((rdi + 0xf54)) = (u32)((u32)0x40a00000u);
L_1805684b0:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805684c3;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
L_1805684c3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805684d6;
  M8((rdi + 0xe36)) = (u8)((u8)r14);
L_1805684d6:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  r8 = (u32)((u32)0x96u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805669b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  M32((rax)) = (u32)((u32)0x43d20000u);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = (u32)(M32((rdi + 0xb4)));
  M32((rsi + 0xb4)) = (u32)((u32)rax);
  M32((rsi + 0xb8)) = (u32)((u32)r14);
  M32((rsi + 0xc0)) = (u32)((u32)0x3f800000u);
L_18056854c:;
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x28));
  rbp = M64((r11 + 0x30));
  rsi = M64((r11 + 0x38));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180567ed0)

// FUNCTION: MAIN 0x180568590
extern "C" __declspec(safebuffers) void FUN_180568590_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x120ull;
  _mm_storeu_ps(MF((rsp + 0x110)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x100)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = M64((rdi + 0xe80));
  rbp = rax;
  rdx = M64((u64)ext::DAT_1807a8cb0);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rax = (u32)(M8((rdi + 0xe36)));
  rsi = M64((rdx + 0x1c8));
  rdx = (u32)(M32((r10)));
  r9 = (u32)(M32((r10 + rdx * 4)));
  rcx = M64((r9 + r10 + 0x98));
  rdx = M64((r9 + r10 + 0x88));
  rcx = rcx + r10;
  r8 = M64((r9 + r10 + 0x80));
  rdx = rdx + r10;
  M64((rsp + 0xe8)) = (u64)(rcx);
  r8 = r8 + r10;
  rcx = M64((r9 + r10 + 0xa0));
  rcx = rcx + r10;
  M64((rsp + 0xd8)) = (u64)(rdx);
  rdx = M64((r9 + r10 + 0x90));
  M64((rsp + 0xf0)) = (u64)(rcx);
  rdx = rdx + r10;
  rcx = M64((r9 + r10 + 0xa8));
  rcx = rcx + r10;
  M64((rsp + 0xd0)) = (u64)(r8);
  M64((rsp + 0xe0)) = (u64)(rdx);
  M64((rsp + 0xf8)) = (u64)(rcx);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180568ab7;
  rdx = ((u64)&__ImageBase);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = (u32)(M32((rdx + rax * 4 + 0x568b50 + ((u64)ext::DAT_180568b50 - (u64)&__ImageBase - 0x568b50))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x56867c: goto L_18056867c; case 0x56876b: goto L_18056876b; case 0x5688cc: goto L_1805688cc; case 0x568919: goto L_180568919; case 0x5689dc: goto L_1805689dc; case 0x568a6c: goto L_180568a6c; default: LIFT_TRAP(); return; }
L_18056867c:;
  M64((rsp + 0x148)) = (u64)(rbx);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rbx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  M16((rdi + 0xe40)) = (u16)((u16)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = (s64)(s16)(u16)rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (rax + rax * 2);
  rdx = M64((rsp + rdx * 8 + 0xd0));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0xbu);
  M32((rax + 0x8)) = (u32)((u32)0xc4de8000u);
  rax = M64((rdi + 0xa8));
  M32((rax + 0x4)) = (u32)((u32)0x436b8000u);
  M32((rdi + 0xb4)) = (u32)((u32)0x40490fdbu);
  rdx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x148));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180568743;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  goto L_180568b21;
L_180568743:;
  r8 = (u32)((u32)0x62u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056876b:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805687d1;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  r9 = (rsp + 0x50);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  rcx = (u32)((u32)0x2c2u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805687d1:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b91a8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056880e;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0xf7u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056880e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180568877;
  rax = M64((rbp + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c40)));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax)), xmm0);
  rcx = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3a60));
  xmm1 = _mm_load_ss(MF((rcx)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056885d;
  M32((rcx)) = (u32)((u32)0x44048000u);
  goto L_180568877;
L_18056885d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b91b0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056886e;
  M32((rcx)) = (u32)((u32)0x44870000u);
  goto L_180568877;
L_18056886e:;
  rax = (u32)(M32((rbp + 0xe50)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
L_180568877:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805688b0;
  xmm0 = _mm_load_ss(MF((rsi + 0xd2c)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0xd2c)), xmm1);
L_1805688b0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180568ab7;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_180568ab7;
L_1805688cc:;
  rax = (s64)(s16)M16((rdi + 0xe40));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = rdi;
  rdx = (rax + rax * 2);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = M64((rsp + rdx * 8 + 0xd8));
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe10)) = (u32)((u32)r14);
L_180568919:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0xe10))));
  _mm_store_ss(MF((rax)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  rcx = M64((rdi + 0xa8));
  _mm_store_ss(MF((rdi + 0xe10)), xmm1);
  rax = M64((rbp + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056897f;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rdi + 0xe10)), xmm1);
L_18056897f:;
  xmm1 = _mm_load_ss(MF((rcx)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180678028));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805689a8;
  rax = M64((rbp + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805689af;
L_1805689a8:;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_1805689af:;
  rdx = M64((rbp + 0xa8));
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180568ab7;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_180568ab7;
L_1805689dc:;
  rax = (s64)(s16)M16((rdi + 0xe40));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rdx = (rax + rax * 2);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = M64((rsp + rdx * 8 + 0xe0));
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c2u);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x63u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180568a6c:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180568aa1;
  xmm0 = _mm_load_ss(MF((rsi + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd2c)), xmm0);
  if ((cf | zf)) goto L_180568aa1;
  M32((rsi + 0xd2c)) = (u32)((u32)r14);
L_180568aa1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180568ab7;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
L_180568ab7:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  r9 = (u32)((rdx + 0x6));
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180566b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  M32((rax + 0x8)) = (u32)((u32)0xc4f00000u);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = (u32)(M32((rdi + 0xb4)));
  M32((rsi + 0xb4)) = (u32)((u32)rax);
  M32((rsi + 0xb8)) = (u32)((u32)r14);
  M32((rsi + 0xc0)) = (u32)((u32)0x3e99999au);
L_180568b21:;
  rcx = M64((rsp + 0x100));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbp = M64((rsp + 0x150));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
  rsp = rsp + (u64)0x120ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180568590)

// FUNCTION: MAIN 0x180568b70
extern "C" __declspec(safebuffers) void FUN_180568b70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_1807a8cb0);
  rbp = rax;
  rax = (u32)(M8((rdi + 0xe36)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rsi = M64((rdx + 0x1c8));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805690fe;
  rdx = (u32)((u32)rax);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rax = ((u64)&__ImageBase);
  rcx = (u32)(M32((rax + rdx * 4 + 0x56916c + ((u64)ext::DAT_18056916c - (u64)&__ImageBase - 0x56916c))));
  rcx = rcx + rax;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x568bc6: goto L_180568bc6; case 0x568cc3: goto L_180568cc3; case 0x568f77: goto L_180568f77; case 0x568fba: goto L_180568fba; case 0x568fe7: goto L_180568fe7; case 0x569074: goto L_180569074; default: LIFT_TRAP(); return; }
L_180568bc6:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  r8 = (u32)((u32)0xcu);
  M32((rax)) = (u32)((u32)0x44660000u);
  rax = (u32)(M32((rbp + 0xe50)));
  rcx = M64((rdi + 0xa8));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180af75a0;
  M32((rdi + 0xb4)) = (u32)((u32)0x3fc90fdbu);
  M8((rdi + 0x1100)) = (u8)((u8)r14);
  rdx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180568c76;
  rax = M64((rdi + 0xa8));
  rcx = rdi;
  M32((rax + 0x4)) = (u32)((u32)0xc3960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  goto L_180569155;
L_180568c76:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c2u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x62u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180568cc3:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b91a8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180568d00;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0xf7u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180568d00:;
  rdx = M64((rbp + 0xa8));
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180568d8b;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180568d8b;
  rax = M64((rbp + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rcx = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c0b4));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180568d70;
  M32((rcx + 0x8)) = (u32)((u32)0xc4c80000u);
  goto L_180568d8b;
L_180568d70:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b51e8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180568d82;
  M32((rcx + 0x8)) = (u32)((u32)0xc4af0000u);
  goto L_180568d8b;
L_180568d82:;
  rax = (u32)(M32((rbp + 0xe50)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
L_180568d8b:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180568ed4;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  M64((rsp + 0x78)) = (u64)(rbx);
  rbx = (u32)((u32)0x3u);
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c08c));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)r14);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x19u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x7u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp + 0xe50)));
  rbx = M64((rsp + 0x78));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180568e86;
  { u8 a_ = M8((rbp + 0x1145)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180568e86;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a94)));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  M32((rbp + 0xe54)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((rbp + 0xe48)), xmm0);
L_180568e86:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c2u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xf8u);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180568ed4:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ab0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180568f0d;
  xmm0 = _mm_load_ss(MF((rsi + 0xd2c)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0xd2c)), xmm1);
L_180568f0d:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rax = (u32)((u32)0x1eu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rcx = rdi;
  r8 = (u32)((rax + 0x78));
  { u64 v_ = LIFT_CALL(ext::FUN_1805669b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180568f4a;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f8bc)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180568f4a;
  M8((rdi + 0x1100)) = (u8)((u8)0x1u);
L_180568f4a:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180568f5b;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805695d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180568f5b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805690fe;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_1805690fe;
L_180568f77:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180568fba:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180568fcd;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_180568fcd:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805690fe;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805695d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805690fe;
L_180568fe7:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c2u);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x63u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180569074:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180566f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbp + 0xa8));
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805690a3;
  M32((rdi + 0xf54)) = (u32)((u32)0x40a00000u);
L_1805690a3:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805690b6;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
L_1805690b6:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805690eb;
  xmm0 = _mm_load_ss(MF((rsi + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd2c)), xmm0);
  if ((cf | zf)) goto L_1805690eb;
  M32((rsi + 0xd2c)) = (u32)((u32)r14);
L_1805690eb:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805690fe;
  M8((rdi + 0xe36)) = (u8)((u8)r14);
L_1805690fe:;
  rdx = M64((rdi + 0xa8));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  M32((rax)) = (u32)((u32)0x447a0000u);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = (u32)(M32((rdi + 0xb4)));
  M32((rsi + 0xb4)) = (u32)((u32)rax);
  M32((rsi + 0xb8)) = (u32)((u32)r14);
  M32((rsi + 0xc0)) = (u32)((u32)0x3f800000u);
L_180569155:;
  rbp = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180568b70)

// FUNCTION: MAIN 0x180569190
extern "C" __declspec(safebuffers) void FUN_180569190_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x1070));
  rbp = rax;
  M32((rdx + 0x64)) = (u32)(M32((rdx + 0x64)) | (u32)0x1u);
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180569579;
  rdx = (u32)((u32)rax);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rax = ((u64)&__ImageBase);
  rcx = (u32)(M32((rax + rdx * 4 + 0x5695b4 + ((u64)ext::DAT_1805695b4 - (u64)&__ImageBase - 0x5695b4))));
  rcx = rcx + rax;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5691e4: goto L_1805691e4; case 0x569329: goto L_180569329; case 0x5693b2: goto L_1805693b2; case 0x5693f7: goto L_1805693f7; case 0x569413: goto L_180569413; case 0x5694c5: goto L_1805694c5; default: LIFT_TRAP(); return; }
L_1805691e4:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xb0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  M32((rdi + 0xb4)) = (u32)((u32)0x3fc90fdbu);
  M8((rdi + 0x1100)) = (u8)((u8)rsi);
  rdx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xaau);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  r8 = (u32)((u32)0xfu);
  rcx = M64((rax + 0xa8));
  rax = (u32)(M32((rcx + 0x4)));
  rcx = (u64)ext::DAT_180af75a0;
  M32((rdx + 0x4)) = (u32)((u32)rax);
  rdx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805692b0;
  rax = M64((rdi + 0xa8));
  rcx = rdi;
  M32((rax + 0x4)) = (u32)((u32)0xc3960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  goto L_18056959d;
L_1805692b0:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M64((rsp + 0x78)) = (u64)(rbx);
  rcx = (u32)((u32)0x2c2u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x2du);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x6001e64u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x62u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r8 - 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x78));
L_180569329:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180569376;
  rdx = M64((rbp + 0xa8));
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180569376;
  rdx = M64((rbp + 0xa8));
  rcx = M64((rdi + 0xa8));
  rax = (u32)(M32((rdx)));
  M32((rcx)) = (u32)((u32)rax);
  rcx = M64((rdi + 0xa8));
  rax = (u32)(M32((rdx + 0x8)));
  M32((rcx + 0x8)) = (u32)((u32)rax);
L_180569376:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xaau);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = M64((rax + 0xa8));
  rax = (u32)(M32((rcx + 0x4)));
  rcx = rdi;
  M32((rdx + 0x4)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180569579;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_180569579;
L_1805693b2:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805693f7:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180569579;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_180569579;
L_180569413:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xc0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c2u);
  rdx = (u32)((r9 + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xf6u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x63u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r8 - 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805694c5:;
  xmm2 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a8c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180569566;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180569566;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c0c));
  xmm1 = xmm6;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180678024));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x13u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rdx = (rsp + 0x40);
  M64((rsp + 0x38)) = (u64)(rsi);
  rax = (u32)((u32)0x1eu);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180569566:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180569579;
  M8((rdi + 0xe36)) = (u8)((u8)rsi);
L_180569579:;
  rdx = (u32)((u32)0x12u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  rcx = rdi;
  rdx = (rax + 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_180566fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056959d:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  r11 = (rsp + 0x60);
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180569190)

// FUNCTION: MAIN 0x18056a240
extern "C" __declspec(safebuffers) void FUN_18056a240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0xe36)));
  rbx = rax;
  rbp = (u32)((u32)0x3cu);
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18056a5f6;
  rax = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rdi);
  r8 = (u32)(M32((rax + rcx * 4 + 0x56a624 + ((u64)ext::DAT_18056a624 - (u64)&__ImageBase - 0x56a624))));
  r8 = r8 + rax;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x56a28b: goto L_18056a28b; case 0x56a2dc: goto L_18056a2dc; case 0x56a3ea: goto L_18056a3ea; case 0x56a538: goto L_18056a538; case 0x56a5ce: goto L_18056a5ce; case 0x56a5ea: goto L_18056a5ea; default: LIFT_TRAP(); return; }
L_18056a28b:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsi + 0xe36)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)0x2u);
L_18056a2dc:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x7e0)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18056a5f1;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18056a5f1;
  rdx = M64((rbx + 0xa8));
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056a5f1;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
  rcx = (u32)((u32)0x2c3u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)rbp);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x6002878u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rax = (u32)((u32)rbp);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rbx = (u32)((u32)rax);
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  rbx = (u32)((u32)rbx | (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x6007800u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  rbx = (u32)((u32)0x3u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xf7u);
  r9 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((rbx + 0x5f));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x240036u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18056a5f1;
L_18056a3ea:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b91a8));
  rcx = rsi;
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) & (u32)0xfffffffdu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x3u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056a42d;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xf7u);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056a42d:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056a51c;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  _mm_store_ss(MF((u64)ext::DAT_180b663d4), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806800dc));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067c08c));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm1);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x1eu);
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rdi = (u32)((u32)0xau);
  rbx = (u32)((u32)rdi);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x2du);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  rbx = (u32)((u32)rbx | (u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x600fa3cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c3u);
  rdx = (u32)((r9 + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056a51c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056a5f1;
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
  goto L_18056a5f1;
L_18056a538:;
  rdx = M64((rsi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsi + 0xe36)) = (u8)((u8)0x4u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c3u);
  rdx = (u32)((r9 + 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x240013u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x63u);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((r8 - 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056a5ce:;
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) & (u32)0xfffffffdu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056a5f1;
  M8((rsi + 0xe36)) = (u8)((u8)0x5u);
  goto L_18056a5f1;
L_18056a5ea:;
  M32((rsi + 0xd40)) = (u32)(M32((rsi + 0xd40)) | (u32)0x2u);
L_18056a5f1:;
  rdi = M64((rsp + 0x58));
L_18056a5f6:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  r8 = (u32)((u32)0x96u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805697a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18056a240)

// FUNCTION: MAIN 0x18056a640
extern "C" __declspec(safebuffers) void FUN_18056a640_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x120ull;
  _mm_storeu_ps(MF((rsp + 0x110)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x100)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = M64((rdi + 0xe80));
  rbp = rax;
  rdx = M64((u64)ext::DAT_1807a8cb0);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rax = (u32)(M8((rdi + 0xe36)));
  rsi = M64((rdx + 0x1d0));
  rdx = (u32)(M32((r10)));
  r9 = (u32)(M32((r10 + rdx * 4)));
  rcx = M64((r9 + r10 + 0x98));
  rdx = M64((r9 + r10 + 0x88));
  rcx = rcx + r10;
  r8 = M64((r9 + r10 + 0x80));
  rdx = rdx + r10;
  M64((rsp + 0xe8)) = (u64)(rcx);
  r8 = r8 + r10;
  rcx = M64((r9 + r10 + 0xa0));
  rcx = rcx + r10;
  M64((rsp + 0xd8)) = (u64)(rdx);
  rdx = M64((r9 + r10 + 0x90));
  M64((rsp + 0xf0)) = (u64)(rcx);
  rdx = rdx + r10;
  rcx = M64((r9 + r10 + 0xa8));
  rcx = rcx + r10;
  M64((rsp + 0xd0)) = (u64)(r8);
  M64((rsp + 0xe0)) = (u64)(rdx);
  M64((rsp + 0xf8)) = (u64)(rcx);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18056ab64;
  rdx = ((u64)&__ImageBase);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = (u32)(M32((rdx + rax * 4 + 0x56ac04 + ((u64)ext::DAT_18056ac04 - (u64)&__ImageBase - 0x56ac04))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x56a72c: goto L_18056a72c; case 0x56a818: goto L_18056a818; case 0x56a979: goto L_18056a979; case 0x56a9c6: goto L_18056a9c6; case 0x56aa89: goto L_18056aa89; case 0x56ab19: goto L_18056ab19; default: LIFT_TRAP(); return; }
L_18056a72c:;
  M64((rsp + 0x148)) = (u64)(rbx);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rbx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  M16((rdi + 0xe40)) = (u16)((u16)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = (s64)(s16)(u16)rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = (rax + rax * 2);
  rdx = M64((rsp + rdx * 8 + 0xd0));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0xbu);
  M32((rax + 0x8)) = (u32)((u32)0xc500c000u);
  rax = M64((rdi + 0xa8));
  M32((rax + 0x4)) = (u32)((u32)0x436b8000u);
  M32((rdi + 0xb4)) = (u32)((u32)r14);
  rdx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x148));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18056a7f0;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  goto L_18056abd5;
L_18056a7f0:;
  r8 = (u32)((u32)0x62u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056a818:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056a87e;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  r9 = (rsp + 0x50);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  rcx = (u32)((u32)0x2c3u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056a87e:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b91a8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056a8bb;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0xf7u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056a8bb:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056a924;
  rax = M64((rbp + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c40)));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax)), xmm0);
  rcx = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3a60));
  xmm1 = _mm_load_ss(MF((rcx)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056a90a;
  M32((rcx)) = (u32)((u32)0x44048000u);
  goto L_18056a924;
L_18056a90a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b91b0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056a91b;
  M32((rcx)) = (u32)((u32)0x44870000u);
  goto L_18056a924;
L_18056a91b:;
  rax = (u32)(M32((rbp + 0xe50)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
L_18056a924:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056a95d;
  xmm0 = _mm_load_ss(MF((rsi + 0xd2c)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0xd2c)), xmm1);
L_18056a95d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056ab64;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_18056ab64;
L_18056a979:;
  rax = (s64)(s16)M16((rdi + 0xe40));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = rdi;
  rdx = (rax + rax * 2);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rdx = M64((rsp + rdx * 8 + 0xd8));
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe10)) = (u32)((u32)r14);
L_18056a9c6:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0xe10))));
  _mm_store_ss(MF((rax)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  rcx = M64((rdi + 0xa8));
  _mm_store_ss(MF((rdi + 0xe10)), xmm1);
  rax = M64((rbp + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056aa2c;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rdi + 0xe10)), xmm1);
L_18056aa2c:;
  xmm1 = _mm_load_ss(MF((rcx)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180678028));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18056aa55;
  rax = M64((rbp + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056aa5c;
L_18056aa55:;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_18056aa5c:;
  rdx = M64((rbp + 0xa8));
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18056ab64;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_18056ab64;
L_18056aa89:;
  rax = (s64)(s16)M16((rdi + 0xe40));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rdx = (rax + rax * 2);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = M64((rsp + rdx * 8 + 0xe0));
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c3u);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x63u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056ab19:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056ab4e;
  xmm0 = _mm_load_ss(MF((rsi + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd2c)), xmm0);
  if ((cf | zf)) goto L_18056ab4e;
  M32((rsi + 0xd2c)) = (u32)((u32)r14);
L_18056ab4e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056ab64;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
L_18056ab64:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  r9 = (u32)((rdx + 0x6));
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180569950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  M32((rax + 0x8)) = (u32)((u32)0xc4f00000u);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M32((rsi + 0xb0)) = (u32)((u32)r14);
  rax = (u32)(M32((rdi + 0xb4)));
  M32((rsi + 0xb4)) = (u32)((u32)rax);
  M32((rsi + 0xb8)) = (u32)((u32)r14);
  M32((rsi + 0xc0)) = (u32)((u32)0x3e99999au);
L_18056abd5:;
  rcx = M64((rsp + 0x100));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbp = M64((rsp + 0x150));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
  rsp = rsp + (u64)0x120ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18056a640)

// FUNCTION: MAIN 0x18056ac20
extern "C" __declspec(safebuffers) void FUN_18056ac20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xe0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_1807a8cb0);
  rbp = rax;
  rax = (u32)(M8((rdi + 0xe36)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rsi = M64((rdx + 0x1d0));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18056b1f1;
  rdx = (u32)((u32)rax);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rax = ((u64)&__ImageBase);
  rcx = (u32)(M32((rax + rdx * 4 + 0x56b268 + ((u64)ext::DAT_18056b268 - (u64)&__ImageBase - 0x56b268))));
  rcx = rcx + rax;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x56ac8a: goto L_18056ac8a; case 0x56ad7f: goto L_18056ad7f; case 0x56b072: goto L_18056b072; case 0x56b0b5: goto L_18056b0b5; case 0x56b0e2: goto L_18056b0e2; case 0x56b167: goto L_18056b167; default: LIFT_TRAP(); return; }
L_18056ac8a:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  r8 = (u32)((u32)0xdu);
  M32((rax)) = (u32)((u32)0x44820000u);
  rax = (u32)(M32((rbp + 0xe50)));
  rcx = M64((rdi + 0xa8));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180af75a0;
  M32((rdi + 0xb4)) = (u32)((u32)0x3fc90fdbu);
  M8((rdi + 0x1100)) = (u8)((u8)r14);
  rdx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18056ad32;
  rax = M64((rdi + 0xa8));
  rcx = rdi;
  M32((rax + 0x4)) = (u32)((u32)0xc3960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  goto L_18056b243;
L_18056ad32:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x2du);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x6001e64u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x62u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056ad7f:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056ade5;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  r9 = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  rcx = (u32)((u32)0x2c3u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056ade5:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b91a8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056ae22;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0xf7u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056ae22:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056ae90;
  rax = M64((rbp + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rcx = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b9298));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056ae75;
  M32((rcx + 0x8)) = (u32)((u32)0xc503e000u);
  goto L_18056ae90;
L_18056ae75:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b4bc8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056ae87;
  M32((rcx + 0x8)) = (u32)((u32)0xc5034000u);
  goto L_18056ae90;
L_18056ae87:;
  rax = (u32)(M32((rbp + 0xe50)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
L_18056ae90:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056afcf;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rbx = (u32)((u32)0x3u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c08c));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)r14);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x19u);
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x7u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18056af81;
  { u8 a_ = M8((rbp + 0x1145)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18056af81;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a94)));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  M32((rbp + 0xe54)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((rbp + 0xe48)), xmm0);
L_18056af81:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c3u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xf8u);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056afcf:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ab0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056b008;
  xmm0 = _mm_load_ss(MF((rsi + 0xd2c)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0xd2c)), xmm1);
L_18056b008:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rax = (u32)((u32)0x1eu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rcx = rdi;
  r8 = (u32)((rax + 0x78));
  { u64 v_ = LIFT_CALL(ext::FUN_1805697a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056b045;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f8bc)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18056b045;
  M8((rdi + 0x1100)) = (u8)((u8)0x1u);
L_18056b045:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18056b056;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18056b8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056b056:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056b1f1;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_18056b1f1;
L_18056b072:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056b0b5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056b0c8;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_18056b0c8:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18056b1f1;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18056b8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18056b1f1;
L_18056b0e2:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c3u);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x63u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056b167:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180569d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbp + 0xa8));
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18056b196;
  M32((rdi + 0xf54)) = (u32)((u32)0x40a00000u);
L_18056b196:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18056b1a9;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
L_18056b1a9:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056b1de;
  xmm0 = _mm_load_ss(MF((rsi + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd2c)), xmm0);
  if ((cf | zf)) goto L_18056b1de;
  M32((rsi + 0xd2c)) = (u32)((u32)r14);
L_18056b1de:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056b1f1;
  M8((rdi + 0xe36)) = (u8)((u8)r14);
L_18056b1f1:;
  rdx = M64((rdi + 0xa8));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  M32((rax)) = (u32)((u32)0x448fc000u);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M64((rsi + 0xb0)) = (u64)((u64)0x3e7a35ddull);
  M32((rsi + 0xb8)) = (u32)((u32)r14);
  M32((rsi + 0xc0)) = (u32)((u32)0x3f4ccccdu);
L_18056b243:;
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x28));
  rbp = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18056ac20)

// FUNCTION: MAIN 0x18056b280
extern "C" __declspec(safebuffers) void FUN_18056b280_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xd0ull;
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_1807a8cb0);
  rbp = rax;
  rax = (u32)(M8((rdi + 0xe36)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rsi = M64((rdx + 0x1d0));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18056b858;
  rdx = (u32)((u32)rax);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rax = ((u64)&__ImageBase);
  rcx = (u32)(M32((rax + rdx * 4 + 0x56b8d8 + ((u64)ext::DAT_18056b8d8 - (u64)&__ImageBase - 0x56b8d8))));
  rcx = rcx + rax;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x56b2e1: goto L_18056b2e1; case 0x56b3de: goto L_18056b3de; case 0x56b6d1: goto L_18056b6d1; case 0x56b714: goto L_18056b714; case 0x56b741: goto L_18056b741; case 0x56b7ce: goto L_18056b7ce; default: LIFT_TRAP(); return; }
L_18056b2e1:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  r8 = (u32)((u32)0xeu);
  M32((rax)) = (u32)((u32)0x446d8000u);
  rax = (u32)(M32((rbp + 0xe50)));
  rcx = M64((rdi + 0xa8));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180af75a0;
  M32((rdi + 0xb4)) = (u32)((u32)0x3fc90fdbu);
  M8((rdi + 0x1100)) = (u8)((u8)r14);
  rdx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18056b391;
  rax = M64((rdi + 0xa8));
  rcx = rdi;
  M32((rax + 0x4)) = (u32)((u32)0xc3960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  goto L_18056b8b9;
L_18056b391:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x2du);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x6001e64u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x62u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x5f));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056b3de:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056b444;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  r9 = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
  rcx = (u32)((u32)0x2c3u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056b444:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b91a8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056b481;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0xf7u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056b481:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056b4ef;
  rax = M64((rbp + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rcx = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b92a0));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056b4d4;
  M32((rcx + 0x8)) = (u32)((u32)0xc5192000u);
  goto L_18056b4ef;
L_18056b4d4:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b929c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056b4e6;
  M32((rcx + 0x8)) = (u32)((u32)0xc5160000u);
  goto L_18056b4ef;
L_18056b4e6:;
  rax = (u32)(M32((rbp + 0xe50)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
L_18056b4ef:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056b62e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rbx = (u32)((u32)0x3u);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c08c));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)r14);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x19u);
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x7u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18056b5e0;
  { u8 a_ = M8((rbp + 0x1145)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18056b5e0;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a94)));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  M32((rbp + 0xe54)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((rbp + 0xe48)), xmm0);
L_18056b5e0:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c3u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xf8u);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056b62e:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rax = (u32)((u32)0x1eu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rcx = rdi;
  r8 = (u32)((rax + 0x78));
  { u64 v_ = LIFT_CALL(ext::FUN_1805697a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056b66b;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f8bc)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18056b66b;
  M8((rdi + 0x1100)) = (u8)((u8)0x1u);
L_18056b66b:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18056b67c;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18056b8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056b67c:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ab0)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056b6b5;
  xmm0 = _mm_load_ss(MF((rsi + 0xd2c)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0xd2c)), xmm1);
L_18056b6b5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056b858;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_18056b858;
L_18056b6d1:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056b714:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056b727;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_18056b727:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18056b858;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18056b8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18056b858;
L_18056b741:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c3u);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x63u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r8 - 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056b7ce:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180569d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbp + 0xa8));
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0xeu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18056b7fd;
  M32((rdi + 0xf54)) = (u32)((u32)0x40a00000u);
L_18056b7fd:;
  { u8 a_ = M8((rdi + 0x1100)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18056b810;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
L_18056b810:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056b845;
  xmm0 = _mm_load_ss(MF((rsi + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsi + 0xd2c)), xmm0);
  if ((cf | zf)) goto L_18056b845;
  M32((rsi + 0xd2c)) = (u32)((u32)r14);
L_18056b845:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056b858;
  M8((rdi + 0xe36)) = (u8)((u8)r14);
L_18056b858:;
  rdx = M64((rdi + 0xa8));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xa8));
  M32((rax)) = (u32)((u32)0x44834000u);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M32((rsi + 0xb0)) = (u32)((u32)0xbe567750u);
  rax = (u32)(M32((rdi + 0xb4)));
  M32((rsi + 0xb4)) = (u32)((u32)rax);
  M32((rsi + 0xb8)) = (u32)((u32)r14);
  M32((rsi + 0xc0)) = (u32)((u32)0x3f800000u);
L_18056b8b9:;
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x28));
  rbp = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18056b280)

// FUNCTION: MAIN 0x18056bed0
extern "C" __declspec(safebuffers) void FUN_18056bed0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x130ull;
  rdi = rcx;
  rcx = (u32)((u32)0x8a6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180563700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x50);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18056bfbb;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x60);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi + 0xd40)));
  rcx = (u32)((u32)rcx & (u32)0xfffffffdu);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b93a8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M32((rdi + 0xd40)) = (u32)((u32)rcx);
  if ((cf | zf)) goto L_18056bfae;
L_18056bf90:;
  rcx = (u32)((u32)rcx | (u32)0x2u);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rdi + 0xd40)) = (u32)((u32)rcx);
  rbx = M64((rsp + 0x148));
  rsp = rsp + (u64)0x130ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18056bfae:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18056bf90;
L_18056bfbb:;
  rcx = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056c0ad;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18056c0b4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18056bff2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18056c041;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18056c1d0;
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  goto L_18056c1d0;
L_18056bff2:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  rcx = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18056c2f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((u32)0x13du);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  r9 = rdi;
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  M16((rdi + 0xe3c)) = (u16)((u16)rcx);
  rdx = (u32)((rcx + 0x3));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1070));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_18056c041:;
  rdx = (u32)(M16((rdi + 0xe3c)));
  rax = M64((rdi + 0xa8));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)F6LN30());   // F6: utaf 15f timer at 30 Hz
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  M16((rdi + 0xe3c)) = (u16)((u16)rdx);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056c08a;
  { u16 a_ = (u16)rdx, b_ = (u16)0xfu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18056c08a;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x240012u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056c08a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18056c280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056c1d0;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_18056c1d0;
L_18056c0ad:;
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
L_18056c0b4:;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056c1d0;
  xmm0 = _mm_load_ss(MF((rdi + 0x1108)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18056c1d0;
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806872c4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18056c1d0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679cc8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18056c1d0;
  rcx = (rsp + 0xb0);
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0xd0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x4u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0xb0);
  r8 = rdi;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806838e8));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c08c));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)0x0u);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x1eu);
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x14u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056c1d0:;
  rcx = (rdi + 0x1100);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x148));
  rsp = rsp + (u64)0x130ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18056bed0)

// FUNCTION: MAIN 0x18056c740
extern "C" __declspec(safebuffers) void FUN_18056c740_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806b93b8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056c770;
  rdx = (u32)((u32)0x1070u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056c770:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18056c740)

// FUNCTION: MAIN 0x18056c910
extern "C" __declspec(safebuffers) void FUN_18056c910_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_18056c8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056c936;
  rdx = (u32)((u32)0x1100u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056c936:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18056c910)

// FUNCTION: MAIN 0x18056cbe0
extern "C" __declspec(safebuffers) void FUN_18056cbe0_lbody(LiftRegs *io_, const u64 *q_)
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
  xmm0 = _mm_load_ss(MF((rcx + 0xe50)));
  rbx = rcx;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x10f4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056cc0a;
  M32((rcx + 0xe34)) = (u32)((u32)0x101u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18056cc0a:;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056ccbe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18056cd11;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18056cc32;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18056cc9a;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18056cc32:;
  rdx = M64((rbx + 0xe80));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c9u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056cc9a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056cd8a;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
  M32((rbx + 0x1084)) = (u32)(M32((rbx + 0x1084)) & (u32)0xffffffbfu);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18056ccbe:;
  rdx = M64((rbx + 0xe80));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rax = (u32)(M32((rbx + 0x10f4)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
L_18056cd11:;
  rcx = rbx;
  M64((rsp + 0x50)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rbx + 0x10c0));
  { u8 a_ = (u8)rdi, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056cd50;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2c9u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056cd50:;
  { u8 a_ = M8((rbx + 0x1084)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056cd60;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_18056cd60:;
  rcx = (rbx + 0x1070);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056cd77;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_18056cd77:;
  { u64 a_ = rdi; u8 n_ = (u8)((u8)0xeu) & 63; cf = (u8)((a_ >> n_) & 1); }
  rdi = M64((rsp + 0x50));
  if (!cf) goto L_18056cd8a;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_18056cd8a:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18056cbe0)

// FUNCTION: MAIN 0x18056d8c0
extern "C" __declspec(safebuffers) void FUN_18056d8c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x40))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x48))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  xmm6 = xmm0;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18056dc13;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0xa8)) = (u64)(rdi);
  rcx = (u32)(M32((rdx + rax * 4 + 0x56dc34 + ((u64)ext::DAT_18056dc34 - (u64)&__ImageBase - 0x56dc34))));
  rcx = rcx + rdx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x56d97f: goto L_18056d97f; case 0x56d9b7: goto L_18056d9b7; case 0x56da19: goto L_18056da19; case 0x56da77: goto L_18056da77; case 0x56db6c: goto L_18056db6c; case 0x56dba4: goto L_18056dba4; case 0x56dbb9: goto L_18056dbb9; case 0x56dbf8: goto L_18056dbf8; default: LIFT_TRAP(); return; }
L_18056d97f:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056d9b7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  rax = M64((rsi + 0xa8));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056dc0b;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056dc0b;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056dc0b;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  goto L_18056dc0b;
L_18056da19:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xf9u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056da77:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056da8a;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
L_18056da8a:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799c4));
  rcx = (rsp + 0x50);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rdx = (rsp + 0x50);
  M64((rsp + 0x38)) = (u64)(rdi);
  rsi = (u32)((u32)0xfu);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  xmm2 = xmm6;
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
  rcx = (rsp + 0x50);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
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
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18056dc0b;
L_18056db6c:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056dba4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056dc0b;
  M8((rbx + 0xe36)) = (u8)((u8)0x6u);
  goto L_18056dc0b;
L_18056dbb9:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0xe36)) = (u8)((u8)0x7u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056dbf8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056dc0b;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
L_18056dc0b:;
  rdi = M64((rsp + 0xa8));
L_18056dc13:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18056d8c0)

// FUNCTION: MAIN 0x18056e2d0
extern "C" __declspec(safebuffers) void FUN_18056e2d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x800000u);
  rax = (rcx + 0x50);
  M64((rsp + 0x38)) = (u64)(rcx);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x30)) = (u64)(rax);
  rdi = rcx;
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  r8 = (u32)((u32)0x200000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1eu);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  rcx = rcx + (u64)0x1080ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10c0)) = (u64)(M64((rdi + 0x10c0)) | (u64)0x7001ull);
  rbx = (u32)((rsi + 0x1));
  rax = M64((rdi + 0xa8));
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M16((rsp + 0x40)) = (u16)((u16)rsi);
  rdx = rdi;
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  M32((rdi + 0x1070)) = (u32)((u32)rsi);
  rcx = (u32)(M32((rax + 0x4)));
  M32((rdi + 0xe50)) = (u32)((u32)rcx);
  rcx = (rdi + 0x10e8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  M8((rsp + 0x20)) = (u8)((u8)0x28u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x340u);
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) | (u32)0x80u);
  M16((rdi + 0xd70)) = (u16)((u16)rbx);
  rbx = M64((rsp + 0x60));
  M32((rdi + 0xd8c)) = (u32)((u32)rsi);
  rsi = M64((rsp + 0x68));
  M32((rdi + 0xd84)) = (u32)((u32)0x2u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18056e2d0)

// FUNCTION: MAIN 0x18056e3c0
extern "C" __declspec(safebuffers) void FUN_18056e3c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x50);
  rdi = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x50);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0xd8)) = (u64)(rsi);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xd40)));
  rax = (u32)((u32)rax & (u32)0xfffffffdu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067c09c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M32((rbx + 0xd40)) = (u32)((u32)rax);
  if ((cf | zf)) goto L_18056e46b;
  rax = (u32)((u32)rax | (u32)0x2u);
  M32((rbx + 0xd40)) = (u32)((u32)rax);
L_18056e46b:;
  rax = (u32)(M8((rbx + 0xe37)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18056e78e;
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm7);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = (u32)(M32((rdx + rax * 4 + 0x56e7a4 + ((u64)ext::DAT_18056e7a4 - (u64)&__ImageBase - 0x56e7a4))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x56e4a9: goto L_18056e4a9; case 0x56e4e7: goto L_18056e4e7; case 0x56e617: goto L_18056e617; case 0x56e672: goto L_18056e672; case 0x56e6d4: goto L_18056e6d4; case 0x56e738: goto L_18056e738; default: LIFT_TRAP(); return; }
L_18056e4a9:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe40)) = (u16)((u16)rsi);
L_18056e4e7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1078));
  { u64 a_ = M64((rdi + 0x1000)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18056e566;
  { u64 a_ = M64((rdi + 0xff0)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18056e566;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18056e566;
  if (!zf) goto L_18056e566;
  { u16 a_ = M16((rbx + 0xe40)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18056e5a6;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
  M16((rbx + 0xe40)) = (u16)((u16)rax);
  goto L_18056e5a6;
L_18056e566:;
  { u16 a_ = M16((rbx + 0xe40)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18056e5a6;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe40)) = (u16)((u16)rsi);
L_18056e5a6:;
  rax = (u32)(M32((rbx + 0x10d0)));
  { u64 a_ = rax, b_ = (u64)0x7001ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056e5e4;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056e5e4:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (rsp + 0xd8);
  rdx = M64((rbx + 0xa8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056e77e;
  M8((rbx + 0xe37)) = (u8)((u8)0x2u);
  goto L_18056e77e;
L_18056e617:;
  rax = M64((rbx + 0xa8));
  rcx = rbx;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  M8((rbx + 0xe37)) = (u8)((u8)0x3u);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18056e8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xd6u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18056e77e;
L_18056e672:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18056e840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056e697;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_18056e697:;
  xmm1 = _mm_load_ss(MF((rbx + 0xe50)));
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056e77e;
  rax = (u32)((u32)0x12cu);
  M8((rbx + 0xe37)) = (u8)((u8)0x4u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  goto L_18056e77e;
L_18056e6d4:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18056e72c;
  rcx = rbx;
  M8((rbx + 0xe37)) = (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_18056e7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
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
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18056e77e;
L_18056e72c:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  goto L_18056e77e;
L_18056e738:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xe50)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056e77e;
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  M8((rbx + 0xe37)) = (u8)((u8)rsi);
L_18056e77e:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_18056e78e:;
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18056e3c0)

// FUNCTION: MAIN 0x18056ea30
extern "C" __declspec(safebuffers) void FUN_18056ea30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r14 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xa0ull;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rdi = rcx;
  { u8 a_ = M8((rcx + 0xd76)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18056ec9f;
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067a160));
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679960));
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180679c80));
  _mm_storeu_ps(MF((rax - 0x78)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm13);
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180675b34));
  M64((rax + 0x8)) = (u64)(rbx);
L_18056ead0:;
  rdx = (u32)((u8)r14);
  rcx = rdi;
  rsi = (s64)(s32)(u32)r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsi + rdi + 0x1100)));
  rbp = rax;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18056eb2e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18056eb3e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18056eb03;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18056eb13;
  goto L_18056ec40;
L_18056eb03:;
  M8((rsi + rdi + 0x1100)) = (u8)((u8)0x4u);
  M8((rsi + rdi + 0x1108)) = (u8)((u8)0x5au);
L_18056eb13:;
  { u8 a_ = M8((rsi + rdi + 0x1108)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rsi + rdi + 0x1108)) = (u8)(r_); }
  if (!zf) goto L_18056ec40;
  M8((rsi + rdi + 0x1100)) = (u8)((u8)0x5u);
  goto L_18056ec40;
L_18056eb2e:;
  M8((rsi + rdi + 0x1100)) = (u8)((u8)0x2u);
  M8((rsi + rdi + 0x1108)) = (u8)((u8)0x3cu);
L_18056eb3e:;
  xmm2 = _mm_load_ss(MF((rax + 0xc8)));
  rdx = (rax + 0x50);
  xmm3 = _mm_load_ss(MF((rax + 0xc0)));
  rcx = (rax + 0x50);
  xmm1 = _mm_load_ss(MF((rax + 0xc4)));
  xmm0 = xmm3;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x80))));
  xmm3 = _mm_mul_ss(xmm3, xmm9);
  _mm_store_ss(MF((rax + 0x80)), xmm0);
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x84))));
  xmm1 = _mm_sub_ss(xmm1, xmm10);
  _mm_store_ss(MF((rax + 0xc0)), xmm3);
  _mm_store_ss(MF((rax + 0x84)), xmm0);
  xmm0 = xmm2;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x88))));
  xmm2 = _mm_mul_ss(xmm2, xmm9);
  _mm_store_ss(MF((rax + 0xc4)), xmm1);
  _mm_store_ss(MF((rax + 0xc8)), xmm2);
  xmm2 = xmm11;
  _mm_store_ss(MF((rax + 0x88)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm12;
  rdx = (rbp + 0x50);
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(_mm_load_ss(MF((rbp + 0x84))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056ec2e;
  xmm2 = _mm_load_ss(MF((rbp + 0xc4)));
  xmm0 = _mm_load_ss(MF((rbp + 0xc0)));
  xmm1 = _mm_load_ss(MF((rbp + 0xc8)));
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rbp + 0xc4)), xmm2);
  _mm_store_ss(MF((rbp + 0xc0)), xmm0);
  _mm_store_ss(MF((rbp + 0xc8)), xmm1);
  if ((cf | zf)) goto L_18056ec2e;
  M8((rsi + rdi + 0x1100)) = (u8)((u8)0x3u);
L_18056ec2e:;
  { u8 a_ = M8((rsi + rdi + 0x1108)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rsi + rdi + 0x1108)) = (u8)(r_); }
  if (!zf) goto L_18056ec40;
  M8((rsi + rdi + 0x1100)) = (u8)((u8)0x3u);
L_18056ec40:;
  rax = (u32)(M8((rdi + 0xd76)));
  r14 = (u32)((u32)r14 + 1);
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18056ead0;
  xmm13 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  rsi = M64((rsp + 0xc0));
  rbp = M64((rsp + 0xb8));
  rbx = M64((rsp + 0xb0));
L_18056ec9f:;
  rdi = M64((rsp + 0xc8));
  rsp = rsp + (u64)0xa0ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18056ea30)

// FUNCTION: MAIN 0x18056ef60
extern "C" __declspec(safebuffers) void FUN_18056ef60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x60ull;
  rdx = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rsi = rcx;
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = (rsi + 0x1078);
  rax = rax + (u64)0x50ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  r8 = (u32)((u32)0x200000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x10b8)) = (u64)(M64((rsi + 0x10b8)) | (u64)0x1000000ull);
  rax = (u32)((u32)0x5dcu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsi + 0xd72)) = (u16)((u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rax + 0xa0));
  M32((rcx)) = (u32)((u32)rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rax + 0xa0));
  M32((rcx + 0x4)) = (u32)((u32)rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x1));
  rcx = M64((rax + 0xa0));
  M32((rcx + 0x8)) = (u32)((u32)rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x2));
  rcx = M64((rax + 0xa0));
  M32((rcx + 0x8)) = (u32)((u32)rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa0));
  M32((rcx + 0x8)) = (u32)((u32)rdi);
  rcx = (rsp + 0x40);
  rdx = M64((rsi + 0xa8));
  M32((rsi + 0xd20)) = (u32)((u32)0x4059999au);
  M32((rsi + 0xd24)) = (u32)((u32)0x4059999au);
  M32((rsi + 0xd28)) = (u32)((u32)0x4059999au);
  M32((rsi + 0xd2c)) = (u32)((u32)0x3ecccccdu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = (rsp + 0x40);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  M64((rsp + 0x28)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = (rsi + 0x1100);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  r8 = (u32)((rdi + 0x6));
  xmm3 = xmm6;
  _mm_store_ss(MF((rsi + 0xe50)), xmm0);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x11a0);
  xmm3 = xmm6;
  r8 = (u32)((rdi + 0x7));
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1240);
  xmm3 = xmm6;
  r8 = (u32)((rdi + 0x8));
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x12e0);
  xmm3 = xmm6;
  rbp = (u32)((u32)0xfu);
  rdx = rsi;
  r8 = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1380);
  xmm3 = xmm6;
  r8 = (u32)((rdi + 0x10));
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1420);
  xmm3 = xmm6;
  r8 = (u32)((rdi + 0x11));
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x14c0);
  xmm3 = xmm6;
  r8 = (u32)((rdi + 0x12));
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1560);
  xmm3 = xmm6;
  r8 = (u32)((rdi + 0x13));
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1600);
  xmm3 = xmm6;
  r8 = (u32)((rdi + 0x14));
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rsi + 0x1174);
  r14 = (u32)((rbp - 0xc));
L_18056f1a0:;
  rdx = (u32)((rbp - 0x9));
  M32((rdi + 0x4)) = (u32)((u32)0x3f0ccccdu);
  rcx = rsi;
  M32((rdi)) = (u32)((u32)0x3f4ccccdu);
  M32((rdi + 0x8)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x10)) = (u32)((u32)0x3fc90fdbu);
  M32((rdi + 0x1e4)) = (u32)((u32)0x3f0ccccdu);
  M32((rdi + 0x1e0)) = (u32)((u32)0x3e99999au);
  M32((rdi + 0x1e8)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x1f0)) = (u32)((u32)0x3fc90fdbu);
  M32((rdi + 0x3c4)) = (u32)((u32)0x3f0ccccdu);
  M32((rdi + 0x3c0)) = (u32)((u32)0x3f000000u);
  M32((rdi + 0x3c8)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x3d0)) = (u32)((u32)0x3fc90fdbu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0x9));
  rcx = rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbp);
  rcx = rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbp);
  rcx = rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x3));
  rcx = rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x3));
  rcx = rsi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp + 1);
  rdi = (rdi + 0xa0);
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_18056f1a0;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18056ef60)

// FUNCTION: MAIN 0x18056f330
extern "C" __declspec(safebuffers) void FUN_18056f330_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x98ull;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm8);
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rsi = rax;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M32((rsp + 0x44)) = (u32)((u32)0x0u);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rsp + 0x50);
  xmm9 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b41fc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rcx = (u32)(M32((rdi + 0xd40)));
  if ((cf | zf)) goto L_18056f3d5;
L_18056f3c7:;
  rcx = (u32)((u32)rcx | (u32)0x2u);
  M32((rdi + 0xd40)) = (u32)((u32)rcx);
  goto L_18056f73d;
L_18056f3d5:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18056f3c7;
  rcx = (u32)(M8((rdi + 0xe36)));
  M64((rsp + 0x90)) = (u64)(rbp);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056f402;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18056f735;
  goto L_18056f464;
L_18056f402:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M64((rdi + 0xe10)) = (u64)(rbp);
  M32((rdi + 0xe18)) = (u32)((u32)rbp);
  rax = (u32)(M32((rdx)));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7fu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x5au);
  M16((rdi + 0xe3c)) = (u16)((u16)rcx);
L_18056f464:;
  M64((rsp + 0xc8)) = (u64)(rbx);
  rcx = rdi;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)M16((rdi + 0xe40)));
  rax = (u32)((u32)0xb60b60b7u);
  rbx = M64((rdi + 0xa8));
  rcx = (u32)((u32)r8);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r8);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + 1);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  M16((rdi + 0xe40)) = (u16)((u16)r8);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((rcx + rcx * 2));
  rax = (u32)((u32)rax + (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  rax = (u32)((u32)0xb60b60b7u);
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  rcx = (u32)((s32)(s16)M16((rdi + 0xe40)));
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rdx = (rdi + 0xe10);
  rcx = rdi;
  M32((rdi + 0xe18)) = (u32)((u32)rbp);
  _mm_store_ss(MF((rdi + 0xe10)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rax = (rsp + 0xb0);
  xmm2 = _mm_load_ss(MF((rdi + 0xb0)));
  r9 = (rsp + 0x50);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0xb8);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0xb8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679cb4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbx = M64((rsp + 0xc8));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  if (!(cf | zf)) goto L_18056f637;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679d00));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056f675;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067a15c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056f675;
L_18056f637:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x8u);
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056f675:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067dbd8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((rdi + 0xd2c)));
  if ((cf | zf)) goto L_18056f6a9;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  goto L_18056f6c1;
L_18056f6a9:;
  xmm8 = _mm_sub_ss(xmm8, xmm0);
  xmm8 = _mm_mul_ss(xmm8, xmm6);
  xmm8 = _mm_add_ss(xmm8, xmm0);
  _mm_store_ss(MF((rdi + 0xd2c)), xmm8);
L_18056f6c1:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18056f735;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c098));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18056f735;
  rcx = (u32)(M16((rdi + 0xe3c)));
  rax = (u32)((rcx - 0x1));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18056f735;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0x1a0u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7fu);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x5au);
  M16((rdi + 0xe3c)) = (u16)((u16)rcx);
L_18056f735:;
  rbp = M64((rsp + 0x90));
L_18056f73d:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x98ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18056f330)

// FUNCTION: MAIN 0x18056f760
extern "C" __declspec(safebuffers) void FUN_18056f760_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x47);
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x5)));
  rdx = (rbp + 0x17);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  r8 = M64((rdi + 0xa8));
  rcx = (rbp - 0x9);
  _mm_store_ss(MF((rbp - 0x5)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xd40)));
  xmm6 = xmm0;
  rax = (u32)((u32)rax & (u32)0xfffffffdu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b41fc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M32((rdi + 0xd40)) = (u32)((u32)rax);
  if ((cf | zf)) goto L_18056f7f3;
  rax = (u32)((u32)rax | (u32)0x2u);
  M32((rdi + 0xd40)) = (u32)((u32)rax);
L_18056f7f3:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18056f80c;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  goto L_18057015b;
L_18056f80c:;
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180570153;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x570170 + ((u64)ext::DAT_180570170 - (u64)&__ImageBase - 0x570170))));
  rcx = rcx + rdx;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x56f831: goto L_18056f831; case 0x56f8c0: goto L_18056f8c0; case 0x56fa51: goto L_18056fa51; case 0x56fa95: goto L_18056fa95; case 0x56fc69: goto L_18056fc69; case 0x56fcb4: goto L_18056fcb4; case 0x56fe70: goto L_18056fe70; case 0x56fe7e: goto L_18056fe7e; case 0x56ff1f: goto L_18056ff1f; case 0x56ff59: goto L_18056ff59; case 0x57004f: goto L_18057004f; case 0x570078: goto L_180570078; default: LIFT_TRAP(); return; }
L_18056f831:;
  rax = M64((rdi + 0xa8));
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b66380)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180b66384)));
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180b66388)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x1a0u);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rdi + 0xe10)), xmm0);
  M32((rdi + 0xe14)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0xd2c)) = (u32)((u32)0x3e4ccccdu);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056f8c0:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c04));
  rax = (rbp + 0x67);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  r9 = (u64)ext::DAT_180b66380;
  xmm2 = _mm_load_ss(MF((rdi + 0xb0)));
  rcx = M64((rdi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rbp + 0x6f);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x67)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0x6f)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  rdx = (rbp + 0x7);
  rcx = (u64)ext::DAT_180b66370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x27);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe10)));
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x7);
  rdx = (rbp + 0x27);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18056f9ce;
  M32((rdi + 0xe14)) = (u32)((u32)0x3f800000u);
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_18056f9ce:;
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x19)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xe14))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x15)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xe14))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x11)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xe14))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d368)));
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  goto L_180570153;
L_18056fa51:;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x1a0u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0x3u);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  M32((rdi + 0xe18)) = (u32)((u32)rbx);
  M16((rdi + 0xe3c)) = (u16)((u16)rbx);
  M32((rdi + 0xd2c)) = (u32)((u32)0x3ecccccdu);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056fa95:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  rax = (rbp + 0x67);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  r9 = (u64)ext::DAT_180b66380;
  xmm2 = _mm_load_ss(MF((rdi + 0xb0)));
  rcx = M64((rdi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rbp + 0x6f);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x67)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0x6f)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  rdx = (rbp + 0x7);
  rcx = (u64)ext::DAT_180b66370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x27);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe10)));
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x7);
  rdx = (rbp + 0x27);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x19)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x15)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x11)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  _mm_store_ss(MF((rdi + 0xe10)), xmm1);
  _mm_store_ss(MF((rdi + 0xe18)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180570153;
  rax = (u32)(M16((rdi + 0xe3c)));
  M32((rdi + 0xe10)) = (u32)((u32)0x41f00000u);
  rcx = (u32)((rax + 0x1));
  M16((rdi + 0xe3c)) = (u16)((u16)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)0x5au; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180570153;
  { u16 a_ = (u16)rcx, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18056fc5d;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x1a0u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056fc5d:;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_180570153;
L_18056fc69:;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x1a0u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0x3u);
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  M32((rdi + 0xe10)) = (u32)((u32)0x42700000u);
  M32((rdi + 0xe14)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0xd2c)) = (u32)((u32)0x3ecccccdu);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056fcb4:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  rax = (rbp + 0x67);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  r9 = (rbp - 0x9);
  xmm2 = _mm_load_ss(MF((rdi + 0xb0)));
  rcx = M64((rdi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rbp + 0x6f);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x67)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0x6f)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  rdx = (rbp + 0x7);
  rcx = (u64)ext::DAT_180b66370;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x27);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x7);
  rdx = (rbp + 0x27);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x11)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbp + 0x7))));
  xmm1 = _mm_load_ss(MF((rbp - 0x19)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbp + 0xf))));
  _mm_store_ss(MF((rbp - 0x11)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbp - 0x15))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbp - 0x19)), xmm1);
  if ((cf | zf)) goto L_18056fdd0;
  M32((rbp - 0x15)) = (u32)((u32)0x41f00000u);
L_18056fdd0:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18056fdf2;
  M32((rdi + 0xe14)) = (u32)((u32)0x3f800000u);
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
L_18056fdf2:;
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xe14))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x15)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xe14))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x11)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xe14))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679ef0)));
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  goto L_180570153;
L_18056fe70:;
  M8((rdi + 0xe36)) = (u8)((u8)0x7u);
  M16((rdi + 0xe3c)) = (u16)((u16)rbx);
L_18056fe7e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rax = (rbp + 0x67);
  xmm2 = _mm_load_ss(MF((rdi + 0xb0)));
  r9 = (rbp - 0x9);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rbp + 0x6f);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x67)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0x6f)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0xe3c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)F6LN30());   // F6: utb6 30f timer at 30 Hz
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)0x1eu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180570153;
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
  goto L_180570153;
L_18056ff1f:;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x1a3u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0x3u);
  M8((rdi + 0xe36)) = (u8)((u8)0x9u);
  M16((rdi + 0xe3c)) = (u16)((u16)rbx);
  M32((rdi + 0xe48)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18056ff59:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806827c4));
  rax = (rbp + 0x67);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c80));
  r9 = (rbp - 0x9);
  xmm2 = _mm_load_ss(MF((rdi + 0xb0)));
  rcx = M64((rdi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rbp + 0x6f);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x67)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0x6f)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180570007;
  M32((rax + 0x4)) = (u32)((u32)0x41f00000u);
L_180570007:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a88)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  if ((cf | zf)) goto L_180570032;
  M32((rdi + 0xe48)) = (u32)((u32)0x41600000u);
L_180570032:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675adc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180570153;
  M8((rdi + 0xe36)) = (u8)((u8)0xau);
  goto L_180570153;
L_18057004f:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  M8((rdi + 0xe36)) = (u8)((u8)0xbu);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_180570078:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rax = (rbp + 0x67);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c80));
  r9 = (rbp - 0x9);
  xmm2 = _mm_load_ss(MF((rdi + 0xb0)));
  rcx = M64((rdi + 0xa8));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rbp + 0x6f);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x67)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0x6f)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180570126;
  M32((rax + 0x4)) = (u32)((u32)0x41f00000u);
L_180570126:;
  xmm1 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  if ((cf | zf)) goto L_180570153;
  M32((rdi + 0xd2c)) = (u32)((u32)rbx);
  M8((rdi + 0xe36)) = (u8)((u8)0xcu);
L_180570153:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18057015b:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18056f760)
