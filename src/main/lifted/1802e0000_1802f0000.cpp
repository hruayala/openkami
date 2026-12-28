#include "auto/lift.h"
#include "game/F6Lift.h"
#include "openkami/Cheats.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1802e0fa0[]; extern u8 DAT_1802e2bb4[]; extern u8 DAT_1802e3ae8[]; extern u8 DAT_1802e4c74[]; extern u8 DAT_1802e5a34[]; extern u8 DAT_1802e6a68[]; extern u8 DAT_1802eb094[]; extern u8 DAT_1802ec848[]; extern u8 DAT_1802ecdf8[]; extern u8 DAT_1802ed424[]; extern u8 DAT_1802ee104[]; extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_180670680[]; extern u8 DAT_1806706e0[]; extern u8 DAT_180670700[]; extern u8 DAT_1806707e0[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670dc8[]; extern u8 DAT_180670dd0[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180670e08[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671180[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c0c[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e84[]; extern u8 DAT_180672110[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672938[]; extern u8 DAT_180672940[]; extern u8 DAT_180672c24[]; extern u8 DAT_180672c28[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f60[]; extern u8 DAT_180675410[]; extern u8 DAT_180675700[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675a24[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a38[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a68[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b2c[]; extern u8 DAT_180675c34[]; extern u8 DAT_180675d58[]; extern u8 DAT_1806775e4[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806777cc[]; extern u8 DAT_18067807c[]; extern u8 DAT_1806781e8[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784c8[]; extern u8 DAT_18067851c[]; extern u8 DAT_1806785a8[]; extern u8 DAT_18067868c[]; extern u8 DAT_18067877c[]; extern u8 DAT_180679058[]; extern u8 DAT_180679928[]; extern u8 DAT_180679974[]; extern u8 DAT_1806799b8[]; extern u8 DAT_180679c00[]; extern u8 DAT_180679c04[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c70[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679cb0[]; extern u8 DAT_180679cd0[]; extern u8 DAT_180679ee8[]; extern u8 DAT_18067a448[]; extern u8 DAT_18067cac8[]; extern u8 DAT_18067d5a8[]; extern u8 DAT_18067d760[]; extern u8 DAT_18067d768[]; extern u8 DAT_18067e900[]; extern u8 DAT_1806800cc[]; extern u8 DAT_180680e98[]; extern u8 DAT_180680ecc[]; extern u8 DAT_1806838e0[]; extern u8 DAT_180683a18[]; extern u8 DAT_180683a98[]; extern u8 DAT_180683a9c[]; extern u8 DAT_180683aa0[]; extern u8 DAT_180683ab0[]; extern u8 DAT_180683ce0[]; extern u8 DAT_1806841b8[]; extern u8 DAT_1806842d0[]; extern u8 DAT_180684468[]; extern u8 DAT_18068446c[]; extern u8 DAT_180684470[]; extern u8 DAT_1806848e0[]; extern u8 DAT_180684a60[]; extern u8 DAT_180684a64[]; extern u8 DAT_180684a68[]; extern u8 DAT_180684a6c[]; extern u8 DAT_180684a70[]; extern u8 DAT_180684a74[]; extern u8 DAT_180684a78[]; extern u8 DAT_180684a7c[]; extern u8 DAT_180684a90[]; extern u8 DAT_180684aa0[]; extern u8 DAT_180684ab0[]; extern u8 DAT_180684ac0[]; extern u8 DAT_180684ac4[]; extern u8 DAT_180799360[]; extern u8 DAT_180799364[]; extern u8 DAT_180799b50[]; extern u8 DAT_1807a0040[]; extern u8 DAT_1807a005c[]; extern u8 DAT_1807a0060[]; extern u8 DAT_1807a0070[]; extern u8 DAT_1807a0074[]; extern u8 DAT_1807a0078[]; extern u8 DAT_1807a007c[]; extern u8 DAT_1807a0084[]; extern u8 DAT_1807a0150[]; extern u8 DAT_1807a0158[]; extern u8 DAT_1807a0168[]; extern u8 DAT_1807a016c[]; extern u8 DAT_1807a0170[]; extern u8 DAT_1807a0174[]; extern u8 DAT_1807a0178[]; extern u8 DAT_1807a017c[]; extern u8 DAT_1807a0180[]; extern u8 DAT_1807a0184[]; extern u8 DAT_1807a0188[]; extern u8 DAT_1807a018c[]; extern u8 DAT_1807a0190[]; extern u8 DAT_1807a0194[]; extern u8 DAT_1807a0198[]; extern u8 DAT_1807a019c[]; extern u8 DAT_1807a01a0[]; extern u8 DAT_1807a01a4[]; extern u8 DAT_1807a01a8[]; extern u8 DAT_1807a01ac[]; extern u8 DAT_1807a01b0[]; extern u8 DAT_1807a01c0[]; extern u8 DAT_1807a01c4[]; extern u8 DAT_1807a01c8[]; extern u8 DAT_1807a01cc[]; extern u8 DAT_1807a01d0[]; extern u8 DAT_1807a01d4[]; extern u8 DAT_1807a01d8[]; extern u8 DAT_1807a01dc[]; extern u8 DAT_1807a01e0[]; extern u8 DAT_1807a01f0[]; extern u8 DAT_1807a0210[]; extern u8 DAT_1807a8be0[]; extern u8 DAT_1807a8dac[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180890a00[]; extern u8 DAT_180897278[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c47f4[]; extern u8 DAT_1809c4800[]; extern u8 DAT_1809c4810[]; extern u8 DAT_1809c4820[]; extern u8 DAT_1809c4830[]; extern u8 DAT_1809c4840[]; extern u8 DAT_1809c4850[]; extern u8 DAT_1809c4860[]; extern u8 DAT_1809c4870[]; extern u8 DAT_1809c4880[]; extern u8 DAT_1809c4890[]; extern u8 DAT_1809c48a0[]; extern u8 DAT_1809c48b0[]; extern u8 DAT_1809c48c0[]; extern u8 DAT_1809c48d0[]; extern u8 DAT_1809c48e0[]; extern u8 DAT_1809c48f0[]; extern u8 DAT_1809c4900[]; extern u8 DAT_1809c4904[]; extern u8 DAT_1809c490c[]; extern u8 DAT_1809c8970[]; extern u8 DAT_1809c8bec[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7578[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b21800[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6acc7[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b12c[]; extern u8 DAT_180b6b12d[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b4[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180e68920[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180152b80(); void FUN_1801588e0(); void FUN_180165a30(); void FUN_180166f40(); void FUN_180166fb0(); void FUN_180166ff0(); void FUN_1801670f0(); void FUN_180167110(); void FUN_180167240(); void FUN_1801678c0(); void FUN_180167dd0(); void FUN_1801680c0(); void FUN_1801680d0(); void FUN_1801689b0(); void FUN_1801690a0(); void FUN_1801690c0(); void FUN_180169490(); void FUN_180169570(); void FUN_1801695e0(); void FUN_180169cf0(); void FUN_18016a060(); void FUN_180170830(); void FUN_180170900(); void FUN_180170bb0(); void FUN_180170d00(); void FUN_180170d50(); void FUN_180188420(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199e50(); void FUN_18019a000(); void FUN_18019c730(); void FUN_18019d0f0(); void FUN_1801b1760(); void FUN_1801b1770(); void FUN_1801b9640(); void FUN_1801ba350(); void FUN_1801baf70(); void FUN_1801bc8e0(); void FUN_1801bcfa0(); void FUN_1801bd590(); void FUN_1801bde90(); void FUN_1801be000(); void FUN_1801be100(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d080(); void FUN_18020d150(); void FUN_18020d6f0(); void FUN_18020d770(); void FUN_18020def0(); void FUN_18020df90(); void FUN_18020e320(); void FUN_18020e580(); void FUN_18020f270(); void FUN_1802115d0(); void FUN_180212140(); void FUN_180231dd0(); void FUN_18023ad90(); void FUN_18023b5d0(); void FUN_18023e190(); void FUN_1802da050(); void FUN_1802dbac0(); void FUN_1802dc3b0(); void FUN_1802dc7b0(); void FUN_1802ddf90(); void FUN_1802df660(); void FUN_1802dff00(); void FUN_1802e0400(); void FUN_1802e1130(); void FUN_1802e1150(); void FUN_1802e1e40(); void FUN_1802e20e0(); void FUN_1802e25b0(); void FUN_1802e2be0(); void FUN_1802e2dd0(); void FUN_1802e2ec0(); void FUN_1802e2fa0(); void FUN_1802e36f0(); void FUN_1802e4310(); void FUN_1802e4580(); void FUN_1802e45f0(); void FUN_1802e4820(); void FUN_1802e48d0(); void FUN_1802e4ca0(); void FUN_1802e4ed0(); void FUN_1802e4fe0(); void FUN_1802e5030(); void FUN_1802e5120(); void FUN_1802e52f0(); void FUN_1802e5330(); void FUN_1802e57d0(); void FUN_1802e5a50(); void FUN_1802e5e00(); void FUN_1802e7230(); void FUN_1802e78a0(); void FUN_1802e9160(); void FUN_1802e91d0(); void FUN_1802ea370(); void FUN_1802ea460(); void FUN_1802ea550(); void FUN_1802eab10(); void FUN_1802eb340(); void FUN_18035a780(); void FUN_1803ce2c0(); void FUN_1803d33b0(); void FUN_1803d36c0(); void FUN_1803d36e0(); void FUN_1803d36f0(); void FUN_1803d3710(); void FUN_1803ddf80(); void FUN_1803de5b0(); void FUN_1803e5f50(); void FUN_1803efe10(); void FUN_180404680(); void FUN_180413b60(); void FUN_180436640(); void FUN_18043b3c0(); void FUN_18043b4e0(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044ef80(); void FUN_18045ae60(); void FUN_18045b360(); void FUN_18045b3e0(); void FUN_18045e610(); void FUN_18045fc40(); void FUN_1804961b0(); void FUN_180496230(); void FUN_1804af380(); void FUN_1804b9b70(); void FUN_1804b9c80(); void FUN_1804ba050(); void FUN_1804ba080(); void FUN_1804bd280(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d74e(); void FUN_18065d784(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x1802e02a0
extern "C" __declspec(safebuffers) void FUN_1802e02a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rcx = (u64)ext::DAT_1807a0040;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_180672110;
  rax = rax - (u64)0x340ull;
  rax = (u32)((u32)rax);
  rax = (u32)(M32((rcx + rax * 4)));
  rcx = M64((rbx + 0xe80));
  M32((rbx + 0x1170)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x1170)));
  rcx = (u64)ext::DAT_180799b50;
  r8 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e0393;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  M64((rsp + 0x40)) = (u64)(rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e037c;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xd90));
  r9 = rbx;
  M64((rsp + 0x20)) = (u64)(rcx);
  r8 = (u32)((u32)0x202u);
  rcx = rdi;
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1070)) = (u64)(rax);
L_1802e037c:;
  rdi = M64((rsp + 0x40));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e0393:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e02a0)

// FUNCTION: MAIN 0x1802e05e0
extern "C" __declspec(safebuffers) void FUN_1802e05e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e05fa;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e0604;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802e05fa:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x90)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802e0604:;
  LIFT_RET
}
LIFT_STUB(FUN_1802e05e0)

// FUNCTION: MAIN 0x1802e0610
extern "C" __declspec(safebuffers) void FUN_1802e0610_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x10);
  rsp = rsp - (u64)0x110ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (rdi + 0x1078);
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180680ecc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e068b;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e068b:;
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802e0cfb;
  M64((rsp + 0x138)) = (u64)(r14);
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2e0fa0 + ((u64)ext::DAT_1802e0fa0 - (u64)&__ImageBase - 0x2e0fa0))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2e06d3: goto L_1802e06d3; case 0x2e071a: goto L_1802e071a; case 0x2e07f4: goto L_1802e07f4; case 0x2e087b: goto L_1802e087b; case 0x2e0967: goto L_1802e0967; case 0x2e09b8: goto L_1802e09b8; case 0x2e0d0e: goto L_1802e0d0e; case 0x2e0d60: goto L_1802e0d60; case 0x2e0db8: goto L_1802e0db8; case 0x2e0e02: goto L_1802e0e02; case 0x2e0e21: goto L_1802e0e21; case 0x2e0e63: goto L_1802e0e63; case 0x2e0f27: goto L_1802e0f27; case 0x2e0f77: goto L_1802e0f77; default: LIFT_TRAP(); return; }
L_1802e06d3:;
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e071a:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe38)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e0776;
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801689b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e0776;
  rdx = (u32)((u32)0x13u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801680d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::CheatBrushHas(0x13)) rax |= 1;  // OpenKami: All Brush Techniques
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e0776;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_1802e0776:;
  rax = (u32)(M32((rdi + 0xe38)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e0ce3;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2u);
  rdx = (u64)ext::DAT_180679ee8;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  rcx = M64((rdi + 0xe80));
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e0ce3;
L_1802e07f4:;
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi + 0x1170)));
  r9 = (rsp + 0x60);
  r8 = rdi;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((u32)0x1u);
  M32((rbp - 0x58)) = (u32)((u32)0x10u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e087b:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e08cf;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e08cf;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e08cf;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x13eu);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e08cf:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672938));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e0902;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_1802e0902:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e0915;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_1802e0915:;
  rcx = M64((rdi + 0x1180));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e0ce3;
  { u64 v_ = LIFT_CALL(ext::FUN_180496230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e0ce3;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  goto L_1802e0ce3;
L_1802e0967:;
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)0x2u);
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3c)) = (u16)((u16)rbx);
L_1802e09b8:;
  rcx = rdi;
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe38)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e09fe;
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801689b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e09fe;
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
L_1802e09fe:;
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e0a5c;
  if (!F6LTick30()) goto L_1802e0a5c;   // F6: effect every 8 30 Hz frames
  rcx = (u32)(M16((rdi + 0xe3c)));
  rax = (u32)((u8)rcx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + 1);
  M16((rdi + 0xe3c)) = (u16)((u16)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_1802e0a5c;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi + 0x1170)));
  r9 = (rsp + 0x60);
  r8 = rdi;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((u32)0x2u);
  M32((rbp - 0x58)) = (u32)((u32)0x10u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e0a5c:;
  { u8 a_ = M8((rdi + 0xe38)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e0a79;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa0));
  M32((rcx + 0x4)) = (u32)((u32)rbx);
L_1802e0a79:;
  rcx = M64((rdi + 0x1180));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e0a9f;
  { u64 v_ = LIFT_CALL(ext::FUN_180496230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e0a9f;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e0a9f:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  { u32 a_ = (u32)rax, b_ = (u32)0x343u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e0bac;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675b2c));
  rcx = (rsp + 0x40);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm6;
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  xmm2 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e0bac;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xe54))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e0bac;
  rcx = M64((rsi + 0xa8));
  rdx = (rsp + 0x40);
  M32((rsi + 0xe34)) = (u32)((u32)0x4501u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x106u);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0x3u);
  M32((rdi + 0xe34)) = (u32)((u32)0x20101u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e0bac:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x341u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802e0bd0;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x342u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e0cda;
L_1802e0bd0:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e0cda;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xe54))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e0cda;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e0cda;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x46u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802e0cda;
  M32((rsi + 0xe34)) = (u32)((u32)0x4501u);
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  M32((rdi + 0xe34)) = (u32)((u32)0x20101u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x106u);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e0cda:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_1802e0ce3:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x100)));
  r14 = M64((rsp + 0x138));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xf0)));
L_1802e0cfb:;
  rbx = M64((rsp + 0x140));
  rsp = rsp + (u64)0x110ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e0d0e:;
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r14 = (u32)((u32)0x4u);
  M8((rdi + 0xe36)) = (u8)((u8)0x7u);
  r8 = (u32)((r14 - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e0d60:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672938));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e0d9d;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
L_1802e0d9d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e0ce3;
  M8((rdi + 0xe36)) = (u8)((u8)rbx);
  goto L_1802e0ce3;
L_1802e0db8:;
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)0x3u);
  M8((rdi + 0xe36)) = (u8)((u8)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e0e02:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e0e75;
  M8((rdi + 0xe36)) = (u8)((u8)0xau);
  goto L_1802e0e75;
L_1802e0e21:;
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)0x4u);
  M8((rdi + 0xe36)) = (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e0e63:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e0e75:;
  { u64 a_ = M64((rdi + 0x1180)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e0e86;
  M8((rdi + 0xe36)) = (u8)((u8)0xcu);
L_1802e0e86:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1180));
  { u32 a_ = (u32)rax, b_ = (u32)0x343u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802e0ee2;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e0ce3;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804961b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = rax;
  rcx = M64((rdi + 0xa8));
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  xmm2 = xmm0;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e0400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e0ce3;
L_1802e0ee2:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e0ce3;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804961b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = rax;
  rcx = M64((rdi + 0xa8));
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  xmm2 = xmm0;
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e0400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e0ce3;
L_1802e0f27:;
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)0x5u);
  M8((rdi + 0xe36)) = (u8)((u8)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e0f77:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e0ce3;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_1802e0ce3;
}
LIFT_STUB(FUN_1802e0610)

// FUNCTION: MAIN 0x1802e1270
extern "C" __declspec(safebuffers) void FUN_1802e1270_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180683a18;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e12a0;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e12a0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e1270)

// FUNCTION: MAIN 0x1802e1670
extern "C" __declspec(safebuffers) void FUN_1802e1670_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180683ab0;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e16a0;
  rdx = (u32)((u32)0x1070u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e16a0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e1670)

// FUNCTION: MAIN 0x1802e1ad0
extern "C" __declspec(safebuffers) void FUN_1802e1ad0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e1b79;
  rax = M64((rcx + 0x1070));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e1b68;
  { u8 a_ = M8((rcx + 0x1078)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802e1b00;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  goto L_1802e1b08;
L_1802e1b00:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067807c));
L_1802e1b08:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx + 0xd2c))));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0xd2c)), xmm0);
  if ((cf | zf)) goto L_1802e1b25;
  xmm1 = xmm2;
  goto L_1802e1b31;
L_1802e1b25:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_min_ss(xmm1, xmm0);
L_1802e1b31:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0xd2c)), xmm1);
  if (cf) goto L_1802e1b53;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xfffffffdu);
  rax = (u32)(M8((rax + 0xd78)));
  M8((rcx + 0xd78)) = (u8)((u8)rax);
  LIFT_RET
L_1802e1b53:;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  rax = (u32)(M8((rax + 0xd78)));
  M8((rcx + 0xd78)) = (u8)((u8)rax);
  LIFT_RET
L_1802e1b68:;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  M32((rcx + 0xd2c)) = (u32)((u32)0x0u);
L_1802e1b79:;
  LIFT_RET
}
LIFT_STUB(FUN_1802e1ad0)

// FUNCTION: MAIN 0x1802e1cd0
extern "C" __declspec(safebuffers) void FUN_1802e1cd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e1d43;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e1da7;
  M16((rcx + 0xe3c)) = (u16)(M16((rcx + 0xe3c)) - (u16)F6LN30());   // F6 (R4 Q4): et06 30 Hz countdown +0xe3c
  { u16 a_ = M16((rcx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802e1da7;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rcx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x422u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x3u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e1d43:;
  rcx = (u32)(M8((rcx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e1d98;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e1da7;
  rcx = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e1d70;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e1da7;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e1e40, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802e1d70:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e1da7;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  M64((rbx + 0x1070)) = (u64)((u64)0x0ull);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e1d98:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x48)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802e1da7:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e1cd0)

// FUNCTION: MAIN 0x1802e2160
extern "C" __declspec(safebuffers) void FUN_1802e2160_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1802e20e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e2186;
  rdx = (u32)((u32)0x2280u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e2186:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e2160)

// FUNCTION: MAIN 0x1802e2230
extern "C" __declspec(safebuffers) void FUN_1802e2230_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rdx = M64((rcx + 0xa8));
  rbx = rcx;
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdx = (u32)((u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e228a;
  { u8 a_ = M8((u64)ext::DAT_180b66360), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e226c;
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e228a;
L_1802e226c:;
  rcx = (u32)((u32)0x1eu);
  r8 = (u32)((u16)rax);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = rbx;
  r9 = (u32)((rcx + 0xa));
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e2291;
L_1802e228a:;
  M8((rbx + 0xd78)) = (u8)((u8)0xffu);
L_1802e2291:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e22df;
  { u8 a_ = M8((rbx + 0x2270)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rbx + 0xd78)) = (u8)((u8)0x0u);
  if (!zf) goto L_1802e22c8;
  rdx = (u32)(M32((rbx + 0x226c)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ef80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e22c8:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rbx + 0x2270)) = (u8)((u8)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e22df:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e2490;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e2490;
  { u32 a_ = (u32)rcx; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e2490;
  rax = (u32)(M32((rbx + 0xe38)));
  M32((rbx + 0x2268)) = (u32)((u32)0x0u);
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e232b;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e2dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e23aa;
L_1802e232b:;
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e2339;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e2be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e23aa;
L_1802e2339:;
  rax = (u32)((u32)rax & (u32)0xfu);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1802e2353;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802e23aa;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e2353:;
  rdx = M64((rbx + 0xa8));
  rcx = (u64)ext::DAT_1808909c0;
  M32((rbx + 0x2268)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e23a2;
  M32((rbx + 0xe38)) = (u32)(M32((rbx + 0xe38)) & (u32)0xfu);
  rax = (u32)((u32)0x6u);
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xe34)) = (u32)((u32)0x100u);
L_1802e23a2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e25b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e23aa:;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e2490;
  rdx = M64((rbx + 0xa8));
  rcx = M64((rbx + 0x1128));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x20b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1080);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x40)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x1128));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1e0c)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e241d;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd8c)) = (u32)((u32)0x4u);
L_1802e241d:;
  rdx = (u32)(M32((u64)ext::DAT_1809c47f4));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_1809c47f4));
  rcx = rbx;
  M32((rax + 0x110)) = (u32)((u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x10d0);
  rcx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_1807a005c));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M32((rax + 0x110)) = (u32)((u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_1807a005c));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rbx + 0x1100)));
  _mm_storeu_ps(MF((rax + 0x80)), xmm0);
L_1802e2490:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e2230)

// FUNCTION: MAIN 0x1802e25b0
extern "C" __declspec(safebuffers) void FUN_1802e25b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802e2bab;
  M64((rax + 0x10)) = (u64)(rbx);
  r8 = ((u64)&__ImageBase);
  M64((rax + 0x20)) = (u64)(rsi);
  rdx = (u32)(M32((r8 + rcx * 4 + 0x2e2bb4 + ((u64)ext::DAT_1802e2bb4 - (u64)&__ImageBase - 0x2e2bb4))));
  rdx = rdx + r8;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2e25ec: goto L_1802e25ec; case 0x2e2662: goto L_1802e2662; case 0x2e29d8: goto L_1802e29d8; case 0x2e29e5: goto L_1802e29e5; case 0x2e2aec: goto L_1802e2aec; case 0x2e2b73: goto L_1802e2b73; default: LIFT_TRAP(); return; }
L_1802e25ec:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180683ce0));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x5cu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe35)) = (u8)(M8((rdi + 0xe35)) + 1);
  M32((rdi + 0x226c)) = (u32)((u32)rax);
  rax = (u32)((u32)0x78u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1802e2662:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e26d2;
  { u8 a_ = M8((rdi + 0x2270)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802e26d2;
  rdx = (u32)(M32((rdi + 0x226c)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ef80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x5cu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x226c)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rdi + 0x2270)) = (u8)((u8)rax);
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
L_1802e26d2:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e26ee;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x368)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e2767;
L_1802e26ee:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a0060));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x60))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm1);
  if ((cf | zf)) goto L_1802e2733;
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rax + 0x60)), xmm1);
L_1802e2733:;
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e2746;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1802e2746:;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - (u16)F6LN30());   // F6 (R4 Q4): et07 30 Hz countdown +0xe3c
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802e2761;
  M8((rdi + 0xe35)) = (u8)(M8((rdi + 0xe35)) + 1);
  goto L_1802e2b9b;
L_1802e2761:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
L_1802e2767:;
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e27e5;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e27e5;
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679cb0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e27e5;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e27e5;
  rcx = (u32)((u32)0x1070005u);
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x226c)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ef80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe35)) = (u8)((u8)0x5u);
  goto L_1802e2b9b;
L_1802e27e5:;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rax)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802e28d5;
  { u64 v_ = LIFT_CALL(ext::FUN_180165a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e28d5;
L_1802e2804:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e28bf;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x16u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1802e28bf;
  rax = (u32)(M32((rbx + 0x40)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xeu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802e28bf;
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801678c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0xd0);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x11)));
  rax = (u32)((u32)rax + (u32)0x10u);
  rax = (u32)((u32)rax * (u32)rax);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e28bf;
  rcx = M64((rbx + 0x20));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e28bf;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x307u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e28ce;
  rax = (u32)(M32((rdi + 0xe38)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e28bf;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e28bf;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e28bf;
  rax = M64((rbx + 0x20));
  rcx = (u32)(M16((rax + 0xe3c)));
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1802e28ce;
L_1802e28bf:;
  rbx = M64((rbx + 0x38));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e2804;
  goto L_1802e28d5;
L_1802e28ce:;
  M8((rdi + 0xe35)) = (u8)((u8)0x3u);
L_1802e28d5:;
  rax = M64((rdi + 0x2250));
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e294a;
  rcx = (rdi + 0x2200);
  { u64 v_ = LIFT_CALL(ext::FUN_180166fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x50);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x74));
  rcx = (u32)((rdx - 0x72));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x226c)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ef80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e2b44;
L_1802e294a:;
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e2b6a;
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e2982;
  rdx = (u32)(M32((rdi + 0x226c)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ef80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe35)) = (u8)((u8)0x4u);
  goto L_1802e2b9b;
L_1802e2982:;
  { u32 a_ = M32((rdi + 0x2090)), b_ = (u32)0x8400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e2b6a;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xc0)));
  r9 = (rsp + 0x50);
  rdx = (u32)((u32)0x35u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  _mm_store_ss(MF((rsp + 0x90)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((rdx - 0x33));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e2b9b;
L_1802e29d8:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rdi + 0xe35)) = (u8)((u8)rcx);
  goto L_1802e2b9b;
L_1802e29e5:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u64)ext::DAT_180897278;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x100)) = (u64)(rbp);
  rdx = (u32)((r8 + 0x6e));
  { u64 v_ = LIFT_CALL(ext::FUN_180188420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x50);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x1));
  rcx = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x5au);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x226c)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ef80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0xa8));
  rbp = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  rcx = rax;
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)0x4000u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x3e8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  rbp = M64((rsp + 0x100));
  M32((rdi + 0xe34)) = (u32)((u32)rsi);
  M32((rdi + 0xe38)) = (u32)((u32)0x20u);
  goto L_1802e2b9b;
L_1802e2aec:;
  rax = M64((rdi + 0x2250));
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e2b56;
  rcx = (rdi + 0x2200);
  { u64 v_ = LIFT_CALL(ext::FUN_180166fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x50);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x74));
  rcx = (u32)((rdx - 0x72));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e2b44:;
  M32((rdi + 0xe34)) = (u32)((u32)rsi);
  M32((rdi + 0xe38)) = (u32)((u32)0x20u);
  goto L_1802e2b9b;
L_1802e2b56:;
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e2b6a;
  { u32 a_ = M32((rdi + 0x2090)), b_ = (u32)0x8400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e2b9b;
L_1802e2b6a:;
  M8((rdi + 0xe35)) = (u8)((u8)0x3u);
  goto L_1802e2b9b;
L_1802e2b73:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e2b9b;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  rcx = (rdi + 0x2200);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0xe34)) = (u64)(rsi);
L_1802e2b9b:;
  rbx = M64((rsp + 0xf8));
  rsi = M64((rsp + 0x108));
L_1802e2bab:;
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e25b0)

// FUNCTION: MAIN 0x1802e2f60
extern "C" __declspec(safebuffers) void FUN_1802e2f60_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1802e2ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e2f86;
  rdx = (u32)((u32)0x1160u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e2f86:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e2f60)

// FUNCTION: MAIN 0x1802e3230
extern "C" __declspec(safebuffers) void FUN_1802e3230_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdi = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_180672110;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e3284;
  rdx = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rdx + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  M32((rdi + 0x1148)) = (u32)((u32)rax);
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e3284:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e331c;
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdi + 0x1100);
  rax = M64((rdi + 0xd90));
  r9 = rdi;
  r8 = (u32)((u32)0x2u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x38)) = (u64)(rdi);
  M64((rdi + 0x1070)) = (u64)(rax);
  rcx = (rdi + 0x1078);
  rax = (rdi + 0x50);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x8100u);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x23u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e331c:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e3230)

// FUNCTION: MAIN 0x1802e3330
extern "C" __declspec(safebuffers) void FUN_1802e3330_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  { u8 a_ = M8((rcx + 0x10e1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_1802e334f;
L_1802e3342:;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e334f:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e3342;
  rcx = (u32)(M32((rcx + 0xd40)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1802e34e8;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e34e8;
  rax = (u32)(M16((rdi + 0xd72)));
  { u16 a_ = M16((rdi + 0xd70)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1802e339a;
  { u32 a_ = M32((rdi + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e34e8;
L_1802e339a:;
  rcx = rdi;
  M64((rsp + 0x40)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802e2fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x309u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e3416;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e33f2;
  { u32 a_ = M32((rdi + 0x1150)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802e3416;
  rcx = M64((rdi + 0x1070));
  rdx = (u32)((u32)0x4000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1150)) = (u32)((u32)0x1u);
  goto L_1802e3416;
L_1802e33f2:;
  { u32 a_ = M32((rdi + 0x1150)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802e3416;
  rcx = M64((rdi + 0x1070));
  rdx = (u32)((u32)0x4000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1150)) = (u32)((u32)0x0u);
L_1802e3416:;
  rcx = (u32)(M8((rdi + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e3440;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e3436;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e3449;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e3449;
L_1802e3436:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e3449;
L_1802e3440:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x48)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e3449:;
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e346e;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e346e:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (rdi + 0x1100);
  xmm0 = _mm_load_ss(MF((rax + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x84)));
  _mm_store_ss(MF((rsp + 0x24)), xmm1);
  xmm0 = _mm_load_ss(MF((rax + 0x88)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x2c)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e34e8:;
  rcx = (u32)((u32)rcx | (u32)0x2u);
  M32((rdi + 0xd40)) = (u32)((u32)rcx);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e3330)

// FUNCTION: MAIN 0x1802e36f0
extern "C" __declspec(safebuffers) void FUN_1802e36f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802e3aa8;
  M64((rsp + 0x60)) = (u64)(rsi);
  rsi = ((u64)&__ImageBase);
  M64((rsp + 0x68)) = (u64)(rdi);
  rdx = (u32)(M32((rsi + rcx * 4 + 0x2e3ae8 + ((u64)ext::DAT_1802e3ae8 - (u64)&__ImageBase - 0x2e3ae8))));
  rdx = rdx + rsi;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2e3726: goto L_1802e3726; case 0x2e37d6: goto L_1802e37d6; case 0x2e389c: goto L_1802e389c; case 0x2e39ac: goto L_1802e39ac; case 0x2e39d5: goto L_1802e39d5; case 0x2e3a4b: goto L_1802e3a4b; default: LIFT_TRAP(); return; }
L_1802e3726:;
  rax = (u32)(M32((rbx + 0xd40)));
  rax = (u32)((u32)rax | (u32)0x2u);
  { u8 a_ = M8((rbx + 0x108b)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0xd40)) = (u32)((u32)rax);
  if (!zf) goto L_1802e3a9e;
  rax = (u32)((u32)rax & (u32)0xfffffffdu);
  rcx = (rbx + 0x1078);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rbx + 0xd40)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx + 0xc8)) = (u32)((u32)rdi);
  M32((rbx + 0xc0)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M8((rbx + 0x108b)) = (u8)((u8)rdi);
  M32((rbx + 0x1144)) = (u32)((u32)rdi);
  if (!zf) goto L_1802e3a43;
  rcx = (u32)((u32)0xa0006u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x49c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e3a43;
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x10f0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xc8)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xc0)) = (u32)((u32)0x3f800000u);
  M8((rbx + 0xe35)) = (u8)((u8)0x6u);
  goto L_1802e3a9e;
L_1802e37d6:;
  rcx = (u32)(M32((rbx + 0x1148)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  r8 = rbx;
  M64((rsp + 0x58)) = (u64)(rbp);
  rbp = rbp | (u64)0xffffffffffffffffull;
  M64((rsp + 0x28)) = (u64)(rbp);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((rbp + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rbp);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u32 a_ = (u32)rax, b_ = (u32)0x308u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e3841;
  r8 = (u32)((rbp + 0x49));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((rbp + 0x4b));
  goto L_1802e3852;
L_1802e3841:;
  r8 = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xcu);
L_1802e3852:;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M32((rbx + 0x114c)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x10f0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
  rbp = M64((rsp + 0x58));
L_1802e389c:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e04))));   // F6 (R4 Q4): et08 per-frame 0.1 ramp +0xc0
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xc0)), xmm0);
  if ((cf | zf)) goto L_1802e38ce;
  M32((rbx + 0xc0)) = (u32)((u32)0x3f800000u);
L_1802e38ce:;
  rax = (u32)(M32((rbx + 0xc0)));
  M32((rbx + 0xc8)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0xe38)));
  rcx = rax * (u64)0x1cull;
  xmm0 = _mm_load_ss(MF((rcx + rsi + 0x7a0078 + ((u64)ext::DAT_1807a0078 - (u64)&__ImageBase - 0x7a0078))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1144))));
  _mm_store_ss(MF((rbx + 0x1144)), xmm0);
  xmm1 = _mm_load_ss(MF((rcx + rsi + 0x7a007c + ((u64)ext::DAT_1807a007c - (u64)&__ImageBase - 0x7a007c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e3913;
  _mm_store_ss(MF((rbx + 0x1144)), xmm1);
L_1802e3913:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1144)));
  rdx = (u32)((u32)0x1u);
  rcx = M64((rax + 0xa0));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx + 0x4))));
  _mm_store_ss(MF((rcx + 0x4)), xmm0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa0));
  rax = (u32)(M32((rbx + 0xe38)));
  rdi = rax * (u64)0x1cull;
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + rsi + 0x7a0070 + ((u64)ext::DAT_1807a0070 - (u64)&__ImageBase - 0x7a0070)))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e3a9e;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa0));
  rax = (u32)(M32((rdi + rsi + 0x7a0070 + ((u64)ext::DAT_1807a0070 - (u64)&__ImageBase - 0x7a0070))));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0xe38)));
  rcx = rax * (u64)0x1cull;
  rax = (u32)(M16((rcx + rsi + 0x7a0074 + ((u64)ext::DAT_1807a0074 - (u64)&__ImageBase - 0x7a0074))));
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  goto L_1802e3a9e;
L_1802e39ac:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  M16((rbx + 0xe3c)) = (u16)(M16((rbx + 0xe3c)) - (u16)F6LN30());   // F6 (R4 Q4): et08 30 Hz countdown +0xe3c
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802e3a9e;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rbx + 0xe35)) = (u8)((u8)rcx);
  goto L_1802e3a9e;
L_1802e39d5:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rax + 0xa0));
  rax = (u32)(M32((rbx + 0xe38)));
  rcx = rax * (u64)0x1cull;
  xmm0 = _mm_load_ss(MF((rdx + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + rsi + 0x7a0084 + ((u64)ext::DAT_1807a0084 - (u64)&__ImageBase - 0x7a0084)))));
  rcx = rbx;
  _mm_store_ss(MF((rdx + 0x4)), xmm0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = M64((rax + 0xa0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802e3a9e;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = M64((rax + 0xa0));
  M32((rcx + 0x4)) = (u32)((u32)rdi);
L_1802e3a43:;
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
  goto L_1802e3a9e;
L_1802e3a4b:;
  rdx = (u32)(M32((rbx + 0x114c)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ef80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x10f0);
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x0u);
L_1802e3a9e:;
  rsi = M64((rsp + 0x60));
  rdi = M64((rsp + 0x68));
L_1802e3aa8:;
  rax = (u32)(M8((rbx + 0xe35)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802e3ad7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce2c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = M64((rbx + 0x1070));
  if (!zf) goto L_1802e3ade;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e3ad7:;
  rax = M64((rbx + 0x1070));
L_1802e3ade:;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e36f0)

// FUNCTION: MAIN 0x1802e3fb0
extern "C" __declspec(safebuffers) void FUN_1802e3fb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdx = M64((rcx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e406a;
  rcx = M64((rsi + 0xe80));
  rdx = (u64)ext::DAT_180672110;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x409u);
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e4066;
  rcx = M64((rsi + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x40)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsi + 0x50);
  rax = M64((rsi + 0xd90));
  r9 = rsi;
  r8 = (u32)((u32)0x2u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  M64((rsi + 0x10a8)) = (u64)(rax);
L_1802e4066:;
  rax = (u32)((u8)rdi);
L_1802e406a:;
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e3fb0)

// FUNCTION: MAIN 0x1802e4890
extern "C" __declspec(safebuffers) void FUN_1802e4890_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1802e4820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e48b6;
  rdx = (u32)((u32)0x1140u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e48b6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e4890)

// FUNCTION: MAIN 0x1802e5120
extern "C" __declspec(safebuffers) void FUN_1802e5120_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e5235;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e52c2;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e51b2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e51f3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e51a2;
  M16((rbx + 0x1138)) = (u16)(M16((rbx + 0x1138)) - (u16)F6LN30());   // F6 (R4 Q4): et0f 30 Hz countdown +0x1138
  { u16 a_ = M16((rbx + 0x1138)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802e51a2;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  rax = M64((rbx + 0x1090));
  rcx = M64((rax));
  rdx = (u32)(M8((rcx + 0x7d)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e5e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_1802e51a2:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1802e51a7:;
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e51b2:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rdi + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802e51f3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
  if (cf) goto L_1802e51a2;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e5235:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rdi + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xd3u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0xd20)) = (u32)((u32)0x3f000000u);
  M32((rbx + 0xd24)) = (u32)((u32)0x3f000000u);
  M32((rbx + 0xd28)) = (u32)((u32)0x3f000000u);
L_1802e52c2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e51a7;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e5120)

// FUNCTION: MAIN 0x1802e5330
extern "C" __declspec(safebuffers) void FUN_1802e5330_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x4f);
  rsp = rsp - (u64)0xc8ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e5366;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x568)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e57c1;
L_1802e5366:;
  M64((rsp + 0xf0)) = (u64)(rsi);
  rcx = (rbp - 0x39);
  M64((rsp + 0xc0)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1090));
  r14 = (u64)ext::DAT_18067e900;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1807a0150));
  rcx = M64((rax));
  rax = (s64)(s8)M8((rcx + 0x78));
  xmm6 = _mm_load_ss(MF((r14 + rax * 4)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x25)));
  r8 = M64((rdi + 0xa8));
  xmm3 = _mm_load_ss(MF((r8 + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  xmm1 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e542e;
  _mm_store_ss(MF((rbp - 0x25)), xmm3);
L_1802e542e:;
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670700), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1090));
  rdx = (rbp - 0x9);
  _mm_store_ss(MF((rax + 0x48)), xmm0);
  rcx = M64((rdi + 0x1090));
  { u64 v_ = LIFT_CALL(ext::FUN_18023e190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x19);
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670700), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm8 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e54bf;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c00)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e572b;
L_1802e54bf:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M64((rsp + 0xe0)) = (u64)(rbx);
  if (!(cf | zf)) goto L_1802e557d;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e54f4;
  { u8 a_ = M8((u64)ext::DAT_180b6acc7), b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e557d;
L_1802e54f4:;
  { u8 a_ = M8((rdi + 0x1128)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e5539;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xd2u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1128)) = (u8)((u8)0x1u);
  M32((rdi + 0x112c)) = (u32)((u32)0x96u);
L_1802e5539:;
  r8 = M64((rdi + 0xa8));
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x112c)), b_ = (u32)F6LN30();   /* F6: countdown in 30 Hz frames */ u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rdi + 0x112c)) = (u32)(r_); }
  if (!sf) goto L_1802e566d;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1807a0150));
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  goto L_1802e566d;
L_1802e557d:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1807a0150));
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) + F6LN30());   // F6: timer in 30 Hz frames (et0f)
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0x5au; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  xmm7 = _mm_div_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  if ((zf | (sf != of))) goto L_1802e5626;
  rdx = (rdi + 0x10a0);
  rcx = (rdi + 0x10b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1090));
  rcx = M64((rax));
  rax = (s64)(s8)M8((rcx + 0x78));
  xmm7 = _mm_load_ss(MF((r14 + rax * 4)));
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675ab8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x10b0))));
  _mm_store_ss(MF((rdi + 0x10b0)), xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm7 = xmm9;
  M16((rdi + 0xe3c)) = (u16)((u16)rsi);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x10b8))));
  _mm_store_ss(MF((rdi + 0x10b8)), xmm0);
L_1802e5626:;
  rdx = (rdi + 0x10b0);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rbp - 0x9);
  rcx = (rdi + 0x10b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1128)) = (u8)((u8)rsi);
  M32((rdi + 0x112c)) = (u32)((u32)0x96u);
L_1802e566d:;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670700), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  xmm6 = xmm0;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_min_ss(xmm6, F6K(xmm7));   // F6: step min(distance, speed s) per tick (arrives like the 30 Hz step)
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x39);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023ad90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e56e4;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1802e56e4:;
  rbx = M64((rdi + 0xa8));
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023ad90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c04)));
  r8 = (rbp - 0x29);
  rcx = rbx;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm3 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xe0));
L_1802e572b:;
  rcx = (u32)(M8((rdi + 0xe37)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  r14 = M64((rsp + 0xc0));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e5766;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e57b0;
  goto L_1802e57a8;
L_1802e5766:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x8u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe37)) = (u8)(M8((rdi + 0xe37)) + 1);
L_1802e57a8:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e57b0:;
  rsi = M64((rsp + 0xf0));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x80)));
L_1802e57c1:;
  rsp = rsp + (u64)0xc8ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e5330)

// FUNCTION: MAIN 0x1802e57d0
extern "C" __declspec(safebuffers) void FUN_1802e57d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  r8 = M64((rbx + 0xa8));
  xmm3 = _mm_load_ss(MF((r8 + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  xmm1 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e5833;
  _mm_store_ss(MF((rsp + 0x44)), xmm3);
L_1802e5833:;
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670700), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1090));
  _mm_store_ss(MF((rax + 0x48)), xmm0);
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802e5a2b;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x78)) = (u64)(rdi);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2e5a34 + ((u64)ext::DAT_1802e5a34 - (u64)&__ImageBase - 0x2e5a34))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2e5880: goto L_1802e5880; case 0x2e58fd: goto L_1802e58fd; case 0x2e591e: goto L_1802e591e; case 0x2e5962: goto L_1802e5962; case 0x2e5990: goto L_1802e5990; case 0x2e59ff: goto L_1802e59ff; default: LIFT_TRAP(); return; }
L_1802e5880:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rdi + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x10c0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xd3u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802e58fd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e5a26;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rdi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e591e:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rdi + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802e5962:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x1138)) = (u16)(M16((rbx + 0x1138)) - (u16)F6LN30());   // F6 (R4 Q4): et0f 30 Hz countdown +0x1138
  { u16 a_ = M16((rbx + 0x1138)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802e5a26;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  rdi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e5990:;
  rdx = M64((rbx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rdi + 0x2));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xd4u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802e59ff:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e5a26;
  rcx = (rbx + 0x10c0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_1802e5a26:;
  rdi = M64((rsp + 0x78));
L_1802e5a2b:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e57d0)

// FUNCTION: MAIN 0x1802e6160
extern "C" __declspec(safebuffers) void FUN_1802e6160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  { u32 a_ = M32((rcx + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1802e624b;
  rcx = (u32)(M8((rcx + 0xe35)));
  M64((rsp + 0x58)) = (u64)(rsi);
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e619b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e6241;
  goto L_1802e6203;
L_1802e619b:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  r9 = M64((rbx + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0xe35)) = (u8)((u8)rcx);
  rax = (u32)((u32)0x12cu);
  M32((rsp + 0x28)) = (u32)((u32)0x103u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((r8 + 0x14));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rcx = (u32)((rdx - 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x3bu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e6203:;
  rcx = (u32)(M16((rbx + 0xe3c)));
  rax = (u32)((rcx - 0x1));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e6241;
  rdx = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18016a060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((rax - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18016a060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0xe34)) = (u64)((u64)0x1ull);
L_1802e6241:;
  rsi = M64((rsp + 0x58));
  rdi = M64((rsp + 0x60));
L_1802e624b:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e6160)

// FUNCTION: MAIN 0x1802e62b0
extern "C" __declspec(safebuffers) void FUN_1802e62b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806841b8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e62e0;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e62e0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e62b0)

// FUNCTION: MAIN 0x1802e62f0
extern "C" __declspec(safebuffers) void FUN_1802e62f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806841b8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e6320;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e6320:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e62f0)

// FUNCTION: MAIN 0x1802e63b0
extern "C" __declspec(safebuffers) void FUN_1802e63b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[736];
  u64 rsp = (u64)frame + 488;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x80);
  rsp = rsp - (u64)0x180ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x170)), xmm6);
  rcx = (u32)(M8((rcx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802e641f;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rcx * 4 + 0x2e6a68 + ((u64)ext::DAT_1802e6a68 - (u64)&__ImageBase - 0x2e6a68))));
  rdx = rdx + r8;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2e63f9: goto L_1802e63f9; case 0x2e640b: goto L_1802e640b; case 0x2e6442: goto L_1802e6442; case 0x2e654f: goto L_1802e654f; case 0x2e656d: goto L_1802e656d; case 0x2e6a55: goto L_1802e6a55; default: LIFT_TRAP(); return; }
L_1802e63f9:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M32((rdi + 0x1080)) = (u32)((u32)0x1u);
  M8((rdi + 0xe34)) = (u8)((u8)rcx);
L_1802e640b:;
  M32((rdi + 0x1080)) = (u32)(M32((rdi + 0x1080)) - F6LN30());   // F6 (R4 Q4): et11 30 Hz countdown +0x1080
  { u32 a_ = M32((rdi + 0x1080)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802e641f;
  M8((rdi + 0xe34)) = (u8)(M8((rdi + 0xe34)) + 1);
L_1802e641f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e6427:;
  rbx = M64((rsp + 0x1b0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x170)));
  rsp = rsp + (u64)0x180ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e6442:;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rbp - 0x60);
  rcx = (u64)ext::DAT_1808909c0;
  r8 = (u32)((r9 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x1c)));
  _mm_store_ss(MF((rbp + 0x4)), xmm1);
  M32((rbp)) = (u32)((u32)rsi);
  M32((rbp + 0x8)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbp - 0x5c)));
  rcx = (u64)ext::DAT_180b4dff0;
  rbx = rbx | (u64)0xffffffffffffffffull;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rbx);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e650b;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x28));
  goto L_1802e6530;
L_1802e650b:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e6520;
  r8 = (u32)((rax - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x28u);
  goto L_1802e6530;
L_1802e6520:;
  r8 = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x29u);
L_1802e6530:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(rbx);
  r9 = (rbp - 0x10);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe34)) = (u8)(M8((rdi + 0xe34)) + 1);
L_1802e654f:;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1807a0158));
  M8((rdi + 0xe34)) = (u8)(M8((rdi + 0xe34)) + 1);
  M32((rdi + 0x1080)) = (u32)((u32)0x3cu);
  _mm_storeu_ps(MF((rdi + 0xd20)), xmm0);
L_1802e656d:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm1 = _mm_load_ss(MF((rax + 0x60)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806800cc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm1);
  if ((cf | zf)) goto L_1802e659f;
  xmm1 = _mm_add_ss(xmm1, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm1);
L_1802e659f:;
  { u8 a_ = M8((rdi + 0xe38)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e640b;
  rcx = (rbp - 0x50);
  M64((rsp + 0x1a8)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rbp - 0x60);
  rcx = (u64)ext::DAT_1808909c0;
  r8 = (u32)((r9 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x1080)), b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r14 = (u32)((u32)0x3e8u);
  if (!zf) goto L_1802e6762;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807a0170));
  rcx = (rbp - 0x70);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807a016c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a0168));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807a017c));
  rcx = (rbp - 0x80);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807a0178));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a0174));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rdi + 0xb0);
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rdi + 0xb0);
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rdi + 0xe38)));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = (rbp - 0x70);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 & (u32)0xfu);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  r9 = (u32)((u32)r9 + (u32)0x10u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  rcx = (u32)((u32)0x312u);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rdi + 0xe38)));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = (rbp - 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 & (u32)0xfu);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  r9 = (u32)((u32)r9 + (u32)0x10u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  rcx = (u32)((u32)0x312u);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e6762:;
  { u32 a_ = M32((rdi + 0x1080)), b_ = (u32)0x37u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e68d5;
  { u32 a_ = M32((rbp - 0x5c)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802e68d5;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807a0188));
  rcx = (rbp - 0x80);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807a0184));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a0180));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807a0194));
  rcx = (rbp - 0x70);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807a0190));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a018c));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rdi + 0xb0);
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rdi + 0xb0);
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rdi + 0xe38)));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = (rbp - 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 & (u32)0xfu);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  r9 = (u32)((u32)r9 + (u32)0x10u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  rcx = (u32)((u32)0x312u);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rdi + 0xe38)));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = (rbp - 0x70);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 & (u32)0xfu);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  r9 = (u32)((u32)r9 + (u32)0x10u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  rcx = (u32)((u32)0x312u);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e68d5:;
  { u32 a_ = M32((rdi + 0x1080)), b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e6a48;
  { u32 a_ = M32((rbp - 0x5c)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802e6a48;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807a01a0));
  rcx = (rbp - 0x80);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807a019c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a0198));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807a01ac));
  rcx = (rbp - 0x70);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807a01a8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a01a4));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rdi + 0xb0);
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rdi + 0xb0);
  rdx = (rbp - 0x70);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rdi + 0xe38)));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = (rbp - 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 & (u32)0xfu);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  r9 = (u32)((u32)r9 + (u32)0x10u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  rcx = (u32)((u32)0x312u);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rdi + 0xe38)));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = (rbp - 0x70);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 & (u32)0xfu);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  r9 = (u32)((u32)r9 + (u32)0x10u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  rcx = (u32)((u32)0x312u);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e6a48:;
  r14 = M64((rsp + 0x1a8));
  goto L_1802e640b;
L_1802e6a55:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e6427;
}
LIFT_STUB(FUN_1802e63b0)

// FUNCTION: MAIN 0x1802e6a90
extern "C" __declspec(safebuffers) void FUN_1802e6a90_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1088)) = (u32)((u32)rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rbx + 0xc0)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rbx + 0xd24)) = (u64)(rdi);
  rcx = rbx;
  M32((rbx + 0xd20)) = (u32)((u32)rdi);
  M32((rbx + 0xc4)) = (u32)((u32)0x3f000000u);
  M32((rbx + 0xc8)) = (u32)((u32)0x3f000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e6b2f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e6b23;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e6b35;
  M32((rax + 0xb4)) = (u32)((u32)0x3fc90fdbu);
  goto L_1802e6b35;
L_1802e6b23:;
  M32((rax + 0xb4)) = (u32)((u32)0x40490fdbu);
  goto L_1802e6b35;
L_1802e6b2f:;
  M32((rax + 0xb4)) = (u32)((u32)rdi);
L_1802e6b35:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rcx = rbx;
  { u8 a_ = M8((rbx + 0xe38)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e6b67;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e1150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802e6b67:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806842d0)));
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  M8((rbx + 0xe34)) = (u8)((u8)0x3u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e6a90)

// FUNCTION: MAIN 0x1802e6be0
extern "C" __declspec(safebuffers) void FUN_1802e6be0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806841b8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e6c10;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e6c10:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e6be0)

// FUNCTION: MAIN 0x1802e6c80
extern "C" __declspec(safebuffers) void FUN_1802e6c80_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)(M8((rcx + 0xe34)));
  rax = (u32)((u8)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802e6cb6;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802e6cdd;
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e6d28;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802e6cb6:;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1807a01b0));
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M32((rbx + 0x1080)) = (u32)((u32)0x3cu);
  _mm_storeu_ps(MF((rbx + 0xd20)), xmm0);
  M8((rbx + 0xe34)) = (u8)((u8)rcx);
L_1802e6cdd:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm1 = _mm_load_ss(MF((rax + 0x60)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806800cc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm1);
  if ((cf | zf)) goto L_1802e6d13;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rax + 0x60)), xmm1);
L_1802e6d13:;
  M32((rbx + 0x1080)) = (u32)(M32((rbx + 0x1080)) - F6LN30());   // F6 (R4 Q4): et12 30 Hz countdown +0x1080
  { u32 a_ = M32((rbx + 0x1080)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802e6d28;
  M8((rbx + 0xe34)) = (u8)(M8((rbx + 0xe34)) + 1);
L_1802e6d28:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802e6c80)

// FUNCTION: MAIN 0x1802e6d40
extern "C" __declspec(safebuffers) void FUN_1802e6d40_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1088)) = (u32)((u32)rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rbx + 0xc0)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rbx + 0xd24)) = (u64)(rdi);
  rcx = rbx;
  M32((rbx + 0xd20)) = (u32)((u32)rdi);
  M32((rbx + 0xc4)) = (u32)((u32)0x3f000000u);
  M32((rbx + 0xc8)) = (u32)((u32)0x3f000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e6ddf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e6dd3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e6de5;
  M32((rax + 0xb4)) = (u32)((u32)0x3fc90fdbu);
  goto L_1802e6de5;
L_1802e6dd3:;
  M32((rax + 0xb4)) = (u32)((u32)0x40490fdbu);
  goto L_1802e6de5;
L_1802e6ddf:;
  M32((rax + 0xb4)) = (u32)((u32)rdi);
L_1802e6de5:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806842d0)));
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  M8((rbx + 0xe34)) = (u8)((u8)0x3u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e6d40)

// FUNCTION: MAIN 0x1802e6f50
extern "C" __declspec(safebuffers) void FUN_1802e6f50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802115d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e702f;
  rax = (u32)((u32)0x5u);
  M64((rsp + 0x60)) = (u64)(rbx);
  M8((rsp + 0x48)) = (u8)((u8)rax);
  rcx = (rdi + 0x1070);
  M64((rsp + 0x68)) = (u64)(rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M32((rdi + 0xf80)) = (u32)((u32)0x41200000u);
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = (u32)((rbp + 0x1));
  M64((rdi + 0xf84)) = (u64)((u64)0x41a00000ull);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  rdx = rdi;
  M8((rsp + 0x20)) = (u8)((u8)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  rax = (rdi + 0x50);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (u32)((rbp + 0x14));
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  r8 = (u32)((u32)0x100000u);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x1088);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x1088);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180167240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10c8)) = (u64)(M64((rdi + 0x10c8)) | (u64)0x7ull);
  rbp = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
L_1802e702f:;
  rax = (u32)((u8)rsi);
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e6f50)

// FUNCTION: MAIN 0x1802e7090
extern "C" __declspec(safebuffers) void FUN_1802e7090_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e7139;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e70bd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802e7118;
  goto L_1802e7150;
L_1802e70bd:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x40)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  { u32 a_ = (u32)rax, b_ = (u32)0x317u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e7118;
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
L_1802e7118:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e7150;
  M8((rbx + 0xe35)) = (u8)((u8)0x0u);
  goto L_1802e7150;
L_1802e7139:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e7150;
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
L_1802e7150:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x318u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e71f5;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e721b;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x238u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e71e8;
  rdx = M64((rax + 0xa8));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180684468)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18068446c)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180684470)));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e71e8:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e71f5:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x317u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e721b;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e721b;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e7230, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802e721b:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e7090)

// FUNCTION: MAIN 0x1802e7620
extern "C" __declspec(safebuffers) void FUN_1802e7620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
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
  if (zf) goto L_1802e76da;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e77c3;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e77c3;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rcx = (u32)(M8((rax + 0xd78)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (u32)(M8((rax + 0xd7a)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rax + 0xd2c))));
  rax = (u32)(M8((rax + 0xd79)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  _mm_store_ss(MF((rbx + 0xd2c)), xmm3);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0x8002u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e76cd;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e76cd:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e76da:;
  rcx = (u32)(M8((rcx + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e7706;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e76fb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e770e;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x78)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e770e;
L_1802e76fb:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e770e;
L_1802e7706:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e78a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e770e:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x53c)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e7771;
  { u8 a_ = M8((rbx + 0x1118)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e77a2;
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x30)) = (u64)(rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e7763;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b21800;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180436640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x70)) = (u32)(M32((rdi + 0x70)) | (u32)0x2000000u);
  M64((rdi + 0x5f0)) = (u64)(rax);
L_1802e7763:;
  rdi = M64((rsp + 0x30));
  M8((rbx + 0x1118)) = (u8)((u8)0x1u);
  goto L_1802e77a2;
L_1802e7771:;
  { u8 a_ = M8((rbx + 0x1118)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802e77a2;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e779b;
  rdx = M64((rbx + 0x1110));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e779b:;
  M8((rbx + 0x1118)) = (u8)((u8)0x0u);
L_1802e77a2:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802e77c3:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e7620)

// FUNCTION: MAIN 0x1802e77d0
extern "C" __declspec(safebuffers) void FUN_1802e77d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rax + 0x5f0));
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x800u);
  rax = (u32)(M32((rbx + 0xe38)));
  M64((rbx + 0x1110)) = (u64)(rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e780e;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  goto L_1802e7863;
L_1802e780e:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e7839;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbx + 0x1070);
  r8 = (u32)((u32)rax);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  goto L_1802e7863;
L_1802e7839:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e7863;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbx + 0x1070);
  r8 = (u32)((rax - 0x1));
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
L_1802e7863:;
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rax + 0x9)));
  M8((rbx + 0x1119)) = (u8)((u8)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0x9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802e7881;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_1802e7885;
L_1802e7881:;
  rax = (u32)(M8((rax + 0xa)));
L_1802e7885:;
  M8((rbx + 0x111a)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801588e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rax + 0x8)));
  M8((rbx + 0x111b)) = (u8)((u8)rcx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e77d0)

// FUNCTION: MAIN 0x1802e79e0
extern "C" __declspec(safebuffers) void FUN_1802e79e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806841b8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e7a10;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e7a10:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e79e0)

// FUNCTION: MAIN 0x1802e7c50
extern "C" __declspec(safebuffers) void FUN_1802e7c50_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806841b8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e7c80;
  rdx = (u32)((u32)0x10a0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e7c80:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e7c50)

// FUNCTION: MAIN 0x1802e7eb0
extern "C" __declspec(safebuffers) void FUN_1802e7eb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xe0ull;
  rbx = rcx;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e7edc;
  rcx = rbx;
  rsp = rsp + (u64)0xe0ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802e7edc:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e81a9;
  rcx = (u32)(M8((rbx + 0xe35)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  M64((rsp + 0x100)) = (u64)(rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e815a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e816e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e7f4c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e812a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e81a1;
  rcx = rbx;
  rdi = M64((rsp + 0x100));
  rsp = rsp + (u64)0xe0ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802e7f4c:;
  M64((rsp + 0xf0)) = (u64)(rbp);
  rcx = (rsp + 0x40);
  M64((rsp + 0xf8)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1080);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
  M32((rsp + 0x88)) = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1802e800e;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1802e7fdf;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e8067;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x40);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0x2007u);
  rdx = (u32)((u32)0x89u);
  rcx = (u32)((rbp + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xa4u);
  goto L_1802e803b;
L_1802e7fdf:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)0x2007u);
  rdx = (u32)((u32)0x88u);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xa3u);
  goto L_1802e803b;
L_1802e800e:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)0x2007u);
  rdx = (u32)((u32)0x87u);
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xa2u);
L_1802e803b:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x2007u);
  rax = (rsp + 0x40);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x28)) = (u64)(rax);
  M64((rsp + 0x20)) = (u64)(rbp);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18019d0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((u64)ext::DAT_180890a00) = (u64)(rax);
L_1802e8067:;
  rdx = (rbx + 0x1080);
  rdi = (u32)((u32)0xau);
  rcx = (rsp + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  r8 = rax;
  rdx = (u32)((rdi - 0x6));
  xmm3 = xmm6;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180170d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x6e));
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180170d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rdi + 0x6e));
  { u64 v_ = LIFT_CALL(ext::FUN_18023b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi - 0x1));
  r8 = (u32)((rdi + 0x6e));
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180170900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xe80));
  rax = (u32)((u32)0x3cu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  rsi = M64((rsp + 0xf8));
  rbp = M64((rsp + 0xf0));
L_1802e812a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe3c)) = (u16)(M16((rbx + 0xe3c)) - (u16)F6LN30());   // F6 (R4 Q4): et22 30 Hz countdown +0xe3c
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802e81a1;
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
  rdi = M64((rsp + 0x100));
  rsp = rsp + (u64)0xe0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e815a:;
  rdi = (u32)((u32)0xau);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rdi);
  M8((rbx + 0xe35)) = (u8)((u8)rcx);
L_1802e816e:;
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x1090);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe3c)) = (u16)(M16((rbx + 0xe3c)) - (u16)F6LN30());   // F6 (R4 Q4): et22 30 Hz countdown +0xe3c
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802e8199;
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + 1);
L_1802e8199:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e81a1:;
  rdi = M64((rsp + 0x100));
L_1802e81a9:;
  rsp = rsp + (u64)0xe0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e7eb0)

// FUNCTION: MAIN 0x1802e8240
extern "C" __declspec(safebuffers) void FUN_1802e8240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  r8 = M64((rcx + 0xa8));
  rbx = rcx;
  M64((rcx + 0x1070)) = (u64)(rdx);
  rax = M64((rdx + 0xa8));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((r8)), xmm0);
  rax = (u32)(M32((rdx + 0xb4)));
  M32((rcx + 0xb4)) = (u32)((u32)rax);
  rax = (u32)((s32)(s16)M16((rcx + 0xd56)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0xd5a)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdx + 0xd58)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdx + 0xd5a)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdx + 0xd56)));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdx + 0xc8))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdx + 0xc0))));
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rdx + 0xc4))));
  xmm6 = _mm_min_ss(xmm6, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0xd58)));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0xc0)), xmm6);
  xmm7 = _mm_div_ss(xmm7, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  xmm6 = _mm_div_ss(xmm6, xmm7);
  _mm_store_ss(MF((rbx + 0xc4)), xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e8331;
  xmm7 = _mm_mul_ss(xmm7, xmm0);
  _mm_store_ss(MF((rbx + 0xc0)), xmm7);
L_1802e8331:;
  rax = (u32)(M32((rbx + 0xc0)));
  rcx = rbx;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  M32((rbx + 0xc8)) = (u32)((u32)rax);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802e8240)

// FUNCTION: MAIN 0x1802e83a0
extern "C" __declspec(safebuffers) void FUN_1802e83a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806841b8;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e83d0;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e83d0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e83a0)

// FUNCTION: MAIN 0x1802e83e0
extern "C" __declspec(safebuffers) void FUN_1802e83e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x1080)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = rax;
  r8 = (u32)((u32)rsi);
  r9 = (u32)((u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e8440;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e8434;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e842c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e844c;
  r8 = (u32)((rsi + 0x2));
  r9 = (u32)((u32)rcx);
  goto L_1802e844c;
L_1802e842c:;
  r8 = (u32)((u32)0x3u);
  goto L_1802e8446;
L_1802e8434:;
  r8 = (u32)((u32)0x2u);
  r9 = (u32)((r8 + 0x1));
  goto L_1802e844c;
L_1802e8440:;
  r8 = (u32)((u32)0x1u);
L_1802e8446:;
  r9 = (u32)((u32)0x2u);
L_1802e844c:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1084)));
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807a01c0)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rbx + 0x1084))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1084)), xmm0);
  if ((cf | zf)) goto L_1802e84c2;
  M8((rbx + 0x1080)) = (u8)(M8((rbx + 0x1080)) + 1);
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { u8 a_ = M8((rbx + 0x1080)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rax = (u32)(M8((rbx + 0x1080)));
  rax = (u32)(!cf ? (u32)rsi : (u32)rax);
  M8((rbx + 0x1080)) = (u8)((u8)rax);
  _mm_store_ss(MF((rbx + 0x1084)), xmm0);
L_1802e84c2:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807a01c4));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rbx + 0x1088))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1088)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807a01c8)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a01cc));
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((rdi + 0x60))));
  _mm_store_ss(MF((rdi + 0x64)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x60)), xmm1);
  if ((cf | zf)) goto L_1802e8519;
  xmm1 = _mm_add_ss(xmm1, xmm6);
  _mm_store_ss(MF((rdi + 0x60)), xmm1);
L_1802e8519:;
  xmm0 = _mm_load_ss(MF((rdi + 0x60)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e852c;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0x60)), xmm0);
L_1802e852c:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e83e0)

// FUNCTION: MAIN 0x1802e89f0
extern "C" __declspec(safebuffers) void FUN_1802e89f0_lbody(LiftRegs *io_, const u64 *q_)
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
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679cd0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_1802e8a5e;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_1802e8a5e:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067868c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  if ((cf | zf)) goto L_1802e8a8b;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_1802e8a8b:;
  rcx = (u32)(M8((rbx + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e8b1f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e8ad2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e8b69;
  rcx = (rbx + 0x1078);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e8b69;
  M8((rbx + 0xe35)) = (u8)((u8)rax);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e8ad2:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = rax | (u64)0xffffffffffffffffull;
  M32((rsp + 0x38)) = (u32)((u32)rcx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  r8 = (u32)((u32)0xe2u);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e8b1f:;
  rcx = (rbx + 0x1078);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e8b69;
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rax | (u64)0xffffffffffffffffull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = rbx;
  rcx = (u32)((u32)0x3fau);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e8b69:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e89f0)

// FUNCTION: MAIN 0x1802e8de0
extern "C" __declspec(safebuffers) void FUN_1802e8de0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e8ecc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e8f2e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e8e48;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e8f96;
  M16((rbx + 0xe3c)) = (u16)(M16((rbx + 0xe3c)) + (u16)F6LN30());   // F6 (R4 Q4): et2b 90f 30 Hz timer +0xe3c
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x5au; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1802e8f96;
  M64((rbx + 0xc0)) = (u64)(rdi);
  M32((rbx + 0xc8)) = (u32)((u32)rdi);
  M32((rbx + 0xe34)) = (u32)((u32)rcx);
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e8e48:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x10fc)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_store_ss(MF((rbx + 0x10fc)), xmm0);
  if (!(cf | zf)) goto L_1802e8f96;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0x10fc)) = (u32)((u32)rdi);
  M16((rbx + 0xe3c)) = (u16)((u16)rdi);
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802e8ecc:;
  rax = M64((rbx + 0x1108));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e8edc;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_1802e8edc:;
  rcx = (u32)(M32((rbx + 0x10f8)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x10au);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802e8f2e:;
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
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xf38));
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e8f96;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802e8f96:;
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e8de0)

// FUNCTION: MAIN 0x1802e9270
extern "C" __declspec(safebuffers) void FUN_1802e9270_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rcx + 0x10f0)) = (u64)(rdx);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_1802e91d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_1802e9160, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802e9270)

// FUNCTION: MAIN 0x1802e9310
extern "C" __declspec(safebuffers) void FUN_1802e9310_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806848e0;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e9340;
  rdx = (u32)((u32)0x10b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e9340:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e9310)

// FUNCTION: MAIN 0x1802e93a0
extern "C" __declspec(safebuffers) void FUN_1802e93a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[736];
  u64 rsp = (u64)frame + 488;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x80);
  rsp = rsp - (u64)0x180ull;
  M64((rbp - 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  M64((rax + 0x20)) = (u64)(r12);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  _mm_storeu_ps(MF((rax - 0x68)), xmm10);
  rdi = rcx;
  rdx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rcx = (u32)((u32)0x4u);
  r8 = M64((rax + rdx * 8));
  r12 = (u64)ext::DAT_1809c4800;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  rax = (u32)(M32((rcx + r8)));
  { u32 a_ = M32((u64)ext::DAT_1809c4900), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802e9644;
  rcx = (u64)ext::DAT_1809c4900;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1809c4900), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e9644;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_1809c4810;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_1809c4820;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_1809c4830;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_1809c4840;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_1809c4850;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_1809c4860;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_1809c4870;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_1809c4880;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_1809c4890;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_1809c48a0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_1809c48b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_1809c48c0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_1809c48d0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_1809c48e0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (u64)ext::DAT_1809c48f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c4900;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e9644:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801680c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e9dbf;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  rdx = (u32)(M32((rdi + 0xd40)));
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e96b5;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180170bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(M32((rdi + 0xe88)));
  if (!zf) goto L_1802e969e;
  { u32 a_ = (u32)rax, b_ = (u32)0x32du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e96a9;
  goto L_1802e9dc6;
L_1802e969e:;
  { u32 a_ = (u32)rax, b_ = (u32)0x33cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802e9dc6;
L_1802e96a9:;
  { u32 a_ = (u32)rax, b_ = (u32)0x30eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e96d7;
  goto L_1802e9dc6;
L_1802e96b5:;
  rax = (u32)(M32((rdi + 0xe88)));
  { u32 a_ = (u32)rax, b_ = (u32)0x32du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e96d0;
L_1802e96c2:;
  rdx = (u32)((u32)rdx | (u32)0x2u);
  M32((rdi + 0xd40)) = (u32)((u32)rdx);
  goto L_1802e9dcd;
L_1802e96d0:;
  { u32 a_ = (u32)rax, b_ = (u32)0x33cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802e96c2;
L_1802e96d7:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180799360));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672c28)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x1070))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806838e0)));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax)), xmm0);
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x1078))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180799364)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672c24)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x1074))));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672c24)));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  rax = M64((rdi + 0xa8));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rax + 0x8)) = (u32)((u32)rsi);
  rdx = (rdi + 0xb0);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x107c)));
  _mm_store_ss(MF((rbp - 0x78)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x1080)));
  _mm_store_ss(MF((rsp + 0x78)), xmm1);
  rdx = (rbp - 0x10);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad00);
  rcx = (u64)0x800000000000000ull;
  rax = rax & rcx;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  r14 = (u32)((rsi + 0xf));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e98c3;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e98c3;
  M32((rdi + 0x10a0)) = (u32)((u32)rsi);
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802e98ac;
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1084)) = (u32)((u32)rsi);
  rbx = r12;
  r15 = (u32)((u32)r14);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e84));
L_1802e9870:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a01d0));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x10ull;
  { u64 a_ = r15, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r15 = r_; }
  if (!zf) goto L_1802e9870;
L_1802e98ac:;
  rdx = (rsp + 0x70);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e9a84;
L_1802e98c3:;
  rax = M64((u64)ext::DAT_180b6ad20);
  rax = rax & rcx;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e98d7;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e9910;
L_1802e98d7:;
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe34)) = (u8)((u8)0x3u);
L_1802e9910:;
  rdx = (rbp - 0x80);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b12d));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_xor_ps(xmm6, xmm10);
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b12c));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm1 = xmm6;
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  xmm1 = DP(_mm_add_sd(PD(xmm1), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180675a68))))));
  xmm0 = _mm_cvtpd_ps(PD(xmm1));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1084)), xmm0);
  rcx = (rdi + 0x1090);
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1807a01dc));
  xmm3 = xmm4;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807a01d8));
  xmm3 = _mm_add_ss(xmm3, xmm2);
  xmm1 = xmm4;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rcx))));
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm3);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rdi + 0x1094))));
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm4 = _mm_add_ss(xmm4, xmm2);
  xmm4 = _mm_div_ss(xmm4, xmm3);
  _mm_store_ss(MF((rsp + 0x44)), xmm4);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806785a8)));
  _mm_store_ss(MF((u64)ext::DAT_1809c4904), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802e9a26;
  M32((u64)ext::DAT_1809c4904) = (u32)((u32)0x3f800000u);
L_1802e9a26:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807a01d4));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1809c4904)));
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bc8e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rax + 0xb0);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e9a84:;
  rcx = (u32)(M8((rdi + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e9d48;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e9d96;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802e9d3a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802e9dac;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b12d));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807a01d0)));
  xmm0 = _mm_xor_ps(xmm0, xmm10);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b12c));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802e9b21;
  if (!zf) goto L_1802e9b21;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a24));
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
L_1802e9b21:;
  r15 = (u32)((u32)0x1u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802e9b3b;
  if (!zf) goto L_1802e9b3b;
  M32((rdi + 0x10a0)) = (u32)((u32)r15);
  goto L_1802e9bc6;
L_1802e9b3b:;
  { u32 a_ = M32((rdi + 0x10a0)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802e9b90;
  rbx = r12;
L_1802e9b50:;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = xmm8;
  xmm2 = xmm8;
  xmm1 = xmm8;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x10ull;
  { u64 a_ = r14, b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_1802e9b50;
  M32((rdi + 0x10a0)) = (u32)((u32)rsi);
  goto L_1802e9bb4;
L_1802e9b90:;
  rbx = (u32)((rsi + 0x1));
  rdx = (s64)(s32)(u32)rbx;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r12;
  rcx = (s64)(s32)(u32)rsi;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rbx);
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802e9b90;
L_1802e9bb4:;
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c48f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802e9bc6:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r15);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  xmm3 = _mm_load_ss(MF((rax + 0xb4)));
  xmm3 = _mm_xor_ps(xmm3, xmm10);
  rdx = (s64)(s32)M32((u64)ext::DAT_1807a01e0);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r12;
  r8 = (rsp + 0x60);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bc8e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xb0);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  xmm3 = _mm_load_ss(MF((rax + 0xb4)));
  xmm3 = _mm_xor_ps(xmm3, xmm10);
  rdx = (s64)(s32)M32((u64)ext::DAT_1807a01e0);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r12;
  r8 = (rsp + 0x60);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bc8e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xb0);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  xmm3 = _mm_load_ss(MF((rax + 0xb4)));
  xmm3 = _mm_xor_ps(xmm3, xmm10);
  rdx = (s64)(s32)M32((u64)ext::DAT_1807a01e0);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r12;
  r8 = (rsp + 0x60);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bc8e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xb0);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  xmm3 = _mm_load_ss(MF((rax + 0xb4)));
  xmm3 = _mm_xor_ps(xmm3, xmm10);
  rdx = (s64)(s32)M32((u64)ext::DAT_1807a01e0);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r12;
  r8 = (rsp + 0x60);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bc8e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xb0);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e9dac;
L_1802e9d3a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802e9dac;
  goto L_1802e9da6;
L_1802e9d48:;
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)0x1u);
  M16((rdi + 0xe3c)) = (u16)((u16)r15);
  M8((rdi + 0xe34)) = (u8)(M8((rdi + 0xe34)) + 1);
L_1802e9d96:;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - (u16)F6LN30());   // F6 (R4 Q4): et2d 30 Hz countdown +0xe3c
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802e9dac;
L_1802e9da6:;
  M8((rdi + 0xe34)) = (u8)(M8((rdi + 0xe34)) + 1);
L_1802e9dac:;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802e9dcd;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802e9dcd;
L_1802e9dbf:;
  M8((rdi + 0xe34)) = (u8)((u8)0x0u);
L_1802e9dc6:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
L_1802e9dcd:;
  r11 = (rsp + 0x180);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rdi = M64((r11 + 0x30));
  r12 = M64((r11 + 0x38));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802e93a0)

// FUNCTION: MAIN 0x1802ea1b0
extern "C" __declspec(safebuffers) void FUN_1802ea1b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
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
  if (!zf) goto L_1802ea316;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ea30c;
  { u8 a_ = M8((rcx + 0x116e)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ea30c;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xffff7fffu);
  rax = M64((rcx + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c490c));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = (u32)(M8((rcx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802ea21d;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ea222;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802ea222;
L_1802ea21d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ea370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ea222:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  r8 = (rsp + 0x40);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x20000u);
  rdx = (rsp + 0x30);
  rcx = rbx;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  _mm_store_ss(MF((u64)ext::DAT_1809c490c), xmm0);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rbx + 0xe50)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c490c));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802ea2c6;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1802ea2c6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ea550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x10a0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ea2fe;
  { u8 a_ = M8((rbx + 0x115f)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ea2fe;
  M32((rbx + 0xd2c)) = (u32)((u32)0x0u);
L_1802ea2fe:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802ea30c:;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x8000u);
L_1802ea316:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ea1b0)

// FUNCTION: MAIN 0x1802ea550
extern "C" __declspec(safebuffers) void FUN_1802ea550_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((rcx + 0x1170)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1802ea576;
  M32((rcx + 0x11cc)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0xd2c)) = (u32)((u32)0x3f800000u);
L_1802ea576:;
  { u8 a_ = M8((rcx + 0x115f)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x58)) = (u64)(rsi);
  M64((rsp + 0x60)) = (u64)(rdi);
  if (zf) goto L_1802ea656;
  rax = (u32)(M8((rcx + 0xe35)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e78)))); zf = c_ >= 2; pf = c_ == 3; }
  if (!F6LTick30()) zf = 0;   // F6: the 30-frame interval expires only on a 30 Hz instant
  if (pf) goto L_1802ea771;
  if (!zf) goto L_1802ea771;
  rsi = rsi | (u64)0xffffffffffffffffull;
  M32((rcx + 0x11c0)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0x11c4)) = (u32)((u32)0x3f800000u);
  r9 = (rcx + 0x1190);
  M32((rcx + 0x11c8)) = (u32)((u32)0x3f800000u);
  r8 = rbx;
  M64((rsp + 0x28)) = (u64)(rsi);
  rcx = (u32)((u32)0x412u);
  rdx = (u32)((rsi + 0x2));
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x0u);
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ea771;
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ea771;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ea771;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xe1u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802ea771;
L_1802ea656:;
  rax = (u32)(M8((rcx + 0x115c)));
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!F6LTick30()) zf = 0;   // F6: the ping interval (counted on 30 Hz instants) expires only on one
  if (!zf) goto L_1802ea771;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ea67d;
  M32((rcx + 0x11cc)) = (u32)((u32)rdi);
L_1802ea67d:;
  rax = (u32)(M8((rcx + 0x1140)));
  rdx = (u64)ext::DAT_1807a0210;
  rsi = rsi | (u64)0xffffffffffffffffull;
  r9 = (rbx + 0x1190);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = (rax + rax * 2);
  rax = (u32)(M32((rdx + rcx * 4)));
  M32((rbx + 0x11c0)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + rcx * 4 + 0x4)));
  M32((rbx + 0x11c4)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + rcx * 4 + 0x8)));
  rdx = (u32)((rsi + 0x2));
  rcx = (u32)((u32)0x412u);
  M32((rbx + 0x11c8)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x1154)));
  rcx = (u32)((u32)0x64u);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  M8((rbx + 0xe35)) = (u8)((u8)rdi);
  rax = (u64)_mm_cvttss_si64(xmm0);
  rax = (u32)((u32)rax + (u32)0x3u);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)(!(cf | zf) ? (u32)rcx : (u32)rax);
  { u8 a_ = M8((rbx + 0x115d)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rbx + 0x115c)) = (u8)((u8)rax);
  if (zf) goto L_1802ea715;
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802ea715;
  M8((rbx + 0x115d)) = (u8)((u8)0x1u);
  goto L_1802ea771;
L_1802ea715:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ea76a;
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ea76a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ea76a;
  { u8 a_ = M8((rbx + 0x116f)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ea76a;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xe1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ea76a:;
  M8((rbx + 0x115d)) = (u8)((u8)rdi);
L_1802ea771:;
  M8((rbx + 0xe35)) = (u8)(M8((rbx + 0xe35)) + (F6LTick30() ? 1 : 0));   // F6: ping interval counted on 30 Hz instants
  rdi = M64((rsp + 0x60));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ea550)

// FUNCTION: MAIN 0x1802ea790
extern "C" __declspec(safebuffers) void FUN_1802ea790_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ea9e1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802ea980;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802ea868;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802eaa39;
  xmm1 = _mm_load_ss(MF((rbx + 0x1158)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm0 = DP(_mm_cvtps_pd(xmm1));
  _mm_store_ss(MF((rbx + 0x1158)), xmm1);
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_18067d760)))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ea804;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067d768)));
  _mm_store_ss(MF((rbx + 0x1158)), xmm1);
L_1802ea804:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1158)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c0c)));
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rbx + 0x1220)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rax)), xmm1);
  xmm0 = _mm_load_ss(MF((rbx + 0x1158)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x1228)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c0c)));
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  goto L_1802eaa39;
L_1802ea868:;
  xmm1 = _mm_load_ss(MF((rbx + 0x1158)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm0 = DP(_mm_cvtps_pd(xmm1));
  _mm_store_ss(MF((rbx + 0x1158)), xmm1);
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_18067d760)))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ea89d;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067d768)));
  _mm_store_ss(MF((rbx + 0x1158)), xmm1);
L_1802ea89d:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1158)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe37)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0x1220)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675c34)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x1158)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe37)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0x1228)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  rax = (u32)(M8((rbx + 0xe37)));
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1802ea956;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rbx + 0xe37)) = (u8)((u8)rax);
L_1802ea956:;
  rax = M64((rdi + 0xa8));
  rcx = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802eaa39;
  goto L_1802eaa2c;
L_1802ea980:;
  xmm1 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ea9a5;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067877c)));
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
L_1802ea9a5:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rdi + 0xa8));
  rcx = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679974)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802eaa39;
  goto L_1802eaa33;
L_1802ea9e1:;
  rdx = M64((rax + 0xa8));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  rcx = (rbx + 0x1220);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rdx = M64((rbx + 0xa8));
  M32((rbx + 0xd2c)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802eaa2c:;
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1802eaa33:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802eaa39:;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c70)));
  xmm0 = DP(_mm_cvtps_pd(xmm1));
  _mm_store_ss(MF((rbx + 0xb4)), xmm1);
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_18067d760)))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802eaa6e;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067d768)));
  _mm_store_ss(MF((rbx + 0xb4)), xmm1);
L_1802eaa6e:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ea790)

// FUNCTION: MAIN 0x1802eab10
extern "C" __declspec(safebuffers) void FUN_1802eab10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  { u8 a_ = M8((rcx + 0x1162)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_1802eacf4;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x90)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806799b8));
  if (!zf) goto L_1802eab64;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180684a68));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802eab64;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180684a6c));
L_1802eab64:;
  rdx = M64((rcx + 0xa8));
  rcx = rcx + (u64)0x1220ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802eab97;
  M8((rdi + 0x1162)) = (u8)((u8)0x0u);
  M8((rdi + 0x1164)) = (u8)((u8)0x0u);
  M8((rdi + 0xe36)) = (u8)((u8)0x0u);
  goto L_1802eace7;
L_1802eab97:;
  rax = M64((rdi + 0xa8));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((rdi + 0x1228)));
  xmm2 = _mm_load_ss(MF((rdi + 0x1224)));
  xmm1 = _mm_load_ss(MF((rdi + 0x1220)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rax + 0x8))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x1220);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm9 = xmm0;
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0x1220);
  xmm8 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1164)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180680e98));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a38));
  if (zf) goto L_1802eac4b;
  xmm7 = xmm1;
L_1802eac4b:;
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802eac6c;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802eac6c;
  xmm7 = xmm1;
L_1802eac6c:;
  rbx = M64((rdi + 0xa8));
  xmm0 = xmm8;
  xmm7 = _mm_mul_ss(_mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180672ed8))), F6LS());   // F6: flight step * s
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm6 = _mm_mul_ss(_mm_div_ss(xmm6, xmm9), F6LS());   // F6: climb step * s
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx)), xmm1);
  rax = M64((rdi + 0xa8));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rsp + 0x34))));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = xmm8;
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x8)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0x8)), xmm1);
L_1802eace7:;
  rbx = M64((rsp + 0x90));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
L_1802eacf4:;
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802eab10)

// FUNCTION: MAIN 0x1802ead00
extern "C" __declspec(safebuffers) void FUN_1802ead00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rcx = 0, rdx = 0, r8 = 0, r9 = 0, rax = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  xmm0 = _mm_load_ss(MF((rcx + 0x1154)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679928)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c30));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180684a68));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_max_ss(xmm2, xmm1);
  xmm2 = _mm_add_ss(_mm_mul_ss(xmm2, F6LS()), _mm_load_ss(MF((rcx + 0xb4))));   // F6: spin += rate s
  xmm0 = DP(_mm_cvtps_pd(xmm2));
  _mm_store_ss(MF((rcx + 0xb4)), xmm2);
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_18067d760)))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ead55;
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067d768)));
  _mm_store_ss(MF((rcx + 0xb4)), xmm2);
L_1802ead55:;
  LIFT_RET
}
LIFT_STUB(FUN_1802ead00)

// FUNCTION: MAIN 0x1802ead60
extern "C" __declspec(safebuffers) void FUN_1802ead60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  M64((rax + 0x8)) = (u64)(rbx);
  rdi = rcx;
  M64((rax + 0x10)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x1220);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ea460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x20000u);
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802eadd8;
  if (zf) goto L_1802eadfb;
L_1802eadd8:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_1802eadfb:;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  { u8 a_ = M8((rdi + 0x1163)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802eaf6c;
  rdx = M64((rbx + 0xa8));
  rax = M64((rdi + 0x1148));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  xmm3 = _mm_load_ss(MF((rdx + 0x8)));
  rcx = M64((rax + 0xa8));
  xmm2 = _mm_load_ss(MF((rdx + 0x4)));
  xmm1 = _mm_load_ss(MF((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rcx + 0x8))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rcx + 0x4))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx))));
  rcx = (rsp + 0x40);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((rsp + 0x44)));
  xmm8 = xmm0;
  xmm7 = _mm_div_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm7 = _mm_xor_ps(xmm7, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802eaeac;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180684a70)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rsi = (u32)((u8)rsi);
  rax = (u32)((u32)0x1u);
  rsi = (u32)(!(cf | zf) ? (u32)rax : (u32)rsi);
  goto L_1802eaece;
L_1802eaeac:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067cac8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802eaed1;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180684a7c));
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rsi = (u32)((u8)rsi);
  rsi = (u32)(!(cf | zf) ? (u32)rcx : (u32)rsi);
L_1802eaece:;
  xmm7 = xmm1;
L_1802eaed1:;
  rdx = M64((rbx + 0xa8));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0xa8));
  xmm0 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c0c)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx)), xmm1);
  xmm0 = _mm_load_ss(MF((rdi + 0x1158)));
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  xmm0 = xmm8;
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c0c)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0x8)), xmm1);
L_1802eaf6c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802eb340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802eab10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x90));
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1802eafb3;
  xmm1 = _mm_load_ss(MF((rdi + 0x1158)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180684a60)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802eafdd;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180684a64));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802eafdd;
  M32((rdi + 0x1158)) = (u32)((u32)0x3fb5c290u);
  goto L_1802eafdd;
L_1802eafb3:;
  if (!sf) goto L_1802eafdd;
  xmm1 = _mm_load_ss(MF((rdi + 0x1158)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180684a74));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802eafdd;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180684a78)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802eafdd;
  M32((rdi + 0x1158)) = (u32)((u32)0xbfdc28f6u);
L_1802eafdd:;
  xmm1 = _mm_load_ss(MF((rdi + 0x1158)));
  xmm1 = _mm_add_ss(xmm1, _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_1806784c8)), F6LS()));   // F6: bob phase += 0.15 s
  rsi = M64((rsp + 0x98));
  xmm0 = DP(_mm_cvtps_pd(xmm1));
  _mm_store_ss(MF((rdi + 0x1158)), xmm1);
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_18067d760)))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802eb01a;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067d768)));
  _mm_store_ss(MF((rdi + 0x1158)), xmm1);
L_1802eb01a:;
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ead60)

// FUNCTION: MAIN 0x1802eb030
extern "C" __declspec(safebuffers) void FUN_1802eb030_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((u32)rdx + (u32)0xfffffc7eu);
  { u32 a_ = (u32)rdx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802eb091;
  rax = (s64)(s32)(u32)rdx;
  r9 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r9 + rax * 4 + 0x2eb094 + ((u64)ext::DAT_1802eb094 - (u64)&__ImageBase - 0x2eb094))));
  rdx = rdx + r9;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2eb052: goto L_1802eb052; case 0x2eb05a: goto L_1802eb05a; case 0x2eb062: goto L_1802eb062; case 0x2eb06a: goto L_1802eb06a; case 0x2eb072: goto L_1802eb072; case 0x2eb07a: goto L_1802eb07a; case 0x2eb082: goto L_1802eb082; case 0x2eb08a: goto L_1802eb08a; default: LIFT_TRAP(); return; }
L_1802eb052:;
  M8((rcx + 0x1166)) = (u8)((u8)r8);
  LIFT_RET
L_1802eb05a:;
  M8((rcx + 0x1167)) = (u8)((u8)r8);
  LIFT_RET
L_1802eb062:;
  M8((rcx + 0x1168)) = (u8)((u8)r8);
  LIFT_RET
L_1802eb06a:;
  M8((rcx + 0x1169)) = (u8)((u8)r8);
  LIFT_RET
L_1802eb072:;
  M8((rcx + 0x116a)) = (u8)((u8)r8);
  LIFT_RET
L_1802eb07a:;
  M8((rcx + 0x116b)) = (u8)((u8)r8);
  LIFT_RET
L_1802eb082:;
  M8((rcx + 0x116c)) = (u8)((u8)r8);
  LIFT_RET
L_1802eb08a:;
  M8((rcx + 0x116d)) = (u8)((u8)r8);
L_1802eb091:;
  LIFT_RET
}
LIFT_STUB(FUN_1802eb030)

// FUNCTION: MAIN 0x1802eb170
extern "C" __declspec(safebuffers) void FUN_1802eb170_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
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
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = M64((rbx + 0x1148));
  r14 = (u64)ext::DAT_1807a01f0;
  r12 = (u32)(M8((rbx + 0x1140)));
  rsi = (rbx + 0x1166);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  r15 = rax;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
L_1802eb1d0:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802eb21d;
  rcx = (u32)(M32((r14)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1148)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802eb21d;
  rdx = M64((rax + 0xa8));
  rcx = M64((r15 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802eb20c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802eb21d;
L_1802eb20c:;
  rbp = M64((rbx + 0x1148));
  xmm6 = xmm0;
  M8((rbx + 0x1140)) = (u8)((u8)rdi);
L_1802eb21d:;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + 1);
  rsi = rsi + 1;
  r14 = r14 + (u64)0x4ull;
  { u8 a_ = (u8)rdi, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802eb1d0;
  rcx = (u32)(M32((rbx + 0x1150)));
  _mm_store_ss(MF((rbx + 0x1154)), xmm6);
  M64((rbx + 0x1148)) = (u64)(rbp);
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802eb2a2;
  rax = (u32)((rcx - 0x382));
  rdx = (s64)(s32)(u32)rax;
  { u8 a_ = M8((rdx + rbx + 0x1166)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802eb2a2;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067d5a8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802eb2a2;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1148)) = (u64)(rax);
  rcx = M64((r15 + 0xa8));
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x1150)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x7eu);
  _mm_store_ss(MF((rbx + 0x1154)), xmm0);
  M8((rbx + 0x1140)) = (u8)((u8)rax);
L_1802eb2a2:;
  { u8 a_ = M8((rbx + 0x1165)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802eb2b4;
  M8((rbx + 0x1165)) = (u8)((u8)0x0u);
  goto L_1802eb2e8;
L_1802eb2b4:;
  rax = M64((rbx + 0x1148));
  rdx = M64((r13 + 0xa8));
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802eb2e1;
  { u8 a_ = (u8)r12, b_ = M8((rbx + 0x1140)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802eb2e8;
L_1802eb2e1:;
  M8((rbx + 0x1162)) = (u8)((u8)0x1u);
L_1802eb2e8:;
  rbx = M64((rsp + 0x70));
  rbp = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802eb170)

// FUNCTION: MAIN 0x1802eb340
extern "C" __declspec(safebuffers) void FUN_1802eb340_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  xmm0 = _mm_load_ss(MF((rcx + 0x1154)));
  rdi = rcx;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672940)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802eb370;
  M16((rcx + 0x1163)) = (u16)((u16)0x100u);
  M8((rcx + 0x1162)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802eb370:;
  { u8 a_ = M8((rcx + 0x1162)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x80)) = (u64)(rbx);
  M64((rsp + 0x88)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  M16((rcx + 0x1163)) = (u16)((u16)0x1u);
  if (zf) goto L_1802eb3b1;
  rdx = (rcx + 0x1220);
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802eb3b1:;
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x1220);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x1148));
  rcx = M64((rdi + 0xa8));
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1158)));
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  rcx = (rdi + 0x1220);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  rdx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_180675a78)), F6LS());   // F6: approach 5 s per tick (step and snap distance)
  xmm8 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802eb513;
  rax = M64((rdi + 0xa8));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((rdi + 0x1228)));
  xmm2 = _mm_load_ss(MF((rdi + 0x1224)));
  xmm1 = _mm_load_ss(MF((rdi + 0x1220)));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rax + 0x8))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rsp + 0x20)), xmm4);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0x1220);
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0xa8));
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx)), xmm1);
  xmm1 = xmm7;
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_div_ss(xmm1, xmm8);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsp + 0x34))));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = xmm6;
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x8)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0x8)), xmm1);
L_1802eb513:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsi = M64((rsp + 0x88));
  rbx = M64((rsp + 0x80));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802eb340)

// FUNCTION: MAIN 0x1802eb610
extern "C" __declspec(safebuffers) void FUN_1802eb610_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x38)) = (u64)(rax);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180684aa0));
  rdi = (u32)((u32)0x4e20u);
  M16((rcx + 0xe3c)) = (u16)(M16((rcx + 0xe3c)) + 1);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r8 = rcx;
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_180684ab0));
  r9 = M64((rcx + 0xd48));
  _mm_storeu_ps(MF((rsp)), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180684a90));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_storeu_ps(MF((rsp + 0x10)), xmm1);
  { u16 a_ = M16((rcx + 0xe3c)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802eb682;
  M16((rcx + 0xe3c)) = (u16)((u16)rbx);
L_1802eb682:;
  rax = (u32)((s32)(s16)M16((rcx + 0xe3c)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806775e4));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x10624dd3u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u64)_mm_cvttss_si64(xmm0);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x3e8u);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((r9 + 0x60)), xmm0);
  r9 = M64((r9 + 0x5f8));
  M16((r8 + 0xe3c)) = (u16)(M16((r8 + 0xe3c)) + 1);
  { u16 a_ = M16((r8 + 0xe3c)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802eb6ed;
  M16((r8 + 0xe3c)) = (u16)((u16)rbx);
L_1802eb6ed:;
  rax = (u32)((s32)(s16)M16((r8 + 0xe3c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x10624dd3u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u64)_mm_cvttss_si64(xmm0);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x3e8u);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((r9 + 0x60)), xmm0);
  r9 = M64((r9 + 0x5f8));
  M16((r8 + 0xe3c)) = (u16)(M16((r8 + 0xe3c)) + 1);
  { u16 a_ = M16((r8 + 0xe3c)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802eb749;
  M16((r8 + 0xe3c)) = (u16)((u16)rbx);
L_1802eb749:;
  rax = (u32)((s32)(s16)M16((r8 + 0xe3c)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x10624dd3u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u64)_mm_cvttss_si64(xmm0);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x3e8u);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((r9 + 0x60)), xmm0);
  r9 = M64((r9 + 0x5f8));
  M16((r8 + 0xe3c)) = (u16)(M16((r8 + 0xe3c)) + 1);
  { u16 a_ = M16((r8 + 0xe3c)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802eb7ad;
  M16((r8 + 0xe3c)) = (u16)((u16)rbx);
L_1802eb7ad:;
  rax = (u32)((s32)(s16)M16((r8 + 0xe3c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x10624dd3u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u64)_mm_cvttss_si64(xmm0);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x3e8u);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((r9 + 0x60)), xmm0);
  r9 = M64((r9 + 0x5f8));
  M16((r8 + 0xe3c)) = (u16)(M16((r8 + 0xe3c)) + 1);
  { u16 a_ = M16((r8 + 0xe3c)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802eb809;
  M16((r8 + 0xe3c)) = (u16)((u16)rbx);
L_1802eb809:;
  rax = (u32)((s32)(s16)M16((r8 + 0xe3c)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x10624dd3u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u64)_mm_cvttss_si64(xmm0);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x3e8u);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((r9 + 0x60)), xmm0);
  r9 = M64((r9 + 0x5f8));
  M16((r8 + 0xe3c)) = (u16)(M16((r8 + 0xe3c)) + 1);
  { u16 a_ = M16((r8 + 0xe3c)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802eb86d;
  M16((r8 + 0xe3c)) = (u16)((u16)rbx);
L_1802eb86d:;
  rax = (u32)((s32)(s16)M16((r8 + 0xe3c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x10624dd3u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u64)_mm_cvttss_si64(xmm0);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x3e8u);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((r9 + 0x60)), xmm0);
  r9 = M64((r9 + 0x5f8));
  M16((r8 + 0xe3c)) = (u16)(M16((r8 + 0xe3c)) + 1);
  { u16 a_ = M16((r8 + 0xe3c)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802eb8c9;
  M16((r8 + 0xe3c)) = (u16)((u16)rbx);
L_1802eb8c9:;
  rax = (u32)((s32)(s16)M16((r8 + 0xe3c)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x10624dd3u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u64)_mm_cvttss_si64(xmm0);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x3e8u);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((r9 + 0x60)), xmm0);
  r9 = M64((r9 + 0x5f8));
  M16((r8 + 0xe3c)) = (u16)(M16((r8 + 0xe3c)) + 1);
  { u16 a_ = M16((r8 + 0xe3c)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802eb92d;
  M16((r8 + 0xe3c)) = (u16)((u16)rbx);
L_1802eb92d:;
  rax = (u32)((s32)(s16)M16((r8 + 0xe3c)));
  r10 = (rsp + 0x20);
  r11 = (u32)((u32)0x5u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x10624dd3u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  rcx = (u64)_mm_cvttss_si64(xmm0);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x3e8u);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((r9 + 0x60)), xmm0);
  r9 = M64((r9 + 0x5f8));
L_1802eb97a:;
  M16((r8 + 0xe3c)) = (u16)(M16((r8 + 0xe3c)) + 1);
  { u16 a_ = M16((r8 + 0xe3c)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802eb994;
  M16((r8 + 0xe3c)) = (u16)((u16)rbx);
L_1802eb994:;
  rax = (u32)((s32)(s16)M16((r8 + 0xe3c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x10624dd3u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r10))));
  r10 = r10 + (u64)0x4ull;
  rcx = (u64)_mm_cvttss_si64(xmm0);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x3e8u);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((r9 + 0x60)), xmm0);
  r9 = M64((r9 + 0x5f8));
  { u64 a_ = r11, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r11 = r_; }
  if (!zf) goto L_1802eb97a;
  rcx = M64((rsp + 0x38));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802eb610)

// FUNCTION: MAIN 0x1802ebaf0
extern "C" __declspec(safebuffers) void FUN_1802ebaf0_lbody(LiftRegs *io_, const u64 *q_)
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
  r9 = M64((rcx + 0xe80));
  rbx = rcx;
  rax = (u32)(M32((r9)));
  rdx = (u32)(M32((r9 + rax * 4)));
  r8 = M64((rdx + r9 + 0x8));
  rdx = M64((rdx + r9 + 0x10));
  r8 = r8 + r9;
  rdx = rdx + r9;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ebb9d;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  rcx = (u64)ext::DAT_1809c8970;
  rax = (u32)((u32)0xd04u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rax = M64((rbx + 0xa8));
  xmm3 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_load_ss(MF((rax)));
  if (!zf) goto L_1802ebb5e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806781e8));
  goto L_1802ebb66;
L_1802ebb5e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180684ac4));
L_1802ebb66:;
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d33b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0xb0)) = (u32)((u32)0x3f800000u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802ebb9d:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ebaf0)

// FUNCTION: MAIN 0x1802ebbb0
extern "C" __declspec(safebuffers) void FUN_1802ebbb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1802ebbc8;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ebbc8:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ebc47;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d36c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0xea0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf04)));
  rcx = (u64)ext::DAT_1809c8970;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d36e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xf00)));
  rcx = (u64)ext::DAT_1809c8970;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_store_ss(MF((rsp + 0x20)), xmm3);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802ebc78;
L_1802ebc47:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180684ac0));
  rcx = (u64)ext::DAT_1809c8970;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xb0)) = (u32)((u32)0x3f800000u);
L_1802ebc78:;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ebc95;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dff00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_1802ebc95:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ebbb0)

// FUNCTION: MAIN 0x1802ec000
extern "C" __declspec(safebuffers) void FUN_1802ec000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M8((rcx + 0xd40)));
  { u8 a_ = (u8)rax; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_1802ec000)

// FUNCTION: MAIN 0x1802ec230
extern "C" __declspec(safebuffers) void FUN_1802ec230_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M8((rcx + 0xd40)));
  { u8 a_ = (u8)rax; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_1802ec230)

// FUNCTION: MAIN 0x1802ec520
extern "C" __declspec(safebuffers) void FUN_1802ec520_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  xmm7 = xmm0;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802ec818;
  M64((rsp + 0x88)) = (u64)(rsi);
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2ec848 + ((u64)ext::DAT_1802ec848 - (u64)&__ImageBase - 0x2ec848))));
  rcx = rcx + rdx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2ec5c3: goto L_1802ec5c3; case 0x2ec608: goto L_1802ec608; case 0x2ec6c5: goto L_1802ec6c5; case 0x2ec6f7: goto L_1802ec6f7; case 0x2ec7b9: goto L_1802ec7b9; case 0x2ec7eb: goto L_1802ec7eb; default: LIFT_TRAP(); return; }
L_1802ec5c3:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  M32((rbx + 0xe54)) = (u32)((u32)rsi);
  rax = (u32)(M32((rdx)));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ec608:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ec80b;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe54))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ec80b;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ec80b;
  M32((rdi + 0xe34)) = (u32)((u32)0x4501u);
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x106u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802ec80b;
L_1802ec6c5:;
  rax = (u32)((u32)0x3cu);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
L_1802ec6f7:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ec70e;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c7c))));   // F6: the wolf's weight on the bud, per 30 Hz frame
  goto L_1802ec716;
L_1802ec70e:;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18067292c))));   // F6: the wolf's weight on the bud, per 30 Hz frame
L_1802ec716:;
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x45u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ec75d;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ec80b;
L_1802ec75d:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe10)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0xe14))));
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ec791;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe54))));
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
L_1802ec791:;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x107u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802ec80b;
L_1802ec7b9:;
  rax = (u32)((u32)0xau);
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_1802ec7eb:;
  if (!F6LTick30()) goto L_1802ec80b;   // F6: the 10-frame pause counts 30 Hz frames
  rcx = (u32)(M16((rbx + 0xe3c)));
  rax = (u32)((rcx - 0x1));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ec80b;
  M32((rbx + 0xe34)) = (u32)((u32)0x40001u);
L_1802ec80b:;
  rsi = M64((rsp + 0x88));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1802ec818:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rcx = M64((rax + 0xa0));
  rax = (u32)(M32((rbx + 0xe14)));
  rbx = M64((rsp + 0x90));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ec520)

// FUNCTION: MAIN 0x1802ecad0
extern "C" __declspec(safebuffers) void FUN_1802ecad0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  xmm7 = xmm0;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802ecdc8;
  M64((rsp + 0x88)) = (u64)(rsi);
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2ecdf8 + ((u64)ext::DAT_1802ecdf8 - (u64)&__ImageBase - 0x2ecdf8))));
  rcx = rcx + rdx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2ecb73: goto L_1802ecb73; case 0x2ecbb8: goto L_1802ecbb8; case 0x2ecc75: goto L_1802ecc75; case 0x2ecca7: goto L_1802ecca7; case 0x2ecd69: goto L_1802ecd69; case 0x2ecd9b: goto L_1802ecd9b; default: LIFT_TRAP(); return; }
L_1802ecb73:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  M32((rbx + 0xe54)) = (u32)((u32)rsi);
  rax = (u32)(M32((rdx)));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ecbb8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ecdbb;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe54))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ecdbb;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ecdbb;
  M32((rdi + 0xe34)) = (u32)((u32)0x4501u);
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x106u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802ecdbb;
L_1802ecc75:;
  rax = (u32)((u32)0x3cu);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
L_1802ecca7:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802eccbe;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c7c))));   // F6: the wolf's weight on the bud, per 30 Hz frame
  goto L_1802eccc6;
L_1802eccbe:;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18067292c))));   // F6: the wolf's weight on the bud, per 30 Hz frame
L_1802eccc6:;
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xe54)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x45u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ecd0d;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ecdbb;
L_1802ecd0d:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe10)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0xe14))));
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ecd41;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe54))));
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
L_1802ecd41:;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x107u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802ecdbb;
L_1802ecd69:;
  rax = (u32)((u32)0xau);
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
L_1802ecd9b:;
  if (!F6LTick30()) goto L_1802ecdbb;   // F6: the 10-frame pause counts 30 Hz frames
  rcx = (u32)(M16((rbx + 0xe3c)));
  rax = (u32)((rcx - 0x1));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ecdbb;
  M32((rbx + 0xe34)) = (u32)((u32)0x40001u);
L_1802ecdbb:;
  rsi = M64((rsp + 0x88));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1802ecdc8:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rcx = M64((rax + 0xa0));
  rax = (u32)(M32((rbx + 0xe14)));
  rbx = M64((rsp + 0x90));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ecad0)

// FUNCTION: MAIN 0x1802ed440
extern "C" __declspec(safebuffers) void FUN_1802ed440_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x28);
  rsp = rsp - (u64)0x120ull;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675b2c));
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = (rbp - 0x60);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679058));
  rcx = (rbp - 0x50);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x50);
  r8 = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = F6K(xmm6);   // F6: pull of the stalk per 30 Hz frame (the swing +0x1140 stays in 30 Hz units)
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  rdx = (rbx + 0x1140);
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180675b28))));   // F6: weight per 30 Hz frame
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (F6LStep() != 1.0f)   // F6: the way of one tick
    for (int k_ = 0; k_ < 3; ++k_) _mm_store_ss(MF((rsp + 0x70 + 4 * k_)), F6K(_mm_load_ss(MF((rsp + 0x70 + 4 * k_)))));
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  rcx = (rbp - 0x70);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d784, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675700)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802ed6d6;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x50);
  xmm3 = xmm7;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804bd280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  xmm0 = _mm_load_ss(MF((rax + 0x80)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  xmm0 = _mm_load_ss(MF((rax + 0x84)));
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  xmm0 = _mm_load_ss(MF((rax + 0x88)));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x40);
  rcx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0x80)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0x84)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rax + 0x88)), xmm0);
L_1802ed6d6:;
  r8 = (rbx + 0x1150);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_div_ss(xmm6, F6LS());   // F6: way of one tick -> speed in 30 Hz units
  rdx = (rbp - 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0x1140);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbx + 0x1150);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = F6D(_mm_load_ss(MF((u64)ext::DAT_1806777cc)));   // F6: 0.99 per 30 Hz frame
  rcx = (rbx + 0x1140);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x120);
  rbx = M64((r11 + 0x10));
  rdi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ed440)

// FUNCTION: MAIN 0x1802eda70
extern "C" __declspec(safebuffers) void FUN_1802eda70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xf0ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802eda92;
  M8((rcx + 0x1190)) = (u8)(M8((rcx + 0x1190)) | (u8)0x2u);
  goto L_1802edad2;
L_1802eda92:;
  { u8 a_ = M8((rcx + 0x1190)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802edad2;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x50);
  M32((rsp + 0x20)) = (u32)((u32)0x40u);
  r8 = rbx;
  rcx = (u32)((rdx - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1190)) = (u8)((u8)0x1u);
L_1802edad2:;
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802ee0f9;
  M64((rsp + 0x100)) = (u64)(rsi);
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x108)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2ee104 + ((u64)ext::DAT_1802ee104 - (u64)&__ImageBase - 0x2ee104))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2edb20: goto L_1802edb20; case 0x2edba3: goto L_1802edba3; case 0x2edbb7: goto L_1802edbb7; case 0x2edc07: goto L_1802edc07; case 0x2edc43: goto L_1802edc43; case 0x2edc93: goto L_1802edc93; case 0x2edcc4: goto L_1802edcc4; case 0x2edd16: goto L_1802edd16; case 0x2edd65: goto L_1802edd65; case 0x2eddb1: goto L_1802eddb1; case 0x2ede18: goto L_1802ede18; case 0x2ede5c: goto L_1802ede5c; case 0x2edecd: goto L_1802edecd; case 0x2edf1c: goto L_1802edf1c; case 0x2edf38: goto L_1802edf38; case 0x2edfe4: goto L_1802edfe4; case 0x2ee009: goto L_1802ee009; case 0x2ee093: goto L_1802ee093; default: LIFT_TRAP(); return; }
L_1802edb20:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  rcx = rbx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802e1130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x50);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x40u);
  rdx = (u32)((rdi + 0x6));
  rcx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1078);
  M8((rbx + 0x1190)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802edba3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  goto L_1802ee0d9;
L_1802edbb7:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  rcx = rbx;
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e1130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1078);
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802edc07:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672938));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802edf1c;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  goto L_1802edf1c;
L_1802edc43:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
  rcx = rbx;
  rdx = (u32)((rdi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e1130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1078);
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802edc93:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1180));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802edeb0;
  { u64 v_ = LIFT_CALL(ext::FUN_180496230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802edeb0;
  M8((rbx + 0xe36)) = (u8)((u8)0x8u);
  goto L_1802edeb0;
L_1802edcc4:;
  rsi = (u32)((u32)0x4u);
  M8((rbx + 0xe36)) = (u8)((u8)0x7u);
  rcx = rbx;
  rdx = (u32)((rsi - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e1130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802edd16:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672938));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802edd49;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
L_1802edd49:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ee0d9;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
  goto L_1802ee0d9;
L_1802edd65:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0xe36)) = (u8)((u8)0x9u);
  rcx = rbx;
  rdx = (u32)((rdi + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e1130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802eddb1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802eddc4;
  M8((rbx + 0xe36)) = (u8)((u8)0xau);
L_1802eddc4:;
  rcx = M64((rbx + 0x1180));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802edddc;
  M8((rbx + 0xe36)) = (u8)((u8)0xcu);
  goto L_1802ee0d9;
L_1802edddc:;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804961b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = rax;
  rcx = M64((rbx + 0xa8));
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  xmm2 = xmm0;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e0400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802ee0d9;
L_1802ede18:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0xe36)) = (u8)((u8)0xbu);
  rcx = rbx;
  rdx = (u32)((rdi + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e1130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ede5c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1180));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ede79;
  M8((rbx + 0xe36)) = (u8)((u8)0xcu);
  goto L_1802edeb0;
L_1802ede79:;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1804961b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = rax;
  rcx = M64((rbx + 0xa8));
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  xmm2 = xmm0;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e0400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802edeb0:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ee0d9;
  M8((rbx + 0xe36)) = (u8)((u8)0xeu);
  goto L_1802ee0d9;
L_1802edecd:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0xe36)) = (u8)((u8)0xdu);
  rcx = rbx;
  rdx = (u32)((rdi + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e1130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802edf1c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ee0d9;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  goto L_1802ee0d9;
L_1802edf38:;
  rsi = (u32)((u32)0x4u);
  M8((rbx + 0xe36)) = (u8)((u8)0xfu);
  rcx = rbx;
  rdx = (u32)((rsi - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e1130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1078);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x3c));
  M32((rbx + 0xd24)) = (u32)((u32)0x3f000000u);
  r8 = (u32)((rsi - 0x2));
  M32((rbx + 0xd20)) = (u32)((u32)0x40600000u);
  rcx = rbx;
  M8((rbx + 0x1190)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rsi + 0x3));
  rcx = (u32)((rsi - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802edfe4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802ee0d9;
  M8((rbx + 0xe36)) = (u8)((u8)0x10u);
  goto L_1802ee0d9;
L_1802ee009:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0xe36)) = (u8)((u8)0x11u);
  rcx = rbx;
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e1130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  M32((rbx + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xd20)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x50);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x40u);
  rdx = (u32)((rdi + 0x6));
  rcx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1190)) = (u8)((u8)0x1u);
L_1802ee093:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672938));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ee0b5;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
L_1802ee0b5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ee0d9;
  rcx = (rbx + 0x1078);
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802ee0d9:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xe0)));
  rdi = M64((rsp + 0x108));
  rsi = M64((rsp + 0x100));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xd0)));
L_1802ee0f9:;
  rsp = rsp + (u64)0xf0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802eda70)

// FUNCTION: MAIN 0x1802eec90
extern "C" __declspec(safebuffers) void FUN_1802eec90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M8((rcx + 0xd40)));
  { u8 a_ = (u8)rax; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_1802eec90)

// FUNCTION: MAIN 0x1802eeda0
extern "C" __declspec(safebuffers) void FUN_1802eeda0_lbody(LiftRegs *io_, const u64 *q_)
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
  r9 = M64((rcx + 0xe80));
  rdi = rcx;
  rax = (u32)(M32((r9)));
  rdx = (u32)(M32((r9 + rax * 4)));
  r8 = M64((rdx + r9 + 0x8));
  rdx = M64((rdx + r9 + 0x10));
  r8 = r8 + r9;
  rdx = rdx + r9;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802eeec6;
  rax = (u32)(M32((rdi + 0xd40)));
  M64((rsp + 0x58)) = (u64)(rbx);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xcu) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rax | (u32)0x1000003u);
  M64((rsp + 0x60)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rdi + 0xd40)) = (u32)((u32)rax);
  rbx = (u32)((u32)rsi);
  { u8 a_ = M8((rdi + 0xd75)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802eee20;
L_1802eee02:;
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0xa00000u);
  rax = (u32)(M8((rdi + 0xd75)));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802eee02;
L_1802eee20:;
  rax = (u32)(M32((u64)ext::DAT_180af7578));
  rcx = rdi;
  M32((rsp + 0x50)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1807a8be0));
  M32((rsp + 0x54)) = (u32)((u32)rax);
  rdx = M64((rsp + 0x50));
  { u64 v_ = LIFT_CALL(ext::FUN_18020df90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  rax = (u32)((u32)0x2u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M32((rdi + 0xd84)) = (u32)((u32)0x7u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rdi + 0xd8c)) = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rdi + 0xd70)) = (u16)((u16)rax);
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
  rcx = rdi;
  M8((rdi + 0x1070)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x60));
  rbx = M64((rsp + 0x58));
  M8((rdi + 0x1070)) = (u8)((u8)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802eeec6:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802eeda0)

// FUNCTION: MAIN 0x1802ef0c0
extern "C" __declspec(safebuffers) void FUN_1802ef0c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ef0d0;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_1802ef0d0:;
  rax = (u32)(M8((rcx + 0xd40)));
  { u8 a_ = (u8)rax; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_1802ef0c0)

// FUNCTION: MAIN 0x1802ef520
extern "C" __declspec(safebuffers) void FUN_1802ef520_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ef530;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_1802ef530:;
  rax = (u32)(M8((rcx + 0xd40)));
  { u8 a_ = (u8)rax; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_1802ef520)

// FUNCTION: MAIN 0x1802ef980
extern "C" __declspec(safebuffers) void FUN_1802ef980_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ef990;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_1802ef990:;
  rax = (u32)(M8((rcx + 0xd40)));
  { u8 a_ = (u8)rax; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_1802ef980)

// FUNCTION: MAIN 0x1802efde0
extern "C" __declspec(safebuffers) void FUN_1802efde0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802efdf0;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_1802efdf0:;
  rax = (u32)(M8((rcx + 0xd40)));
  { u8 a_ = (u8)rax; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_1802efde0)
