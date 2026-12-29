#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1802614b0[]; extern u8 DAT_180261a94[]; extern u8 DAT_180262ac8[]; extern u8 DAT_180263cb4[]; extern u8 DAT_180265664[]; extern u8 DAT_18026569c[]; extern u8 DAT_180265ea4[]; extern u8 DAT_180266eb0[]; extern u8 DAT_180267ca4[]; extern u8 DAT_180268704[]; extern u8 DAT_1802691a8[]; extern u8 DAT_18026ae08[]; extern u8 DAT_18026ae1c[]; extern u8 DAT_18026dcdc[]; extern u8 DAT_18026f8b4[]; extern u8 DAT_18026fc78[]; extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_180670680[]; extern u8 DAT_180670d80[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671280[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180672110[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f5c[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806757f4[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a38[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a98[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675aa4[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675acc[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675c34[]; extern u8 DAT_1806775e4[]; extern u8 DAT_1806775f0[]; extern u8 DAT_180678024[]; extern u8 DAT_180678080[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784c8[]; extern u8 DAT_18067868c[]; extern u8 DAT_180678890[]; extern u8 DAT_180679914[]; extern u8 DAT_18067996c[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799bc[]; extern u8 DAT_1806799cc[]; extern u8 DAT_180679c04[]; extern u8 DAT_180679c08[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c10[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c18[]; extern u8 DAT_180679c20[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c38[]; extern u8 DAT_180679c3c[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c48[]; extern u8 DAT_180679c6c[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679c9c[]; extern u8 DAT_180679ca0[]; extern u8 DAT_180679cc0[]; extern u8 DAT_180679cc8[]; extern u8 DAT_180679ef4[]; extern u8 DAT_180679f08[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067ae28[]; extern u8 DAT_18067c090[]; extern u8 DAT_18067d690[]; extern u8 DAT_18067f8b0[]; extern u8 DAT_1806800c8[]; extern u8 DAT_1806800cc[]; extern u8 DAT_1806800d0[]; extern u8 DAT_1806800d4[]; extern u8 DAT_1806800d8[]; extern u8 DAT_1806800dc[]; extern u8 DAT_1806800e0[]; extern u8 DAT_1806800e4[]; extern u8 DAT_1806800e8[]; extern u8 DAT_1806800ec[]; extern u8 DAT_1806800f0[]; extern u8 DAT_1806800fc[]; extern u8 DAT_180680100[]; extern u8 DAT_1806802b0[]; extern u8 DAT_1806802c0[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079f970[]; extern u8 DAT_18079f9c0[]; extern u8 DAT_18079f9c8[]; extern u8 DAT_18079f9f0[]; extern u8 DAT_18079f9f4[]; extern u8 DAT_18079fa00[]; extern u8 DAT_18079fa0c[]; extern u8 DAT_18079fa10[]; extern u8 DAT_18079fa14[]; extern u8 DAT_18079fa18[]; extern u8 DAT_18079fa1c[]; extern u8 DAT_18079fa20[]; extern u8 DAT_18079fa24[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1807e61b0[]; extern u8 DAT_1807e61b8[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c4768[]; extern u8 DAT_1809c4770[]; extern u8 DAT_1809c4778[]; extern u8 DAT_1809c4780[]; extern u8 DAT_1809c8724[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ad08[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6b0a0[]; extern u8 DAT_180b6b0a8[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2bf[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180166ef0(); void FUN_180166f40(); void FUN_1801670b0(); void FUN_180167110(); void FUN_180167240(); void FUN_1801695a0(); void FUN_180170830(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199500(); void FUN_180199e50(); void FUN_18019a000(); void FUN_18019c620(); void FUN_18019c730(); void FUN_1801b1770(); void FUN_1801ba350(); void FUN_1801baf70(); void FUN_1801bce70(); void FUN_1801bd580(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_18020e210(); void FUN_18020e320(); void FUN_18020ea30(); void FUN_18020f830(); void FUN_180238800(); void FUN_180238840(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238df0(); void FUN_180238f20(); void FUN_180238f40(); void FUN_180238fd0(); void FUN_180239010(); void FUN_180239080(); void FUN_180239420(); void FUN_180239590(); void FUN_1802397c0(); void FUN_180239800(); void FUN_180239810(); void FUN_180239930(); void FUN_180239aa0(); void FUN_180239b40(); void FUN_180239e70(); void FUN_180239ea0(); void FUN_180239f70(); void FUN_18023a1a0(); void FUN_18023a2e0(); void FUN_18023a660(); void FUN_18023a690(); void FUN_18023a840(); void FUN_18023a850(); void FUN_18023ac70(); void FUN_18023b110(); void FUN_18023b760(); void FUN_18023b790(); void FUN_18023c3e0(); void FUN_18025bb90(); void FUN_180263cd0(); void FUN_1802664f0(); void FUN_180266810(); void FUN_180266ed0(); void FUN_180267230(); void FUN_1802676d0(); void FUN_180267cc0(); void FUN_180267fa0(); void FUN_1802680f0(); void FUN_180268720(); void FUN_1802691d0(); void FUN_180269510(); void FUN_180269760(); void FUN_180269950(); void FUN_180269a60(); void FUN_180269b70(); void FUN_180269c80(); void FUN_180269d90(); void FUN_18026a200(); void FUN_18026a370(); void FUN_18026a4d0(); void FUN_18026a620(); void FUN_18026a7b0(); void FUN_18026a8c0(); void FUN_18026aa10(); void FUN_18026adc0(); void FUN_18026ae50(); void FUN_18026af80(); void FUN_18026b0a0(); void FUN_18026b160(); void FUN_18026b920(); void FUN_18026bd20(); void FUN_18026c090(); void FUN_18026c310(); void FUN_18026fcb0(); void FUN_18026fdd0(); void FUN_18026feb0(); void FUN_180270000(); void FUN_180270130(); void FUN_180270240(); void FUN_180270350(); void FUN_1802704a0(); void FUN_180270bb0(); void FUN_180270cd0(); void FUN_180270db0(); void FUN_180270ff0(); void FUN_1802710b0(); void FUN_1802713e0(); void FUN_180271570(); void FUN_1802716b0(); void FUN_180271ab0(); void FUN_180271dd0(); void FUN_1802721d0(); void FUN_1802723c0(); void FUN_1802725b0(); void FUN_180272860(); void FUN_1802729b0(); void FUN_180272ec0(); void FUN_180284990(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802da3f0(); void FUN_1802da510(); void FUN_1802dae60(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802ddb80(); void FUN_1802ddf90(); void FUN_1803ce0d0(); void FUN_1803ce7e0(); void FUN_1803e7e70(); void FUN_1803eb7a0(); void FUN_180403b10(); void FUN_180404760(); void FUN_18044e3c0(); void FUN_18044e530(); void FUN_18044ea00(); void FUN_18045e610(); void FUN_18045fc40(); void FUN_1804638b0(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1804ba4f0(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d730(); }

// FUNCTION: MAIN 0x1802614e0
extern "C" __declspec(safebuffers) void FUN_1802614e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0xa0ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180261517;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180261565;
  goto L_1802616f1;
L_180261517:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x260));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)rsi);
L_180261565:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026159a;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  if (!zf) goto L_1802616f1;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  goto L_1802616f1;
L_18026159a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xf48))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802615fd;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm3 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c0c)));
  r8 = M64((rax + 0xa8));
  rcx = M64((rbx + 0xa8));
  xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): turn limit * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1802615fd:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067996c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802616f1;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802616f1;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802616f1;
  rdx = (rbx + 0xb0);
  M64((rsp + 0xb0)) = (u64)(rdi);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x84)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1fu);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  rcx = rbx;
  rdi = (u32)((u32)0x3e8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rsi);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)0xa000u);
  M16((rsp + 0x60)) = (u16)((u16)rdi);
  rcx = (u32)((u32)0x603u);
  rdx = M64((rax + 0xa8));
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xb0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802616ea;
  M64((rax + 0x1070)) = (u64)(rbx);
L_1802616ea:;
  M8((rbx + 0x10c1)) = (u8)((u8)0xfeu);
L_1802616f1:;
  rcx = rbx;
  rbx = M64((rsp + 0xb8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  rsp = rsp + (u64)0xa0ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802614e0)

// FUNCTION: MAIN 0x180261ac0
extern "C" __declspec(safebuffers) void FUN_180261ac0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  xmm7 = xmm0;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180261b13;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180261b60;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x68));
  goto L_180261b2f;
L_180261b13:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x60));
L_180261b2f:;
  xmm0 = _mm_load_ss(MF((rbx + 0x12cc)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)0x4u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180261b60:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180261c67;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x214u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180261c21;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x12c4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180261bd4;
  { u8 a_ = M8((u64)ext::DAT_180b6b2bf), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180261c67;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180261c67;
  rdx = (u32)(M32((rbx + 0x12ec)));
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180261c67;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  goto L_180261c67;
L_180261bd4:;
  xmm0 = _mm_load_ss(MF((rbx + 0x12c0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180261bf1;
  xmm0 = _mm_sub_ss(xmm0, F6LAnimEndK(rbx, _mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy timer): per 30 Hz frame, or per round of a looping animation
  _mm_store_ss(MF((rbx + 0x12c0)), xmm0);
L_180261bf1:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x12c0))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180261c67;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x10a4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180261c67;
  M32((rbx + 0x12c0)) = (u32)((u32)0x42700000u);
  M32((rbx + 0xe34)) = (u32)((u32)0x801u);
  goto L_180261c67;
L_180261c21:;
  xmm0 = _mm_load_ss(MF((rbx + 0x12c0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180261c3e;
  xmm0 = _mm_sub_ss(xmm0, F6LAnimEndK(rbx, _mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy timer): per 30 Hz frame, or per round of a looping animation
  _mm_store_ss(MF((rbx + 0x12c0)), xmm0);
L_180261c3e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x12c0))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180261c67;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180261c67;
  M32((rbx + 0x12c0)) = (u32)((u32)0x41f00000u);
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
L_180261c67:;
  xmm0 = _mm_load_ss(MF((rbx + 0xef4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180261cac;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c20)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180261cac;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_180261cac:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180261ac0)

// FUNCTION: MAIN 0x180261cd0
extern "C" __declspec(safebuffers) void FUN_180261cd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  rdi = (u32)((u32)rbp);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180261d13;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180261d95;
  goto L_1802620d2;
L_180261d13:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_180261d69;
  r8 = M64((rcx + rdx + 0x2b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x148));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12e4)) = (u8)((u8)0x1u);
  goto L_180261d88;
L_180261d69:;
  r8 = M64((rcx + rdx + 0x1a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12e4)) = (u8)((u8)rdi);
L_180261d88:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
L_180261d95:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm3 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180679c08)));
  r8 = M64((rax + 0xa8));
  rcx = M64((rbx + 0xa8));
  xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): turn limit * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (rsp + 0x80);
  rdx = M64((rbx + 0xa8));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  if (zf) goto L_180261eec;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  { u8 a_ = M8((rbx + 0x12e4)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180261eb5;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rax);
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x148));
  rcx = rcx + rdx;
  M64((rbx + 0xf38)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x2b0));
  rcx = rcx + rdx;
  M8((rbx + 0x12e4)) = (u8)((u8)0x1u);
  M64((rbx + 0xf40)) = (u64)(rcx);
L_180261eb5:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180261f98;
L_180261eec:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12e4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  if (!zf) goto L_180261f98;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rax);
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x40));
  rcx = rcx + rdx;
  M64((rbx + 0xf38)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x1a0));
  rcx = rcx + rdx;
  M8((rbx + 0x12e4)) = (u8)((u8)rdi);
  M64((rbx + 0xf40)) = (u64)(rcx);
L_180261f98:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802620d2;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067996c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180261fd5;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180261fd5;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x2u);
  rdi = (u32)(zf ? (u32)rax : (u32)rdi);
L_180261fd5:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180261ffb;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180678024));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180261ffb;
  { u8 a_ = M8((rbx + 0x10c1)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180261ffb;
  rdi = (u32)((u32)0x1u);
  goto L_180262003;
L_180261ffb:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802620d2;
L_180262003:;
  rdx = (rbx + 0xb0);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x84)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1fu);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  rcx = rbx;
  rsi = (u32)((u32)0x3e8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rbp);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  rcx = (u32)((u32)0x603u);
  M16((rsp + 0x60)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x8000u);
  rdx = M64((rax + 0xa8));
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802620a7;
  r9 = (u32)((u32)0x9000u);
L_1802620a7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802620b8;
  M64((rax + 0x1070)) = (u64)(rbx);
L_1802620b8:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802620c6;
  M8((rbx + 0x10c1)) = (u8)((u8)0xfeu);
  goto L_1802620d2;
L_1802620c6:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802620d2;
  M8((rbx + 0x10c1)) = (u8)((u8)0xfdu);
L_1802620d2:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802620f3;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a38));
  rcx = (rbx + 0xec0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802620f3:;
  { u8 a_ = M8((rbx + 0x10a9)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180262111;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  rcx = (rbx + 0xec0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180262111:;
  rcx = M64((rbx + 0xa8));
  r8 = (rbx + 0xec0);
  rdx = (rbx + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x10ab)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026216c;
  { u8 a_ = M8((rbx + 0x10aa)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180262163;
  rcx = M64((rbx + 0xa8));
  r8 = (rbx + 0xec0);
  rdx = (rbx + 0x50);
  M32((rbx + 0xec0)) = (u32)((u32)0xbeccccccu);
  M32((rbx + 0xec8)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180262163:;
  { u8 a_ = M8((rbx + 0x10ab)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026219d;
L_18026216c:;
  { u8 a_ = M8((rbx + 0x10aa)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026219d;
  rcx = M64((rbx + 0xa8));
  r8 = (rbx + 0xec0);
  rdx = (rbx + 0x50);
  M32((rbx + 0xec0)) = (u32)((u32)0x3eccccccu);
  M32((rbx + 0xec8)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026219d:;
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180261cd0)

// FUNCTION: MAIN 0x180262200
extern "C" __declspec(safebuffers) void FUN_180262200_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180262abb;
  M64((r11 + 0x8)) = (u64)(rsi);
  rcx = ((u64)&__ImageBase);
  M64((r11 + 0x10)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rdx = (u32)(M32((rcx + rax * 4 + 0x262ac8 + ((u64)ext::DAT_180262ac8 - (u64)&__ImageBase - 0x262ac8))));
  rdx = rdx + rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x26224d: goto L_18026224d; case 0x2622fa: goto L_1802622fa; case 0x2624cd: goto L_1802624cd; case 0x2625ab: goto L_1802625ab; case 0x2627c6: goto L_1802627c6; case 0x262855: goto L_180262855; default: LIFT_TRAP(); return; }
L_18026224d:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xcu);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1802622ab;
  r8 = M64((rcx + rdx + 0x2d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x170));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12e4)) = (u8)((u8)0x1u);
  goto L_1802622cd;
L_1802622ab:;
  r8 = M64((rcx + rdx + 0x258));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12e4)) = (u8)((u8)rdi);
L_1802622cd:;
  rdx = (u32)(M32((rbx + 0x12ec)));
  rcx = (u64)ext::DAT_1809c1f50;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rbx + 0xe37)) = (u8)((u8)rax);
L_1802622fa:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (rsp + 0x40);
  rdx = M64((rbx + 0xa8));
  if (zf) goto L_1802623f9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12e4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  if (!zf) goto L_1802623c2;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rax);
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x170));
  rcx = rcx + rdx;
  M64((rbx + 0xf38)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x2d8));
  rcx = rcx + rdx;
  M8((rbx + 0x12e4)) = (u8)((u8)0x1u);
  M64((rbx + 0xf40)) = (u64)(rcx);
L_1802623c2:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802624a5;
L_1802623f9:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12e4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  if (!zf) goto L_1802624a5;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rax);
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0xf0));
  rcx = rcx + rdx;
  M64((rbx + 0xf38)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x258));
  rcx = rcx + rdx;
  M8((rbx + 0x12e4)) = (u8)((u8)0x0u);
  M64((rbx + 0xf40)) = (u64)(rcx);
L_1802624a5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180262aa1;
L_1802624b5:;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rbx + 0xe37)) = (u8)(r_); }
  if (!zf) goto L_180262aa1;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_180262aa1;
L_1802624cd:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x4u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_18026252b;
  r8 = M64((rcx + rdx + 0x2e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x178));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12e4)) = (u8)((u8)0x1u);
  goto L_18026254d;
L_18026252b:;
  r8 = M64((rcx + rdx + 0x260));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12e4)) = (u8)((u8)rdi);
L_18026254d:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)0x9u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rcx = (u32)((u32)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x12ec)));
  rcx = (u64)ext::DAT_1809c1f50;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x3u);
  rcx = (u32)(zf ? (u32)rsi : (u32)rcx);
  M8((rbx + 0xe37)) = (u8)((u8)rcx);
L_1802625ab:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (rsp + 0x40);
  rdx = M64((rbx + 0xa8));
  if (zf) goto L_1802626aa;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12e4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  if (!zf) goto L_180262673;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rax);
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x178));
  rcx = rcx + rdx;
  M64((rbx + 0xf38)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x2e0));
  rcx = rcx + rdx;
  M8((rbx + 0x12e4)) = (u8)((u8)0x1u);
  M64((rbx + 0xf40)) = (u64)(rcx);
L_180262673:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180262756;
L_1802626aa:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12e4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  if (!zf) goto L_180262756;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rax);
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0xf8));
  rcx = rcx + rdx;
  M64((rbx + 0xf38)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x260));
  rcx = rcx + rdx;
  M8((rbx + 0x12e4)) = (u8)((u8)0x0u);
  M64((rbx + 0xf40)) = (u64)(rcx);
L_180262756:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c38));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802624b5;
  rsi = (u32)((u32)0x1eu);
  rcx = rbx;
  rdx = (u32)((rsi + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((rsi - 0x1c));
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
  goto L_180262aa1;
L_1802627c6:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r9 = (u32)((u32)0x2u);
  rdx = M64((rbx + 0xe80));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_180262819;
  r8 = M64((rcx + rdx + 0x2e8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x180));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12e4)) = (u8)((u8)0x1u);
  goto L_18026283b;
L_180262819:;
  r8 = M64((rcx + rdx + 0x268));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x100));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12e4)) = (u8)((u8)rdi);
L_18026283b:;
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180262855:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (rsp + 0x40);
  rdx = M64((rbx + 0xa8));
  if (zf) goto L_180262954;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u8 a_ = M8((rbx + 0x12e4)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026291d;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rax);
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x180));
  rcx = rcx + rdx;
  M64((rbx + 0xf38)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x2e8));
  rcx = rcx + rdx;
  M8((rbx + 0x12e4)) = (u8)((u8)0x1u);
  M64((rbx + 0xf40)) = (u64)(rcx);
L_18026291d:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180262a00;
L_180262954:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12e4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  if (!zf) goto L_180262a00;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rax);
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x100));
  rcx = rcx + rdx;
  M64((rbx + 0xf38)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x268));
  rcx = rcx + rdx;
  M8((rbx + 0x12e4)) = (u8)((u8)rdi);
  M64((rbx + 0xf40)) = (u64)(rcx);
L_180262a00:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180262aa1;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  if (!zf) goto L_180262a41;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x10a4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180262a41;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
L_180262a41:;
  rdx = (u32)(M32((rbx + 0x12ec)));
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180262a62;
  M32((rbx + 0xe34)) = (u32)((u32)0xc01u);
L_180262a62:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x12c4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180262aa1;
  { u8 a_ = M8((u64)ext::DAT_180b6b2bf), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180262aa1;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180262aa1;
  rdx = (u32)(M32((rbx + 0x12ec)));
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180262aa1;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
L_180262aa1:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rdi = M64((rsp + 0x88));
  rsi = M64((rsp + 0x80));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
L_180262abb:;
  rcx = rbx;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180262200)

// FUNCTION: MAIN 0x180262ae0
extern "C" __declspec(safebuffers) void FUN_180262ae0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rdx = (u32)(M32((rcx + 0x12ec)));
  rbx = rcx;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806757f4));
  r8 = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ac70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
  rdi = rax;
  rax = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180262b3d;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180262bc6;
  goto L_180262f14;
L_180262b3d:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x2u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_180262b9e;
  r8 = M64((rcx + rdx + 0x2a8));
  rax = M64((rcx + rdx + 0x140));
  r8 = r8 + rdx;
  rdx = rdx + rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12e4)) = (u8)((u8)0x1u);
  goto L_180262bc0;
L_180262b9e:;
  r8 = M64((rcx + rdx + 0x198));
  rax = M64((rcx + rdx + 0x38));
  r8 = r8 + rdx;
  rdx = rdx + rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12e4)) = (u8)((u8)rsi);
L_180262bc0:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180262bc6:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (rsp + 0x40);
  rdx = M64((rbx + 0xa8));
  if (zf) goto L_180262ccd;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u8 a_ = M8((rbx + 0x12e4)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180262c96;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)rax);
  r9 = M64((rbx + 0xa8));
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x140));
  rcx = rcx + rdx;
  M64((rbx + 0xf38)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x2a8));
  rcx = rcx + rdx;
  M8((rbx + 0x12e4)) = (u8)((u8)0x1u);
  M64((rbx + 0xf40)) = (u64)(rcx);
L_180262c96:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  rdx = (u32)((r9 + 0x1));
  if (F6LTick30() || F6EstHasOneFrame((u32)rcx, (int)(u32)rdx)) { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): effect of every 30 Hz frame
  goto L_180262d7f;
L_180262ccd:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12e4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  if (!zf) goto L_180262d7f;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)rax);
  r9 = M64((rbx + 0xa8));
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x38));
  rcx = rcx + rdx;
  M64((rbx + 0xf38)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x198));
  M8((rbx + 0x12e4)) = (u8)((u8)rsi);
  rcx = (rdx + rax);
  M64((rbx + 0xf40)) = (u64)(rcx);
L_180262d7f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11b8)) = (u64)(rdi);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180262ff6;
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rbx + 0xa8));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  r8 = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm9 = xmm0;
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806799bc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180262f38;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c20)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180262f2e;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm9)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180262f2e;
  { u64 a_ = M64((rdi + 0x11b8)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180262f40;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  r8 = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c20)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180262f40;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180262f40;
  rax = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180262f40;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180262ead;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180262f40;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180262f40;
L_180262ead:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  rcx = (rbx + 0x11e0);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x40u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1248);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x11b8)) = (u64)(rdi);
  rcx = (rbx + 0x12d0);
  rdx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xb4)));
  M32((rbx + 0x12e0)) = (u32)((u32)rax);
  M32((rbx + 0xe34)) = (u32)((u32)0xa01u);
L_180262f09:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x50)));
L_180262f14:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180262f2e:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679c10));
  goto L_180262f40;
L_180262f38:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180262f40:;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0x1080))));
  r8 = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = M64((rbx + 0xa8));
  xmm3 = xmm6;
  xmm3 = F6K(xmm3); { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): turn limit * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u8 a_ = M8((rbx + 0x10ab)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180262fbf;
  { u8 a_ = M8((rbx + 0x10aa)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180262fb2;
  rcx = M64((rbx + 0xa8));
  r8 = (rbx + 0xec0);
  rdx = (rbx + 0x50);
  M32((r8)) = (u32)((u32)0xbeccccccu);
  M32((rbx + 0xec8)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180262fb2:;
  { u8 a_ = M8((rbx + 0x10ab)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180262f09;
L_180262fbf:;
  { u8 a_ = M8((rbx + 0x10aa)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180262f09;
  rcx = M64((rbx + 0xa8));
  r8 = (rbx + 0xec0);
  rdx = (rbx + 0x50);
  M32((r8)) = (u32)((u32)0x3eccccccu);
  M32((rbx + 0xec8)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180262f09;
L_180262ff6:;
  rdx = (u32)((u32)0x1u);
  M64((rbx + 0x11b8)) = (u64)(rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180263cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180262f14;
}
LIFT_STUB(FUN_180262ae0)

// FUNCTION: MAIN 0x180263040
extern "C" __declspec(safebuffers) void FUN_180263040_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x70ull;
  rdx = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  rcx = (u32)((u32)rdx);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802630da;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802631e4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18026307c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026308e;
  goto L_1802630c0;
L_18026307c:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M32((rbx + 0x12e8)) = (u32)((u32)0x42b40000u);
  M8((rbx + 0xe36)) = (u8)((u8)rdx);
L_18026308e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x12e8)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy): timer * s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x12e8)), xmm1);
  if (cf) goto L_1802630c0;
L_1802630b6:;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
L_1802630c0:;
  rcx = rbx;
  rbx = M64((rsp + 0x88));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x70ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802630da:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x214u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026319f;
  r8 = M64((rbx + 0x11b8));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026319f;
  r8 = M64((r8 + 0xa8));
  rdx = (rsp + 0x50);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x298));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x130));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  rcx = rbx;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  if (cf) goto L_18026317d;
  r9 = (u32)((u32)0x8u);
L_18026317d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x11b8));
  rcx = M64((rbx + 0xa8));
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802631de;
L_18026319f:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x298));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x130));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802631de:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802631e4:;
  { u64 a_ = M64((rbx + 0x11b8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026322c;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x214u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026322c;
  xmm0 = _mm_load_ss(MF((rbx + 0x12e0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806784c8));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm2 = F6LAppr(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): turn rate per 30 Hz frame
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_18026322c:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  rdx = (u32)((r9 + 0x1));
  if (F6LTick30() || F6EstHasOneFrame((u32)rcx, (int)(u32)rdx)) { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): effect of every 30 Hz frame
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802630c0;
  rax = M64((rbx + 0x11b8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802630b6;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802630b6;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x213u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802633e2;
  rax = (u32)(M8((rbx + 0x10a0)));
  r8 = (rbx + 0xb0);
  r9 = (u32)(M32((rbx + 0xe38)));
  rcx = (u32)((u32)0x212u);
  rdx = M64((rbx + 0xa8));
  r9 = (u32)((u32)r9 & (u32)0xffffff00u);
  _mm_store_ss(MF((rsp + 0x48)), xmm7);
  { u32 a_ = (u32)r9; u8 n_ = (u8)((u8)0x1eu) & 31; r9 = (u32)(a_ | ((u32)1 << n_)); }
  _mm_store_ss(MF((rsp + 0x40)), xmm7);
  _mm_store_ss(MF((rsp + 0x38)), xmm7);
  M8((rsp + 0x30)) = (u8)((u8)rax);
  rax = M64((rbx + 0x1098));
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (u32)(M8((rbx + 0x1146)));
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802630c0;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  M64((rsp + 0x80)) = (u64)(rdi);
  rdi = M64((rbx + 0x11b8));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  rcx = M64((rbx + 0x11c0));
  M64((rsi + 0x11a8)) = (u64)(rcx);
  rcx = M64((rbx + 0x11b8));
  rdx = (u32)(M32((rcx + 0xe44)));
  rcx = rsi;
  rdx = (u32)((u32)rdx + M32((rbx + 0xe44)));
  M32((rsi + 0xe44)) = (u32)((u32)rdx);
  { u8 a_ = M8((rbx + 0x11ad)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026337c;
  { u8 a_ = M8((rdi + 0x11ad)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180263375;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18026338f;
L_180263375:;
  rdx = (u32)((u32)0x2u);
  goto L_18026338f;
L_18026337c:;
  { u8 a_ = M8((rdi + 0x11ad)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x1u);
  if (zf) goto L_18026338f;
  rdx = (u32)((u32)0x3u);
L_18026338f:;
  { u64 v_ = LIFT_CALL(ext::FUN_18025bb90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802397c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x214u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = M64((rdi + 0x11c0));
  if (!zf) goto L_1802633c1;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802633cd;
  M8((rax + 0x11a7)) = (u8)((u8)0x1u);
  goto L_1802633cd;
L_1802633c1:;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802633cd;
  M8((rax + 0x11a6)) = (u8)((u8)0x1u);
L_1802633cd:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802397c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x80));
  goto L_1802630c0;
L_1802633e2:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_1802630c0;
}
LIFT_STUB(FUN_180263040)

// FUNCTION: MAIN 0x180263550
extern "C" __declspec(safebuffers) void FUN_180263550_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180263ca5;
  M64((rsp + 0x70)) = (u64)(rdi);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x263cb4 + ((u64)ext::DAT_180263cb4 - (u64)&__ImageBase - 0x263cb4))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x263590: goto L_180263590; case 0x263623: goto L_180263623; case 0x2637e9: goto L_1802637e9; case 0x263876: goto L_180263876; case 0x263a59: goto L_180263a59; case 0x263ad7: goto L_180263ad7; default: LIFT_TRAP(); return; }
L_180263590:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xcu);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1802635ee;
  r8 = M64((rcx + rdx + 0x2b8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x150));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12e4)) = (u8)((u8)0x1u);
  goto L_180263610;
L_1802635ee:;
  r8 = M64((rcx + rdx + 0x1f0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x88));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12e4)) = (u8)((u8)rdi);
L_180263610:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)0x0u);
  M32((rbx + 0x12c8)) = (u32)((u32)rdi);
L_180263623:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (rsp + 0x40);
  rdx = M64((rbx + 0xa8));
  if (zf) goto L_180263722;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12e4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  if (!zf) goto L_1802636eb;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rax);
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x150));
  rcx = rcx + rdx;
  M64((rbx + 0xf38)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x2b8));
  rcx = rcx + rdx;
  M8((rbx + 0x12e4)) = (u8)((u8)0x1u);
  M64((rbx + 0xf40)) = (u64)(rcx);
L_1802636eb:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802637ce;
L_180263722:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12e4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  if (!zf) goto L_1802637ce;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rax);
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x88));
  rcx = rcx + rdx;
  M64((rbx + 0xf38)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x1f0));
  rcx = rcx + rdx;
  M8((rbx + 0x12e4)) = (u8)((u8)0x0u);
  M64((rbx + 0xf40)) = (u64)(rcx);
L_1802637ce:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180263c9b;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_180263c9b;
L_1802637e9:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x4u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_180263847;
  r8 = M64((rcx + rdx + 0x2c0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x158));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12e4)) = (u8)((u8)0x1u);
  goto L_180263869;
L_180263847:;
  r8 = M64((rcx + rdx + 0x1f8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x90));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12e4)) = (u8)((u8)rdi);
L_180263869:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0xe37)) = (u8)((u8)0x5u);
L_180263876:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (rsp + 0x40);
  rdx = M64((rbx + 0xa8));
  if (zf) goto L_180263975;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12e4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  if (!zf) goto L_18026393e;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rax);
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x158));
  rcx = rcx + rdx;
  M64((rbx + 0xf38)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x2c0));
  rcx = rcx + rdx;
  M8((rbx + 0x12e4)) = (u8)((u8)0x1u);
  M64((rbx + 0xf40)) = (u64)(rcx);
L_18026393e:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180263a21;
L_180263975:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12e4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  if (!zf) goto L_180263a21;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rax);
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x90));
  rcx = rcx + rdx;
  M64((rbx + 0xf38)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x1f8));
  rcx = rcx + rdx;
  M8((rbx + 0x12e4)) = (u8)((u8)0x0u);
  M64((rbx + 0xf40)) = (u64)(rcx);
L_180263a21:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180263c9b;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rbx + 0xe37)) = (u8)(r_); }
  if (!zf) goto L_180263c9b;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_180263c9b;
L_180263a59:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_180263aaf;
  r8 = M64((rcx + rdx + 0x2c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x160));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12e4)) = (u8)((u8)0x1u);
  goto L_180263ad1;
L_180263aaf:;
  r8 = M64((rcx + rdx + 0x200));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x98));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12e4)) = (u8)((u8)rdi);
L_180263ad1:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_180263ad7:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (rsp + 0x40);
  rdx = M64((rbx + 0xa8));
  if (zf) goto L_180263bd6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u8 a_ = M8((rbx + 0x12e4)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180263b9f;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rax);
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x160));
  rcx = rcx + rdx;
  M64((rbx + 0xf38)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x2c8));
  rcx = rcx + rdx;
  M8((rbx + 0x12e4)) = (u8)((u8)0x1u);
  M64((rbx + 0xf40)) = (u64)(rcx);
L_180263b9f:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180263c82;
L_180263bd6:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x12e4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  if (!zf) goto L_180263c82;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xa8));
  rcx = (u32)((u32)rax);
  r8 = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x98));
  rcx = rcx + rdx;
  M64((rbx + 0xf38)) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x200));
  rcx = rcx + rdx;
  M8((rbx + 0x12e4)) = (u8)((u8)rdi);
  M64((rbx + 0xf40)) = (u64)(rcx);
L_180263c82:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180263c9b;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180263cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180263c9b:;
  rdi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
L_180263ca5:;
  rcx = rbx;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180263550)

// FUNCTION: MAIN 0x180263cd0
extern "C" __declspec(safebuffers) void FUN_180263cd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rdi = (u32)((u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm6 = xmm0;
  if (zf) goto L_180263d51;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180263dd0;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x213u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180263dc6;
  rdx = (u32)(M32((rbx + 0x12ec)));
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180263dc6;
L_180263d37:;
  M32((rbx + 0xe34)) = (u32)((u32)0x701u);
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180263d51:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x213u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180263d78;
  rdx = (u32)(M32((rbx + 0x12ec)));
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180263d37;
L_180263d78:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c6c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180263d9f;
  M32((rbx + 0xe34)) = (u32)((u32)0x601u);
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180263d9f:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679ca0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180263dc2;
  M32((rbx + 0xe34)) = (u32)((u32)0x20601u);
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180263dc2:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180263dd0;
L_180263dc6:;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_180263dd0:;
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180263cd0)

// FUNCTION: MAIN 0x180264280
extern "C" __declspec(safebuffers) void FUN_180264280_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x30);
  rsp = rsp - (u64)0x130ull;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  r13 = ((u64)&__ImageBase);
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x226u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  r14 = (u32)((r12 + 0x1));
  if (!zf) goto L_18026448a;
  r8 = (s64)(s32)M32((rcx + 0x1da8));
  rcx = M64((u64)ext::DAT_1809c4770);
  rdx = M64((u64)ext::DAT_1809c4778);
  rax = rcx;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802642e1;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rax = zf ? rdx : rax;
  goto L_1802642ee;
L_1802642e1:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802642ee;
  rax = M64((r13 + r8 * 8 + 0x9c4770 + ((u64)ext::DAT_1809c4770 - (u64)&__ImageBase - 0x9c4770)));
L_1802642ee:;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264354;
  r9 = rcx;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180264304;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  r9 = zf ? rdx : r9;
  goto L_180264311;
L_180264304:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264311;
  r9 = M64((r13 + r8 * 8 + 0x9c4770 + ((u64)ext::DAT_1809c4770 - (u64)&__ImageBase - 0x9c4770)));
L_180264311:;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026431f;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rcx = zf ? rdx : rcx;
  goto L_18026432c;
L_18026431f:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026432c;
  rcx = M64((r13 + r8 * 8 + 0x9c4770 + ((u64)ext::DAT_1809c4770 - (u64)&__ImageBase - 0x9c4770)));
L_18026432c:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((r9 + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806800dc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18026448a;
L_180264354:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r14, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264483;
  { u32 a_ = M32((rdi + 0x1d9c)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026448a;
  { u32 a_ = M32((rdi + 0x1d94)), b_ = (u32)0x10eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18026448a;
  rbx = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rbx, b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802643a6;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x18u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802643bb;
  { u8 a_ = (u8)rbx, b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802643a6;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802643bb;
L_1802643a6:;
  rdx = (u32)((u8)r14);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026448a;
L_1802643bb:;
  rdx = (u32)((u8)r14);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802643da;
  { u8 a_ = (u8)rbx, b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802643eb;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802643eb;
L_1802643da:;
  M32((rdi + 0xe34)) = (u32)((u32)0x1801u);
  M32((rdi + 0x11a0)) = (u32)((u32)r12);
L_1802643eb:;
  rcx = (rbp - 0x80);
  M32((rdi + 0x1d9c)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x1d90)));
  M32((rbp - 0x38)) = (u32)((u32)r14);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026442e;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x80);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)r14);
  rcx = (u32)((rax + 0x6e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026448a;
L_18026442e:;
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180264459;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x80);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x2));
  rcx = (u32)((rdx + 0x6c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026448a;
L_180264459:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026448a;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rbp - 0x80);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rax + 0x1));
  rcx = (u32)((rax + 0x6c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026448a;
L_180264483:;
  M32((rdi + 0x1d98)) = (u32)((u32)r12);
L_18026448a:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r14, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026564a;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0xb5c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026564a;
  rcx = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180680100));
  _mm_storeu_ps(MF((rsp + 0x110)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802644f7;
  M32((rcx + 0x8)) = (u32)((u32)r12);
  rax = M64((rdi + 0xa8));
  M32((rax + 0x4)) = (u32)((u32)r12);
  rax = M64((rdi + 0xa8));
  M32((rax)) = (u32)((u32)r12);
  rax = M64((u64)ext::DAT_180b205c0);
L_1802644f7:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rsp + 0x160)) = (u64)(rsi);
  if (zf) goto L_1802651c5;
  rcx = (u32)((u32)0x304u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180264537;
  { u32 a_ = M32((rax + 0x99c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180265630;
L_180264537:;
  rcx = rdi;
  M64((rsp + 0x168)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  r15 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180264580;
  rdx = M64((u64)ext::DAT_1809c4770);
  rcx = rdi;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026458f;
  rdx = M64((u64)ext::DAT_1809c4778);
  goto L_18026458f;
L_180264580:;
  rdx = M64((r15 + 0x1110));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264594;
  rcx = rdi;
L_18026458f:;
  { u64 v_ = LIFT_CALL(ext::FUN_18026c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180264594:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802645f2;
  rdx = (u32)((u8)r14);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802651bd;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802645cb;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802651bd;
L_1802645cb:;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  r8 = (u32)((u32)0x2u);
  rdx = (u32)((u32)r14);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)r14);
  M32((rdi + 0x11a0)) = (u32)((u32)r12);
  goto L_1802651bd;
L_1802645f2:;
  rsi = r12;
  rax = (u64)ext::DAT_1809c4770;
  rdx = (u64)ext::DAT_1809c4780;
L_180264603:;
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264634;
  rcx = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180264634;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802646f5;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180264634;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180264704;
L_180264634:;
  rax = rax + (u64)0x8ull;
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180264603;
L_18026463d:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x216u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026480e;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026480e;
  M32((rdi + 0x1da0)) = (u32)(M32((rdi + 0x1da0)) + F6LN30());   // F6 (R4 Q4): em16 300f 30 Hz timer +0x1da0
  { u32 a_ = M32((rdi + 0x1da0)), b_ = (u32)0x12cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026469f;
  rax = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026469f;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x11u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026468b;
  { u8 a_ = (u8)rax, b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026469f;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026469f;
L_18026468b:;
  { u8 a_ = M8((r15 + 0xe34)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026469f;
  rcx = (u32)((u32)0x400013u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026469f:;
  rdx = M64((rdi + 0xa8));
  rcx = M64((r15 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180264791;
  rdx = (u32)((u8)r14);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802651bd;
  M64((rdi + 0x1d00)) = (u64)(rsi);
  M32((rdi + 0xe34)) = (u32)((u32)0x1101u);
  M32((rdi + 0x11a0)) = (u32)((u32)r12);
  goto L_1802651bd;
L_1802646f5:;
  M8((rdi + 0x1ce9)) = (u8)((u8)r14);
  rsi = rbx;
  goto L_18026463d;
L_180264704:;
  rdx = M64((rdi + 0xa8));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rcx = rdi;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18026473f;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026bd20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802651bd;
L_18026473f:;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180264764;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180264764;
  rax = (u32)(M8((rdi + 0xe35)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802651bd;
L_180264764:;
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026c090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802651bd;
L_180264791:;
  r8 = M64((r15 + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r15 + 0xa8));
  rdx = (rsp + 0x50);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026c090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802651bd;
L_18026480e:;
  rcx = rdi;
  _mm_storeu_ps(MF((rsp + 0x120)), xmm6);
  M32((rdi + 0x1da0)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  rcx = rdi;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbx = (u32)((u8)rbx);
  rbx = (u32)(!(cf | zf) ? (u32)r14 : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm6 = xmm0;
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806800e4));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm2 = xmm6;
  rcx = M64((rdi + 0xa8));
  r14 = (r14 & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264d17;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264cd9;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x216u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180264af7;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806800c8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18026498d;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264b4c;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026adc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180264b4c;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026adc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180264b4c;
  M32((rdi + 0xe34)) = (u32)((u32)0x1401u);
  goto L_180264b45;
L_18026498d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802649b8;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264b4c;
  M32((rdi + 0xe34)) = (u32)((u32)0xd01u);
  goto L_180264b45;
L_1802649b8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802649e3;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264b4c;
  M32((rdi + 0xe34)) = (u32)((u32)0x1601u);
  goto L_180264b45;
L_1802649e3:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180264a0e;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264b4c;
  M32((rdi + 0xe34)) = (u32)((u32)0x901u);
  goto L_180264b45;
L_180264a0e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180264a39;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264b4c;
  M32((rdi + 0xe34)) = (u32)((u32)0xa01u);
  goto L_180264b45;
L_180264a39:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180264a64;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264b4c;
  M32((rdi + 0xe34)) = (u32)((u32)0xb01u);
  goto L_180264b45;
L_180264a64:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806775e4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180264a88;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c090));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  goto L_180264aa6;
L_180264a88:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180264b4c;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
L_180264aa6:;
  xmm1 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264b4c;
  rcx = (rdi + 0x1cb0);
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  rdx = rbx;
  M32((rdi + 0x11a0)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1cc0)) = (u8)((u8)r12);
  goto L_180264b4c;
L_180264af7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806800d0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180264b1b;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180264b4c;
L_180264b1b:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264b4c;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180264b3b;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180264b4c;
L_180264b3b:;
  M32((rdi + 0xe34)) = (u32)((u32)0x501u);
L_180264b45:;
  M32((rdi + 0x11a0)) = (u32)((u32)r12);
L_180264b4c:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1cf8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0x1080))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x1cf8)), xmm0);
  if ((cf | zf)) goto L_1802651b5;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806800f0)));
  rax = (u64)_mm_cvttss_si64(xmm0);
  M32((rdi + 0x1cf4)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac0)));
  rax = (s64)(s32)M32((rdi + 0x1cf4));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0x1cf8)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802651b5;
  rcx = (u32)(M32((r13 + rax * 4 + 0x265664 + ((u64)ext::DAT_180265664 - (u64)&__ImageBase - 0x265664))));
  rcx = rcx + r13;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x264bc4: goto L_180264bc4; case 0x264c16: goto L_180264c16; case 0x264c65: goto L_180264c65; case 0x265021: goto L_180265021; case 0x26505f: goto L_18026505f; default: LIFT_TRAP(); return; }
L_180264bc4:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802651b5;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180264bec;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802651b5;
L_180264bec:;
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rdi;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  M32((rdi + 0x11a0)) = (u32)((u32)r12);
  goto L_1802651b5;
L_180264c16:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264c47;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180264c36;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180264c47;
L_180264c36:;
  M32((rdi + 0xe34)) = (u32)((u32)0x501u);
  M32((rdi + 0x11a0)) = (u32)((u32)r12);
L_180264c47:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  _mm_store_ss(MF((rdi + 0x1cf8)), xmm0);
  goto L_1802651b5;
L_180264c65:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r15 + 0xa8));
  rdx = (rsp + 0x60);
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672930));
L_180264c8e:;
  rcx = rax;
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c04));
  goto L_1802651a7;
L_180264cd9:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802651b5;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180264d01;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802651b5;
L_180264d01:;
  M32((rdi + 0xe34)) = (u32)((u32)0x501u);
  M32((rdi + 0x11a0)) = (u32)((u32)r12);
  goto L_1802651b5;
L_180264d17:;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180265185;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x216u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180264e13;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806800d0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180264f5c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806800c8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180264d79;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264f95;
  M32((rdi + 0xe34)) = (u32)((u32)0xd01u);
  goto L_180264f8e;
L_180264d79:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180264d9d;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c090));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  goto L_180264dbb;
L_180264d9d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180264f95;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
L_180264dbb:;
  xmm1 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264f95;
  rcx = (rdi + 0x1cb0);
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  rdx = rbx;
  M32((rdi + 0x11a0)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1cc0)) = (u8)((u8)r12);
  goto L_180264f95;
L_180264e13:;
  { u8 a_ = M8((rdi + 0x1ce9)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180264f95;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264ec9;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  xmm6 = IP(_mm_cvtsi32_si128((int)M32((rax + 0xe44))));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rax + 0x1020))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180264ec9;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264ec9;
  M32((rdi + 0x1cec)) = (u32)(M32((rdi + 0x1cec)) + F6LN30());   // F6 (R4 Q4): em16 90f 30 Hz timer +0x1cec
  { u32 a_ = M32((rdi + 0x1cec)), b_ = (u32)0x5au; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180264f95;
  M32((rdi + 0x1cec)) = (u32)((u32)r12);
L_180264e83:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264f95;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264f95;
  M64((rdi + 0x1d00)) = (u64)(rbx);
  M32((rdi + 0x1ca8)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xe34)) = (u32)((u32)0x1701u);
  goto L_180264f8e;
L_180264ec9:;
  rcx = rdi;
  M32((rdi + 0x1cec)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264f33;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  xmm6 = IP(_mm_cvtsi32_si128((int)M32((rax + 0xe44))));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rax + 0x1020))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180264f33;
  { u32 a_ = M32((rdi + 0x1d94)), b_ = (u32)0x10eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180264f95;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180264f95;
  goto L_180264e83;
L_180264f33:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180264f5c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180264f95;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264f95;
L_180264f5c:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180264f95;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026adc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180264f95;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026adc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180264f95;
  M32((rdi + 0xe34)) = (u32)((u32)0x1401u);
L_180264f8e:;
  M32((rdi + 0x11a0)) = (u32)((u32)r12);
L_180264f95:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1cf8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0x1080))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x1cf8)), xmm0);
  if ((cf | zf)) goto L_1802651b5;
  { u32 a_ = M32((rdi + 0x1cf4)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180264fcf;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806800e0)));
  goto L_180264fdc;
L_180264fcf:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806800ec)));
L_180264fdc:;
  rax = (u64)_mm_cvttss_si64(xmm0);
  M32((rdi + 0x1cf4)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rax = (s64)(s32)M32((rdi + 0x1cf4));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0x1cf8)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802651b5;
  rcx = (u32)(M32((r13 + rax * 4 + 0x26569c + ((u64)ext::DAT_18026569c - (u64)&__ImageBase - 0x26569c))));
  rcx = rcx + r13;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x265021: goto L_180265021; case 0x26505f: goto L_18026505f; case 0x26509d: goto L_18026509d; case 0x2650cd: goto L_1802650cd; case 0x26510b: goto L_18026510b; case 0x265157: goto L_180265157; default: LIFT_TRAP(); return; }
L_180265021:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802651b5;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180265049;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802651b5;
L_180265049:;
  M32((rdi + 0xe34)) = (u32)((u32)0x701u);
  M32((rdi + 0x11a0)) = (u32)((u32)r12);
  goto L_1802651b5;
L_18026505f:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802651b5;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180265087;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802651b5;
L_180265087:;
  M32((rdi + 0xe34)) = (u32)((u32)0x601u);
  M32((rdi + 0x11a0)) = (u32)((u32)r12);
  goto L_1802651b5;
L_18026509d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c04));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026c090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802650cd:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802651b5;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802650f5;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802651b5;
L_1802650f5:;
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
  M32((rdi + 0x11a0)) = (u32)((u32)r12);
  goto L_1802651b5;
L_18026510b:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026513c;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026512b;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026513c;
L_18026512b:;
  M32((rdi + 0xe34)) = (u32)((u32)0x501u);
  M32((rdi + 0x11a0)) = (u32)((u32)r12);
L_18026513c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0x1cf8)), xmm0);
  goto L_1802651b5;
L_180265157:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r15 + 0xa8));
  rdx = (rsp + 0x60);
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  goto L_180264c8e;
L_180265185:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
L_1802651a7:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026c090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802651b5:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x120)));
L_1802651bd:;
  r15 = M64((rsp + 0x168));
L_1802651c5:;
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rdi;
  if (!zf) goto L_1802652b3;
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfff7u);
  M8((rdi + 0x1137)) = (u8)((u8)r12);
  M16((rdi + 0x11d2)) = (u16)(M16((rdi + 0x11d2)) & (u16)rax);
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x216u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M16((rdi + 0x1cc1)) = (u16)((u16)0x1u);
  M8((rdi + 0x1c8d)) = (u8)((u8)0x1u);
  if (!zf) goto L_180265224;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180265224:;
  rax = (u32)(M8((rdi + 0xe34)));
  M8((rdi + 0x1d80)) = (u8)((u8)r12);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180265269;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026525b;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026524d;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180265275;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265275;
L_18026524d:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265275;
L_18026525b:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265275;
L_180265269:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180265275:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x1c84)));
  xmm0 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xf54))));
  _mm_store_ss(MF((rdi + 0x1c88)), xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0x1c84)), xmm0);
  goto L_1802652b8;
L_1802652b3:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802652b8:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802652fe;
  rcx = rdi;
  r9 = (u32)(M8((rdi + 0x1137)));
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  M8((rsp + 0x28)) = (u8)((u8)r12);
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  { u8 a_ = M8((rdi + 0x1c8d)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802652f5;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  goto L_1802652f9;
L_1802652f5:;
  xmm1 = xmm8;
L_1802652f9:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802652fe:;
  rax = (u32)(M32((rdi + 0xe88)));
  M32((rdi + 0x1088)) = (u32)((u32)r12);
  { u32 a_ = (u32)rax, b_ = (u32)0x216u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026531b;
  rcx = (rdi + 0x1960);
  goto L_18026533b;
L_18026531b:;
  { u32 a_ = (u32)rax, b_ = (u32)0x20eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180265346;
  rcx = (rdi + 0x1960);
  xmm2 = xmm8;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1a00);
L_18026533b:;
  xmm2 = xmm8;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180265346:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x216u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180265388;
  rcx = (rdi + 0x1aa0);
  xmm2 = xmm8;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1b40);
  xmm2 = xmm8;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1be0);
  xmm2 = xmm8;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180265388:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1d80)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802654bd;
  r8 = M64((rdi + 0xa8));
  rcx = (rdi + 0x1d70);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x24u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x50)));
  rdx = (rsp + 0x50);
  xmm1 = _mm_load_ss(MF((rbp - 0x4c)));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x48)));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  M32((rsp + 0x4c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x24u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x25u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x50)));
  rdx = (rsp + 0x50);
  xmm1 = _mm_load_ss(MF((rbp - 0x4c)));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x48)));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  M32((rsp + 0x4c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x25u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802654bd:;
  rax = M64((rdi + 0x1ce0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026550d;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x800u);
  rdx = (u32)((u32)0x1eu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1ce0));
  rcx = rcx + (u64)0x50ull;
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1ce0));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1ce0));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026550d:;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = M64((rdi + 0x1ce0));
  if (!zf) goto L_1802655dc;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026552d;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
L_18026552d:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679f08));
  rcx = (rsp + 0x50);
  xmm2 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xb0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  r9 = (rdi + 0xc0);
  r8 = (rsp + 0x40);
  M32((rsp + 0x40)) = (u32)((u32)r12);
  rcx = (rbp - 0x80);
  M32((rsp + 0x48)) = (u32)((u32)r12);
  M8((rsp + 0x20)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  r9 = (rdi + 0xfe0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  rax = (u32)((s32)(s16)M16((rdi + 0xd70)));
  rcx = (rdi + 0x11b8);
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  r8 = (rsp + 0x50);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (rbp - 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802655e8;
L_1802655dc:;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802655e8;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
L_1802655e8:;
  rax = (u32)(M32((rdi + 0x1d94)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802655fc;
  rax = (u32)((u32)rax - F6LN30());   // F6 (R4 Q4): em16 30 Hz countdown +0x1d94
  M32((rdi + 0x1d94)) = (u32)((u32)rax);
  goto L_180265603;
L_1802655fc:;
  M32((rdi + 0x1d94)) = (u32)((u32)r12);
L_180265603:;
  rbx = (rdi + 0x11e0);
  rsi = (u32)((u32)0xau);
L_180265610:;
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026b160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0xc0ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180265610;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180265630:;
  rsi = M64((rsp + 0x160));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x110)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x100)));
L_18026564a:;
  rbx = M64((rsp + 0x170));
  rsp = rsp + (u64)0x130ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180264280)

// FUNCTION: MAIN 0x1802656d0
extern "C" __declspec(safebuffers) void FUN_1802656d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = M64((rcx + 0xe80));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026571d;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_180672110;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x6eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026571d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x4e20u);
  rdx = (u64)ext::DAT_18079f970;
  rcx = rdi;
  M16((rdi + 0xd72)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba4f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026adc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802657f9;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rdi + 0x1960);
  xmm3 = xmm6;
  r8 = (u32)((rax + 0x26));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1aa0);
  M32((rdi + 0x19d8)) = (u32)((u32)0x3f666666u);
  xmm3 = xmm6;
  M32((rdi + 0x19d4)) = (u32)((u32)0x3dcccccdu);
  r8 = (u32)((u32)0x1au);
  M32((rdi + 0x19dc)) = (u32)((u32)0x40490fdbu);
  rdx = rdi;
  M32((rdi + 0x19e4)) = (u32)((u32)0x40060a92u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1b40);
  xmm3 = xmm6;
  r8 = (u32)((u32)0x1bu);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1be0);
  xmm3 = xmm6;
  r8 = (u32)((u32)0x1cu);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x216u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802657f9;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802657f9:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rcx = (rdi + 0x11b8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)0x1u);
  rcx = rdi;
  rdx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x1d08);
  rax = rax + (u64)0x50ull;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1d48)) = (u64)(M64((rdi + 0x1d48)) | (u64)0x1000000ull);
  rax = (u32)(M32((rdi + 0xe88)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c3c));
  rax = (u32)((u32)rax + (u32)0xfffffddfu);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M32((rdi + 0xf80)) = (u32)((u32)0x41700000u);
  M32((rdi + 0xf88)) = (u32)((u32)0x40a00000u);
  M32((rdi + 0xf84)) = (u32)((u32)0x40e00000u);
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802658a7;
  xmm0 = xmm6;
L_1802658a7:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rcx = (rdi + 0x11c8);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  rbx = (u32)((u32)0x2u);
  M16((rsp + 0x40)) = (u16)((u16)rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  rdx = rdi;
  rax = (u64)_mm_cvttss_si64(xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  r9 = (u32)((u8)rax);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xd40)));
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xffffffbfu);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xcu) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) | (u32)0x80u);
  rax = (u32)((u32)rax | (u32)0x10340u);
  M32((rdi + 0xd40)) = (u32)((u32)rax);
  { u8 a_ = M8((rdi + 0x1c8e)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180265934;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x216u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180265934;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180265934:;
  rcx = (u32)(M32((rdi + 0xe88)));
  M8((rdi + 0x1c8e)) = (u8)((u8)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x216u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180265a2e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180265b23;
  rdx = M64((rdi + 0xa8));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rax = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0xe64u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M64((rdi + 0x1ce0)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = (u32)(M32((r8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = rax;
  rdx = M64((rdx + r8 + 0x220));
  rdx = rdx + r8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x15));
  rcx = (u32)((rdx + 0x59));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c9c));
  rcx = (rdi + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265b23;
L_180265a2e:;
  rdx = M64((rdi + 0xa8));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rax = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x656u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M64((rdi + 0x1ce0)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = (u32)(M32((r8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = rax;
  rdx = M64((rdx + r8 + 0x220));
  rdx = rdx + r8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  rcx = (rdi + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x11a8)) = (u32)((u32)0x40000000u);
  { u8 a_ = M8((rdi + 0x1c8e)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180265b1c;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x216u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180265b1c;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((r9 + 0xa));
  rcx = (u32)((rdx + 0x64));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180265b1c:;
  M8((rdi + 0x1c8e)) = (u8)((u8)rbp);
L_180265b23:;
  rdx = (u32)((u32)0xfau);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rdi + 0xe88)));
  rcx = (rdi + 0x11e0);
  { u64 v_ = LIFT_CALL(ext::FUN_18026af80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x90);
  M32((rdi + 0xe34)) = (u32)((u32)rbp);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  M64((u64)ext::DAT_1809c4768) = (u64)(rdi);
  M32((rdi + 0x1d94)) = (u32)((u32)0x10eu);
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802656d0)

// FUNCTION: MAIN 0x180265cb0
extern "C" __declspec(safebuffers) void FUN_180265cb0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)(M8((rbx + 0xe35)));
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  _mm_store_ss(MF((rbx + 0xe50)), xmm0);
  { u32 a_ = (u32)rdx, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180265e56;
  r8 = ((u64)&__ImageBase);
  rcx = (u32)(M32((r8 + rdx * 4 + 0x265ea4 + ((u64)ext::DAT_180265ea4 - (u64)&__ImageBase - 0x265ea4))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x265d36: goto L_180265d36; case 0x265d43: goto L_180265d43; case 0x265d50: goto L_180265d50; case 0x265d5d: goto L_180265d5d; case 0x265d6a: goto L_180265d6a; case 0x265d77: goto L_180265d77; case 0x265d84: goto L_180265d84; case 0x265d91: goto L_180265d91; case 0x265d9e: goto L_180265d9e; case 0x265dab: goto L_180265dab; case 0x265db8: goto L_180265db8; case 0x265dc5: goto L_180265dc5; case 0x265dd2: goto L_180265dd2; case 0x265ddf: goto L_180265ddf; case 0x265dec: goto L_180265dec; case 0x265df9: goto L_180265df9; case 0x265e06: goto L_180265e06; case 0x265e10: goto L_180265e10; case 0x265e1a: goto L_180265e1a; case 0x265e24: goto L_180265e24; case 0x265e2e: goto L_180265e2e; case 0x265e38: goto L_180265e38; case 0x265e42: goto L_180265e42; case 0x265e4c: goto L_180265e4c; case 0x265e56: goto L_180265e56; default: LIFT_TRAP(); return; }
L_180265d36:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026a7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265d43:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026aa10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265d50:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026a200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265d5d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180269760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265d6a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180269a60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265d77:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180269950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265d84:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180269c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265d91:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180269b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265d9e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802664f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265dab:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026a370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265db8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026a4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265dc5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026a620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265dd2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026a8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265ddf:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180269510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265dec:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802680f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265df9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180268720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265e06:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180269d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265e10:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802691d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265e1a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180266ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265e24:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180267fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265e2e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180266810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265e38:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180267230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265e42:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802676d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265e4c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180267cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180265e8b;
L_180265e56:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180265e63;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180265e8b;
L_180265e63:;
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)0x0u);
L_180265e8b:;
  { u8 a_ = M8((rbx + 0x1cc1)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180265e9c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180265e9c:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180265cb0)

// FUNCTION: MAIN 0x180265f10
extern "C" __declspec(safebuffers) void FUN_180265f10_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  M8((rcx + 0x1cc2)) = (u8)((u8)0x1u);
  rcx = (u32)(M8((rcx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180266008;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180266068;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180265f53;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180265fb3;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180265f53:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x2b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x98));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_180265fb3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026613b;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180265fd9;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026613b;
L_180265fd9:;
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180266008:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x2b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x98));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_180266068:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c88)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802660a3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802660a3;
  rdx = (u32)((rcx + 0x2));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((rdx + 0x5b));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802660a3:;
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c88)))));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802660e2;
  { u32 a_ = (u32)r8, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802660e2;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x13));
  rcx = (u32)((rdx + 0x5b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802660e2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026613b;
  xmm0 = _mm_load_ss(MF((rbx + 0x11a8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180266124;
  M32((rbx + 0xe34)) = (u32)((u32)0x202u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  M32((rbx + 0x11a4)) = (u32)((u32)0x5u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180266124:;
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_18026613b:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180265f10)

// FUNCTION: MAIN 0x180266360
extern "C" __declspec(safebuffers) void FUN_180266360_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  M8((rcx + 0x1c8d)) = (u8)((u8)0x0u);
  rcx = (u32)(M8((rcx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180266395;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180266418;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180266395:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x2c0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x15));
  rcx = (u32)((rdx + 0x59));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_180266418:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c88)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180266453;
  { u32 a_ = (u32)rcx, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180266453;
  rdx = (u32)((rcx - 0x1f));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((rdx + 0x5b));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180266453:;
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c88)))));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180266492;
  { u32 a_ = (u32)r8, b_ = (u32)0x4du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180266492;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x13));
  rcx = (u32)((rdx + 0x5b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180266492:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802664b2;
  M16((rbx + 0xe35)) = (u16)((u16)rdi);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  M8((rbx + 0xe37)) = (u8)((u8)rdi);
L_1802664b2:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180266360)

// FUNCTION: MAIN 0x1802664f0
extern "C" __declspec(safebuffers) void FUN_1802664f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802666de;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180266747;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18026652f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180266598;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026652f:;
  { u8 a_ = M8((rbx + 0x1cc0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180266581;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x2a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x88));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180266581:;
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_180266598:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c88)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802665d3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802665d3;
  rdx = (u32)((rcx + 0x12));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((rdx + 0x5b));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802665d3:;
  rax = (s64)(s32)M32((rbx + 0x1da8));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802665f2;
  rax = M64((u64)ext::DAT_1809c4770);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rax = zf ? M64((u64)ext::DAT_1809c4778) : rax;
  goto L_18026660f;
L_1802665f2:;
  { u64 a_ = M64((u64)ext::DAT_1809c4778), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180266604;
  rax = M64((u64)ext::DAT_1809c4770);
  goto L_18026660f;
L_180266604:;
  rcx = (u64)ext::DAT_1809c4770;
  rax = M64((rcx + rax * 8));
L_18026660f:;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180266686;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rcx = rbx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180266645;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180266681;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c04)));
  goto L_18026665f;
L_180266645:;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180266681;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679ef4)));
L_18026665f:;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0xf54))));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180266681:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_180266686:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802667fd;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802666ac;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802667fd;
L_1802666ac:;
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802666de:;
  { u8 a_ = M8((rbx + 0x1cc0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180266730;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x298));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x80));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180266730:;
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_180266747:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = (rbx + 0x1cb0);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf54)));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1cb4)));
  xmm1 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  rax = M64((rbx + 0xa8));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0xe50)));
  _mm_store_ss(MF((rbx + 0x1cb4)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802667f5;
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_1802667f5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802667fd:;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802664f0)

// FUNCTION: MAIN 0x180266810
extern "C" __declspec(safebuffers) void FUN_180266810_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  M8((rcx + 0x1c8d)) = (u8)((u8)0x0u);
  M8((rcx + 0x1cc1)) = (u8)((u8)0x0u);
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180266ea7;
  M64((r11 + 0x18)) = (u64)(rdi);
  rcx = ((u64)&__ImageBase);
  M64((r11 + 0x20)) = (u64)(r14);
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x266eb0 + ((u64)ext::DAT_180266eb0 - (u64)&__ImageBase - 0x266eb0))));
  rdx = rdx + rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x26685e: goto L_18026685e; case 0x26690f: goto L_18026690f; case 0x26693f: goto L_18026693f; case 0x2669dd: goto L_1802669dd; case 0x266b6f: goto L_180266b6f; case 0x266bcf: goto L_180266bcf; case 0x266d65: goto L_180266d65; case 0x266dc5: goto L_180266dc5; default: LIFT_TRAP(); return; }
L_18026685e:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x400));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x208));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806800d8)));
  rdx = M64((rbx + 0x1d00));
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rdx = (u32)((r9 + 0xd));
  rcx = (u32)((rdx + 0x61));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026690f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180266e8f;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1c84)) = (u64)((u64)0x0ull);
  M8((rbx + 0x1ce8)) = (u8)((u8)0x0u);
  goto L_180266e8f;
L_18026693f:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x408));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x210));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806800d8)));
  rdx = M64((rbx + 0x1d00));
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079fa0c));
  _mm_store_ss(MF((rbx + 0x1d8c)), xmm0);
L_1802669dd:;
  rdx = M64((rbx + 0x1d00));
  rcx = (rsp + 0x40);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (rsp + 0x60);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  r8 = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1d8c)));
  rdx = (rsp + 0x80);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x1d00));
  rcx = (rsp + 0x50);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  rdx = (rsp + 0x50);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  rcx = M64((rbx + 0xa8));
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180266afb;
  rcx = M64((rbx + 0x1d00));
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0x1020))));
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0xe44))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M64((rbx + 0x1c84)) = (u64)((u64)0x0ull);
  M8((rbx + 0x1ce8)) = (u8)((u8)0x0u);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180266af2;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180284990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180266afb;
L_180266af2:;
  M16((rbx + 0xe36)) = (u16)((u16)0x6u);
L_180266afb:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  xmm0 = _mm_load_ss(MF((rbx + 0x1d84)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180266e87;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180266e87;
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x202u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  M32((rbx + 0x11a4)) = (u32)((u32)0x3u);
  goto L_180266e87;
L_180266b6f:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x410));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x218));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_180266bcf:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067a158));
  r14 = (u32)((u32)0xfff7u);
  M64((rsp + 0xc0)) = (u64)(rbp);
  rbp = (u32)((u32)0xau);
  M64((rsp + 0xc8)) = (u64)(rsi);
  rsi = (u64)ext::DAT_18079fa00;
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180678890));
L_180266c10:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c88)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180266c90;
  rax = (u32)(M8((rsi)));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180266c90;
  rax = M64((rbx + 0x1d00));
  rcx = rbx;
  M16((rax + 0xe72)) = (u16)(M16((rax + 0xe72)) & (u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180266c90;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  r9 = (u32)((u32)0x836u);
  M64((rsp + 0x38)) = (u64)(rdi);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rax + 0x1020))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180266c90:;
  rsi = rsi + 1;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_180266c10;
  rdx = M64((rbx + 0x1d00));
  rcx = M64((rbx + 0xa8));
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x1d00));
  rcx = (rbx + 0xb0);
  rdx = rdx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  rsi = M64((rsp + 0xc8));
  rbp = M64((rsp + 0xc0));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180266e8f;
  rax = M64((rbx + 0x1d00));
  r9 = (u32)((u32)0x36u);
  M64((rsp + 0x38)) = (u64)(rdi);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M16((rax + 0xe72)) = (u16)(M16((rax + 0xe72)) & (u16)r14);
  rdx = M64((rbx + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x7a11fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x801u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  goto L_180266e8f;
L_180266d65:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x408));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x210));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x7u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_180266dc5:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180266df6;
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x801u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_180266df6:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rax = (u32)((u32)0x55555556u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 2));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180266e87;
  rax = M64((rbx + 0x1d00));
  r14 = (u32)((u32)0xfff7u);
  rcx = rbx;
  M16((rax + 0xe72)) = (u16)(M16((rax + 0xe72)) & (u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180266e87;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  r9 = (u32)((u32)0x836u);
  rdx = M64((rbx + 0xa8));
  rcx = rbx;
  M64((rsp + 0x38)) = (u64)(rdi);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rax + 0x1020))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180266e87:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180266e8f:;
  r14 = M64((rsp + 0xd8));
  rdi = M64((rsp + 0xd0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_180266ea7:;
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180266810)

// FUNCTION: MAIN 0x1802676d0
extern "C" __declspec(safebuffers) void FUN_1802676d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rbp = (r11 - 0x5f);
  rsp = rsp - (u64)0xc8ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180267c97;
  M64((r11 + 0x18)) = (u64)(rdi);
  rdi = ((u64)&__ImageBase);
  M64((r11 - 0x18)) = (u64)(r14);
  _mm_storeu_ps(MF((r11 - 0x28)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm8);
  rdx = (u32)(M32((rdi + rax * 4 + 0x267ca4 + ((u64)ext::DAT_180267ca4 - (u64)&__ImageBase - 0x267ca4))));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rdi;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x267727: goto L_180267727; case 0x26777e: goto L_18026777e; case 0x2677a1: goto L_1802677a1; case 0x2677f8: goto L_1802677f8; case 0x26781b: goto L_18026781b; case 0x267872: goto L_180267872; default: LIFT_TRAP(); return; }
L_180267727:;
  rdx = M64((rcx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x388));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x188));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1c84)) = (u64)(r14);
  M8((rbx + 0x1ce8)) = (u8)((u8)r14);
L_18026777e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802677a1;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1c84)) = (u64)(r14);
  M8((rbx + 0x1ce8)) = (u8)((u8)r14);
L_1802677a1:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x390));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x190));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x1c84)) = (u64)(r14);
  M8((rbx + 0x1ce8)) = (u8)((u8)r14);
L_1802677f8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026781b;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x1c84)) = (u64)(r14);
  M8((rbx + 0x1ce8)) = (u8)((u8)r14);
L_18026781b:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x398));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x198));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x1c84)) = (u64)(r14);
  M8((rbx + 0x1ce8)) = (u8)((u8)r14);
L_180267872:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x216u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  M64((rsp + 0xe8)) = (u64)(rsi);
  if (!zf) goto L_180267a1e;
  r8 = (u32)(M32((u64)ext::DAT_18079f9f0));
  rcx = (u32)((r8 * 2 + 0x1));
  rcx = (u32)((u32)rcx + (u32)r8);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180267c25;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c88)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180267c25;
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180267c25;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  rax = (u64)(s64)(s32)rax;
  xmm0 = _mm_load_ss(MF((rdi + rax * 4 + 0x79f9c8 + ((u64)ext::DAT_18079f9c8 - (u64)&__ImageBase - 0x79f9c8))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079f9c0));
  rcx = (rbp - 0x19);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm2 = xmm0;
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  rcx = (rbp - 0x29);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  xmm1 = xmm7;
  _mm_store_ss(MF((rbp - 0x35)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x11e0);
  rax = (u32)((u32)r14);
  rcx = rdx;
L_180267972:;
  { u8 a_ = M8((rcx)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026798a;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xc0ull;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180267972;
  goto L_180267c25;
L_18026798a:;
  rdi = (rax + rax * 2);
  { u64 a_ = rdi; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdi = rdi + rdx;
  rdx = (rbp - 0x39);
  rcx = (rdi + 0x10);
  M32((rdi + 0x50)) = (u32)((u32)0x1u);
  M32((rdi)) = (u32)((u32)0x1u);
  M64((rdi + 0x8)) = (u64)((u64)0x43160000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x20);
  rdx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x30);
  rdx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x40)) = (u32)((u32)0x3f7d70a4u);
  rcx = (rdi + 0x58);
  M16((rdi + 0x4)) = (u16)((u16)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rdi + 0x98)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180267c25;
  rcx = M64((rcx + 0xa8));
  rdx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180267c25;
L_180267a1e:;
  r8 = (u32)(M32((u64)ext::DAT_18079f9f4));
  rcx = (u32)((r8 * 2 + 0x1));
  rcx = (u32)((u32)rcx + (u32)r8);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180267c25;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c88)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180267c25;
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180267c25;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180267c25;
  rdx = (u32)((u32)0x1eu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  rcx = (rbp - 0x9);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x25)));
  r8 = (rbp - 0x19);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  rdx = (rbp + 0x7);
  rcx = (rbp - 0x29);
  _mm_store_ss(MF((rbp - 0x25)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c48));
  rdx = (rbp + 0x17);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x11e0);
  rax = (u32)((u32)r14);
  rcx = rdx;
L_180267b30:;
  { u8 a_ = M8((rcx)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180267b48;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xc0ull;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180267b30;
  goto L_180267bd3;
L_180267b48:;
  rdi = (rax + rax * 2);
  { u64 a_ = rdi; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdi = rdi + rdx;
  rdx = (rbp - 0x19);
  rcx = (rdi + 0x10);
  M32((rdi + 0x50)) = (u32)((u32)0x4u);
  M32((rdi)) = (u32)((u32)0x1u);
  M64((rdi + 0x8)) = (u64)((u64)0x42f00000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x20);
  rdx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x30);
  rdx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x40)) = (u32)((u32)0x3f7d70a4u);
  rcx = (rdi + 0x58);
  M16((rdi + 0x4)) = (u16)((u16)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rdi + 0x98)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180267bd3;
  rcx = M64((rcx + 0xa8));
  rdx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180267bd3:;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0xc8u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xc9u);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180267c25:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0xe8));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180267c76;
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180267c51;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180267c76;
L_180267c51:;
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)r14);
L_180267c76:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  r14 = M64((rsp + 0xc0));
  rdi = M64((rsp + 0xf0));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_180267c97:;
  rsp = rsp + (u64)0xc8ull;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802676d0)

// FUNCTION: MAIN 0x180267cc0
extern "C" __declspec(safebuffers) void FUN_180267cc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  M8((rcx + 0x1c8d)) = (u8)((u8)0x0u);
  rcx = (u32)(M8((rcx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180267d91;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180267dee;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180267d09;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180267d63;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180267d09:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x290));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x78));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_180267d63:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180267f86;
  M32((rbx + 0xe34)) = (u32)((u32)0x801u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180267d91:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x2d0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xb8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_180267dee:;
  r8 = (s64)(s32)M32((rbx + 0x1da8));
  r9 = (u64)ext::DAT_1809c4770;
  rcx = M64((u64)ext::DAT_1809c4770);
  rdx = M64((u64)ext::DAT_1809c4778);
  rax = rcx;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180267e1b;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rax = zf ? rdx : rax;
  goto L_180267e24;
L_180267e1b:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180267e24;
  rax = M64((r9 + r8 * 8));
L_180267e24:;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180267f63;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180267e3b;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rcx = zf ? rdx : rcx;
  goto L_180267e44;
L_180267e3b:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180267e44;
  rcx = M64((r9 + r8 * 8));
L_180267e44:;
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  M32((rsp + 0x44)) = (u32)((u32)rdi);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180267f0d;
  { u8 a_ = M8((rbx + 0x1ce8)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180267f0d;
  rdx = (u32)((rax - 0x4));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rcx = (u32)((u32)0x1eu);
  M64((rsp + 0x38)) = (u64)(rdi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rcx + 0x18));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M8((rbx + 0x1ce8)) = (u8)((u8)rax);
L_180267f0d:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180267f63;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180267f63;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rcx = rbx;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_180267f63:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180267f86;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_180267f86:;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180267cc0)

// FUNCTION: MAIN 0x180267fa0
extern "C" __declspec(safebuffers) void FUN_180267fa0_lbody(LiftRegs *io_, const u64 *q_)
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
  M8((rcx + 0x1c8d)) = (u8)((u8)0x0u);
  M8((rcx + 0x1cc1)) = (u8)((u8)0x0u);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rcx + 0xe76)) = (u8)((u8)0xau);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180267fdf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026803f;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180267fdf:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x438));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x430));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_18026803f:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180268075;
  rax = M64((rbx + 0x1d00));
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180268065;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180268075;
L_180268065:;
  M32((rbx + 0xe34)) = (u32)((u32)0x801u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_180268075:;
  rdx = M64((rbx + 0x1d00));
  rcx = M64((rbx + 0xa8));
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x1d00));
  rcx = (rbx + 0xb0);
  rdx = rdx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802680e3;
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802680e3;
  M64((rbx + 0x1cb0)) = (u64)(rdi);
  M32((rbx + 0x1cb8)) = (u32)((u32)rdi);
  M32((rbx + 0xe34)) = (u32)((u32)0x801u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_1802680e3:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180267fa0)

// FUNCTION: MAIN 0x1802680f0
extern "C" __declspec(safebuffers) void FUN_1802680f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802686fd;
  M64((rsp + 0x60)) = (u64)(rsi);
  M64((rsp + 0x68)) = (u64)(rdi);
  M64((rsp + 0x70)) = (u64)(r14);
  r14 = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdx = (u32)(M32((r14 + rax * 4 + 0x268704 + ((u64)ext::DAT_180268704 - (u64)&__ImageBase - 0x268704))));
  rdx = rdx + r14;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x268133: goto L_180268133; case 0x268193: goto L_180268193; case 0x2682df: goto L_1802682df; case 0x26833f: goto L_18026833f; case 0x268426: goto L_180268426; case 0x268486: goto L_180268486; default: LIFT_TRAP(); return; }
L_180268133:;
  rdx = M64((rcx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1a8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_180268193:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c88)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802681ce;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802681ce;
  rdx = (u32)((rcx + 0x4));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((rdx + 0x5b));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802681ce:;
  rdx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c88)))));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026820a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026820a;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1b));
  rcx = (u32)((rdx + 0x53));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026820a:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rax = (u32)((u32)rax - (u32)0x21u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180268275;
  { u8 a_ = M8((rbx + 0x1ce8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180268275;
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rsi = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rsi + 0x34));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M8((rbx + 0x1ce8)) = (u8)((u8)rax);
L_180268275:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802682c1;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802682c1;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802682c1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802686e9;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  goto L_18026840f;
L_1802682df:;
  rdx = M64((rcx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1b0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_18026833f:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18026838b;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026838b;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026838b:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rax = (u32)((u32)rax - (u32)0xau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802683f6;
  { u8 a_ = M8((rbx + 0x1ce8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802683f6;
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rsi = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rsi + 0x34));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M8((rbx + 0x1ce8)) = (u8)((u8)rax);
L_1802683f6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802686e9;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
L_18026840f:;
  M64((rbx + 0x1c84)) = (u64)((u64)0x0ull);
  M8((rbx + 0x1ce8)) = (u8)((u8)0x0u);
  goto L_1802686e9;
L_180268426:;
  rdx = M64((rcx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1b8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_180268486:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802684d2;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802684d2;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802684d2:;
  rax = (s64)(s32)M32((rbx + 0x1da8));
  rcx = M64((u64)ext::DAT_1809c4770);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802684f4;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rax = rcx;
  rax = zf ? M64((u64)ext::DAT_1809c4778) : rax;
  goto L_18026850a;
L_1802684f4:;
  { u64 a_ = M64((u64)ext::DAT_1809c4778), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180268502;
  rax = rcx;
  goto L_18026850a;
L_180268502:;
  rax = M64((r14 + rax * 8 + 0x9c4770 + ((u64)ext::DAT_1809c4770 - (u64)&__ImageBase - 0x9c4770)));
L_18026850a:;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026857a;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180268573;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180268573;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180268573:;
  rcx = M64((u64)ext::DAT_1809c4770);
L_18026857a:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rsi = (u32)((u32)0x2u);
  rax = (u32)((u32)rax - (u32)0xau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802685ea;
  { u8 a_ = M8((rbx + 0x1ce8)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802685ea;
  rdx = (u32)((rsi + 0x5));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((rsi + 0x34));
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M8((rbx + 0x1ce8)) = (u8)((u8)rax);
  rcx = M64((u64)ext::DAT_1809c4770);
L_1802685ea:;
  rax = (s64)(s32)M32((rbx + 0x1da8));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180268602;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rcx = zf ? M64((u64)ext::DAT_1809c4778) : rcx;
  goto L_180268613;
L_180268602:;
  { u64 a_ = M64((u64)ext::DAT_1809c4778), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180268613;
  rcx = M64((r14 + rax * 8 + 0x9c4770 + ((u64)ext::DAT_1809c4770 - (u64)&__ImageBase - 0x9c4770)));
L_180268613:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026864a;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026864a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802686e9;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18026867c;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_18026867c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18026869e;
  M32((rbx + 0xe34)) = (u32)((u32)0xa01u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_18026869e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802686b4;
  M32((rbx + 0xe34)) = (u32)((u32)0xb01u);
  goto L_1802686e3;
L_1802686b4:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802686c6;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802686e9;
L_1802686c6:;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_1802686e3:;
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_1802686e9:;
  r14 = M64((rsp + 0x70));
  rdi = M64((rsp + 0x68));
  rsi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1802686fd:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802680f0)

// FUNCTION: MAIN 0x180268720
extern "C" __declspec(safebuffers) void FUN_180268720_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xa0ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18026919f;
  M64((r11 + 0x8)) = (u64)(rbp);
  rcx = ((u64)&__ImageBase);
  M64((r11 + 0x10)) = (u64)(rsi);
  M64((r11 + 0x18)) = (u64)(rdi);
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
  _mm_storeu_ps(MF((r11 - 0x28)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm8);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2691a8 + ((u64)ext::DAT_1802691a8 - (u64)&__ImageBase - 0x2691a8))));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x26877a: goto L_18026877a; case 0x2687d9: goto L_1802687d9; case 0x268a22: goto L_180268a22; case 0x268a82: goto L_180268a82; case 0x268b6e: goto L_180268b6e; case 0x268bce: goto L_180268bce; case 0x268d52: goto L_180268d52; case 0x268db2: goto L_180268db2; case 0x268efd: goto L_180268efd; case 0x268f53: goto L_180268f53; default: LIFT_TRAP(); return; }
L_18026877a:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3b8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1c0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_1802687d9:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c88)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180268814;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180268814;
  rdx = (u32)((rcx + 0x4));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((rdx + 0x5b));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180268814:;
  rdx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c88)))));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180268850;
  { u32 a_ = (u32)rdx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180268850;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1b));
  rcx = (u32)((rdx + 0x53));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180268850:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802688cb;
  { u8 a_ = M8((rbx + 0x1ce8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802688cb;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x216u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x320u);
  rbp = (u32)((u32)0x64u);
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  rbp = (u32)(!zf ? (u32)rax : (u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rsi = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rsi + 0x34));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M8((rbx + 0x1ce8)) = (u8)((u8)rax);
L_1802688cb:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802688f7;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180268933;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  goto L_180268911;
L_1802688f7:;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180268933;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c04)));
L_180268911:;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0xf54))));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180268933:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180268a04;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c40)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180268a04;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x37u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180268a04;
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  rcx = (rsp + 0x40);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802689b1;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  goto L_1802689be;
L_1802689b1:;
  { u32 a_ = (u32)rax, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802689c9;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
L_1802689be:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802689c9:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf54)));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180268a04:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180269171;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  goto L_180268ee6;
L_180268a22:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3c0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1c8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_180268a82:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180268ae8;
  { u8 a_ = M8((rbx + 0x1ce8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180268ae8;
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rsi = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(rdi);
  rbp = (u32)((u32)0x64u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rsi + 0x34));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M8((rbx + 0x1ce8)) = (u8)((u8)rax);
L_180268ae8:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180268b14;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180268b50;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  goto L_180268b2e;
L_180268b14:;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180268b50;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c04)));
L_180268b2e:;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0xf54))));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180268b50:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180269171;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  goto L_180268ee6;
L_180268b6e:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1d0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_180268bce:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rsi = (u32)((u32)0x2u);
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180268c35;
  { u8 a_ = M8((rbx + 0x1ce8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180268c35;
  rdx = (u32)((rsi + 0x5));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((rsi + 0x34));
  M64((rsp + 0x38)) = (u64)(rdi);
  rbp = (u32)((u32)0x64u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M8((rbx + 0x1ce8)) = (u8)((u8)rax);
L_180268c35:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180268c61;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180268c9d;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  goto L_180268c7b;
L_180268c61:;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180268c9d;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c04)));
L_180268c7b:;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0xf54))));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180268c9d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180268cdc;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180268cdc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180269171;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180268d44;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180268d1f;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
  goto L_18026916b;
L_180268d1f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180268ea3;
  M32((rbx + 0xe34)) = (u32)((u32)0xa01u);
  goto L_18026916b;
L_180268d44:;
  M16((rbx + 0xe36)) = (u16)((u16)0x6u);
  goto L_180268ee6;
L_180268d52:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3d0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1d8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x7u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_180268db2:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rsi = (u32)((u32)0x2u);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180268e19;
  { u8 a_ = M8((rbx + 0x1ce8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180268e19;
  rdx = (u32)((rsi + 0x5));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((rsi + 0x34));
  M64((rsp + 0x38)) = (u64)(rdi);
  rbp = (u32)((u32)0x64u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M8((rbx + 0x1ce8)) = (u8)((u8)rax);
L_180268e19:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180268e45;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180268e81;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679914)));
  goto L_180268e5f;
L_180268e45:;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180268e81;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c04)));
L_180268e5f:;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0xf54))));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180268e81:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180269171;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180268ebc;
L_180268ea3:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026914e;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  goto L_18026914c;
L_180268ebc:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180268edd;
  M32((rbx + 0xe34)) = (u32)((u32)0x1601u);
  goto L_18026916b;
L_180268edd:;
  M16((rbx + 0xe36)) = (u16)((u16)0x8u);
L_180268ee6:;
  M64((rbx + 0x1c84)) = (u64)((u64)0x0ull);
  M8((rbx + 0x1ce8)) = (u8)((u8)0x0u);
  goto L_180269171;
L_180268efd:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1e0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x9u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_180268f53:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rsi = (u32)((u32)0x2u);
  { u32 a_ = (u32)rax, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180268fba;
  { u8 a_ = M8((rbx + 0x1ce8)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180268fba;
  rdx = (u32)((rsi + 0x5));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((rsi + 0x34));
  M64((rsp + 0x38)) = (u64)(rdi);
  rbp = (u32)((u32)0x64u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M8((rbx + 0x1ce8)) = (u8)((u8)rax);
L_180268fba:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rax = (u32)((u32)rax - (u32)0x10u);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180269041;
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm7;
  rcx = (rsp + 0x40);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180269006;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180269006:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf54)));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180269041:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18026906d;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802690a9;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c38)));
  goto L_180269087;
L_18026906d:;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802690a9;
  xmm6 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c04)));
L_180269087:;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0xf54))));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = rbx;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802690a9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180269171;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18026913c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802690e9;
  M32((rbx + 0xe34)) = (u32)((u32)0x901u);
  goto L_180269136;
L_1802690e9:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180269107;
  M32((rbx + 0xe34)) = (u32)((u32)0xa01u);
  goto L_180269136;
L_180269107:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180269119;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026913c;
L_180269119:;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_180269136:;
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_18026913c:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026914e;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
L_18026914c:;
  if (zf) goto L_180269171;
L_18026914e:;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_18026916b:;
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_180269171:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  rdi = M64((rsp + 0xc0));
  rsi = M64((rsp + 0xb8));
  rbp = M64((rsp + 0xb0));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x70)));
L_18026919f:;
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180268720)

// FUNCTION: MAIN 0x1802691d0
extern "C" __declspec(safebuffers) void FUN_1802691d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x80ull;
  rdx = (u32)((u32)0x5u);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  rcx = M64((u64)ext::DAT_1807a9040);
  r8 = (u32)((rdx + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_180404760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x216u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026921b;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026921b:;
  rcx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180269241;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802692cb;
  goto L_1802694e6;
L_180269241:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x458));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x450));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1c84)) = (u64)(rsi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = rbx;
  rdx = M64((rdx + r8 + 0x4a8));
  rdx = rdx + r8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rax + 0x1448)) = (u64)(rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddb80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802692cb:;
  M64((rsp + 0x98)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802693ed;
  rdx = (u32)((u32)0x11u);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x48));
  { u64 a_ = M64((u64)ext::DAT_1807e61b8), b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026935f;
  rcx = M64((rsp + 0x40));
  { u64 a_ = M64((u64)ext::DAT_1807e61b0), b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026935f;
  rdx = (u32)((u32)0x62u);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x90)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6b0a0;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  rcx = (rsp + 0x50);
  rax = rax & M64((u64)ext::DAT_180b6b0a8);
  M64((rsp + 0x58)) = (u64)(rax);
  goto L_1802693a4;
L_18026935f:;
  rdx = (u32)((u32)0x35u);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x90)));
  r9 = (rsp + 0x50);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x58));
  rcx = (rsp + 0x40);
  rax = rax & M64((u64)ext::DAT_180b6ad08);
  M64((rsp + 0x48)) = (u64)(rax);
L_1802693a4:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802693ed;
  xmm1 = xmm6;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa0)));
  xmm1 = _mm_min_ss(xmm1, xmm0);
  { u64 a_ = M64((rbx + 0x1d00)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802693ed;
  _mm_store_ss(MF((rbx + 0x1ca8)), xmm1);
  M32((rbx + 0xe34)) = (u32)((u32)0x1301u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
L_1802693ed:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026942c;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180269408;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026942c;
L_180269408:;
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
L_18026942c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802694de;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802694de;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x468));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x460));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x7u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x4b8));
  M64((rdi + 0x1448)) = (u64)(rdx);
  r8 = M64((rbx + 0xe80));
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  r8 = r8 + M64((rcx + r8 + 0x4b0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802694de:;
  rdi = M64((rsp + 0x98));
L_1802694e6:;
  rbx = M64((rsp + 0xa0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x80ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802691d0)

// FUNCTION: MAIN 0x180269510
extern "C" __declspec(safebuffers) void FUN_180269510_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  rbx = rcx;
  M8((rcx + 0x1cc1)) = (u8)((u8)0x0u);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)(M8((rcx + 0xe36)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180269556;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802695a8;
  goto L_18026973d;
L_180269556:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x278));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x60));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1c84)) = (u64)(rdi);
  M8((rbx + 0x1ce8)) = (u8)((u8)rdi);
L_1802695a8:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c88)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802695e3;
  { u32 a_ = (u32)rcx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802695e3;
  rdx = (u32)((rcx + 0x6));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((rdx + 0x5b));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802695e3:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180269669;
  r8 = (s64)(s32)M32((rbx + 0x1da8));
  r9 = (u64)ext::DAT_1809c4770;
  rdx = M64((u64)ext::DAT_1809c4770);
  rcx = M64((u64)ext::DAT_1809c4778);
  rax = rdx;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026961d;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rax = zf ? rcx : rax;
  goto L_180269626;
L_18026961d:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180269626;
  rax = M64((r9 + r8 * 8));
L_180269626:;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180269669;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180269639;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rdx = zf ? rcx : rdx;
  goto L_180269642;
L_180269639:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180269642;
  rdx = M64((r9 + r8 * 8));
L_180269642:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  rdx = M64((rdx + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180269669:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802696fb;
  rax = M64((rbx + 0xf38));
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802696fb;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806800fc));
  rcx = (rsp + 0x40);
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf54)));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802696fb:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026973d;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180269719;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026973d;
L_180269719:;
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rdi);
L_18026973d:;
  rbx = M64((rsp + 0xa0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180269510)

// FUNCTION: MAIN 0x180269d90
extern "C" __declspec(safebuffers) void FUN_180269d90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x80ull;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x216u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = rax;
  if (!zf) goto L_180269ddb;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180269ddb:;
  rdx = (u32)(M8((rbx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180269e01;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180269e84;
  goto L_18026a1d7;
L_180269e01:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x428));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x420));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
  rdx = M64((rbx + 0x1d00));
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1c84)) = (u64)(rsi);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  M8((rbx + 0x1ce8)) = (u8)((u8)rsi);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180269e84:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c88)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180269ebf;
  { u32 a_ = (u32)rcx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180269ebf;
  rdx = (u32)((rcx + 0x6));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((rdx + 0x5b));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180269ebf:;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  rdx = M64((rbx + 0x1d00));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1c84)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180269f20;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x216u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180269f20;
  { u8 a_ = M8((rbx + 0x1da4)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180269f20;
  rcx = (u32)((u32)0x400010u);
  M8((rbx + 0x1da4)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180269f20:;
  rax = M64((rbx + 0x1d00));
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180269f39;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180269f6f;
L_180269f39:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180269f4b;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180269f6f;
L_180269f4b:;
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
L_180269f6f:;
  rdx = M64((rbx + 0xa8));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c40)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180269fc2;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180269f9e;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180269fc2;
L_180269f9e:;
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
L_180269fc2:;
  rdx = M64((rbx + 0xa8));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18026a17d;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)0x5u);
  r8 = (u32)((rdx + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_180404760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((u64)ext::DAT_1807e61b8), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026a05d;
  rax = M64((rbp - 0x30));
  { u64 a_ = M64((u64)ext::DAT_1807e61b0), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026a05d;
  rdx = (u32)((u32)0x62u);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x40);
  rax = (u64)0x400000000ull;
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x30);
  M64((rbp - 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  goto L_18026a089;
L_18026a05d:;
  rdx = (u32)((u32)0x35u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
L_18026a089:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026a0a8;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026a0af;
  M8((rbx + 0x1cea)) = (u8)((u8)0x1u);
  goto L_18026a0af;
L_18026a0a8:;
  M8((rbx + 0x1cea)) = (u8)((u8)rsi);
L_18026a0af:;
  { u8 a_ = M8((rbx + 0x1cea)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026a17d;
  rdx = (u32)((u32)0x11u);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x38));
  { u64 a_ = M64((u64)ext::DAT_1807e61b8), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026a122;
  rax = M64((rbp - 0x40));
  { u64 a_ = M64((u64)ext::DAT_1807e61b0), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026a122;
  rdx = (u32)((u32)0x62u);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x40);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x38));
  rcx = (rbp - 0x30);
  rax = rax & M64((u64)ext::DAT_180b6b0d8);
  M64((rbp - 0x28)) = (u64)(rax);
  goto L_18026a153;
L_18026a122:;
  rdx = (u32)((u32)0x35u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x30));
  rcx = (rbp - 0x40);
  rax = rax & M64((u64)ext::DAT_180b6ad20);
  M64((rbp - 0x40)) = (u64)(rax);
  rax = M64((rbp - 0x28));
  rax = rax & M64((u64)ext::DAT_180b6ad28);
  M64((rbp - 0x38)) = (u64)(rax);
L_18026a153:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026a17d;
  M8((rbx + 0x1da4)) = (u8)((u8)0x1u);
  { u64 a_ = M64((rbx + 0x1d00)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026a17d;
  M32((rbx + 0xe34)) = (u32)((u32)0x1201u);
  M32((rbx + 0x11a0)) = (u32)((u32)rsi);
L_18026a17d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026a1d7;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026a1d7;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x448));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x440));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026a1d7:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180269d90)

// FUNCTION: MAIN 0x18026aa10
extern "C" __declspec(safebuffers) void FUN_18026aa10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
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
  if (zf) goto L_18026aa3a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026aa97;
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026aa3a:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x250));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1c84)) = (u64)(rsi);
  M8((rdi + 0x1ce8)) = (u8)((u8)rsi);
L_18026aa97:;
  rcx = rdi;
  M64((rsp + 0x50)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1ca0)));
  rdx = (rdi + 0x1c90);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0x1080))));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x1c90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbx = M64((rsp + 0x50));
  if ((cf | zf)) goto L_18026ab27;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026ab03;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026ab27;
L_18026ab03:;
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rdi;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  M32((rdi + 0x11a0)) = (u32)((u32)rsi);
L_18026ab27:;
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18026aa10)

// FUNCTION: MAIN 0x18026adc0
extern "C" __declspec(safebuffers) void FUN_18026adc0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = (u32)rax, b_ = (u32)0x26u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18026ae02;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rdx + rax + 0x26ae1c + ((u64)ext::DAT_18026ae1c - (u64)&__ImageBase - 0x26ae1c))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x26ae08 + ((u64)ext::DAT_18026ae08 - (u64)&__ImageBase - 0x26ae08))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x26aded: goto L_18026aded; case 0x26adf3: goto L_18026adf3; case 0x26adf9: goto L_18026adf9; case 0x26adfc: goto L_18026adfc; case 0x26ae02: goto L_18026ae02; default: LIFT_TRAP(); return; }
L_18026aded:;
  rax = (u32)((u32)0x2u);
  LIFT_RET
L_18026adf3:;
  rax = (u32)((u32)0x1u);
  LIFT_RET
L_18026adf9:;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_18026adfc:;
  rax = (u32)((u32)0x3u);
  LIFT_RET
L_18026ae02:;
  rax = (u32)((u32)0x4u);
  LIFT_RET
}
LIFT_STUB(FUN_18026adc0)

// FUNCTION: MAIN 0x18026ae50
extern "C" __declspec(safebuffers) void FUN_18026ae50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (s64)(s32)M32((rcx + 0x1da8));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026ae6e;
  rax = M64((u64)ext::DAT_1809c4770);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rax = zf ? M64((u64)ext::DAT_1809c4778) : rax;
  LIFT_RET
L_18026ae6e:;
  { u64 a_ = M64((u64)ext::DAT_1809c4778), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026ae80;
  rax = M64((u64)ext::DAT_1809c4770);
  LIFT_RET
L_18026ae80:;
  rcx = (u64)ext::DAT_1809c4770;
  rax = M64((rcx + rax * 8));
  LIFT_RET
}
LIFT_STUB(FUN_18026ae50)

// FUNCTION: MAIN 0x18026b160
extern "C" __declspec(safebuffers) void FUN_18026b160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb8ull;
  { u8 a_ = M8((rcx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = rdx;
  rdi = rcx;
  if (zf) goto L_18026b913;
  rcx = M64((rcx + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026b913;
  xmm0 = _mm_load_ss(MF((rdx + 0x1080)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xc))));
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xc)), xmm0);
  if ((cf | zf)) goto L_18026b1a9;
  M8((rdi)) = (u8)((u8)0x0u);
L_18026b1a9:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18079fa20));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079fa1c));
  xmm6 = xmm2;
  rax = (u32)(M32((rdi + 0x50)));
  xmm6 = _mm_add_ss(xmm6, xmm1);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18026b90b;
  M64((rsp + 0xd8)) = (u64)(rbx);
  M64((rsp + 0xe0)) = (u64)(rbp);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18026b5ca;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026b41a;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026b8fb;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18026b236;
  if (!zf) goto L_18026b236;
  rcx = M64((rcx + 0xa8));
  rdx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x48));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  rdx = (u32)((r9 + 0x9));
  rcx = (u32)((rdx + 0x65));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026b236:;
  { u8 a_ = M8((rdi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026b252;
  rcx = M64((rdi + 0x48));
  rdx = (u32)((u32)0x4u);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026b8fb;
L_18026b252:;
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rdi + 0x20);
  M64((rsp + 0xb0)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = (rdi + 0x30);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x40)));
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x1080)));
  rdx = (rsp + 0x50);
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  rdx = (rdi + 0x10);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026b3a2;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x10);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18026b3a2;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xfff7u);
  M16((rax + 0xe72)) = (u16)(M16((rax + 0xe72)) & (u16)rcx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  rdx = (rdi + 0x10);
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((u32)0x400u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rax + 0x1020))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067868c)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  rdx = (u32)((rbp + 0x4));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x23u);
  r8 = (u32)((rbp + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026b3a2:;
  rdx = (rdi + 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0xb0));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026b8fb;
  xmm1 = _mm_load_ss(MF((rdi + 0x14)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18026b8fb;
  rax = (u32)(M32((rdi + 0x8)));
  rdx = (u32)((u32)0x4u);
  rcx = M64((rdi + 0x48));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x23u);
  M32((rdi + 0xc)) = (u32)((u32)rax);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026b8fb;
L_18026b41a:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18026b48a;
  if (!zf) goto L_18026b48a;
  rcx = M64((rcx + 0xa8));
  rdx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x48));
  rdx = (u32)((rbp + 0x5));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((rbp + 0x6e));
  M32((rsp + 0x20)) = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  r8 = (u32)((rbp + 0x5b));
  r9 = rax;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026b48a:;
  { u8 a_ = M8((rdi)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026b4a6;
  rcx = M64((rdi + 0x48));
  rdx = (u32)((u32)0x3u);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026b8fb;
L_18026b4a6:;
  xmm1 = _mm_load_ss(MF((rdi + 0x8)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm0 = _mm_load_ss(MF((rdi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18026b5a7;
  if (!zf) goto L_18026b5a7;
  rcx = M64((rdi + 0x48));
  rdx = (u32)((u32)0x3u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026b4fd;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xfff7u);
  M16((rax + 0xe72)) = (u16)(M16((rax + 0xe72)) & (u16)rcx);
L_18026b4fd:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026b559;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067d690));
  rdx = (rdi + 0x10);
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((u32)0x100036u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rsi;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rax + 0x1020))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026b559:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rdi + 0x10);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((r8 + 0x7));
  rcx = (u32)((rdx + 0x67));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rax;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0x5au);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026b5a7:;
  rcx = M64((rdi + 0x48));
  rdx = (rdi + 0x10);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026b8fb;
L_18026b5ca:;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm11);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18026b65b;
  if (!zf) goto L_18026b65b;
  rdx = (u32)((u32)0xa6u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  rdx = (rdi + 0x10);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  rdx = (rdi + 0x20);
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x48));
  rdx = (u32)((rbp + 0xb));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((rbp + 0x6e));
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079fa1c));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18079fa20));
L_18026b65b:;
  { u8 a_ = M8((rdi)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026b677;
  rcx = M64((rdi + 0x48));
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026b8f5;
L_18026b677:;
  rax = (u32)(M32((rdi + 0x50)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026b8d2;
  xmm0 = _mm_load_ss(MF((rdi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  _mm_storeu_ps(MF((rsp + 0x80)), xmm8);
  if (pf) goto L_18026b6c3;
  if (!zf) goto L_18026b6c3;
  rdx = (u32)((u32)0xa5u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079fa1c));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18079fa20));
L_18026b6c3:;
  xmm8 = _mm_load_ss(MF((rdi + 0xc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_storeu_ps(MF((rsp + 0x70)), xmm9);
  if ((cf | zf)) goto L_18026b708;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18026b6ef;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  goto L_18026b76a;
L_18026b6ef:;
  xmm8 = _mm_sub_ss(xmm8, xmm1);
  xmm9 = xmm2;
  xmm9 = _mm_div_ss(xmm9, xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm9 = _mm_div_ss(xmm9, xmm2);
  goto L_18026b76a;
L_18026b708:;
  xmm8 = _mm_sub_ss(xmm8, xmm6);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_18079fa24));
  xmm8 = _mm_div_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180675aa0)));
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  { u8 a_ = M8((rdi + 0x5)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026b76a;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rdx = (rdi + 0x10);
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((u32)0x36u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rsi;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026b76a;
  M8((rdi + 0x5)) = (u8)((u8)0x1u);
L_18026b76a:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026b7e9;
  xmm1 = _mm_load_ss(MF((rsi + 0x1080)));
  rcx = rsi;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18079fa10));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18079fa14));
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm6 = _mm_mul_ss(xmm6, xmm9);
  xmm7 = _mm_mul_ss(xmm7, xmm9);
  xmm6 = _mm_mul_ss(xmm6, xmm1);
  xmm7 = _mm_mul_ss(xmm7, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18026ae50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  xmm3 = xmm7;
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18026b920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
L_18026b7e9:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18079fa18));
  rcx = (rsp + 0x50);
  rbx = M64((rdi + 0x48));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm8);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rsi + 0x1080))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x50);
  r8 = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x48));
  rcx = (rdi + 0x10);
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x80)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026b8f5;
  xmm1 = _mm_load_ss(MF((rdi + 0x14)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18026b8f5;
  xmm0 = _mm_load_ss(MF((rdi + 0x8)));
  r8 = (u32)((rax + 0x1));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679cc8)));
  rcx = M64((rdi + 0x48));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x23u);
  rdx = (u32)((u32)rax);
  M32((rdi + 0x50)) = (u32)((u32)0x2u);
  _mm_store_ss(MF((rdi + 0xc)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026b8f5;
L_18026b8d2:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026b8f5;
  rcx = M64((rdi + 0x48));
  rdx = (rdi + 0x10);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026b8f5:;
  xmm11 = _mm_loadu_ps(MF((rsp + 0x60)));
L_18026b8fb:;
  rbp = M64((rsp + 0xe0));
  rbx = M64((rsp + 0xd8));
L_18026b90b:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_18026b913:;
  rsp = rsp + (u64)0xb8ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18026b160)

// FUNCTION: MAIN 0x18026c520
extern "C" __declspec(safebuffers) void FUN_18026c520_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  rdi = M64((rcx + 0x1090));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026c879;
  M64((rsp + 0x90)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbx + 0x1088)) = (u32)((u32)rsi);
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026c5c7;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18026c5bb;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026c5ad;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026c59f;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026c5c7;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026c5c7;
L_18026c59f:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026c5c7;
L_18026c5ad:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026c5c7;
L_18026c5bb:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026c5c7:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026c5f4;
  rdx = M64((rdi + 0xa8));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xb0);
  rcx = (rbx + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026c5f4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026c858;
  { u8 a_ = M8((rbx + 0x1088)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rsp + 0x88)) = (u64)(rbp);
  rbp = (u32)((u32)0x1eu);
  M8((rbx + 0x10c1)) = (u8)((u8)rsi);
  if (zf) goto L_18026c796;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806802c0));
  rdx = (u32)((rbp - 0x16));
  rcx = rbx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  r9 = (u32)((rbp - 0x1c));
  M64((rsp + 0x38)) = (u64)(rsi);
  rdx = (rsp + 0x50);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rbx;
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
  rdx = (u32)((rbp - 0x1d));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0x1d));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  r9 = (u32)((rbp - 0x1c));
  M64((rsp + 0x38)) = (u64)(rsi);
  rdx = (rsp + 0x50);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806802b0));
  rdx = (u32)((rbp - 0x1d));
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
  rcx = rbx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp - 0x1d));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  r9 = (u32)((rbp - 0x1c));
  M64((rsp + 0x38)) = (u64)(rsi);
  rdx = (rsp + 0x50);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
L_18026c796:;
  { u8 a_ = M8((rbx + 0x1088)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026c7f3;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  rdx = (rsp + 0x40);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rbx;
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
L_18026c7f3:;
  { u8 a_ = M8((rdi + 0x1393)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026c850;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
  rdx = (rsp + 0x40);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rcx = rbx;
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
L_18026c850:;
  rbp = M64((rsp + 0x88));
L_18026c858:;
  rcx = (rbx + 0x1230);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x90));
L_18026c879:;
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x98));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18026c520)

// FUNCTION: MAIN 0x18026ca80
extern "C" __declspec(safebuffers) void FUN_18026ca80_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_18026cc21;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026cae5;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026cae5;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18026cae5;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18026cae5;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806799cc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18026cae5;
  M32((rbx + 0x1088)) = (u32)(M32((rbx + 0x1088)) | (u32)0x1u);
L_18026cae5:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa4));
  if (!zf) goto L_18026cc1a;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026cb2f;
  rax = (u32)(M8((rdi + 0x1397)));
  { u32 a_ = (u32)rax, b_ = M32((rbx + 0xe38)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026cb2f;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f8b0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18026cb2f;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18026cb2f;
  M32((rbx + 0x1088)) = (u32)(M32((rbx + 0x1088)) | (u32)0x2u);
L_18026cb2f:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026cc1a;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0xdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026cc1a;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026cc21;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18026cc21;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18026cc21;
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
  if (zf) goto L_18026cc02;
  M64((rax + 0x1070)) = (u64)(rbx);
L_18026cc02:;
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026cc1a:;
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_18026cc21:;
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18026ca80)

// FUNCTION: MAIN 0x18026cdd0
extern "C" __declspec(safebuffers) void FUN_18026cdd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x30ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026d8e8;
  rdx = M64((rsi + 0x11a8));
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 a_ = rdx; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18026cf32;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi));
  rcx = rsi;
  rdi = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026ce45;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026ce6c;
  M32((rsi + 0xe34)) = (u32)((u32)0x902u);
  goto L_18026cf07;
L_18026ce45:;
  rax = M64((rsi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026ce7e;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026ce7e;
  rcx = (u32)((u32)0x200u);
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026ce7e;
L_18026ce6c:;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026cf07;
L_18026ce7e:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026ce94;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_18026cec0;
L_18026ce94:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026ceab;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  goto L_18026cec0;
L_18026ceab:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026cee1;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
L_18026cec0:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x1130)));
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx * (u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026cee1:;
  rax = (u32)(M8((rsi + 0x1130)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
L_18026cf07:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d8e3;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026cf32:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d0c0;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026cf6d;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026cf94;
  M8((rsi + 0x1288)) = (u8)((u8)0x1u);
  M32((rsi + 0xe34)) = (u32)((u32)0x902u);
  goto L_18026d095;
L_18026cf6d:;
  rax = M64((rsi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026cfa6;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026cfa6;
  rcx = (u32)((u32)0x200u);
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026cfa6;
L_18026cf94:;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026d095;
L_18026cfa6:;
  rax = M64((rsi + 0x11a8));
  M8((rsi + 0x1288)) = (u8)((u8)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026cfc7;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18026cff1;
L_18026cfc7:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026cfdd;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  goto L_18026cff1;
L_18026cfdd:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d00a;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
L_18026cff1:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026d00a:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d05e;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
  if ((!zf & (sf == of))) goto L_18026d095;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d040;
  M8((rsi + 0x128c)) = (u8)((u8)0x1u);
L_18026d040:;
  rcx = (rsi + 0x11b0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1218);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026d095;
L_18026d05e:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d08e;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18026d095;
L_18026d08e:;
  M8((rsi + 0x10c0)) = (u8)((u8)0x8u);
L_18026d095:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d8e3;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026d0c0:;
  { u64 a_ = rdx, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d218;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026d534;
  rax = (u32)(M32((rsi + 0x11a8)));
  rcx = rbx;
  rdi = M64((rsi));
  M8((rsi + 0x1289)) = (u8)((u8)0x1u);
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xbu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18026d107;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  goto L_18026d111;
L_18026d107:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
L_18026d111:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x602u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d14d;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18026d154;
L_18026d14d:;
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
L_18026d154:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x218u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18026d1ac;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x21fu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18026d1ac;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18026d1ac;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d190;
  M8((rsi + 0x128d)) = (u8)((u8)0x1u);
L_18026d190:;
  rcx = (rsi + 0x11b0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1218);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026d1ac:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d8e3;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((r9 + 0x20));
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  rcx = (u32)((rdx + 0x3d));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026d218:;
  { u64 a_ = rdx, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d350;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026d534;
  rax = (u32)(M32((rsi + 0x11a8)));
  rcx = rbx;
  rdi = M64((rsi));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18026d258;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  goto L_18026d262;
L_18026d258:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
L_18026d262:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d2ba;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x21));
  rcx = (u32)((rdx + 0x3c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  goto L_18026d2c4;
L_18026d2ba:;
  M32((rsi + 0xe34)) = (u32)((u32)0x702u);
L_18026d2c4:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d2dd;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18026d2e4;
L_18026d2dd:;
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
L_18026d2e4:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d8e3;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((r9 + 0x21));
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  rcx = (u32)((rdx + 0x3c));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026d350:;
  { u64 a_ = rdx, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d42b;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026d534;
  rax = (u32)(M32((rsi + 0x11a8)));
  rcx = rbx;
  rdi = M64((rsi));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x10u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18026d390;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xeu);
  goto L_18026d39a;
L_18026d390:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
L_18026d39a:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x802u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d3d6;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18026d3dd;
L_18026d3d6:;
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
L_18026d3dd:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d8e3;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x22));
  rcx = (u32)((rdx + 0x3b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026d42b:;
  { u64 a_ = rdx, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d510;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026d534;
  rax = (u32)(M32((rsi + 0x11a8)));
  rcx = (u32)((u32)0x200u);
  rdi = M64((rsi));
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rcx = rbx;
  M8((rsi + 0x128a)) = (u8)((u8)0x1u);
  if (zf) goto L_18026d475;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  goto L_18026d47f;
L_18026d475:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
L_18026d47f:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d4bb;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18026d4c2;
L_18026d4bb:;
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
L_18026d4c2:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d8e3;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1f));
  rcx = (u32)((rdx + 0x39));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026d510:;
  { u8 a_ = (u8)rdx, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (rcx & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rdx, b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d5ce;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d550;
L_18026d534:;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18026d550:;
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
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d59c;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18026d5a3;
L_18026d59c:;
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
L_18026d5a3:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d8e3;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026d5ce:;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d5fa;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026d5fa;
  rdi = M64((rsp + 0x40));
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026d5fa:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_18026d8e3;
  rcx = (u32)((u32)0xff7fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  { u32 a_ = M32((rsi + 0xe68)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  if (zf) goto L_18026d675;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xe54))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18026d63f;
  M32((rsi + 0xe54)) = (u32)((u32)0xc0000000u);
L_18026d63f:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d653;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026d653:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026d6e1;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x27u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d8c6;
  goto L_18026d8bc;
L_18026d675:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x218u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18026d695;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x21fu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18026d6a5;
L_18026d695:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d6d1;
L_18026d6a5:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d6bb;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026d6bb:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x38u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d6d1;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026d6d1:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d700;
L_18026d6e1:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d8c6;
  M32((rsi + 0xe34)) = (u32)((u32)0x902u);
  goto L_18026d8c6;
L_18026d700:;
  rax = (u32)(M32((rsi + 0xe68)));
  rcx = rsi;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xeu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18026d725;
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
  goto L_18026d73d;
L_18026d725:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d788;
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
L_18026d73d:;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  M8((rsi + 0x1296)) = (u8)((u8)0x0u);
  M8((rsi + 0x128b)) = (u8)((u8)0x1u);
  if ((!zf & (sf == of))) goto L_18026d8c6;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x11b0);
  M8((rsi + 0x128f)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1218);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026d8c6;
L_18026d788:;
  { u8 a_ = M8((rsi + 0x1295)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x3u);
  if (zf) goto L_18026d7a0;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026d8bc;
L_18026d7a0:;
  rax = (u32)(M8((rsi + 0x1297)));
  { u8 a_ = M8((rsi + 0x1296)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_18026d85d;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M8((rsi + 0x1296)) = (u8)((u8)0x0u);
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x205u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d7e3;
  M32((rsi + 0xe34)) = (u32)((u32)0xa02u);
L_18026d7e3:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d7fd;
  M32((rsi + 0xe34)) = (u32)((u32)0xc02u);
L_18026d7fd:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d817;
  M32((rsi + 0xe34)) = (u32)((u32)0xb02u);
L_18026d817:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x218u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18026d8c6;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x21fu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18026d8c6;
  rax = (u32)(M32((rsi + 0xe38)));
  rax = (u32)((u32)rax & (u32)0xf000000u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d8c6;
  M32((rsi + 0xe34)) = (u32)((u32)0xa02u);
  goto L_18026d8c6;
L_18026d85d:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M8((rsi + 0x1296)) = (u8)(M8((rsi + 0x1296)) + 1);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d882;
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
L_18026d882:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026d89c;
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
L_18026d89c:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x218u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18026d8c6;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x21fu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18026d8c6;
L_18026d8bc:;
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
L_18026d8c6:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026d8e3;
  rdx = (u32)((u32)0xeu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026d8e3:;
  rdi = M64((rsp + 0x40));
L_18026d8e8:;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18026cdd0)

// FUNCTION: MAIN 0x18026e440
extern "C" __declspec(safebuffers) void FUN_18026e440_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x30ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026ee93;
  rcx = M64((rsi + 0x13d0));
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18026e527;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026e49a;
  rcx = (u32)((u32)0x200u);
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026eca1;
L_18026e49a:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026e4bc;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_18026e4e8;
L_18026e4bc:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026e4d3;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  goto L_18026e4e8;
L_18026e4d3:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026e509;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
L_18026e4e8:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x1130)));
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx * (u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026e509:;
  rax = (u32)(M8((rsi + 0x1130)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rax);
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  M8((rsi + 0x10c0)) = (u8)((u8)rax);
  goto L_18026e5c3;
L_18026e527:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026e637;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026e54e;
  rcx = (u32)((u32)0x200u);
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026eca1;
L_18026e54e:;
  rax = M64((rsi + 0x13d0));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026e568;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18026e592;
L_18026e568:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026e57e;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  goto L_18026e592;
L_18026e57e:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026e5ab;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
L_18026e592:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026e5ab:;
  M8((rsi + 0x11aa)) = (u8)((u8)0x1u);
  M32((rsi + 0xe34)) = (u32)((u32)0x702u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x8u);
L_18026e5c3:;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18026e60c;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1220);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1288);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x12f0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1358);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026e60c:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026ee8e;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026e637:;
  { u64 a_ = rcx, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026e713;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026eca1;
  rax = (u32)(M32((rsi + 0x13d0)));
  rcx = rbx;
  rdi = M64((rsi));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xbu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18026e673;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  goto L_18026e67d;
L_18026e673:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
L_18026e67d:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x402u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026ee8e;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((r9 + 0x20));
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  rcx = (u32)((rdx + 0x5f));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026e713:;
  rax = M64((rsi + 0x1428));
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026e750;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026e750;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026e750;
  rdi = M64((rsp + 0x40));
  rax = (u32)((u32)0x1388u);
  M16((rsi + 0x1430)) = (u16)((u16)rax);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026e750:;
  { u64 a_ = rcx, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026e82c;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026eca1;
  rax = (u32)(M32((rsi + 0x13d0)));
  rcx = rbx;
  rdi = M64((rsi));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18026e78c;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  goto L_18026e796;
L_18026e78c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
L_18026e796:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026ee8e;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((r9 + 0x21));
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  rcx = (u32)((rdx + 0x5e));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026e82c:;
  { u64 a_ = rax, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026e853;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026e846;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026e853;
L_18026e846:;
  { u32 a_ = M32((rsi + 0x11a0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026ec05;
L_18026e853:;
  { u64 a_ = rcx, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026ea03;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026e8f4;
  rcx = (u32)((u32)0x200u);
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026e8f4;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18026ee8e;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x227u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026ecae;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026ecae;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026ecae;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rax = (u32)((u32)0x3e8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  M16((rsi + 0x1430)) = (u16)(M16((rsi + 0x1430)) + (u16)rax);
  r8 = rsi;
  rdx = (u32)((r9 + 0x22));
  rcx = (u32)((rdx + 0x5d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026e8f4:;
  rax = (u32)(M32((rsi + 0x13d0)));
  rcx = rbx;
  rdi = M64((rsi));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x10u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18026e913;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xeu);
  goto L_18026e91d;
L_18026e913:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
L_18026e91d:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  M8((rsi + 0x11a9)) = (u8)((u8)0x1u);
  M32((rsi + 0xe34)) = (u32)((u32)0x602u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  if ((!zf & (sf == of))) goto L_18026e9b5;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026e96a;
  M8((rsi + 0x11ad)) = (u8)((u8)0x1u);
L_18026e96a:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x229u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026e97d;
  M8((rsi + 0x11ad)) = (u8)((u8)0x1u);
L_18026e97d:;
  rcx = (rsi + 0x1220);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1288);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x12f0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1358);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026e9b5:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026ee8e;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x22));
  rcx = (u32)((rdx + 0x5d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026ea03:;
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026ea2a;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026ea1d;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026ea2a;
L_18026ea1d:;
  { u32 a_ = M32((rsi + 0x11a0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026ec05;
L_18026ea2a:;
  { u64 a_ = rcx, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026ebc7;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x200u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026eaba;
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026eaba;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x227u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026eca1;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026eca1;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026eca1;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rax = (u32)((u32)0x3e8u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  M16((rsi + 0x1430)) = (u16)(M16((rsi + 0x1430)) + (u16)rax);
  r8 = rsi;
  rdx = (u32)((r9 + 0x1f));
  rcx = (u32)((rdx + 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026eaba:;
  rax = (u32)(M32((rsi + 0x13d0)));
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rdi = M64((rsi));
  rcx = rbx;
  if (zf) goto L_18026ead7;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  goto L_18026eae1;
L_18026ead7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
L_18026eae1:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  M8((rsi + 0x11a8)) = (u8)((u8)0x1u);
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  if ((!zf & (sf == of))) goto L_18026eb79;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026eb2e;
  M8((rsi + 0x11ac)) = (u8)((u8)0x1u);
L_18026eb2e:;
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x227u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026eb41;
  M8((rsi + 0x11ac)) = (u8)((u8)0x1u);
L_18026eb41:;
  rcx = (rsi + 0x1220);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1288);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x12f0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1358);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026eb79:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026ee8e;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1f));
  rcx = (u32)((rdx + 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026ebc7:;
  { u8 a_ = (u8)rax, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026ec28;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026ebdd;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026ec28;
L_18026ebdd:;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18026ec28;
  rax = (u32)((u32)0xfffffe0cu);
  M16((rsi + 0x1418)) = (u16)(M16((rsi + 0x1418)) + (u16)rax);
  { u16 a_ = M16((rsi + 0x1418)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18026ec28;
  { u32 a_ = M32((rsi + 0x11a0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026ec28;
L_18026ec05:;
  rdi = M64((rsp + 0x40));
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsi + 0x1418)) = (u16)((u16)rax);
  M32((rsi + 0xe34)) = (u32)((u32)0x801u);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026ec28:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_18026ecc7;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026eca1;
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
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026ee8e;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026eca1:;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18026ee8e;
L_18026ecae:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18026ecc7:;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026ecf3;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026ecf3;
  rdi = M64((rsp + 0x40));
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18026ecf3:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_18026ee8e;
  rcx = (u32)((u32)0xff7fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  { u8 a_ = M8((rsi + 0x1434)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  if (zf) goto L_18026ed2a;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026ee82;
L_18026ed2a:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026ed40;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026ed40:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x38u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026ed56;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026ed56:;
  { u32 a_ = M32((rsi + 0xe68)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026ed6b;
  M8((rsi + 0x1432)) = (u8)(M8((rsi + 0x1432)) + (u8)0x4u);
  goto L_18026ed72;
L_18026ed6b:;
  M8((rsi + 0x1432)) = (u8)(M8((rsi + 0x1432)) + (u8)0x8u);
L_18026ed72:;
  rax = (u32)(M8((rsi + 0x1433)));
  { u8 a_ = M8((rsi + 0x1432)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18026ed9f;
  rdx = (u32)((u32)0x3u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x1432)) = (u8)((u8)0x0u);
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
L_18026ed9f:;
  { u16 a_ = M16((rsi + 0x1418)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18026edc5;
  { u32 a_ = M32((rsi + 0x11a0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026ee15;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsi + 0xe34)) = (u32)((u32)0x301u);
  M16((rsi + 0x1418)) = (u16)((u16)rax);
L_18026edc5:;
  { u32 a_ = M32((rsi + 0x11a0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026ee15;
  xmm1 = _mm_load_ss(MF((rsi + 0x11b8)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18026ede8;
  M32((rsi + 0xe34)) = (u32)((u32)0x20202u);
L_18026ede8:;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026edfa;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026ee15;
L_18026edfa:;
  xmm0 = _mm_load_ss(MF((rsi + 0x11b4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675acc)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18026ee15;
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
L_18026ee15:;
  { u32 a_ = M32((rsi + 0xe68)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026ee82;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  M8((rsi + 0x11ab)) = (u8)((u8)0x1u);
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  if ((!zf & (sf == of))) goto L_18026ee82;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1220);
  M8((rsi + 0x11ae)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x1288);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsi + 0x1288);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1358);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026ee82:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026ee8e:;
  rdi = M64((rsp + 0x40));
L_18026ee93:;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18026e440)

// FUNCTION: MAIN 0x18026f2f0
extern "C" __declspec(safebuffers) void FUN_18026f2f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  M64((rax + 0x8)) = (u64)(rbx);
  rdi = rcx;
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x340u);
  rcx = (rdi + 0x11c0);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x2000u);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1cu);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  rdx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r14 = (u32)((rbp + 0x1));
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M8((rsp + 0x20)) = (u8)((u8)0x1cu);
  M32((rdi + 0xf80)) = (u32)((u32)0x42340000u);
  M32((rdi + 0xf88)) = (u32)((u32)0x40000000u);
  M32((rdi + 0xf84)) = (u32)((u32)0x425c0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rcx = (rdi + 0x11d8);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M8((rsp + 0x20)) = (u8)((u8)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rcx = (rdi + 0x11f0);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  rbx = (u32)((u32)0xfffffff6u);
  M16((rsp + 0x38)) = (u16)((u16)rbx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xdu);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  rdx = rdi;
  M8((rsp + 0x20)) = (u8)((u8)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rcx = (rdi + 0x1208);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  M16((rsp + 0x38)) = (u16)((u16)rbx);
  r8 = (u32)((u8)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M8((rsp + 0x20)) = (u8)((u8)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0xd));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rsi = (u32)((rbp - 0xc));
  rax = rax + (u64)0x50ull;
  rcx = (rdi + 0x1220);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1260)) = (u64)(M64((rdi + 0x1260)) | (u64)0x101bff0ull);
  rdx = (u32)((rbp + 0x14));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x38)) = (u64)(rdi);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  rcx = (rdi + 0x1288);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x12c8)) = (u64)(M64((rdi + 0x12c8)) | (u64)0x101bff0ull);
  rdx = (u32)((rbp + 0xb));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x12f0);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1eu);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1330)) = (u64)(M64((rdi + 0x1330)) | (u64)0x101bff0ull);
  r8 = (u32)((rbp - 0x32));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x12f0);
  { u64 v_ = LIFT_CALL(ext::FUN_180167240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x25));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rdx = (u32)((rbp - 0x25));
  rax = rax + (u64)0x50ull;
  rcx = (u32)((rbp + 0xf));
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rcx);
  r8 = (u32)((u32)0x80080000u);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rcx = (rdi + 0x1358);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1398)) = (u64)(M64((rdi + 0x1398)) | (u64)0x1b3f0ull);
  rcx = (rdi + 0x1358);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679cc8));
  rcx = (rdi + 0x13c0);
  M32((rdi + 0x10d4)) = (u32)((u32)0x40c00000u);
  xmm2 = xmm1;
  M32((rdi + 0x10d8)) = (u32)((u32)0x40c00000u);
  r9 = (u32)((u32)0x80808080u);
  M32((rdi + 0x10dc)) = (u32)((u32)0x40c00000u);
  M32((rdi + 0x10e0)) = (u32)((u32)0x40c00000u);
  M32((rdi + 0x10e4)) = (u32)((u32)0x41000000u);
  M32((rdi + 0x10e8)) = (u32)((u32)0x40800000u);
  M64((rdi + 0x10ec)) = (u64)((u64)0x40800000ull);
  M32((rdi + 0x10f4)) = (u32)((u32)0x40800000u);
  M32((rdi + 0x10f8)) = (u32)((u32)0x40800000u);
  M32((rdi + 0x10fc)) = (u32)((u32)0x40800000u);
  M32((rdi + 0x1100)) = (u32)((u32)0x40800000u);
  M32((rdi + 0x1104)) = (u32)((u32)0x40800000u);
  M32((rdi + 0x1108)) = (u32)((u32)0x40800000u);
  M32((rdi + 0x110c)) = (u32)((u32)0x40800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180403b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x64u);
  r8 = (u32)((u8)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rdi + 0x101e)) = (u16)((u16)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)r14);
  rdx = (u32)((u32)r14);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)r14);
  rdx = (u32)((rbp + 0x2));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbp + 0x3));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xe88)));
  rsi = (u32)((u32)0x3e8u);
  M32((rdi + 0x11a0)) = (u32)((u32)r14);
  M8((rdi + 0x1433)) = (u8)((u8)0x50u);
  { u32 a_ = (u32)rax, b_ = (u32)0x227u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026f6a5;
  M32((rdi + 0x1418)) = (u32)((u32)0x5dc05dcu);
  goto L_18026f6af;
L_18026f6a5:;
  M32((rdi + 0x1418)) = (u32)((u32)0x3e803e8u);
L_18026f6af:;
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
  { u8 a_ = M8((rdi + 0xe38)), b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18026f7c8;
  rdx = M64((rdi + 0xa8));
  rbx = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  r8 = rbx;
  M16((rsp + 0x60)) = (u16)((u16)rsi);
  rcx = (u32)((u32)0x228u);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u32 a_ = (u32)rax, b_ = (u32)0x227u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026f734;
  rcx = (u32)((u32)0x22au);
L_18026f734:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026f745;
  M64((rax + 0x1090)) = (u64)(rdi);
L_18026f745:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x227u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r9 = (u32)((u32)r14);
  rdx = M64((rdi + 0xa8));
  r8 = rbx;
  M64((rsp + 0x70)) = (u64)(rbp);
  rcx = (u32)((u32)0x228u);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  M16((rsp + 0x60)) = (u16)((u16)rsi);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M64((rdi + 0x13d8)) = (u64)(rax);
  if (zf) goto L_18026f7a8;
  rcx = (u32)((u32)0x22au);
L_18026f7a8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18026f7c1;
  M64((rax + 0x1090)) = (u64)(rdi);
L_18026f7c1:;
  M64((rdi + 0x13e0)) = (u64)(rax);
L_18026f7c8:;
  { u32 a_ = M32((rdi + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r14 = M64((rsp + 0xb8));
  rsi = M64((rsp + 0xb0));
  rbp = M64((rsp + 0xa8));
  rbx = M64((rsp + 0xa0));
  if ((sf == of)) goto L_18026f7fb;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
L_18026f7fb:;
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18026f2f0)

// FUNCTION: MAIN 0x18026f810
extern "C" __declspec(safebuffers) void FUN_18026f810_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18026f895;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x26f8b4 + ((u64)ext::DAT_18026f8b4 - (u64)&__ImageBase - 0x26f8b4))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x26f847: goto L_18026f847; case 0x26f851: goto L_18026f851; case 0x26f85b: goto L_18026f85b; case 0x26f865: goto L_18026f865; case 0x26f86f: goto L_18026f86f; case 0x26f879: goto L_18026f879; case 0x26f883: goto L_18026f883; case 0x26f88d: goto L_18026f88d; default: LIFT_TRAP(); return; }
L_18026f847:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026fcb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026f895;
L_18026f851:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026fdd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026f895;
L_18026f85b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18026feb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026f895;
L_18026f865:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180270000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026f895;
L_18026f86f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180270130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026f895;
L_18026f879:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180270240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026f895;
L_18026f883:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180270350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026f895;
L_18026f88d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802704a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026f895:;
  M16((rbx + 0x11a9)) = (u16)((u16)0x0u);
  M8((rbx + 0x11a8)) = (u8)((u8)0x0u);
  M8((rbx + 0x11ab)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18026f810)

// FUNCTION: MAIN 0x18026f930
extern "C" __declspec(safebuffers) void FUN_18026f930_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  { u32 a_ = M32((rcx + 0x11a0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_18026fb1c;
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x229u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026fb1c;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026f96c;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18026fb2a;
L_18026f96c:;
  r8 = (u32)(M16((rcx + 0x1418)));
  M64((rsp + 0x50)) = (u64)(rdi);
  { u16 a_ = (u16)r8, b_ = (u16)r8; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18026faf4;
  xmm0 = _mm_load_ss(MF((rcx + 0x141c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x1080))));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0x141c)), xmm0);
  if (cf) goto L_18026fa11;
  rcx = (u32)((s32)(s16)M16((rcx + 0x141a)));
  rax = (u32)((u32)0x55555556u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rcx = (u32)((s32)(s16)(u16)r8);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18026f9d1;
  M32((rbx + 0x141c)) = (u32)((u32)0x40c00000u);
  goto L_18026f9ee;
L_18026f9d1:;
  rax = (u32)((rdx + rdx));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18026f9e4;
  M32((rbx + 0x141c)) = (u32)((u32)0x40400000u);
  goto L_18026f9ee;
L_18026f9e4:;
  M32((rbx + 0x141c)) = (u32)((u32)0x3f800000u);
L_18026f9ee:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xd));
  rcx = (u32)((rdx + 0x72));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026fa11:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1420)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1420)), xmm0);
  if (cf) goto L_18026fa93;
  rcx = (u32)((s32)(s16)M16((rbx + 0x141a)));
  rax = (u32)((u32)0x55555556u);
  r8 = (u32)((s32)(s16)M16((rbx + 0x1418)));
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  { u32 a_ = (u32)r8, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18026fa57;
  rdx = (u32)((u32)0x11u);
  goto L_18026fa69;
L_18026fa57:;
  rax = (u32)((rdx + rdx));
  rdx = (u32)((u32)0x10u);
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18026fa69;
  rdx = (u32)((u32)0xcu);
L_18026fa69:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r9 + 0x7f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1420)) = (u32)((u32)0x40400000u);
L_18026fa93:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1424)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x1080))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  _mm_store_ss(MF((rbx + 0x1424)), xmm0);
  if (cf) goto L_18026fade;
  rdx = (u32)((u32)0x73u);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1424)) = (u32)((u32)0x41700000u);
L_18026fade:;
  rdi = (rbx + 0x1358);
  rdx = (u32)((u32)0x80000000u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026fb08;
L_18026faf4:;
  rdi = (rcx + 0x1358);
  rdx = (u32)((u32)0x7fffffffu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026fb08:;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x50));
  goto L_18026fb2a;
L_18026fb1c:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rcx + (u64)0x1358ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026fb2a:;
  rcx = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18026fb45;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026fb56;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180270ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18026fb56;
L_18026fb45:;
  { u32 a_ = M32((rbx + 0x11a0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18026fb56;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180272860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026fb56:;
  rax = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18026fc68;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x26fc78 + ((u64)ext::DAT_18026fc78 - (u64)&__ImageBase - 0x26fc78))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x26fb79: goto L_18026fb79; case 0x26fb8e: goto L_18026fb8e; case 0x26fba3: goto L_18026fba3; case 0x26fbb8: goto L_18026fbb8; case 0x26fbcd: goto L_18026fbcd; case 0x26fbe2: goto L_18026fbe2; case 0x26fbf7: goto L_18026fbf7; case 0x26fc0c: goto L_18026fc0c; case 0x26fc21: goto L_18026fc21; case 0x26fc36: goto L_18026fc36; case 0x26fc4b: goto L_18026fc4b; case 0x26fc60: goto L_18026fc60; default: LIFT_TRAP(); return; }
L_18026fb79:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180270bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180272ec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18026fb8e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180270cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180272ec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18026fba3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180270db0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180272ec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18026fbb8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802710b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180272ec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18026fbcd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802713e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180272ec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18026fbe2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180271570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180272ec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18026fbf7:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802716b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180272ec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18026fc0c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180271ab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180272ec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18026fc21:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180271dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180272ec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18026fc36:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802721d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180272ec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18026fc4b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802723c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180272ec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18026fc60:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802725b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18026fc68:;
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180272ec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18026f930)
