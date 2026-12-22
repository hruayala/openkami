#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180647b10[]; extern u8 DAT_180650520[]; extern u8 DAT_180650720[]; extern u8 DAT_180652620[]; extern u8 DAT_180652fe0[]; extern u8 DAT_180653730[]; extern u8 DAT_180653890[]; extern u8 DAT_180653b20[]; extern u8 DAT_180654130[]; extern u8 DAT_1806543e0[]; extern u8 DAT_180654480[]; extern u8 DAT_1806546a0[]; extern u8 DAT_1806547f0[]; extern u8 DAT_180655c90[]; extern u8 DAT_1806566a0[]; extern u8 DAT_180656730[]; extern u8 DAT_180656990[]; extern u8 DAT_180657320[]; extern u8 DAT_180657410[]; extern u8 DAT_180657b80[]; extern u8 DAT_180657cc0[]; extern u8 DAT_180658000[]; extern u8 DAT_1806582a0[]; extern u8 DAT_180658668[]; extern u8 DAT_1806587d0[]; extern u8 DAT_180658f50[]; extern u8 DAT_180659400[]; extern u8 DAT_180659450[]; extern u8 DAT_180659700[]; extern u8 DAT_180659f50[]; extern u8 DAT_18065a1d0[]; extern u8 DAT_18065a270[]; extern u8 DAT_18065a470[]; extern u8 DAT_18065a5b0[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670da8[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e78[]; extern u8 DAT_180672110[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b2c[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806784d8[]; extern u8 DAT_1806799b4[]; extern u8 DAT_180679c9c[]; extern u8 DAT_18067a448[]; extern u8 DAT_18067a864[]; extern u8 DAT_18067c0a4[]; extern u8 DAT_18067d590[]; extern u8 DAT_18067d59c[]; extern u8 DAT_180684a80[]; extern u8 DAT_180685de8[]; extern u8 DAT_1806ad33c[]; extern u8 DAT_1806b3db8[]; extern u8 DAT_1806b42ac[]; extern u8 DAT_1806b4794[]; extern u8 DAT_1806b4798[]; extern u8 DAT_1806b48b0[]; extern u8 DAT_1806b49ec[]; extern u8 DAT_1806b5460[]; extern u8 DAT_1806b7efc[]; extern u8 DAT_1806ba9b0[]; extern u8 DAT_1806bbf1c[]; extern u8 DAT_1806bbfdc[]; extern u8 DAT_1806bc1e0[]; extern u8 DAT_1806bcc88[]; extern u8 DAT_1806bdde4[]; extern u8 DAT_1806bdf4c[]; extern u8 DAT_1806be348[]; extern u8 DAT_1806be350[]; extern u8 DAT_1806be360[]; extern u8 DAT_1806be370[]; extern u8 DAT_1806be388[]; extern u8 DAT_1806be398[]; extern u8 DAT_1806be3ec[]; extern u8 DAT_1806be400[]; extern u8 DAT_1806be418[]; extern u8 DAT_1806be448[]; extern u8 DAT_1806be478[]; extern u8 DAT_1806be588[]; extern u8 DAT_1806be598[]; extern u8 DAT_1806be628[]; extern u8 DAT_1806be658[]; extern u8 DAT_1806be6bc[]; extern u8 DAT_1806be6c4[]; extern u8 DAT_1806be6cc[]; extern u8 DAT_1806be6d0[]; extern u8 DAT_1806be6d8[]; extern u8 DAT_1806be6dc[]; extern u8 DAT_1806be6e8[]; extern u8 DAT_1806be6f8[]; extern u8 DAT_1806be700[]; extern u8 DAT_1806be708[]; extern u8 DAT_1806be718[]; extern u8 DAT_1806be71c[]; extern u8 DAT_1806be720[]; extern u8 DAT_1806be724[]; extern u8 DAT_1806be728[]; extern u8 DAT_1806be730[]; extern u8 DAT_1806be734[]; extern u8 DAT_1806be738[]; extern u8 DAT_1806be760[]; extern u8 DAT_1806be76c[]; extern u8 DAT_1806be770[]; extern u8 DAT_1806be774[]; extern u8 DAT_1806be784[]; extern u8 DAT_1806be788[]; extern u8 DAT_1806be790[]; extern u8 DAT_1806be794[]; extern u8 DAT_1806be798[]; extern u8 DAT_1806be79c[]; extern u8 DAT_1806be7a0[]; extern u8 DAT_1806be7a4[]; extern u8 DAT_1806be7a8[]; extern u8 DAT_1806be7ac[]; extern u8 DAT_1806be7b0[]; extern u8 DAT_1806be7b4[]; extern u8 DAT_1806be7b8[]; extern u8 DAT_1806be7bc[]; extern u8 DAT_1806be7c0[]; extern u8 DAT_1806be7c4[]; extern u8 DAT_1806be7c8[]; extern u8 DAT_1806be7d0[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807a9e10[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807d60b0[]; extern u8 DAT_1807d60e0[]; extern u8 DAT_1807d6380[]; extern u8 DAT_1807d63f8[]; extern u8 DAT_1807d6408[]; extern u8 DAT_1807d6420[]; extern u8 DAT_1807d6b80[]; extern u8 DAT_1807d6cc0[]; extern u8 DAT_1807d6d20[]; extern u8 DAT_1807d6d68[]; extern u8 DAT_1807d6d88[]; extern u8 DAT_1807d6da0[]; extern u8 DAT_1807d75d0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c2190[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8070[]; extern u8 DAT_180af8078[]; extern u8 DAT_180af8080[]; extern u8 DAT_180af8088[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65270[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b66658[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6a9d8[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b6b274[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b4[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b759a8[]; extern u8 DAT_180b759b0[]; extern u8 DAT_180b759b8[]; extern u8 DAT_180b759c0[]; extern u8 DAT_180b759c8[]; extern u8 DAT_180b759d0[]; extern u8 DAT_180b759d8[]; void FUN_18013f2e0(); void FUN_180167110(); void FUN_180169370(); void FUN_180170830(); void FUN_180170cf0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180198bb0(); void FUN_1801993f0(); void FUN_180199e50(); void FUN_1801b1760(); void FUN_1801b1770(); void FUN_1801b19e0(); void FUN_1801ba350(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801be100(); void FUN_1801c9460(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_18020d770(); void FUN_18020def0(); void FUN_18020e580(); void FUN_180212140(); void FUN_180213a40(); void FUN_180213a80(); void FUN_180214440(); void FUN_180231dd0(); void FUN_180234320(); void FUN_1802385f0(); void FUN_1802397c0(); void FUN_18023adb0(); void FUN_1802dbac0(); void FUN_1802df660(); void FUN_1802df720(); void FUN_1802dfe00(); void FUN_1802dfe60(); void FUN_1802f0e90(); void FUN_1802f1e70(); void FUN_1802f4ea0(); void FUN_180305180(); void FUN_18030f660(); void FUN_18030f970(); void FUN_180345a50(); void FUN_180345a80(); void FUN_18035a780(); void FUN_1803aeb50(); void FUN_1803ce890(); void FUN_1803e2a90(); void FUN_1803e2b50(); void FUN_1803ec750(); void FUN_1803ec760(); void FUN_1803ec7d0(); void FUN_1803ed010(); void FUN_1803ed0e0(); void FUN_1803ed1c0(); void FUN_1803ed2b0(); void FUN_1803ed7d0(); void FUN_1803edb40(); void FUN_1803edef0(); void FUN_1803edf90(); void FUN_1803ee020(); void FUN_1803ee0a0(); void FUN_1803ee160(); void FUN_1803ef340(); void FUN_1803ef3c0(); void FUN_1803ef6e0(); void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f0c10(); void FUN_1803f1830(); void FUN_1803f1e20(); void FUN_1803f29d0(); void FUN_1803f2e00(); void FUN_1803f2e10(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f3380(); void FUN_1803f35f0(); void FUN_1803f3bc0(); void FUN_1803f4730(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f50f0(); void FUN_1803f5170(); void FUN_1803f5430(); void FUN_1803f57d0(); void FUN_1803f5b00(); void FUN_180417650(); void FUN_180436be0(); void FUN_1804379a0(); void FUN_180437ef0(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18043a730(); void FUN_18043b570(); void FUN_180443250(); void FUN_180446490(); void FUN_180449ef0(); void FUN_18044a000(); void FUN_18044a0f0(); void FUN_18044a160(); void FUN_18044ae30(); void FUN_18044b8f0(); void FUN_18044c200(); void FUN_18044e470(); void FUN_1804561c0(); void FUN_1804561d0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_1804567c0(); void FUN_180456df0(); void FUN_18045ae30(); void FUN_18045ae60(); void FUN_18045b240(); void FUN_180467bc0(); void FUN_180472cc0(); void FUN_180481490(); void FUN_180481570(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_180482240(); void FUN_18048bc40(); void FUN_18048c720(); void FUN_180496f80(); void FUN_180497170(); void FUN_1804971c0(); void FUN_1804a0540(); void FUN_1804aec20(); void FUN_1804af380(); void FUN_1804af530(); void FUN_1804afc70(); void FUN_1804afcf0(); void FUN_1804afdc0(); void FUN_1804b9b70(); void FUN_1806457d0(); void FUN_180650520(); void FUN_180650720(); void FUN_180651660(); void FUN_180651750(); void FUN_180651ff0(); void FUN_1806520b0(); void FUN_180652160(); void FUN_1806523e0(); void FUN_180652a80(); void FUN_180653730(); void FUN_180653b20(); void FUN_180653dc0(); void FUN_180653e70(); void FUN_180653ef0(); void FUN_1806540a0(); void FUN_180655200(); void FUN_180655b20(); void FUN_180656730(); void FUN_180656990(); void FUN_180658f50(); void FUN_18065a600(); void FUN_18065ab50(); void FUN_18065d72a(); }

// FUNCTION: MAIN 0x180650060
extern "C" __declspec(safebuffers) void FUN_180650060_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xf0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rcx = (u64)ext::DAT_180af7ee0;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  _mm_storeu_ps(MF((rax - 0x78)), xmm12);
  rdx = (u32)((r8 + 0x1));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm13);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rdi = rax;
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18067d59c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_180b661e0;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rdx = (u32)((rbx + 0x3));
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x1acu);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rcx = (u32)((u32)rdx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180198bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180650171;
L_180650150:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180650150;
L_180650171:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b49ec));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806be448));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806be400));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806be398));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18067d590;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)rbx);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x2));
  rcx = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18065026a;
L_180650240:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180650240;
L_18065026a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b759a8);
  rdx = (u32)((u32)0x5au);
  rcx = M64((rcx + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1806457d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5au);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180650520;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xf0c0002u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1083u);
  r9 = rdi;
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  M32((rdi + 0xb4)) = (u32)((u32)0xbfd851ecu);
  M32((rdi + 0xe34)) = (u32)((u32)0x304u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rax = rax + M64((rdx + rax + 0xf0));
  M64((rdi + 0xf38)) = (u64)(rax);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180679c9c));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180685de8));
  rcx = (u32)(M32((rax)));
  xmm11 = DP(_mm_load_sd(MD((u64)ext::DAT_1806be348)));
  xmm12 = DP(_mm_load_sd(MD((u64)ext::DAT_1806be350)));
  xmm13 = DP(_mm_load_sd(MD((u64)ext::DAT_1806be360)));
  rdx = (u32)(M32((rax + rcx * 4)));
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm6);
  rax = rax + M64((rdx + rax + 0xf8));
  M64((rdi + 0xf40)) = (u64)(rax);
  M32((rdi + 0xf50)) = (u32)((u32)rbx);
  M32((rdi + 0xf48)) = (u32)((u32)rbx);
  M16((rdi + 0xf4c)) = (u16)((u16)rbx);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
L_1806503d0:;
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x40);
  rbx = (u32)((u32)rbx + 1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rdx = (rsp + 0x40);
  xmm0 = _mm_add_ss(xmm0, xmm8);
  rcx = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  rcx = (u64)ext::DAT_180b661e0;
  r8 = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180481570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xcccccccdu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rbx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((rdx + rdx * 4));
  { u32 a_ = (u32)rcx; u8 c_ = 2; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rbx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18065049a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, xmm10);
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm3 = xmm14;
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  rdx = (u32)((u32)0x21u);
  xmm1 = DP(_mm_mul_sd(PD(xmm1), PD(xmm11)));
  xmm1 = DP(_mm_add_sd(PD(xmm1), PD(xmm12)));
  xmm1 = DP(_mm_mul_sd(PD(xmm1), PD(xmm13)));
  xmm1 = _mm_cvtpd_ps(PD(xmm1));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18065049a:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)0x78u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1806503d0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0xe0)));
  r11 = (rsp + 0xf0);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x80)));
  xmm14 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180650520, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180650060)

// FUNCTION: MAIN 0x180650660
extern "C" __declspec(safebuffers) void FUN_180650660_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
L_180650670:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180650694;
  { u32 a_ = (u32)rcx; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180650694;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806506ab;
L_180650694:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180650670;
L_1806506ab:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180650720;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xf0c0002u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x10bbu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180650720, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180650660)

// FUNCTION: MAIN 0x180650720
extern "C" __declspec(safebuffers) void FUN_180650720_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x3cu);
  M32((rsp + 0x28)) = (u32)((u32)0x80ffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffu);
  r8 = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rdx = (u32)((u32)0x14eu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180449ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806507e8;
L_1806507b3:;
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806507e8;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806507b3;
L_1806507e8:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b759a8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rcx + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1806523e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b759a8);
  rcx = M64((rax + 0x18));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18065082c;
  M32((rcx + 0x11f4)) = (u32)((u32)0x41900000u);
L_18065082c:;
  rax = M64((u64)ext::DAT_180b759b0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)0x12cu);
  M8((rax + 0x2)) = (u8)(M8((rax + 0x2)) + 1);
  { u8 a_ = M8((rax + 0x2)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  r8 = (u32)((sf != of) ? (u32)rcx : (u32)r8);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b6a9b0;
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1804afdc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806bc1e0));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806be3ec));
  rbx = rax;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806be370));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067a864));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aeb50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x3cu);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x80ffffffu);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rdx = (u32)((u32)0x14eu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180449ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180650965;
L_180650930:;
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180650965;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180650930;
L_180650965:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180647b10;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x10bcu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180650720)

// FUNCTION: MAIN 0x180650ca0
extern "C" __declspec(safebuffers) void FUN_180650ca0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180650d8f;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x77c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180650d8f;
  M64((rsp + 0x50)) = (u64)(rbx);
  M64((rsp + 0x58)) = (u64)(rsi);
  M64((rsp + 0x40)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
L_180650cf8:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b759b0);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm7);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u8 a_ = (u8)rax, b_ = M8((rcx + 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180650cf8;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsi = (u64)ext::DAT_1807d60b0;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rbx = rsi;
  M8((rcx + 0x1)) = (u8)((u8)rax);
  rdi = (u32)((u32)0x3u);
L_180650d31:;
  rcx = (u32)(M32((rbx)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx + 0x4);
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_180650d31;
  rax = M64((u64)ext::DAT_180b759b0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (s64)(s8)M8((rax + 0x1));
  rcx = (u32)(M32((rsi + rcx * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b759b0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (s64)(s8)M8((rax + 0x1));
  rcx = (u32)(M32((rsi + rcx * 4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  rsi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
L_180650d8f:;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_180650ca0)

// FUNCTION: MAIN 0x180650e80
extern "C" __declspec(safebuffers) void FUN_180650e80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b759a8);
  { u8 a_ = M8((rcx)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180650f15;
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  r8 = (rsp + 0x30);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rdx = (u32)((u32)0x21u);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  rcx = M64((u64)ext::DAT_1807ab210);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180650f15:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180650e80)

// FUNCTION: MAIN 0x1806510f0
extern "C" __declspec(safebuffers) void FUN_1806510f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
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
  if (zf) goto L_1806513e2;
  M64((rsp + 0x80)) = (u64)(rbx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  M64((rsp + 0x88)) = (u64)(rbp);
  rcx = rdi;
  M64((rsp + 0x90)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_18067a448;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rdi + 0x1128)) = (u64)(rbp);
  M32((rdi + 0xc0)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xc4)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xc8)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806511e5;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xd90));
  r8 = (u32)((rbp + 0x1c));
  M64((rsp + 0x20)) = (u64)(rcx);
  r9 = rdi;
  rcx = rbx;
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x5));
  M64((rdi + 0x1128)) = (u64)(rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18045b240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806511e5:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675b2c));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = xmm6;
  M32((rdi + 0xf80)) = (u32)((u32)0x41d80000u);
  M32((rdi + 0xf88)) = (u32)((u32)0xc0400000u);
  M32((rdi + 0xf84)) = (u32)((u32)0x40400000u);
  M32((rdi + 0xe54)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = (rdi + 0x1078);
  r9 = (u32)((rdx + 0x2));
  r8 = (u32)((rdx - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x1078);
  r8 = (u32)((rdx + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ec750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rdx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  rcx = (rdi + 0x1078);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ec7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rbp);
  r8 = rdi;
  rdx = (u64)ext::DAT_180652620;
  rcx = (rdi + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rdx = (rdi + 0x1078);
  r9 = rdi;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((rax + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ec760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x28u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1198)) = (u64)(rax);
  rsi = (rdi + 0x1200);
  rbx = (u32)((u32)rbp);
L_1806512e4:;
  rdx = (u32)((rbx + 0x1b));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  M64((rsi)) = (u64)(rax);
  rsi = (rsi + 0x8);
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1806512e4;
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_180672110;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x24du);
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xb0);
  M32((rdi + 0xd8c)) = (u32)((u32)0x4u);
  rcx = (rdi + 0x11f0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x50));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsi = M64((rsp + 0x90));
  rbx = M64((rsp + 0x80));
  M8((rdi + 0x1070)) = (u8)((u8)rbp);
  rbp = M64((rsp + 0x88));
  M8((rdi + 0x11b1)) = (u8)((u8)0x1u);
L_1806513c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806513c0;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1806513e2:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1806510f0)

// FUNCTION: MAIN 0x1806513f0
extern "C" __declspec(safebuffers) void FUN_1806513f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806515a5;
  rax = M64((rcx + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180684a80));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1806514c9;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1806523e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x11c0);
  M8((rbx + 0x11b1)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11d0)));
  M32((rbx + 0xb4)) = (u32)((u32)rax);
  rax = (u32)((u32)0xf0cu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806515a5;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806be478));
  rbx = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806be418));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806be388));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0x1080);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1090)) = (u32)((u32)0xc00c28f6u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1806514c9:;
  rax = (u32)(M8((rcx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1806514eb;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806514e4;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806514f0;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806514f0;
L_1806514e4:;
  { u64 v_ = LIFT_CALL(ext::FUN_180651660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806514f0;
L_1806514eb:;
  { u64 v_ = LIFT_CALL(ext::FUN_180651750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806514f0:;
  rcx = (rbx + 0x1230);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x12d0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1370);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1410);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180651553;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18065155b;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18065155b;
L_180651553:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180652160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18065155b:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806515a5;
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806515a5;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1806520b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180651ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = M64((rbx + 0x11d8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x11e0));
  rax = (u32)(M32((rbx + 0xb4)));
  M32((rcx)) = (u32)((u32)rax);
L_1806515a5:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1806513f0)

// FUNCTION: MAIN 0x180651ff0
extern "C" __declspec(safebuffers) void FUN_180651ff0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0x11b1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1806520a7;
  rdx = M64((rcx + 0xa8));
  rcx = (rsp + 0x40);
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
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806be588)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1806520a7;
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x11c0);
  M8((rbx + 0x11b1)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11d0)));
  M32((rbx + 0xb4)) = (u32)((u32)rax);
L_1806520a7:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180651ff0)

// FUNCTION: MAIN 0x1806520b0
extern "C" __declspec(safebuffers) void FUN_1806520b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rsi = rcx;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_1806520d1:;
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180652131;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f1e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180652131;
  rcx = M64((rdi + 0xa8));
  rdx = M64((rsi + 0xa8));
  xmm1 = _mm_load_ss(MF((rcx)));
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdx + 0x8))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rdx))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180652131;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802f0e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180652131:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1806520d1;
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1806520b0)

// FUNCTION: MAIN 0x180652160
extern "C" __declspec(safebuffers) void FUN_180652160_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdx = (u32)((u32)rax);
  { u32 a_ = (u32)rdx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180652196;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180652196;
  M32((rbx + 0xe34)) = (u32)((u32)0x5701u);
L_180652196:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806521bd;
  { u8 a_ = M8((rdi + 0x11b0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806521bd;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rax = rax + M64((rdx + rax + 0x28));
  goto L_18065220c;
L_1806521bd:;
  if (!F6LTick30()) goto L_18065221d;   // F6: ut35 0x48/0x39 state countdown at 30 Hz
  M8((rdi + 0x11b0)) = (u8)(M8((rdi + 0x11b0)) - 1);
  { u8 a_ = M8((rdi + 0x11b0)), b_ = (u8)0x48u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806521f0;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rax = rax + M64((rdx + rax + 0x48));
  M64((rbx + 0xf38)) = (u64)(rax);
  M32((rbx + 0xf50)) = (u32)((u32)0x5u);
L_1806521f0:;
  { u8 a_ = M8((rdi + 0x11b0)), b_ = (u8)0x39u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18065221d;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rax = rax + M64((rdx + rax + 0x30));
L_18065220c:;
  M32((rbx + 0xf50)) = (u32)((u32)0x0u);
  M64((rbx + 0xf38)) = (u64)(rax);
L_18065221d:;
  rdx = M64((rdi + 0x1198));
  rcx = (rbx + 0x50);
  rdx = rdx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xb4)));
  M32((rbx + 0xb4)) = (u32)((u32)rax);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180652160)

// FUNCTION: MAIN 0x180652790
extern "C" __declspec(safebuffers) void FUN_180652790_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806be598;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806527c0;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806527c0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180652790)

// FUNCTION: MAIN 0x180652a10
extern "C" __declspec(safebuffers) void FUN_180652a10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M8((rcx + 0x1070)) = (u8)(M8((rcx + 0x1070)) - 1);
  rdx = (u32)((u32)0xfffffffdu);
  { u8 a_ = M8((rcx + 0x1070)), b_ = (u8)0xfdu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  rax = (u32)(M8((rcx + 0x1070)));
  rax = (u32)((sf != of) ? (u32)rdx : (u32)rax);
  M8((rcx + 0x1071)) = (u8)((u8)0xffu);
  rdx = (u32)((s32)(s8)(u8)rax);
  M8((rcx + 0x1070)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180652a80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180652a10)

// FUNCTION: MAIN 0x180653040
extern "C" __declspec(safebuffers) void FUN_180653040_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x150u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f30b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b321c0;
  M64((u64)ext::DAT_180b759b8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804379a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_180652fe0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((u64)ext::DAT_180b759c0) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807d6380;
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1807d60e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b48b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b48b0;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rcx = (u64)ext::DAT_180b6a9b0;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804afcf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_180653130:;
  rdx = (u32)(M32((r8 + 0xd1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xd1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180653130;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x4e0006u);
  M32((rax + 0x120)) = (u32)(M32((rax + 0x120)) | (u32)0x8u);
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x1a0));
  rax = M64((u64)ext::DAT_180b759b8);
  M64((rax)) = (u64)(rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180213a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b759b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rcx));
  { u64 v_ = LIFT_CALL(ext::FUN_180213a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3u);
  rcx = M64((rax + 0x198));
  rax = M64((u64)ext::DAT_180b759b8);
  M64((rax + 0x10)) = (u64)(rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802f4ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rbx = (u64)ext::DAT_1807d63f8;
  rdi = (u32)((u32)r15);
  rsi = (u32)((r15 + 0x3));
  rbp = (u32)((rsi - 0x46));
L_1806531d0:;
  rcx = M64((u64)ext::DAT_180b759b8);
  r8 = (u32)((u32)0x80000000u);
  rax = (u32)(M16((rbx + 0x2)));
  rcx = rcx + (u64)0x18ull;
  r9 = (u32)(M16((rbx)));
  rcx = rcx + rdi;
  M64((rsp + 0x38)) = (u64)(r15);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  M64((rsp + 0x30)) = (u64)(r15);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x68ull;
  rbx = (rbx + 0x4);
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1806531d0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rsi + 0x1));
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rsi + 0x2));
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rsi + 0x3));
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1806532b1;
  rdx = M64((r14 + 0x20));
  rcx = (r14 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  rbp = (u32)((u32)rax);
  rbx = rbx + M64((r14 + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18065328f;
  M64((rbx + 0x18)) = (u64)(r15);
L_18065328f:;
  rdx = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180654130;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806532b1:;
  rdx = (u32)((u32)rsi);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x28));
  rcx = rcx + rdx;
  M64((u64)ext::DAT_180af8070) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x30));
  rcx = rcx + rdx;
  M64((u64)ext::DAT_180af8078) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x38));
  rcx = rcx + rdx;
  M64((u64)ext::DAT_180af8080) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x40));
  rcx = rcx + rdx;
  rdx = (u32)((u32)0x9u);
  M64((u64)ext::DAT_180af8088) = (u64)(rcx);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((r9 + 0xd1c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806533e0;
L_180653350:;
  r8 = (u32)(M32((r9 + 0xd1c)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1bu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0xd1c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180653350;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_180653391:;
  rdx = (u32)(M32((r8 + 0xd1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xd1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180653391;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1806533c0:;
  rdx = (u32)(M32((r8 + 0xd1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xd1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806533c0;
  goto L_18065342c;
L_1806533e0:;
  rdx = (u32)(M32((r9 + 0xd1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0xd1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806533e0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_180653410:;
  rdx = (u32)(M32((r8 + 0xd1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xd1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180653410;
L_18065342c:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xd1c)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806534a3;
  rdx = (u32)((u32)0x1u);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rax = (u64)ext::DAT_1806546a0;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (u32)((u8)rdx);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806547f0;
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rdx = (u32)((u32)0xau);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1806534a3:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = M32((rax + 0xd1c)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180653507;
  rcx = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x1a8));
  M8((rcx + 0xe7a)) = (u8)((u8)r15);
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x1b0));
  M8((rcx + 0xe7a)) = (u8)((u8)0x1u);
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x1b8));
  M8((rcx + 0xe7a)) = (u8)((u8)0x2u);
  goto L_18065352e;
L_180653507:;
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b759b8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((rcx));
  { u64 v_ = LIFT_CALL(ext::FUN_180213a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18065352e:;
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0xc));
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180653040)

// FUNCTION: MAIN 0x180653560
extern "C" __declspec(safebuffers) void FUN_180653560_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xd20)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18065359b;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18065359b;
  rcx = (u32)((u32)0x4e0031u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18065359b:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xd1c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180653609;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180653609;
  rcx = (u32)((u32)0x4e0001u);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1806543e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x20));
L_180653609:;
  { u64 v_ = LIFT_CALL(ext::FUN_180653dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180653e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180653ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1806540a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180653681;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180653681;
L_180653650:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18065366c;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  goto L_180653650;
L_18065366c:;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_1808909c0;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180170cf0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180653681:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806536de;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1806536de;
L_1806536b0:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806536cc;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  goto L_1806536b0;
L_1806536cc:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1808909c0;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180170cf0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1806536de:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180653560)

// FUNCTION: MAIN 0x180653cf0
extern "C" __declspec(safebuffers) void FUN_180653cf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180653d88;
  M64((rsp + 0x30)) = (u64)(rbp);
  rbp = (u64)ext::DAT_1807d6408;
  M64((rsp + 0x38)) = (u64)(rsi);
  M64((rsp + 0x40)) = (u64)(rdi);
L_180653d20:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rsi = rbp;
L_180653d30:;
  rcx = M64((rbx));
  { u32 a_ = M32((rcx + 0xe30)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180653d68;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = M32((rsi)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180653d5d;
  rcx = M64((rbx));
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180653d58;
  { u64 v_ = LIFT_CALL(ext::FUN_1802397c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180653d5d;
L_180653d58:;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180653d5d:;
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180653d30;
L_180653d68:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180653d20;
  rdi = M64((rsp + 0x40));
  rsi = M64((rsp + 0x38));
  rbp = M64((rsp + 0x30));
L_180653d88:;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023adb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) | (u32)0x8000u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180653cf0)

// FUNCTION: MAIN 0x180653dc0
extern "C" __declspec(safebuffers) void FUN_180653dc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xd1c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180653e65;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180653e65;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180653e65;
  M64((rsp + 0x20)) = (u64)(rbx);
L_180653e10:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180653e10;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_180654480;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180653e65:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180653dc0)

// FUNCTION: MAIN 0x180654130
extern "C" __declspec(safebuffers) void FUN_180654130_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xd1c)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180654178;
L_180654150:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xd1c)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180654150;
L_180654178:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806541b2;
L_180654190:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180654190;
L_1806541b2:;
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
L_1806541f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806541f0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_180654220:;
  rdx = (u32)(M32((r8 + 0x360)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x360)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180654220;
  rdi = rdi | (u64)0xffffffffffffffffull;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  rcx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180653730;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xf110002u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (u32)((rdi + 0x4));
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x124u);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b759b8);
  rdx = (u32)((rdi + 0x4));
  M64((rsp + 0x28)) = (u64)(rdi);
  rcx = (u32)((rdi + 0x2));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r8 = M64((r8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806bdde4;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rsp + 0x30)) = (u8)((u8)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b661e0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x2));
  r8 = (u32)((rdi + 0x5b));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804afc70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180654351;
L_180654330:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180654330;
L_180654351:;
  { u16 a_ = M16((u64)ext::DAT_180b6a9d8), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18065437e;
L_180654360:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_180b6a9d8), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180654360;
L_18065437e:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806543a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806543a0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180653730, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180654130)

// FUNCTION: MAIN 0x180654480
extern "C" __declspec(safebuffers) void FUN_180654480_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806ba9b0));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806be6f8));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806be6d0));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806be6e8));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180655200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180653890;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5au);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  { u32 a_ = M32((rax + 0xd1c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18065456e;
  rdx = (u32)((u32)0x100fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_180654550:;
  rdx = (u32)(M32((r8 + 0xd1c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xd1c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180654550;
  goto L_180654578;
L_18065456e:;
  rdx = (u32)((u32)0x1010u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180654578:;
  { u64 a_ = M64((u64)ext::DAT_1806be628), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806545b1;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806545b1;
L_180654590:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180654590;
L_1806545b1:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806545e0:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1cu) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806545e0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180654480)

// FUNCTION: MAIN 0x180654c10
extern "C" __declspec(safebuffers) void FUN_180654c10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rcx = M64((rcx + 0x30));
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806be6bc));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806be700));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806be6c4));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806be6d8));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180653b20;
  rbp = rbp | (u64)0xffffffffffffffffull;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rdx = (u32)((rbp + 0x3));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rbp + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180655200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x28)) = (u64)(rbp);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u32)((u32)rdx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rdx = (u32)((rbp + 0x4));
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rbp);
  r8 = (u32)((u32)0x1a0u);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((u64)ext::DAT_1806be658), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180654d61;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180654d61;
L_180654d40:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180654d40;
L_180654d61:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b4798;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rsp + 0x30)) = (u8)((u8)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b661e0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rdx = (u32)((r9 + 0x2));
  rcx = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5au);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3cu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180654e70:;
  rdx = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180654e70;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x103fu);
  r9 = rbx;
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rax = rax + M64((rdx + rax + 0x88));
  M64((rbx + 0xf38)) = (u64)(rax);
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rbx + 0xf40)) = (u64)(rsi);
  M32((rbx + 0xf50)) = (u32)((u32)0xau);
  M32((rbx + 0xf48)) = (u32)((u32)rsi);
  M16((rbx + 0xf4c)) = (u16)((u16)rsi);
  M32((rbx + 0xf54)) = (u32)((u32)0x3f800000u);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rsp + 0x40);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1040u);
  r9 = rbx;
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180654f80:;
  rdx = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180654f80;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1041u);
  r9 = rbx;
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  rdx = rbx;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806bdf4c));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm3 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_load_ss(MF((rax)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806be708));
  rcx = (rsp + 0x50);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806be6cc));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806be6dc));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x204u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rax = rax + M64((rdx + rax + 0xf0));
  M64((rbx + 0xf38)) = (u64)(rax);
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = (rbx + 0x1050);
  rax = rax + M64((rdx + rax + 0xf8));
  rdx = (rsp + 0x50);
  M64((rbx + 0xf40)) = (u64)(rax);
  M32((rbx + 0xf50)) = (u32)((u32)0xau);
  M32((rbx + 0xf48)) = (u32)((u32)rsi);
  M16((rbx + 0xf4c)) = (u16)((u16)rsi);
  M32((rbx + 0xf54)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180685de8));
  rdi = (u32)((u32)rsi);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806b3db8));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_1806784d8));
  M32((rbx + 0x1060)) = (u32)((u32)0x3f000000u);
L_1806550d0:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806550ec;
  { u32 a_ = (u32)rdi, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806551d3;
  { u32 a_ = (u32)rdi, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806551b5;
  { u32 a_ = (u32)rdi, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180655125;
L_1806550ec:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
L_180655104:;
  r8 = M64((rbx + 0xa8));
  xmm3 = xmm6;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x21u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180655125:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x78u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1806550d0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1042u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x18));
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180653b20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1806551b5:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  goto L_180655104;
L_1806551d3:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  goto L_180655104;
}
LIFT_STUB(FUN_180654c10)

// FUNCTION: MAIN 0x180655440
extern "C" __declspec(safebuffers) void FUN_180655440_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180657320;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1058u);
  r9 = rbx;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x3u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180417650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180655522;
L_180655500:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180655500;
L_180655522:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180657320;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1059u);
  r9 = rbx;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1806555a0:;
  r8 = (u32)(M32((rcx + 0xd20)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x9u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0xd20)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806555a0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180655440)

// FUNCTION: MAIN 0x1806558a0
extern "C" __declspec(safebuffers) void FUN_1806558a0_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b759c8);
  rbx = rax;
  rdx = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806559a5;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18065595b;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18065592f;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180655a71;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180656730;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b759c8);
  { u8 a_ = M8((rcx + 0x2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180655925;
  rax = (u32)((u32)0x104fu);
  M8((rcx + 0x2)) = (u8)((u8)0x1u);
  rdx = (u32)((u16)rax);
  goto L_180655985;
L_180655925:;
  rax = (u32)((u32)0x1050u);
  rdx = (u32)((u16)rax);
  goto L_180655985;
L_18065592f:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180656730;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x104au);
  goto L_180655985;
L_18065595b:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180656730;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1046u);
L_180655985:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = rbx;
  r9 = rbx;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f57d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180655a71;
L_1806559a5:;
  rax = M64((u64)ext::DAT_180b205c0);
  M64((rsp + 0x40)) = (u64)(rdi);
  { u32 a_ = M32((rax + 0xd20)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806559e1;
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x20000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdi = (u32)((u32)0x1044u);
  rax = (u32)((u32)0x1056u);
  rcx = (u32)((u32)0x4eu);
  rdi = (rdi & ~0xffffull) | (u16)(!zf ? (u16)rax : (u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806559f9;
L_1806559e1:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x1053u);
  rdi = (u32)((u32)0x104cu);
  rdi = (rdi & ~0xffffull) | (u16)(!zf ? (u16)rcx : (u16)rdi);
L_1806559f9:;
  rcx = (u32)((u32)0x4e0026u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180656990;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rbx;
  r8 = rbx;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180656990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
L_180655a71:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180656730, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1806558a0)

// FUNCTION: MAIN 0x180655ce0
extern "C" __declspec(safebuffers) void FUN_180655ce0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3f0u);
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x70)) = (u64)(rsi);
  M64((rsp + 0x50)) = (u64)(rdi);
  M64((rsp + 0x40)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f30b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_180655c90;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((u64)ext::DAT_180b759c8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1807d6420;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807d6b80;
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b48b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b48b0;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rcx = (u64)ext::DAT_180b6a9b0;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804afcf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rbx = (u32)((u32)r15);
  rdi = (u32)((u32)r15);
L_180655d90:;
  rcx = M64((u64)ext::DAT_180b759c8);
  rdx = (u32)((u32)rbx);
  rcx = rcx + (u64)0x18ull;
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  rdi = rdi + (u64)0x30ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180655d90;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3u);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5u);
  rdx = (u32)((r9 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f50f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b42ac;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b4798;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  rdx = (u64)ext::DAT_1807d6d68;
  r8 = rbx;
  rcx = (u64)ext::DAT_180b65270;
  { u64 v_ = LIFT_CALL(ext::FUN_180456df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180655b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)0x13u);
  M32((rsp + 0x28)) = (u32)((u32)0xfffffffeu);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u32)((u32)0x4e0029u);
  M32((rsp + 0x20)) = (u32)((u32)0xfffffffeu);
  rbx = M64((rax + 0x198));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180214440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1118)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)0x13u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  M32((rsp + 0x28)) = (u32)((u32)0xfffffffeu);
  rdx = (u32)((u32)0x4e002au);
  M32((rsp + 0x20)) = (u32)((u32)0xfffffffeu);
  rcx = M64((rcx + 0x1a0));
  { u64 v_ = LIFT_CALL(ext::FUN_180214440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)0x13u);
  M32((rsp + 0x28)) = (u32)((u32)0xfffffffeu);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u32)((u32)0x4e002bu);
  M32((rsp + 0x20)) = (u32)((u32)0xfffffffeu);
  rcx = M64((rcx + 0x1a8));
  { u64 v_ = LIFT_CALL(ext::FUN_180214440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1807d6cc0;
  rsi = (u32)((u32)0x3u);
  rbx = (u64)ext::DAT_1807d6d88;
  rdi = r15;
  rcx = M64((rax + 0x1b8));
  rax = M64((u64)ext::DAT_180b759c8);
  rbp = (u32)((rsi - 0x46));
  M64((rax + 0x8)) = (u64)(rcx);
  M64((rcx + 0x11e0)) = (u64)(rdx);
  rdx = (u64)ext::DAT_1807d6d20;
  M64((rcx + 0x11d8)) = (u64)(rdx);
  M64((rcx + 0x11e8)) = (u64)(r15);
L_180655f60:;
  r9 = (u32)(M16((rbx)));
  rcx = (rax + 0x2b8);
  rax = (u32)(M16((rbx + 0x2)));
  rcx = rcx + rdi;
  M64((rsp + 0x38)) = (u64)(r15);
  r8 = (u32)((u32)0x80000000u);
  M64((rsp + 0x30)) = (u64)(r15);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x68ull;
  rbx = (rbx + 0x4);
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (zf) goto L_180655faa;
  rax = M64((u64)ext::DAT_180b759c8);
  goto L_180655f60;
L_180655faa:;
  rdx = (u32)((u32)0xfu);
  r8 = (u64)ext::DAT_1806582a0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x28));
  rcx = rcx + rdx;
  M64((u64)ext::DAT_180af8070) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x30));
  rcx = rcx + rdx;
  M64((u64)ext::DAT_180af8078) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x38));
  rcx = rcx + rdx;
  M64((u64)ext::DAT_180af8080) = (u64)(rcx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + rdx + 0x40));
  rcx = rcx + rdx;
  M64((u64)ext::DAT_180af8088) = (u64)(rcx);
  rcx = M64((rax + 0x1c8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180656040;
  rdx = (u32)((u32)0x4e0042u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802385f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
L_180656040:;
  rcx = M64((rax + 0x1d0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180656056;
  rdx = (u32)((u32)0x4e0043u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802385f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180656056:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x9dc)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_1806560a0;
  { u32 a_ = M32((rax + 0x980)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806560a0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180656172;
L_1806560a0:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180656142;
  { u32 a_ = M32((rax + 0x980)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180656142;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x6u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x7u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x8u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x9u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180656172;
L_180656142:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180656172:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x9dc)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806561b0;
  { u32 a_ = M32((rax + 0xd3c)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806561b0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) | (u32)0x8000u);
  rax = M64((u64)ext::DAT_180b205c0);
L_1806561b0:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u8 a_ = M8((rax + 0xb5c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((rdx + 0xb));
  if (zf) goto L_1806561c1;
  rcx = (u32)((rdx + 0xe));
L_1806561c1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x1u);
  { u32 a_ = M32((rax + 0x360)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((rdx + 0xf));
  if (!zf) goto L_1806561e4;
  rcx = (u32)((rdx + 0x10));
L_1806561e4:;
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xd20)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180656214;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) & (u32)0xffff7fffu);
L_180656214:;
  rax = (u32)((u32)0xe03u);
  M64((rsp + 0x48)) = (u64)(r14);
  { u16 a_ = M16((u64)ext::DAT_180b6b248), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806562b2;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806562b2;
  rsi = M64((u64)ext::DAT_1807a8cb0);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x20));
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rbp, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1806562a8;
  rdx = M64((rsi + 0x20));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbp * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rsi + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180656285;
  M64((rbx + 0x18)) = (u64)(r15);
L_180656285:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180658000;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806562a8:;
  rdx = (u32)((u32)rbp);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806562b2:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x9dc)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = M64((u64)ext::DAT_1809c2190);
  if (zf) goto L_1806562fb;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180656332;
L_1806562d1:;
  rcx = M64((rax));
  { u16 a_ = M16((rcx + 0x12)), b_ = (u16)0x6u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806562e2;
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) | (u32)0x8000u);
L_1806562e2:;
  { u16 a_ = M16((rcx + 0x12)), b_ = (u16)0x7u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806562f0;
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) & (u32)0xffff7fffu);
L_1806562f0:;
  rax = M64((rax + 0x8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806562d1;
  goto L_180656332;
L_1806562fb:;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180656328;
L_180656300:;
  rcx = M64((rax));
  { u16 a_ = M16((rcx + 0x12)), b_ = (u16)0x6u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180656311;
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) & (u32)0xffff7fffu);
L_180656311:;
  { u16 a_ = M16((rcx + 0x12)), b_ = (u16)0x7u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18065631f;
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) | (u32)0x8000u);
L_18065631f:;
  rax = M64((rax + 0x8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180656300;
L_180656328:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180656332:;
  rax = (u32)((u32)0xf11u);
  { u16 a_ = M16((u64)ext::DAT_180b6b248), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18065641a;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18065641a;
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0xd20)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18065641a;
L_180656380:;
  r9 = (u32)(M32((rcx + 0xd20)));
  r8 = (u32)((u32)r9);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0xbu) & 31; r8 = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0xd20)), (s32)(u32)r8, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180656380;
  rsi = M64((u64)ext::DAT_1807a8cb0);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x20));
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rbp, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180656410;
  rdx = M64((rsi + 0x20));
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbp * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rsi + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806563ed;
  M64((rbx + 0x18)) = (u64)(r15);
L_1806563ed:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180657b80;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180656410:;
  rdx = (u32)((u32)rbp);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18065641a:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x63u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x40));
  rdx = (u32)((u32)0x207u);
  r14 = M64((rsp + 0x48));
  rcx = (u64)ext::DAT_180af75a0;
  rdi = M64((rsp + 0x50));
  rsi = M64((rsp + 0x70));
  rbp = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180656461;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18065649e;
L_180656461:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x93c)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180656493;
  { u8 a_ = M8((rax + 0xd20)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18065648b;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u64)ext::DAT_180657410;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18065649e;
L_18065648b:;
  r8 = (u32)((u32)0x8u);
  goto L_180656499;
L_180656493:;
  r8 = (u32)((u32)0xau);
L_180656499:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18065649e:;
  rax = (u32)((u32)0x10cu);
  { u16 a_ = M16((u64)ext::DAT_180b6b248), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180656500;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0xb5c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806564c3;
  rdx = (u32)((u32)0x101u);
  goto L_1806564ec;
L_1806564c3:;
  { u32 a_ = M32((rax + 0xd3c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806564d6;
  rdx = (u32)((u32)0x2000u);
  goto L_1806564ec;
L_1806564d6:;
  { u32 a_ = M32((rax + 0x9dc)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x3000u);
  if (!zf) goto L_1806564ec;
  rdx = (u32)((u32)0x3u);
L_1806564ec:;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180656500:;
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b759c8);
  M32((rcx + 0x10)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
}
LIFT_STUB(FUN_180655ce0)

// FUNCTION: MAIN 0x180656990
extern "C" __declspec(safebuffers) void FUN_180656990_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0x100ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  rcx = (u64)ext::DAT_180af7ee0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r15 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rcx + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180656a32;
L_180656a10:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180656a10;
L_180656a32:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180656a32;
L_180656a50:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180656a50;
  rcx = M64((u64)ext::DAT_1807a9e10);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180443250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180656ac2;
L_180656aa0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180656aa0;
L_180656ac2:;
  rax = M64((u64)ext::DAT_1807a9e10);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rbx = (u32)(M32((rax + 0xa4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 ^ (u32)r13);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_180656b32;
  rax = M64((u64)ext::DAT_180b759c8);
  r8 = (u64)ext::DAT_180656730;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  M8((rax)) = (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1046u);
  r9 = rdi;
  M64((rsp + 0x20)) = (u64)(r13);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180656730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180656b32:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180656730;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x1048u);
  rcx = (u32)((u32)0x104du);
  M64((rsp + 0x20)) = (u64)(r13);
  r9 = rdi;
  r8 = rdi;
  { u8 a_ = M8((rax + 0x364)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (rdx & ~0xffffull) | (u16)(!zf ? (u16)rcx : (u16)rdx);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x69);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806be720));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806be76c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806be734));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806be728));
  rcx = (rbp - 0x59);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806be770));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806be738));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp - 0x69);
  r8 = (rbp - 0x59);
  rdx = (rbp - 0x29);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180472cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp - 0x65)));
  xmm0 = _mm_load_ss(MF((rbp - 0x69)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbp - 0x59))));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rbp - 0x55))));
  xmm1 = _mm_load_ss(MF((rbp - 0x61)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbp - 0x51))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x29);
  xmm6 = xmm0;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x69);
  rbx = rax;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rcx = (u64)ext::DAT_180b661e0;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M64((rsp + 0x20)) = (u64)(rbx);
  xmm3 = xmm6;
  r8 = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180481490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b759c8);
  rdx = (u64)ext::DAT_1806566a0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  M8((rax + 0x1)) = (u8)((u8)r13);
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x877u);
  r14 = M64((rax + 0x1b0));
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  rcx = (rsp + 0x40);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm8;
  xmm1 = xmm8;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm6;
  rcx = (rbp - 0x49);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (r15 + 0xd20);
  rcx = rdi;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (r14 + 0xd20);
  rcx = rsi;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0xd20ull;
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rsi))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180656dc4;
L_180656d80:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rsi))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180656d80;
L_180656dc4:;
  rdx = (rbp - 0x49);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r15 + 0xd40)) = (u32)(M32((r15 + 0xd40)) | (u32)0x2u);
  rdx = (rbp - 0x49);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x49);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180af7ee0;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806be724));
  rdx = r15;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806bcc88));
  r12 = rax;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b7efc));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806be730));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r15 + 0xd40)) = (u32)(M32((r15 + 0xd40)) & (u32)0xfffffffdu);
  rcx = (rbp - 0x79);
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm8;
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm7;
  rcx = (rbp - 0x39);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x79);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x79);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x79);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180656f05;
L_180656ec0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x79);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x79);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x79);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180656ec0;
L_180656f05:;
  rdx = (rbp - 0x39);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x1049u);
  rcx = (u32)((u32)0x104eu);
  M64((rsp + 0x20)) = (u64)(r13);
  r9 = r12;
  r8 = r12;
  { u8 a_ = M8((rax + 0x364)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (rdx & ~0xffffull) | (u16)(!zf ? (u16)rcx : (u16)rdx);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b4794;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rax;
  M32((rsp + 0x28)) = (u32)((u32)r13);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180345a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180657001;
L_180656fe0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180656fe0;
L_180657001:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180345a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180657031;
L_180657010:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180345a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180657010;
L_180657031:;
  r11 = (rsp + 0x100);
  rbx = M64((r11 + 0x30));
  rsi = M64((r11 + 0x38));
  rdi = M64((r11 + 0x40));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180656730, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180656990)

// FUNCTION: MAIN 0x180657460
extern "C" __declspec(safebuffers) void FUN_180657460_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xd20)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806574f1;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x63u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806574f1;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806574f1;
  rcx = (u32)((u32)0x4e0032u);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_180657cc0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1806574f1:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180657460)

// FUNCTION: MAIN 0x180657580
extern "C" __declspec(safebuffers) void FUN_180657580_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18065776b;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x63u);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18065776b;
  rcx = M64((u64)ext::DAT_180b759c8);
  M8((rcx + 0x3)) = (u8)((u8)0x1u);
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180657754;
  rdx = (u32)((u32)0x1u);
  M32((rcx + 0x4)) = (u32)((u32)0x0u);
  rcx = (u32)((rdx + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x9dc)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18065766c;
  { u32 a_ = M32((rax + 0x980)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18065766c;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1eu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1eu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1eu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1fu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1fu);
  goto L_1806576bf;
L_18065766c:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x19u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1au);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1bu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1cu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1du);
L_1806576bf:;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b699b0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806576d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806576d0;
  rcx = (u32)((u32)0xf120005u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b759c8);
  M32((rcx + 0x10)) = (u32)((u32)rax);
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0xb5c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180657728;
  rdx = (u32)((u32)0x120u);
  goto L_180657739;
L_180657728:;
  { u32 a_ = M32((rax + 0x9dc)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180657754;
  rdx = (u32)((u32)0x22u);
L_180657739:;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b759c8);
L_180657754:;
  rax = (u32)(M32((rcx + 0x4)));
  rcx = rcx + (u64)0x4ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18065791b;
  rax = (u32)((u32)rax + 1);
  goto L_180657919;
L_18065776b:;
  rax = M64((u64)ext::DAT_180b759c8);
  M8((rax + 0x3)) = (u8)((u8)0x0u);
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180657906;
  rdx = (u32)((u32)0x1u);
  M32((rax + 0x4)) = (u32)((u32)0x3cu);
  rcx = (u32)((rdx + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x9dc)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18065781d;
  { u32 a_ = M32((rax + 0x980)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18065781d;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x6u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x7u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x8u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x9u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  goto L_18065787a;
L_18065781d:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b699b0;
  rdx = (u32)((u8)r8);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2u);
  rcx = (u64)ext::DAT_180b699b0;
  rdx = (u32)((u8)r8);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3u);
  rcx = (u64)ext::DAT_180b699b0;
  rdx = (u32)((u8)r8);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (u32)((u8)r8);
L_18065787a:;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180657890:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180657890;
L_1806578b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806578b0;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0xb5c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806578e1;
  rdx = (u32)((u32)0x101u);
  goto L_1806578f2;
L_1806578e1:;
  { u32 a_ = M32((rax + 0x9dc)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180657906;
  rdx = (u32)((u32)0x3u);
L_1806578f2:;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180657906:;
  rcx = M64((u64)ext::DAT_180b759c8);
  rcx = rcx + (u64)0x4ull;
  rax = (u32)(M32((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18065791b;
  rax = (u32)((u32)rax - 1);
L_180657919:;
  M32((rcx)) = (u32)((u32)rax);
L_18065791b:;
  rax = (u32)(M32((rcx)));
  rcx = (u32)((u32)0x7u);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180657944;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u32)((u32)0x8u);
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180657944:;
  { u32 a_ = (u32)rax, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18065798a;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = xmm2;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm6 = xmm0;
  xmm6 = _mm_div_ss(xmm6, xmm2);
  xmm1 = _mm_div_ss(xmm1, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = (u32)((u32)0x8u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18065798a:;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)0x8u);
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180657580)

// FUNCTION: MAIN 0x180657b80
extern "C" __declspec(safebuffers) void FUN_180657b80_lbody(LiftRegs *io_, const u64 *q_)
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
L_180657b90:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180657b90;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806bdde4;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  rcx = (u64)ext::DAT_180b661e0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806be760));
  rbx = (u32)((u32)rax);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806be71c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806be718));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rcx = (rsp + 0x40);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x78u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180657c81;
L_180657c60:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180657c60;
L_180657c81:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180657c90:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180657c90;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180657b80)

// FUNCTION: MAIN 0x180658460
extern "C" __declspec(safebuffers) void FUN_180658460_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdi = (s64)(s32)(u32)rcx;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65ed0;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((u32)0xee4u);
  xmm6 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u32 a_ = (u32)rdi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180658658;
  rax = ((u64)&__ImageBase);
  rdx = (u32)(M32((rax + rdi * 4 + 0x658668 + ((u64)ext::DAT_180658668 - (u64)&__ImageBase - 0x658668))));
  rdx = rdx + rax;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x6584b1: goto L_1806584b1; case 0x6584df: goto L_1806584df; case 0x658543: goto L_180658543; case 0x658590: goto L_180658590; case 0x6585e1: goto L_1806585e1; case 0x658632: goto L_180658632; default: LIFT_TRAP(); return; }
L_1806584b1:;
  rcx = (u32)(M32((rbx)));
  rdx = (u32)(M32((rbx + rcx * 4)));
  rdx = M64((rdx + rbx + 0x8));
L_1806584bb:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = rdx + rbx;
  r8 = (u32)((u32)0x80808080u);
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f29d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1806584df:;
  rax = (u32)(M32((rbx)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rcx = (u32)(M32((rbx + rax * 4)));
  rdx = M64((rcx + rbx + 0x10));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = rdx + rbx;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180658529;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806b5460)));
  r8 = (u64)_mm_cvttss_si64(xmm6);
  { u32 a_ = (u32)r8; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  r8 = (u32)((u32)r8 | (u32)0x808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f29d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  rcx = (u32)(M32((rbx + rax * 4)));
  rdx = M64((rcx + rbx + 0x8));
  goto L_1806584bb;
L_180658529:;
  r8 = (u32)((u32)0x80808080u);
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f29d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180658543:;
  rax = (u32)(M32((rbx)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rcx = (u32)(M32((rbx + rax * 4)));
  rdx = M64((rcx + rbx + 0x18));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = rdx + rbx;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180658529;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806b5460)));
  r8 = (u64)_mm_cvttss_si64(xmm6);
  { u32 a_ = (u32)r8; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  r8 = (u32)((u32)r8 | (u32)0x808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f29d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  rcx = (u32)(M32((rbx + rax * 4)));
  rdx = M64((rcx + rbx + 0x10));
  goto L_1806584bb;
L_180658590:;
  rax = (u32)(M32((rbx)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rcx = (u32)(M32((rbx + rax * 4)));
  rdx = M64((rcx + rbx + 0x20));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = rdx + rbx;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180658529;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806b5460)));
  r8 = (u64)_mm_cvttss_si64(xmm6);
  { u32 a_ = (u32)r8; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  r8 = (u32)((u32)r8 | (u32)0x808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f29d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  rcx = (u32)(M32((rbx + rax * 4)));
  rdx = M64((rcx + rbx + 0x18));
  goto L_1806584bb;
L_1806585e1:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180658658;
  rax = (u32)(M32((rbx)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  rcx = (u32)(M32((rbx + rax * 4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806b5460)));
  rdx = M64((rcx + rbx + 0x20));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = rdx + rbx;
  r8 = (u64)_mm_cvttss_si64(xmm0);
  { u32 a_ = (u32)r8; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  r8 = (u32)((u32)r8 | (u32)0x808080u);
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f29d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180658632:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e18)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180658658;
  if (!zf) goto L_180658658;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65ed0;
  rdx = (u32)((u32)0x8e9u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048bc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rax + 0x1070)) = (u8)((u8)0x1u);
L_180658658:;
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180658460)

// FUNCTION: MAIN 0x180658800
extern "C" __declspec(safebuffers) void FUN_180658800_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f30b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b321c0;
  M64((u64)ext::DAT_180b759d0) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804379a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1806587d0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((u64)ext::DAT_180b759d8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807d75d0;
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1807d6da0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b48b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b48b0;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rcx = (u64)ext::DAT_180b6a9b0;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804afcf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)((u32)0x64u);
  M16((u64)ext::DAT_180b6b274) = (u16)((u16)rax);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0xd8));
  rcx = rcx + rdx;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  M64((u64)ext::DAT_180af8070) = (u64)(rcx);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rax = (u64)ext::DAT_180659700;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180af75a0;
  M64((rsp + 0x28)) = (u64)(rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_180658910:;
  rdx = (u32)(M32((r8 + 0xd3c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xd3c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180658910;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x198));
  M32((rcx + 0xe38)) = (u32)((u32)0x1u);
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0xf8));
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = r8 + rdx;
  rdx = (u32)((u32)0xa63u);
  { u64 v_ = LIFT_CALL(ext::FUN_180497170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = M32((rax + 0x9dc)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806589a2;
  rcx = (u32)((rdx + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1806589b9;
L_1806589a2:;
  rcx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1806589b9:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xd3c)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806589e4;
  rdx = (u32)((u32)0x201u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1806589e4:;
  rcx = (u32)(M32((rax + 0x9dc)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_180658a06;
  { u32 a_ = M32((rax + 0x980)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180658a06;
  rdx = (u32)((rcx + 0x1));
  goto L_180658aaa;
L_180658a06:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180658aa8;
  { u32 a_ = M32((rax + 0x980)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180658aa8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x6u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x7u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x8u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x9u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180658aeb;
L_180658aa8:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_180658aaa:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180658aeb:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xd3c)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180658b33;
  rdx = (u32)((u32)0x1u);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rax = (u64)ext::DAT_180659f50;
  M64((rsp + 0x28)) = (u64)(rbx);
  r9 = (u32)((u8)rdx);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_180658b33:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u8 a_ = M8((rax + 0xb5c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180658bc2;
  rcx = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rcx + 0x198));
  { u64 v_ = LIFT_CALL(ext::FUN_180234320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x6u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = M64((rax + 0x1a0));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180658cd8;
L_180658bc2:;
  rcx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806be79c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806be7bc));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806be784));
  rdx = M64((rcx + 0x198));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806be788));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xd3c)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180658cc7;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x4f0005u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x4f0006u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180658c80:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180658c80;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_18065a470;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180658cc7:;
  rdx = (u32)((u32)0x200u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180658cd8:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x9dc)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180658d36;
  { u32 a_ = M32((rax + 0xd3c)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180658d36;
  { u8 a_ = M8((rax + 0xb5c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180658d36;
  rcx = (u32)((u32)0x4f000au);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_18065a270;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_180658d36:;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_180af75a0;
  rdx = (u32)((u32)0x200u);
  if (!zf) goto L_180658d5f;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u64)ext::DAT_180659400;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180658d6a;
L_180658d5f:;
  r8 = (u32)((u32)0x1036u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180658d6a:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = (u32)((u32)0x201u);
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180658d9d;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u64)ext::DAT_180659450;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edef0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180658d9d:;
  r8 = (u32)((u32)0x1038u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180658800)

// FUNCTION: MAIN 0x180658e30
extern "C" __declspec(safebuffers) void FUN_180658e30_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = (u32)((u8)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b759d0);
  { u32 a_ = M32((rax)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180658ee6;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180658e99;
L_180658e60:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180658e60;
L_180658e80:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180658e80;
L_180658e99:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180658ee6:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806be774));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806be798));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806be7a8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806be7b0));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180658e30)

// FUNCTION: MAIN 0x180658f50
extern "C" __declspec(safebuffers) void FUN_180658f50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)((u8)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180658fa2;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180658fa2;
L_180658f80:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180658f80;
L_180658fa2:;
  r9 = M64((u64)ext::DAT_180b205c0);
L_180658fb1:;
  r8 = (u32)(M32((r9 + 0xd3c)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0xd3c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180658fb1;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdi = rax;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180305180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180305180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18065902b;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18065902b:;
  rdx = (u32)((u32)0x201u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180659040:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180659040;
  rcx = (u64)ext::DAT_180b661e0;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18065907b;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180659080;
L_18065907b:;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180659080:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180658f50)

// FUNCTION: MAIN 0x180659140
extern "C" __declspec(safebuffers) void FUN_180659140_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18065920c;
L_180659160:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18065917c;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  goto L_180659160;
L_18065917c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806bbfdc));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806be7ac));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bbf1c));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806be7a4));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1806591d0:;
  rdx = (u32)(M32((r8 + 0xd3c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xd3c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806591d0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18065920c:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180659140)

// FUNCTION: MAIN 0x180659540
extern "C" __declspec(safebuffers) void FUN_180659540_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0xb5c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806595d9;
  { u32 a_ = M32((rax + 0xd3c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1806595d9;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806595d9;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1806595d9;
  rcx = (u32)((u32)0x4f0007u);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_18065a1d0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1806595d9:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180659540)

// FUNCTION: MAIN 0x180659880
extern "C" __declspec(safebuffers) void FUN_180659880_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xb0ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(r14);
  rcx = M64((rcx + 0x30));
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1806598f2;
L_1806598d0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1806598d0;
L_1806598f2:;
  r8 = M64((u64)ext::DAT_180b205c0);
L_180659901:;
  rdx = (u32)(M32((r8 + 0xd3c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xd3c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180659901;
  rdx = (u32)((u32)0x2000u);
  M64((rsp + 0xd8)) = (u64)(rdi);
  r8 = (u32)((u32)0xf12u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2000u);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x310u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2000u);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x311u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806be7a0));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806be7c4));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806be790));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806be7b4));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rbx = rax;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rsi = rax;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1806b42ac;
  M16((u64)ext::DAT_180b66658) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_180b661e0;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((r15 + 0x2));
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((r15 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_180658f50;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1021u);
  M64((rsp + 0x20)) = (u64)(r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b42ac;
  M16((u64)ext::DAT_180b66658) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)r14);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1022u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806be7b8));
  rcx = (rsp + 0x40);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = xmm6;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806be7c0));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806be794));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad33c));
  rcx = (rsp + 0x50);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806be794));
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x204u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rsi;
  rax = rax + M64((rdx + rax + 0xf0));
  M64((rsi + 0xf38)) = (u64)(rax);
  rax = M64((rsi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = (rsi + 0x1050);
  rax = rax + M64((rdx + rax + 0xf8));
  rdx = (rsp + 0x50);
  M64((rsi + 0xf40)) = (u64)(rax);
  M32((rsi + 0xf50)) = (u32)((u32)0xau);
  M32((rsi + 0xf48)) = (u32)((u32)r14);
  M16((rsi + 0xf4c)) = (u16)((u16)r14);
  M32((rsi + 0xf54)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
  rcx = rbx;
  M32((rsi + 0x1060)) = (u32)((u32)0x3f000000u);
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = M64((rbx));
  if (zf) goto L_180659d91;
  M32((rbx + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rax = rax + M64((rdx + rax + 0x88));
  M64((rbx + 0xf38)) = (u64)(rax);
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rbx + 0x1218));
  M64((rbx + 0xf40)) = (u64)(r14);
  M32((rbx + 0xf50)) = (u32)((u32)r14);
  M32((rbx + 0xf48)) = (u32)((u32)r14);
  M16((rbx + 0xf4c)) = (u16)((u16)r14);
  M32((rbx + 0xf54)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rdi;
  rbx = M64((rdx + rax + 0x68));
  rbx = rbx + rax;
  M32((rdi + 0xe34)) = (u32)((u32)0x204u);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  M64((rdi + 0xf38)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = (rdi + 0x1050);
  rax = rax + M64((rdx + rax + 0x50));
  rdx = (rsp + 0x40);
  M64((rdi + 0xf40)) = (u64)(rax);
  M32((rdi + 0xf50)) = (u32)((u32)0xau);
  M32((rdi + 0xf48)) = (u32)((u32)r14);
  M16((rdi + 0xf4c)) = (u16)((u16)r14);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x60);
  rcx = (rdi + 0x1050);
  M32((rdi + 0x1060)) = (u32)((u32)0x3f000000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180659e7c;
L_180659d50:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x60);
  rcx = (rdi + 0x1050);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180659d50;
  goto L_180659e7c;
L_180659d91:;
  M32((rbx + 0xe34)) = (u32)((u32)0x204u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  rax = rax + M64((rdx + rax + 0xf0));
  M64((rbx + 0xf38)) = (u64)(rax);
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = (rbx + 0x1050);
  rax = rax + M64((rdx + rax + 0xf8));
  rdx = (rsp + 0x40);
  M64((rbx + 0xf40)) = (u64)(rax);
  M32((rbx + 0xf50)) = (u32)((u32)0xau);
  M32((rbx + 0xf48)) = (u32)((u32)r14);
  M16((rbx + 0xf4c)) = (u16)((u16)r14);
  M32((rbx + 0xf54)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x70);
  rcx = (rbx + 0x1050);
  M32((rbx + 0x1060)) = (u32)((u32)0x3f000000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180659e7c;
L_180659e40:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x70);
  rcx = (rbx + 0x1050);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180659e40;
L_180659e7c:;
  r8 = M64((rsi + 0xa8));
  rdx = (rsp + 0x80);
  rcx = (rsi + 0x1050);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r14 = M64((rsp + 0xe0));
  rdi = M64((rsp + 0xd8));
  rbx = M64((rsp + 0xd0));
  if (!(cf | zf)) goto L_180659eff;
L_180659ec0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0xa8));
  rdx = (rsp + 0x80);
  rcx = (rsi + 0x1050);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180659ec0;
L_180659eff:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3cu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180658f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsp = rsp + (u64)0xb0ull;
  r15 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180659880)

// FUNCTION: MAIN 0x18065a600
extern "C" __declspec(safebuffers) void FUN_18065a600_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = M64((u64)ext::DAT_1809c2190);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18065a68a;
  r10 = (u32)((u32)r10 | (u32)0xffffffffu);
  r9 = (u32)((r10 + 0x2));
L_18065a620:;
  rcx = M64((rax));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)(M16((rcx + 0x12)));
  { u32 a_ = (u32)r8, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (zf) goto L_18065a64f;
  { u32 a_ = (u32)r8, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18065a66c;
  rcx = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)r10);
  { u32 a_ = M32((rcx + 0xd5c)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)(!zf ? (u32)r9 : (u32)rdx);
  goto L_18065a667;
L_18065a64f:;
  rcx = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)r9);
  { u32 a_ = M32((rcx + 0xd5c)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)(!zf ? (u32)r10 : (u32)rdx);
L_18065a667:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18065a67a;
L_18065a66c:;
  { u32 a_ = (u32)rdx, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18065a681;
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) & (u32)0xffff7fffu);
  goto L_18065a681;
L_18065a67a:;
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) | (u32)0x8000u);
L_18065a681:;
  rax = M64((rax + 0x8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18065a620;
L_18065a68a:;
  LIFT_RET
}
LIFT_STUB(FUN_18065a600)

// FUNCTION: MAIN 0x18065a8f0
extern "C" __declspec(safebuffers) void FUN_18065a8f0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((u64)ext::DAT_180b205c0);
L_18065a920:;
  r8 = (u32)(M32((r9 + 0xd5c)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1du) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0xd5c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18065a920;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806be7d0));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcfu);
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806be7c8));
  rdx = rdi;
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm3 = _mm_load_ss(MF((rsp + 0x34)));
  xmm2 = _mm_load_ss(MF((rsp + 0x30)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)0x1u);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18065aa27;
L_18065aa00:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18065aa00;
L_18065aa27:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065a600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18065a8f0)

// FUNCTION: MAIN 0x18065aa50
extern "C" __declspec(safebuffers) void FUN_18065aa50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18065ab3f;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  M64((rsp + 0x20)) = (u64)(rdi);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rsi = (u32)((u8)rax);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rdi = (u32)((u8)rax);
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18065aaf7;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18065aaf7;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18065aaf7;
  rcx = (u32)((u32)0xf200002u);
  M64((rsp + 0x30)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_18065a5b0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rbx = M64((rsp + 0x30));
L_18065aaf7:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18065ab1a;
L_18065ab00:;
  rdx = (u32)((u32)rcx);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1cu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  if (!zf) goto L_18065ab00;
L_18065ab1a:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18065ab26;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18065ab35;
L_18065ab26:;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18065ab35;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18065ab35;
  { u64 v_ = LIFT_CALL(ext::FUN_18065ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18065ab35:;
  rsi = M64((rsp + 0x38));
  rdi = M64((rsp + 0x20));
L_18065ab3f:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_18065aa50)
